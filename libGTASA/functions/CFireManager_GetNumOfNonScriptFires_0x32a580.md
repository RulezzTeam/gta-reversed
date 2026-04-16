# Function: `GetNumOfNonScriptFires`

> **Qualified Name:** `CFireManager::GetNumOfNonScriptFires`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a580` |
| **Signature** | `UInt16 GetNumOfNonScriptFires(CFireManager * this)` |
| **Return Type** | `typedef UInt16 word` |
| **Namespace** | `CFireManager` |
| **Class** | `CFireManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a580` .. `0x32a58f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a580
 * Qualified namespace: CFireManager
 * Class / struct (namespace): CFireManager
 * Signature: UInt16 GetNumOfNonScriptFires(CFireManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNumOfNonScriptFires @ 0x5d3380 | CFireManager
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CFireManager * | CFireManager
 */

UInt16 __thiscall CFireManager::GetNumOfNonScriptFires(CFireManager *this)

{
  UInt16 UVar1;
  
  UVar1 = GetNumOfNonScriptFires(this);
  return UVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a58c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x5d3380, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32a58c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 2 | `0x32a58c` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar1 | (register, 0x4000, 2) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CFireManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| UVar1 | typedef UInt16 word | (register, 0x4000, 2) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a580 | — |
| stmt_0 | StmtNode | call | 0x32a58c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x5d3380, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a58c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x32a58c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a58c | (register, 0x4000, 2) = (ram, 0x5d3380, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x5d3380, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32a58c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 2 | 0x32a58c | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a580\n0x32a58c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a580 | 0x32a58c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a580\n0x32a58f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a580 | 0x32a58f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CFireManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d3380, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNumOfNonScriptFires["GetNumOfNonScriptFires"]
    GenerateEmergencyServicesCar_caller["GenerateEmergencyServicesCar"]
    GenerateEmergencyServicesCar_caller --> GetNumOfNonScriptFires
    GetNumOfNonScriptFires_callee["GetNumOfNonScriptFires"]
    GetNumOfNonScriptFires -->|"call"| GetNumOfNonScriptFires_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenerateEmergencyServicesCar` | `CCarCtrl` | `0x4ada7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNumOfNonScriptFires` | `CFireManager` | `0x5d3380` | `0x32a58c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4adc38` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CFireManager::GetNumOfNonScriptFires | CFireManager | DATA | Yes | Yes |

## Class Context: `CFireManager`

```mermaid
classDiagram
    class CFireManager {
        CFire[60] m_Fires
        Int32 m_nMaxGenerationsAllowed
        ClearAllScriptFireFlags()
        IsScriptFireExtinguished()
        GetScriptFireCoords()
        Update()
        ExtinguishPoint()
    }
    note "No inheritance relations found"
```

