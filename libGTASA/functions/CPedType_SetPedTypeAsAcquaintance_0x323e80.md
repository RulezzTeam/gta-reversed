# Function: `SetPedTypeAsAcquaintance`

> **Qualified Name:** `CPedType::SetPedTypeAsAcquaintance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323e80` |
| **Signature** | `void SetPedTypeAsAcquaintance(int32 AcquaintanceType, int32 PedType, uint32 AcquaintancePedTypeFlag)` |
| **Return Type** | `void` |
| **Namespace** | `CPedType` |
| **Class** | `CPedType` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323e80` .. `0x323e8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323e80
 * Qualified namespace: CPedType
 * Class / struct (namespace): CPedType
 * Signature: void SetPedTypeAsAcquaintance(int32 AcquaintanceType, int32 PedType, uint32 AcquaintancePedTypeFlag)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPedTypeAsAcquaintance @ 0x6c0a50 | CPedType
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

void CPedType::SetPedTypeAsAcquaintance
               (int32 AcquaintanceType,int32 PedType,uint32 AcquaintancePedTypeFlag)

{
  SetPedTypeAsAcquaintance(AcquaintanceType,PedType,AcquaintancePedTypeFlag);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323e8c` | **CALL** | `` | `(ram, 0x6c0a50, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x323e8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AcquaintanceType | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| AcquaintancePedTypeFlag | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| PedType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AcquaintanceType | typedef int32 sdword | 1 |
| AcquaintancePedTypeFlag | typedef uint32 dword | 1 |
| PedType | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323e80 | — |
| stmt_0 | StmtNode | call | 0x323e8c | 0 |
| expr_1 | ExprNode | None (ram, 0x6c0a50, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x323e8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323e8c | (ram, 0x6c0a50, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x6c0a50, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x323e8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323e80\n0x323e8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323e80 | 0x323e8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323e80\n0x323e8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323e80 | 0x323e8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AcquaintanceType | typedef int32 sdword |
| parameter | AcquaintancePedTypeFlag | typedef uint32 dword |
| parameter | PedType | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c0a50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPedTypeAsAcquaintance["SetPedTypeAsAcquaintance"]
    MayhemCheat_caller["MayhemCheat"]
    MayhemCheat_caller --> SetPedTypeAsAcquaintance
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> SetPedTypeAsAcquaintance
    SetPedTypeAsAcquaintance_callee["SetPedTypeAsAcquaintance"]
    SetPedTypeAsAcquaintance -->|"call"| SetPedTypeAsAcquaintance_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MayhemCheat` | `CCheat` | `0x4c1cb4` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPedTypeAsAcquaintance` | `CPedType` | `0x6c0a50` | `0x323e8c` | No | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c1cfc` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1d0c` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1d1c` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1d2c` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1d3c` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1d4c` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1d5c` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1d6c` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1d7c` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1d8c` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1d9c` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1dac` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1dbc` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1dcc` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1ddc` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1dec` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1dfc` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1e0c` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1e1c` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb040` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CPedType::SetPedTypeAsAcquaintance | CPedType | DATA | Yes | Yes |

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

