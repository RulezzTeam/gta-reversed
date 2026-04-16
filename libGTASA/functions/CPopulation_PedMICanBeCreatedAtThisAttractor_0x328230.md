# Function: `PedMICanBeCreatedAtThisAttractor`

> **Qualified Name:** `CPopulation::PedMICanBeCreatedAtThisAttractor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328230` |
| **Signature** | `bool PedMICanBeCreatedAtThisAttractor(Int32 MI, char * pBrain)` |
| **Return Type** | `bool` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328230` .. `0x32823f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328230
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: bool PedMICanBeCreatedAtThisAttractor(Int32 MI, char * pBrain)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PedMICanBeCreatedAtThisAttractor @ 0x6cf4dc | CPopulation
 * TYPE: bool | bool
 * TYPE: char * | char
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

bool CPopulation::PedMICanBeCreatedAtThisAttractor(Int32 MI,char *pBrain)

{
  bool bVar1;
  
  bVar1 = PedMICanBeCreatedAtThisAttractor(MI,pBrain);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32823c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6cf4dc, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32823c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32823c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| pBrain | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| MI | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pBrain | char * | 1 |
| MI | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328230 | — |
| stmt_0 | StmtNode | call | 0x32823c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6cf4dc, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32823c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32823c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32823c | (register, 0x4000, 1) = (ram, 0x6cf4dc, 8)((register, 0x4000, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x6cf4dc, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 1 | 0x32823c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32823c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328230\n0x32823c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328230 | 0x32823c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328230\n0x32823f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328230 | 0x32823f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pBrain | char * |
| parameter | MI | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6cf4dc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PedMICanBeCreatedAtThisAttractor["PedMICanBeCreatedAtThisAttractor"]
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> PedMICanBeCreatedAtThisAttractor
    PedMICanBeCreatedAtThisAttractor_callee["PedMICanBeCreatedAtThisAttractor"]
    PedMICanBeCreatedAtThisAttractor -->|"call"| PedMICanBeCreatedAtThisAttractor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AffectsPed` | `CEventAttractor` | `0x547c88` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PedMICanBeCreatedAtThisAttractor` | `CPopulation` | `0x6cf4dc` | `0x32823c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x547dd8` | CEventAttractor::AffectsPed | CEventAttractor | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CPopulation::PedMICanBeCreatedAtThisAttractor | CPopulation | DATA | Yes | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

