# Function: `ClearAsAcquaintance`

> **Qualified Name:** `CAcquaintance::ClearAsAcquaintance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324810` |
| **Signature** | `void ClearAsAcquaintance(CAcquaintance * this, int32 AcquaintanceType, uint32 AcquaintancePedTypeFlag)` |
| **Return Type** | `void` |
| **Namespace** | `CAcquaintance` |
| **Class** | `CAcquaintance` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324810` .. `0x32481f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324810
 * Qualified namespace: CAcquaintance
 * Class / struct (namespace): CAcquaintance
 * Signature: void ClearAsAcquaintance(CAcquaintance * this, int32 AcquaintanceType, uint32 AcquaintancePedTypeFlag)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearAsAcquaintance @ 0x6c09f0 | CAcquaintance
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CAcquaintance * | CAcquaintance
 */

void __thiscall
CAcquaintance::ClearAsAcquaintance
          (CAcquaintance *this,int32 AcquaintanceType,uint32 AcquaintancePedTypeFlag)

{
  ClearAsAcquaintance(this,AcquaintanceType,AcquaintancePedTypeFlag);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32481c` | **CALL** | `` | `(ram, 0x6c09f0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32481c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AcquaintanceType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| AcquaintancePedTypeFlag | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AcquaintanceType | typedef int32 sdword | 1 |
| AcquaintancePedTypeFlag | typedef uint32 dword | 1 |
| this | CAcquaintance * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324810 | — |
| stmt_0 | StmtNode | call | 0x32481c | 0 |
| expr_1 | ExprNode | None (ram, 0x6c09f0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32481c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32481c | (ram, 0x6c09f0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x6c09f0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32481c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324810\n0x32481c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324810 | 0x32481c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324810\n0x32481f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324810 | 0x32481f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AcquaintanceType | typedef int32 sdword |
| parameter | AcquaintancePedTypeFlag | typedef uint32 dword |
| parameter | this | CAcquaintance * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c09f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearAsAcquaintance["ClearAsAcquaintance"]
    FUN_006c4008_caller["FUN_006c4008"]
    FUN_006c4008_caller --> ClearAsAcquaintance
    ProcessCommands1900To1999_caller["ProcessCommands1900To1999"]
    ProcessCommands1900To1999_caller --> ClearAsAcquaintance
    ClearAsAcquaintance_callee["ClearAsAcquaintance"]
    ClearAsAcquaintance -->|"call"| ClearAsAcquaintance_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006c4008` | `—` | `0x6c4008` |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearAsAcquaintance` | `CAcquaintance` | `0x6c09f0` | `0x32481c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c4088` | FUN_006c4008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd7e8` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CAcquaintance::ClearAsAcquaintance | CAcquaintance | DATA | Yes | Yes |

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

