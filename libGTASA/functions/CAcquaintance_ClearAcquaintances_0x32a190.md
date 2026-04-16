# Function: `ClearAcquaintances`

> **Qualified Name:** `CAcquaintance::ClearAcquaintances`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a190` |
| **Signature** | `void ClearAcquaintances(CAcquaintance * this, int32 AcquaintanceType)` |
| **Return Type** | `void` |
| **Namespace** | `CAcquaintance` |
| **Class** | `CAcquaintance` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a190` .. `0x32a19f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a190
 * Qualified namespace: CAcquaintance
 * Class / struct (namespace): CAcquaintance
 * Signature: void ClearAcquaintances(CAcquaintance * this, int32 AcquaintanceType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearAcquaintances @ 0x6c0a0c | CAcquaintance
 * TYPE: CAcquaintance * | CAcquaintance
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void __thiscall CAcquaintance::ClearAcquaintances(CAcquaintance *this,int32 AcquaintanceType)

{
  ClearAcquaintances(this,AcquaintanceType);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a19c` | **CALL** | `` | `(ram, 0x6c0a0c, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32a19c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| AcquaintanceType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAcquaintance * | 1 |
| AcquaintanceType | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a190 | — |
| stmt_0 | StmtNode | call | 0x32a19c | 0 |
| expr_1 | ExprNode | None (ram, 0x6c0a0c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32a19c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a19c | (ram, 0x6c0a0c, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x6c0a0c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32a19c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a190\n0x32a19c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a190 | 0x32a19c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a190\n0x32a19f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a190 | 0x32a19f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAcquaintance * |
| parameter | AcquaintanceType | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c0a0c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearAcquaintances["ClearAcquaintances"]
    ProcessCommands1900To1999_caller["ProcessCommands1900To1999"]
    ProcessCommands1900To1999_caller --> ClearAcquaintances
    ClearAcquaintances_callee["ClearAcquaintances"]
    ClearAcquaintances -->|"call"| ClearAcquaintances_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearAcquaintances` | `CAcquaintance` | `0x6c0a0c` | `0x32a19c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fd7f8` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CAcquaintance::ClearAcquaintances | CAcquaintance | DATA | Yes | Yes |

## Class Context: `CAcquaintance`

```mermaid
classDiagram
    class CAcquaintance {
        uint32[5] m_nAcquaintances
        SetAcquaintances()
        GetAcquaintances()
        ClearAsAcquaintance()
        ClearAcquaintances()
        SetAsAcquaintance()
    }
    note "No inheritance relations found"
```

