# Function: `CTaskSimpleInAir`

> **Qualified Name:** `CTaskSimpleInAir::CTaskSimpleInAir`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ec10` |
| **Signature** | `void CTaskSimpleInAir(CTaskSimpleInAir * this, bool bJump, bool bFallingToDeath, bool bTumbleWhilstFalling)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleInAir` |
| **Class** | `CTaskSimpleInAir` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ec10` .. `0x32ec1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ec10
 * Qualified namespace: CTaskSimpleInAir
 * Class / struct (namespace): CTaskSimpleInAir
 * Signature: void CTaskSimpleInAir(CTaskSimpleInAir * this, bool bJump, bool bFallingToDeath, bool bTumbleWhilstFalling)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleInAir @ 0x745328 | CTaskSimpleInAir
 * TYPE: bool | bool
 * TYPE: CTaskSimpleInAir * | CTaskSimpleInAir
 */

void __thiscall
CTaskSimpleInAir::CTaskSimpleInAir
          (CTaskSimpleInAir *this,bool bJump,bool bFallingToDeath,bool bTumbleWhilstFalling)

{
  CTaskSimpleInAir(this,bJump,bFallingToDeath,bTumbleWhilstFalling);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ec1c` | **CALL** | `` | `(ram, 0x745328, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x32ec1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bJump | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| bTumbleWhilstFalling | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| bFallingToDeath | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bJump | bool | 1 |
| bTumbleWhilstFalling | bool | 1 |
| bFallingToDeath | bool | 1 |
| this | CTaskSimpleInAir * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ec10 | — |
| stmt_0 | StmtNode | call | 0x32ec1c | 0 |
| expr_1 | ExprNode | None (ram, 0x745328, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32ec1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ec1c | (ram, 0x745328, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 1)) |  | (ram, 0x745328, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x32ec1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ec10\n0x32ec1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ec10 | 0x32ec1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ec10\n0x32ec1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ec10 | 0x32ec1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bJump | bool |
| parameter | bTumbleWhilstFalling | bool |
| parameter | bFallingToDeath | bool |
| parameter | this | CTaskSimpleInAir * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x745328, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleInAir["CTaskSimpleInAir"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskSimpleInAir
    CTaskSimpleInAir_callee["CTaskSimpleInAir"]
    CTaskSimpleInAir -->|"call"| CTaskSimpleInAir_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskSimpleInAir` | `0x685114` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleInAir` | `CTaskSimpleInAir` | `0x745328` | `0x32ec1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6851d4` | CTaskSimpleInAir::CreateTask | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CTaskSimpleInAir::CTaskSimpleInAir | CTaskSimpleInAir | DATA | Yes | Yes |

## Class Context: `CTaskSimpleInAir`

```mermaid
classDiagram
    class CTaskSimpleInAir {
        CTaskSimple super_CTaskSimple
        CVector m_vecEdge
        float m_fEdgeHeading
        uint8 m_nEdgeSurfaceType
        CAnimBlendAssociation * m_pAnim
        ApplyRollAndPitch()
        CTaskSimpleInAir()
        CreateTask()
        CreateTask()
        CTaskSimpleInAir()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a420`
