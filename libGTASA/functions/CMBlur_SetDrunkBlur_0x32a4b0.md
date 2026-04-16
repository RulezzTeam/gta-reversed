# Function: `SetDrunkBlur`

> **Qualified Name:** `CMBlur::SetDrunkBlur`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a4b0` |
| **Signature** | `void SetDrunkBlur(float value)` |
| **Return Type** | `void` |
| **Namespace** | `CMBlur` |
| **Class** | `CMBlur` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a4b0` .. `0x32a4bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a4b0
 * Qualified namespace: CMBlur
 * Class / struct (namespace): CMBlur
 * Signature: void SetDrunkBlur(float value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetDrunkBlur @ 0x4910d4 | CMBlur
 * TYPE: float | float
 */

void CMBlur::SetDrunkBlur(float value)

{
  SetDrunkBlur(value);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a4bc` | **CALL** | `` | `(ram, 0x4910d4, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x32a4bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| value | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| value | float | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a4b0 | — |
| stmt_0 | StmtNode | call | 0x32a4bc | 0 |
| expr_1 | ExprNode | None (ram, 0x4910d4, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32a4bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a4bc | (ram, 0x4910d4, 8)((register, 0x5000, 4)) |  | (ram, 0x4910d4, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x32a4bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a4b0\n0x32a4bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a4b0 | 0x32a4bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a4b0\n0x32a4bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a4b0 | 0x32a4bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | value | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4910d4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetDrunkBlur["SetDrunkBlur"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> SetDrunkBlur
    SetDrunkBlur_callee["SetDrunkBlur"]
    SetDrunkBlur -->|"call"| SetDrunkBlur_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetDrunkBlur` | `CMBlur` | `0x4910d4` | `0x32a4bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c219c` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CMBlur::SetDrunkBlur | CMBlur | DATA | Yes | Yes |

## Class Context: `CMBlur`

```mermaid
classDiagram
    class CMBlur {
        undefined ?
        MotionBlurClose()
        MotionBlurOpen()
        SetDrunkBlur()
        ClearDrunkBlur()
        MotionBlurRender()
    }
    note "No inheritance relations found"
```

