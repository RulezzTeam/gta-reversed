# Function: `CTaskComplexInAirAndLand`

> **Qualified Name:** `CTaskComplexInAirAndLand::CTaskComplexInAirAndLand`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320490` |
| **Signature** | `void CTaskComplexInAirAndLand(CTaskComplexInAirAndLand * this, bool bJump, bool bToDeath)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexInAirAndLand` |
| **Class** | `CTaskComplexInAirAndLand` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320490` .. `0x32049f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320490
 * Qualified namespace: CTaskComplexInAirAndLand
 * Class / struct (namespace): CTaskComplexInAirAndLand
 * Signature: void CTaskComplexInAirAndLand(CTaskComplexInAirAndLand * this, bool bJump, bool bToDeath)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexInAirAndLand @ 0x744cd0 | CTaskComplexInAirAndLand
 * TYPE: bool | bool
 * TYPE: CTaskComplexInAirAndLand * | CTaskComplexInAirAndLand
 */

void __thiscall
CTaskComplexInAirAndLand::CTaskComplexInAirAndLand
          (CTaskComplexInAirAndLand *this,bool bJump,bool bToDeath)

{
  CTaskComplexInAirAndLand(this,bJump,bToDeath);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32049c` | **CALL** | `` | `(ram, 0x744cd0, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x32049c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bToDeath | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| bJump | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bToDeath | bool | 1 |
| bJump | bool | 1 |
| this | CTaskComplexInAirAndLand * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320490 | — |
| stmt_0 | StmtNode | call | 0x32049c | 0 |
| expr_1 | ExprNode | None (ram, 0x744cd0, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32049c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32049c | (ram, 0x744cd0, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 1)) |  | (ram, 0x744cd0, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x32049c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320490\n0x32049c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320490 | 0x32049c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320490\n0x32049f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320490 | 0x32049f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bToDeath | bool |
| parameter | bJump | bool |
| parameter | this | CTaskComplexInAirAndLand * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x744cd0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexInAirAndLand["CTaskComplexInAirAndLand"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexInAirAndLand
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> CTaskComplexInAirAndLand
    ComputeKnockOffBikeResponse_caller["ComputeKnockOffBikeResponse"]
    ComputeKnockOffBikeResponse_caller --> CTaskComplexInAirAndLand
    CTaskComplexInAirAndLand_callee["CTaskComplexInAirAndLand"]
    CTaskComplexInAirAndLand -->|"call"| CTaskComplexInAirAndLand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexInAirAndLand` | `0x685070` |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |
| `ComputeKnockOffBikeResponse` | `CEventHandler` | `0x5568b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexInAirAndLand` | `CTaskComplexInAirAndLand` | `0x744cd0` | `0x32049c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6850fc` | CTaskComplexInAirAndLand::CreateTask | CTaskComplexInAirAndLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556cb8` | CEventHandler::ComputeKnockOffBikeResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5512f4` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CTaskComplexInAirAndLand::CTaskComplexInAirAndLand | CTaskComplexInAirAndLand | DATA | Yes | Yes |

## Class Context: `CTaskComplexInAirAndLand`

```mermaid
classDiagram
    class CTaskComplexInAirAndLand {
        CTaskComplex super_CTaskComplex
        uint8 m_bIsJumping
        uint8 m_bIsFallingToDeath
        uint8 m_bDisableClimb
        CTaskComplexInAirAndLand()
        CreateTask()
        CreateTask()
        CTaskComplexInAirAndLand()
        virtual ~CTaskComplexInAirAndLand()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a3a8`
