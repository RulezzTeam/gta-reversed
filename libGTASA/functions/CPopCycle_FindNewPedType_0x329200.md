# Function: `FindNewPedType`

> **Qualified Name:** `CPopCycle::FindNewPedType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329200` |
| **Signature** | `bool FindNewPedType(ePedType * pNewPedType, Int32 * pNewPedMI, bool bNoGangs, bool bNoCops)` |
| **Return Type** | `bool` |
| **Namespace** | `CPopCycle` |
| **Class** | `CPopCycle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329200` .. `0x32920f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329200
 * Qualified namespace: CPopCycle
 * Class / struct (namespace): CPopCycle
 * Signature: bool FindNewPedType(ePedType * pNewPedType, Int32 * pNewPedMI, bool bNoGangs, bool bNoCops)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindNewPedType @ 0x6ca75c | CPopCycle
 * TYPE: bool | bool
 * TYPE: Int32 * | Int32
 * TYPE: ePedType * | ePedType
 */

bool CPopCycle::FindNewPedType(ePedType *pNewPedType,Int32 *pNewPedMI,bool bNoGangs,bool bNoCops)

{
  bool bVar1;
  
  bVar1 = FindNewPedType(pNewPedType,pNewPedMI,bNoGangs,bNoCops);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32920c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6ca75c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32920c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32920c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |
| pNewPedMI | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pNewPedType | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bNoCops | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| bNoGangs | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pNewPedMI | Int32 * | 1 |
| pNewPedType | ePedType * | 1 |
| bNoCops | bool | 1 |
| bNoGangs | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329200 | — |
| stmt_0 | StmtNode | call | 0x32920c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6ca75c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32920c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32920c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32920c | (register, 0x4000, 1) = (ram, 0x6ca75c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1), (register, 0x4018, 1)) | (register, 0x4000, 1) | (ram, 0x6ca75c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32920c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32920c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329200\n0x32920c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329200 | 0x32920c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329200\n0x32920f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329200 | 0x32920f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pNewPedMI | Int32 * |
| parameter | pNewPedType | ePedType * |
| parameter | bNoCops | bool |
| parameter | bNoGangs | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ca75c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindNewPedType["FindNewPedType"]
    PopulateInterior_caller["PopulateInterior"]
    PopulateInterior_caller --> FindNewPedType
    AddToPopulation_caller["AddToPopulation"]
    AddToPopulation_caller --> FindNewPedType
    FindNewPedType_callee["FindNewPedType"]
    FindNewPedType -->|"call"| FindNewPedType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PopulateInterior` | `CPopulation` | `0x6d0a70` |
| `AddToPopulation` | `CPopulation` | `0x6cbe9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindNewPedType` | `CPopCycle` | `0x6ca75c` | `0x32920c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6cc324` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0c0c` | CPopulation::PopulateInterior | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CPopCycle::FindNewPedType | CPopCycle | DATA | Yes | Yes |

## Class Context: `CPopCycle`

```mermaid
classDiagram
    class CPopCycle {
        undefined ?
        Update()
        PickPedMIToStreamInForCurrentZone()
        IsPedAppropriateForCurrentZone()
        PedIsAcceptableInCurrentZone()
        PlayerKilledADealer()
    }
    note "No inheritance relations found"
```

