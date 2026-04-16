# Function: `SetAcquaintances`

> **Qualified Name:** `CAcquaintance::SetAcquaintances`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c0c0` |
| **Signature** | `void SetAcquaintances(CAcquaintance * this, int32 AcquaintanceType, uint32 acquaintances)` |
| **Return Type** | `void` |
| **Namespace** | `CAcquaintance` |
| **Class** | `CAcquaintance` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c0c0` .. `0x31c0cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c0c0
 * Qualified namespace: CAcquaintance
 * Class / struct (namespace): CAcquaintance
 * Signature: void SetAcquaintances(CAcquaintance * this, int32 AcquaintanceType, uint32 acquaintances)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetAcquaintances @ 0x6c0788 | CAcquaintance
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CAcquaintance * | CAcquaintance
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void __thiscall
CAcquaintance::SetAcquaintances(CAcquaintance *this,int32 AcquaintanceType,uint32 acquaintances)

{
  SetAcquaintances(this,AcquaintanceType,acquaintances);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c0cc` | **CALL** | `` | `(ram, 0x6c0788, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31c0cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| acquaintances | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| AcquaintanceType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| acquaintances | typedef uint32 dword | 1 |
| this | CAcquaintance * | 1 |
| AcquaintanceType | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c0c0 | — |
| stmt_0 | StmtNode | call | 0x31c0cc | 0 |
| expr_1 | ExprNode | None (ram, 0x6c0788, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31c0cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c0cc | (ram, 0x6c0788, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x6c0788, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31c0cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c0c0\n0x31c0cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c0c0 | 0x31c0cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c0c0\n0x31c0cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c0c0 | 0x31c0cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | acquaintances | typedef uint32 dword |
| parameter | this | CAcquaintance * |
| parameter | AcquaintanceType | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c0788, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetAcquaintances["SetAcquaintances"]
    Load_caller["Load"]
    Load_caller --> SetAcquaintances
    SetAcquaintances_callee["SetAcquaintances"]
    SetAcquaintances -->|"call"| SetAcquaintances_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CPedType` | `0x680b20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetAcquaintances` | `CAcquaintance` | `0x6c0788` | `0x31c0cc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x680b58` | CPedType::Load | CPedType | UNCONDITIONAL_CALL | Yes | Yes |
| `0x680b78` | CPedType::Load | CPedType | UNCONDITIONAL_CALL | Yes | Yes |
| `0x680b98` | CPedType::Load | CPedType | UNCONDITIONAL_CALL | Yes | Yes |
| `0x680bb8` | CPedType::Load | CPedType | UNCONDITIONAL_CALL | Yes | Yes |
| `0x680bd8` | CPedType::Load | CPedType | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CAcquaintance::SetAcquaintances | CAcquaintance | DATA | Yes | Yes |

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

