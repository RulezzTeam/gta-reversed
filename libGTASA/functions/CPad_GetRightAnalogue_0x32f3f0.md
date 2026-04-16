# Function: `GetRightAnalogue`

> **Qualified Name:** `CPad::GetRightAnalogue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f3f0` |
| **Signature** | `void GetRightAnalogue(CPad * this, CVector2D * pVecOut)` |
| **Return Type** | `void` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f3f0` .. `0x32f3ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f3f0
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: void GetRightAnalogue(CPad * this, CVector2D * pVecOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRightAnalogue @ 0x5dcc8c | CPad
 * TYPE: CPad * | CPad
 * TYPE: CVector2D * | CVector2D
 */

void __thiscall CPad::GetRightAnalogue(CPad *this,CVector2D *pVecOut)

{
  GetRightAnalogue(this,pVecOut);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f3fc` | **CALL** | `` | `(ram, 0x5dcc8c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32f3fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pVecOut | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |
| pVecOut | CVector2D * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f3f0 | — |
| stmt_0 | StmtNode | call | 0x32f3fc | 0 |
| expr_1 | ExprNode | None (ram, 0x5dcc8c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f3fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f3fc | (ram, 0x5dcc8c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x5dcc8c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32f3fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f3f0\n0x32f3fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f3f0 | 0x32f3fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f3f0\n0x32f3ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f3f0 | 0x32f3ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |
| parameter | pVecOut | CVector2D * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5dcc8c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetRightAnalogue["GetRightAnalogue"]
    ProcessCommands1100To1199_caller["ProcessCommands1100To1199"]
    ProcessCommands1100To1199_caller --> GetRightAnalogue
    GetRightAnalogue_callee["GetRightAnalogue"]
    GetRightAnalogue -->|"call"| GetRightAnalogue_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1100To1199` | `CRunningScript` | `0x51b730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRightAnalogue` | `CPad` | `0x5dcc8c` | `0x32f3fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51bc20` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CPad::GetRightAnalogue | CPad | DATA | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

