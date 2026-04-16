# Function: `ClearPedTypeAcquaintances`

> **Qualified Name:** `CPedType::ClearPedTypeAcquaintances`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326d40` |
| **Signature** | `void ClearPedTypeAcquaintances(int32 AcquaintanceType, int32 PedType)` |
| **Return Type** | `void` |
| **Namespace** | `CPedType` |
| **Class** | `CPedType` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326d40` .. `0x326d4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326d40
 * Qualified namespace: CPedType
 * Class / struct (namespace): CPedType
 * Signature: void ClearPedTypeAcquaintances(int32 AcquaintanceType, int32 PedType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearPedTypeAcquaintances @ 0x6c0b70 | CPedType
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CPedType::ClearPedTypeAcquaintances(int32 AcquaintanceType,int32 PedType)

{
  ClearPedTypeAcquaintances(AcquaintanceType,PedType);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326d4c` | **CALL** | `` | `(ram, 0x6c0b70, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x326d4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AcquaintanceType | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| PedType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AcquaintanceType | typedef int32 sdword | 1 |
| PedType | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326d40 | — |
| stmt_0 | StmtNode | call | 0x326d4c | 0 |
| expr_1 | ExprNode | None (ram, 0x6c0b70, 8), (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x326d4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326d4c | (ram, 0x6c0b70, 8)((register, 0x4000, 4), (register, 0x4008, 4)) |  | (ram, 0x6c0b70, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x326d4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326d40\n0x326d4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326d40 | 0x326d4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326d40\n0x326d4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326d40 | 0x326d4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AcquaintanceType | typedef int32 sdword |
| parameter | PedType | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c0b70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearPedTypeAcquaintances["ClearPedTypeAcquaintances"]
    FUN_004f0008_caller["FUN_004f0008"]
    FUN_004f0008_caller --> ClearPedTypeAcquaintances
    ClearPedTypeAcquaintances_callee["ClearPedTypeAcquaintances"]
    ClearPedTypeAcquaintances -->|"call"| ClearPedTypeAcquaintances_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f0008` | `—` | `0x4f0008` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearPedTypeAcquaintances` | `CPedType` | `0x6c0b70` | `0x326d4c` | No | No |  |

## Reference Graph

**Incoming:** 40 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f06e8` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f06f4` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0700` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f070c` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0718` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0724` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0730` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f073c` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0748` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0754` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0760` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f076c` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0778` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0784` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0790` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f079c` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f07a8` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f07b4` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f07c0` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f07cc` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f07d8` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f07e4` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f07f0` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f07fc` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0808` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0814` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0820` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f082c` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0838` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0844` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0850` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f085c` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0868` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0874` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0880` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f088c` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0898` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f08a4` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f08b0` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f08d4` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CPedType::ClearPedTypeAcquaintances | CPedType | DATA | Yes | Yes |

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

