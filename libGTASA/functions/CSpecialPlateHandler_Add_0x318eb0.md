# Function: `Add`

> **Qualified Name:** `CSpecialPlateHandler::Add`

| Property | Value |
| -------- | ----- |
| **Address** | `0x318eb0` |
| **Signature** | `void Add(CSpecialPlateHandler * this, int32 nCarIndex, char * szNumPlate)` |
| **Return Type** | `void` |
| **Namespace** | `CSpecialPlateHandler` |
| **Class** | `CSpecialPlateHandler` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x318eb0` .. `0x318ebf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x318eb0
 * Qualified namespace: CSpecialPlateHandler
 * Class / struct (namespace): CSpecialPlateHandler
 * Signature: void Add(CSpecialPlateHandler * this, int32 nCarIndex, char * szNumPlate)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Add @ 0x78f490 | CSpecialPlateHandler
 * TYPE: CSpecialPlateHandler * | CSpecialPlateHandler
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: char * | char
 */

void __thiscall
CSpecialPlateHandler::Add(CSpecialPlateHandler *this,int32 nCarIndex,char *szNumPlate)

{
  Add(this,nCarIndex,szNumPlate);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x318ebc` | **CALL** | `` | `(ram, 0x78f490, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x318ebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| nCarIndex | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| szNumPlate | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CSpecialPlateHandler * | 1 |
| nCarIndex | typedef int32 sdword | 1 |
| szNumPlate | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x318eb0 | — |
| stmt_0 | StmtNode | call | 0x318ebc | 0 |
| expr_1 | ExprNode | None (ram, 0x78f490, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x318ebc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x318ebc | (ram, 0x78f490, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (ram, 0x78f490, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x318ebc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x318eb0\n0x318ebc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x318eb0 | 0x318ebc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x318eb0\n0x318ebf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x318eb0 | 0x318ebf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CSpecialPlateHandler * |
| parameter | nCarIndex | typedef int32 sdword |
| parameter | szNumPlate | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x78f490, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Add["Add"]
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> Add
    Add_callee["Add"]
    Add -->|"call"| Add_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Add` | `CSpecialPlateHandler` | `0x78f490` | `0x318ebc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50a844` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CSpecialPlateHandler::Add | CSpecialPlateHandler | DATA | Yes | Yes |

## Class Context: `CSpecialPlateHandler`

```mermaid
classDiagram
    class CSpecialPlateHandler {
        TSpecialPlate[15] m_aSpecialPlates
        int32 m_nSpecialPlates
        Add()
        Init()
        Find()
        Add()
        Remove()
    }
    note "No inheritance relations found"
```

