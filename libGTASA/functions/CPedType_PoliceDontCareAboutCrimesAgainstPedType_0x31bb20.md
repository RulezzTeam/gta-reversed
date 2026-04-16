# Function: `PoliceDontCareAboutCrimesAgainstPedType`

> **Qualified Name:** `CPedType::PoliceDontCareAboutCrimesAgainstPedType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bb20` |
| **Signature** | `bool PoliceDontCareAboutCrimesAgainstPedType(Int32 PedType)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedType` |
| **Class** | `CPedType` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bb20` .. `0x31bb2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bb20
 * Qualified namespace: CPedType
 * Class / struct (namespace): CPedType
 * Signature: bool PoliceDontCareAboutCrimesAgainstPedType(Int32 PedType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PoliceDontCareAboutCrimesAgainstPedType @ 0x6c0b90 | CPedType
 * TYPE: bool | bool
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

bool CPedType::PoliceDontCareAboutCrimesAgainstPedType(Int32 PedType)

{
  bool bVar1;
  
  bVar1 = PoliceDontCareAboutCrimesAgainstPedType(PedType);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bb2c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6c0b90, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31bb2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31bb2c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| PedType | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PedType | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bb20 | — |
| stmt_0 | StmtNode | call | 0x31bb2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6c0b90, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31bb2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31bb2c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bb2c | (register, 0x4000, 1) = (ram, 0x6c0b90, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x6c0b90, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31bb2c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31bb2c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bb20\n0x31bb2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bb20 | 0x31bb2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bb20\n0x31bb2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bb20 | 0x31bb2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PedType | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c0b90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PoliceDontCareAboutCrimesAgainstPedType["PoliceDontCareAboutCrimesAgainstPedType"]
    ReportCriminalEvent_caller["ReportCriminalEvent"]
    ReportCriminalEvent_caller --> PoliceDontCareAboutCrimesAgainstPedType
    ReportCriminalEvent_caller["ReportCriminalEvent"]
    ReportCriminalEvent_caller --> PoliceDontCareAboutCrimesAgainstPedType
    ReportCrime_caller["ReportCrime"]
    ReportCrime_caller --> PoliceDontCareAboutCrimesAgainstPedType
    ReportCriminalEvent_caller["ReportCriminalEvent"]
    ReportCriminalEvent_caller --> PoliceDontCareAboutCrimesAgainstPedType
    PoliceDontCareAboutCrimesAgainstPedType_callee["PoliceDontCareAboutCrimesAgainstPedType"]
    PoliceDontCareAboutCrimesAgainstPedType -->|"call"| PoliceDontCareAboutCrimesAgainstPedType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReportCriminalEvent` | `CEventDamage` | `0x544a38` |
| `ReportCriminalEvent` | `CEventGunAimedAt` | `0x549938` |
| `ReportCrime` | `CCrime` | `0x5c9e00` |
| `ReportCriminalEvent` | `CEventVehicleDamage` | `0x54af1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PoliceDontCareAboutCrimesAgainstPedType` | `CPedType` | `0x6c0b90` | `0x31bb2c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c9e4c` | CCrime::ReportCrime | CCrime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544a6c` | CEventDamage::ReportCriminalEvent | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54af50` | CEventVehicleDamage::ReportCriminalEvent | CEventVehicleDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549964` | CEventGunAimedAt::ReportCriminalEvent | CEventGunAimedAt | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CPedType::PoliceDontCareAboutCrimesAgainstPedType | CPedType | DATA | Yes | Yes |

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

