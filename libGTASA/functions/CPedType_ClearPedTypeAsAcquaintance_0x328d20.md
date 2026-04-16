# Function: `ClearPedTypeAsAcquaintance`

> **Qualified Name:** `CPedType::ClearPedTypeAsAcquaintance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328d20` |
| **Signature** | `void ClearPedTypeAsAcquaintance(int32 AcquaintanceType, int32 PedType, uint32 AcquaintancePedTypeFlag)` |
| **Return Type** | `void` |
| **Namespace** | `CPedType` |
| **Class** | `CPedType` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328d20` .. `0x328d2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328d20
 * Qualified namespace: CPedType
 * Class / struct (namespace): CPedType
 * Signature: void ClearPedTypeAsAcquaintance(int32 AcquaintanceType, int32 PedType, uint32 AcquaintancePedTypeFlag)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearPedTypeAsAcquaintance @ 0x6c0b3c | CPedType
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CPedType::ClearPedTypeAsAcquaintance
               (int32 AcquaintanceType,int32 PedType,uint32 AcquaintancePedTypeFlag)

{
  ClearPedTypeAsAcquaintance(AcquaintanceType,PedType,AcquaintancePedTypeFlag);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328d2c` | **CALL** | `` | `(ram, 0x6c0b3c, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x328d2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AcquaintancePedTypeFlag | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| PedType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| AcquaintanceType | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AcquaintancePedTypeFlag | typedef uint32 dword | 1 |
| PedType | typedef int32 sdword | 1 |
| AcquaintanceType | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328d20 | — |
| stmt_0 | StmtNode | call | 0x328d2c | 0 |
| expr_1 | ExprNode | None (ram, 0x6c0b3c, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x328d2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328d2c | (ram, 0x6c0b3c, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x6c0b3c, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x328d2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328d20\n0x328d2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328d20 | 0x328d2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328d20\n0x328d2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328d20 | 0x328d2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AcquaintancePedTypeFlag | typedef uint32 dword |
| parameter | PedType | typedef int32 sdword |
| parameter | AcquaintanceType | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c0b3c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearPedTypeAsAcquaintance["ClearPedTypeAsAcquaintance"]
    FUN_004f0008_caller["FUN_004f0008"]
    FUN_004f0008_caller --> ClearPedTypeAsAcquaintance
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> ClearPedTypeAsAcquaintance
    ClearPedTypeAsAcquaintance_callee["ClearPedTypeAsAcquaintance"]
    ClearPedTypeAsAcquaintance -->|"call"| ClearPedTypeAsAcquaintance_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f0008` | `—` | `0x4f0008` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearPedTypeAsAcquaintance` | `CPedType` | `0x6c0b3c` | `0x328d2c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f0664` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f067c` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0694` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f06ac` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f06c4` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb074` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CPedType::ClearPedTypeAsAcquaintance | CPedType | DATA | Yes | Yes |

## Class Context: `CPedType`

```mermaid
classDiagram
    class CPedType {
        CAcquaintance m_acquaintances
        Save()
        PoliceDontCareAboutCrimesAgainstPedType()
        FindPedType()
        SetPedTypeAsAcquaintance()
        Shutdown()
    }
    note "No inheritance relations found"
```

