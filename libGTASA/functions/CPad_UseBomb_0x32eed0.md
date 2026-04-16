# Function: `UseBomb`

> **Qualified Name:** `CPad::UseBomb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32eed0` |
| **Signature** | `bool UseBomb(CPad * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32eed0` .. `0x32eedf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32eed0
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool UseBomb(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UseBomb @ 0x5dd4f4 | CPad
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 */

bool __thiscall CPad::UseBomb(CPad *this)

{
  bool bVar1;
  
  bVar1 = UseBomb(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32eedc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5dd4f4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32eedc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32eedc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32eed0 | — |
| stmt_0 | StmtNode | call | 0x32eedc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5dd4f4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32eedc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32eedc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32eedc | (register, 0x4000, 1) = (ram, 0x5dd4f4, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x5dd4f4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32eedc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32eedc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eed0\n0x32eedc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32eed0 | 0x32eedc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eed0\n0x32eedf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32eed0 | 0x32eedf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5dd4f4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    UseBomb["UseBomb"]
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> UseBomb
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> UseBomb
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> UseBomb
    UseBomb_callee["UseBomb"]
    UseBomb -->|"call"| UseBomb_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessAI` | `CBike` | `0x7856b4` |
| `ProcessAI` | `CBmx` | `0x78ab64` |
| `ProcessControl` | `CAutomobile` | `0x77459c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UseBomb` | `CPad` | `0x5dd4f4` | `0x32eedc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x774dcc` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774eac` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b37c` | CBmx::ProcessAI | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x785c38` | CBike::ProcessAI | CBike | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CPad::UseBomb | CPad | DATA | Yes | Yes |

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

