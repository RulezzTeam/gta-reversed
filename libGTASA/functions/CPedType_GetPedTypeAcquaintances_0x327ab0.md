# Function: `GetPedTypeAcquaintances`

> **Qualified Name:** `CPedType::GetPedTypeAcquaintances`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327ab0` |
| **Signature** | `CAcquaintance * GetPedTypeAcquaintances(int32 PedType)` |
| **Return Type** | `CAcquaintance *` |
| **Namespace** | `CPedType` |
| **Class** | `CPedType` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327ab0` .. `0x327abf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327ab0
 * Qualified namespace: CPedType
 * Class / struct (namespace): CPedType
 * Signature: CAcquaintance * GetPedTypeAcquaintances(int32 PedType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPedTypeAcquaintances @ 0x6c0a14 | CPedType
 * TYPE: CAcquaintance * | CAcquaintance
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

CAcquaintance * CPedType::GetPedTypeAcquaintances(int32 PedType)

{
  CAcquaintance *pCVar1;
  
  pCVar1 = GetPedTypeAcquaintances(PedType);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327abc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6c0a14, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x327abc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| PedType | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PedType | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CAcquaintance * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327ab0 | — |
| stmt_0 | StmtNode | call | 0x327abc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6c0a14, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x327abc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327abc | (register, 0x4000, 8) = (ram, 0x6c0a14, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x6c0a14, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x327abc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327ab0\n0x327abc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327ab0 | 0x327abc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327ab0\n0x327abf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327ab0 | 0x327abf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PedType | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c0a14, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPedTypeAcquaintances["GetPedTypeAcquaintances"]
    ReleasePedsInAttackWave_caller["ReleasePedsInAttackWave"]
    ReleasePedsInAttackWave_caller --> GetPedTypeAcquaintances
    RestorePlayerStuffDuringResurrection_caller["RestorePlayerStuffDuringResurrection"]
    RestorePlayerStuffDuringResurrection_caller --> GetPedTypeAcquaintances
    CPed_caller["CPed"]
    CPed_caller --> GetPedTypeAcquaintances
    GetPedTypeAcquaintances_callee["GetPedTypeAcquaintances"]
    GetPedTypeAcquaintances -->|"call"| GetPedTypeAcquaintances_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReleasePedsInAttackWave` | `CGangWars` | `0x4d0b20` |
| `RestorePlayerStuffDuringResurrection` | `CGameLogic` | `0x4cd21c` |
| `CPed` | `CPed` | `0x694d1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPedTypeAcquaintances` | `CPedType` | `0x6c0a14` | `0x327abc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x694fec` | CPed::CPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd3d4` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0c58` | CGangWars::ReleasePedsInAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CPedType::GetPedTypeAcquaintances | CPedType | DATA | Yes | Yes |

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

