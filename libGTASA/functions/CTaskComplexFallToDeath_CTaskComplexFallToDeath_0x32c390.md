# Function: `CTaskComplexFallToDeath`

> **Qualified Name:** `CTaskComplexFallToDeath::CTaskComplexFallToDeath`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c390` |
| **Signature** | `void CTaskComplexFallToDeath(CTaskComplexFallToDeath * this, int iNudgeDir, CVector * vNudgeVec, bool over_railing, bool tumble)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFallToDeath` |
| **Class** | `CTaskComplexFallToDeath` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c390` .. `0x32c39f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c390
 * Qualified namespace: CTaskComplexFallToDeath
 * Class / struct (namespace): CTaskComplexFallToDeath
 * Signature: void CTaskComplexFallToDeath(CTaskComplexFallToDeath * this, int iNudgeDir, CVector * vNudgeVec, bool over_railing, bool tumble)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexFallToDeath @ 0x7461bc | CTaskComplexFallToDeath
 * TYPE: CTaskComplexFallToDeath * | CTaskComplexFallToDeath
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: bool | bool
 */

void __thiscall
CTaskComplexFallToDeath::CTaskComplexFallToDeath
          (CTaskComplexFallToDeath *this,int iNudgeDir,CVector *vNudgeVec,bool over_railing,
          bool tumble)

{
  CTaskComplexFallToDeath(this,iNudgeDir,vNudgeVec,over_railing,tumble);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c39c` | **CALL** | `` | `(ram, 0x7461bc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32c39c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vNudgeVec | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| iNudgeDir | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| tumble | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| over_railing | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFallToDeath * | 1 |
| vNudgeVec | CVector * | 1 |
| iNudgeDir | int | 1 |
| tumble | bool | 1 |
| over_railing | bool | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c390 | — |
| stmt_0 | StmtNode | call | 0x32c39c | 0 |
| expr_1 | ExprNode | None (ram, 0x7461bc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32c39c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c39c | (ram, 0x7461bc, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 1), (register, 0x4020, 1)) |  | (ram, 0x7461bc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32c39c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c390\n0x32c39c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c390 | 0x32c39c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c390\n0x32c39f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c390 | 0x32c39f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFallToDeath * |
| parameter | vNudgeVec | CVector * |
| parameter | iNudgeDir | int |
| parameter | tumble | bool |
| parameter | over_railing | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7461bc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexFallToDeath["CTaskComplexFallToDeath"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplexFallToDeath
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexFallToDeath
    CTaskComplexFallToDeath_callee["CTaskComplexFallToDeath"]
    CTaskComplexFallToDeath -->|"call"| CTaskComplexFallToDeath_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexDie` | `0x6f0ca0` |
| `CreateTask` | `CTaskComplexFallToDeath` | `0x685848` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexFallToDeath` | `CTaskComplexFallToDeath` | `0x7461bc` | `0x32c39c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68592c` | CTaskComplexFallToDeath::CreateTask | CTaskComplexFallToDeath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0ec8` | CTaskComplexDie::CreateFirstSubTask | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTaskComplexFallToDeath::CTaskComplexFallToDeath | CTaskComplexFallToDeath | DATA | Yes | Yes |

## Class Context: `CTaskComplexFallToDeath`

```mermaid
classDiagram
    class CTaskComplexFallToDeath {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexFallToDeath()
        CalcFall()
        CreateTask()
        CTaskComplexFallToDeath()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a4f0`
