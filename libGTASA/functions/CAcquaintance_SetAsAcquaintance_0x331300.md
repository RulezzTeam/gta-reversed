# Function: `SetAsAcquaintance`

> **Qualified Name:** `CAcquaintance::SetAsAcquaintance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331300` |
| **Signature** | `void SetAsAcquaintance(CAcquaintance * this, int32 AcquaintanceType, uint32 AcquaintancePedTypeFlag)` |
| **Return Type** | `void` |
| **Namespace** | `CAcquaintance` |
| **Class** | `CAcquaintance` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331300` .. `0x33130f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331300
 * Qualified namespace: CAcquaintance
 * Class / struct (namespace): CAcquaintance
 * Signature: void SetAsAcquaintance(CAcquaintance * this, int32 AcquaintanceType, uint32 AcquaintancePedTypeFlag)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetAsAcquaintance @ 0x6c0948 | CAcquaintance
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CAcquaintance * | CAcquaintance
 */

void __thiscall
CAcquaintance::SetAsAcquaintance
          (CAcquaintance *this,int32 AcquaintanceType,uint32 AcquaintancePedTypeFlag)

{
  SetAsAcquaintance(this,AcquaintanceType,AcquaintancePedTypeFlag);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33130c` | **CALL** | `` | `(ram, 0x6c0948, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x33130c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x331300 | — |
| stmt_0 | StmtNode | call | 0x33130c | 0 |
| expr_1 | ExprNode | None (ram, 0x6c0948, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x33130c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33130c | (ram, 0x6c0948, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x6c0948, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x33130c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331300\n0x33130c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331300 | 0x33130c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331300\n0x33130f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331300 | 0x33130f | 4 |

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
| call_arg | callee: (ram, 0x6c0948, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetAsAcquaintance["SetAsAcquaintance"]
    FUN_006c4008_caller["FUN_006c4008"]
    FUN_006c4008_caller --> SetAsAcquaintance
    SetPedInCarDirect_caller["SetPedInCarDirect"]
    SetPedInCarDirect_caller --> SetAsAcquaintance
    MayhemCheat_caller["MayhemCheat"]
    MayhemCheat_caller --> SetAsAcquaintance
    EverybodyAttacksPlayerCheat_caller["EverybodyAttacksPlayerCheat"]
    EverybodyAttacksPlayerCheat_caller --> SetAsAcquaintance
    ProcessCommands1900To1999_caller["ProcessCommands1900To1999"]
    ProcessCommands1900To1999_caller --> SetAsAcquaintance
    CreateDefendingGroup_caller["CreateDefendingGroup"]
    CreateDefendingGroup_caller --> SetAsAcquaintance
    CPed_caller["CPed"]
    CPed_caller --> SetAsAcquaintance
    SetAsAcquaintance_callee["SetAsAcquaintance"]
    SetAsAcquaintance -->|"call"| SetAsAcquaintance_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006c4008` | `—` | `0x6c4008` |
| `SetPedInCarDirect` | `CCarEnterExit` | `0x71b044` |
| `MayhemCheat` | `CCheat` | `0x4c1cb4` |
| `EverybodyAttacksPlayerCheat` | `CCheat` | `0x4c20c0` |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |
| `CreateDefendingGroup` | `CGangWars` | `0x4d3078` |
| `CPed` | `CPed` | `0x694d1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetAsAcquaintance` | `CAcquaintance` | `0x6c0948` | `0x33130c` | No | No |  |

## Reference Graph

**Incoming:** 28 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6951f4` | CPed::CPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4080` | FUN_006c4008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1e98` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1eb0` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1ec8` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1ee0` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1ef8` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1f10` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1f28` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1f40` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1f58` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1f70` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1f88` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1fa0` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1fb8` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1fd0` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1fe8` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2000` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2018` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2030` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2048` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2170` | CCheat::EverybodyAttacksPlayerCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d34dc` | CGangWars::CreateDefendingGroup | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b1ac` | CCarEnterExit::SetPedInCarDirect | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b1dc` | CCarEnterExit::SetPedInCarDirect | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b21c` | CCarEnterExit::SetPedInCarDirect | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b244` | CCarEnterExit::SetPedInCarDirect | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd7c8` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CAcquaintance::SetAsAcquaintance | CAcquaintance | DATA | Yes | Yes |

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

