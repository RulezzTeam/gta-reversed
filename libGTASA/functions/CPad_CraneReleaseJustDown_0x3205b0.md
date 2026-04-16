# Function: `CraneReleaseJustDown`

> **Qualified Name:** `CPad::CraneReleaseJustDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3205b0` |
| **Signature** | `int16 CraneReleaseJustDown(CPad * this)` |
| **Return Type** | `typedef int16 sword` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3205b0` .. `0x3205bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3205b0
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: int16 CraneReleaseJustDown(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CraneReleaseJustDown @ 0x5dd4c0 | CPad
 * TYPE: CPad * | CPad
 * TYPE: typedef int16 sword | typedef int16 sword
 */

int16 __thiscall CPad::CraneReleaseJustDown(CPad *this)

{
  int16 iVar1;
  
  iVar1 = CraneReleaseJustDown(this);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3205bc` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x5dd4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3205bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 2 | `0x3205bc` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 2) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int16 sword | (register, 0x4000, 2) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3205b0 | — |
| stmt_0 | StmtNode | call | 0x3205bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x5dd4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3205bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x3205bc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3205bc | (register, 0x4000, 2) = (ram, 0x5dd4c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x5dd4c0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3205bc | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 2 | 0x3205bc | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3205b0\n0x3205bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3205b0 | 0x3205bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3205b0\n0x3205bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3205b0 | 0x3205bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5dd4c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CraneReleaseJustDown["CraneReleaseJustDown"]
    Update_caller["Update"]
    Update_caller --> CraneReleaseJustDown
    CraneReleaseJustDown_callee["CraneReleaseJustDown"]
    CraneReleaseJustDown -->|"call"| CraneReleaseJustDown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CRope` | `0x5f7d1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CraneReleaseJustDown` | `CPad` | `0x5dd4c0` | `0x3205bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f87a4` | CRope::Update | CRope | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CPad::CraneReleaseJustDown | CPad | DATA | Yes | Yes |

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

