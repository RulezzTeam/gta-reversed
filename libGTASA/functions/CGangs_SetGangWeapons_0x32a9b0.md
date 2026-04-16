# Function: `SetGangWeapons`

> **Qualified Name:** `CGangs::SetGangWeapons`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a9b0` |
| **Signature** | `void SetGangWeapons(Int16 GangIndex, Int32 FirstWeap, Int32 SecondWeap, Int32 ThirdWeap)` |
| **Return Type** | `void` |
| **Namespace** | `CGangs` |
| **Class** | `CGangs` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a9b0` .. `0x32a9bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a9b0
 * Qualified namespace: CGangs
 * Class / struct (namespace): CGangs
 * Signature: void SetGangWeapons(Int16 GangIndex, Int32 FirstWeap, Int32 SecondWeap, Int32 ThirdWeap)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetGangWeapons @ 0x694b88 | CGangs
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

void CGangs::SetGangWeapons(Int16 GangIndex,Int32 FirstWeap,Int32 SecondWeap,Int32 ThirdWeap)

{
  SetGangWeapons(GangIndex,FirstWeap,SecondWeap,ThirdWeap);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a9bc` | **CALL** | `` | `(ram, 0x694b88, 8), (register, 0x4000, 2), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32a9bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| FirstWeap | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| GangIndex | (register, 0x4000, 2) | ? | — | 11 | 11 | 0 |
| ThirdWeap | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| SecondWeap | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| FirstWeap | typedef Int32 sdword | 1 |
| GangIndex | typedef Int16 sword | 1 |
| ThirdWeap | typedef Int32 sdword | 1 |
| SecondWeap | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a9b0 | — |
| stmt_0 | StmtNode | call | 0x32a9bc | 0 |
| expr_1 | ExprNode | None (ram, 0x694b88, 8), (register, 0x4000, 2), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32a9bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a9bc | (ram, 0x694b88, 8)((register, 0x4000, 2), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4)) |  | (ram, 0x694b88, 8), (register, 0x4000, 2), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32a9bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a9b0\n0x32a9bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a9b0 | 0x32a9bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a9b0\n0x32a9bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a9b0 | 0x32a9bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | FirstWeap | typedef Int32 sdword |
| parameter | GangIndex | typedef Int16 sword |
| parameter | ThirdWeap | typedef Int32 sdword |
| parameter | SecondWeap | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x694b88, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetGangWeapons["SetGangWeapons"]
    ProcessCommands500To599_caller["ProcessCommands500To599"]
    ProcessCommands500To599_caller --> SetGangWeapons
    SetGangWeapons_callee["SetGangWeapons"]
    SetGangWeapons -->|"call"| SetGangWeapons_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands500To599` | `CRunningScript` | `0x50f46c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetGangWeapons` | `CGangs` | `0x694b88` | `0x32a9bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50fcb8` | CRunningScript::ProcessCommands500To599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CGangs::SetGangWeapons | CGangs | DATA | Yes | Yes |

## Class Context: `CGangs`

```mermaid
classDiagram
    class CGangs {
        undefined ?
        Save()
        ChooseGangPedModel()
        Initialise()
        SetGangWeapons()
        Load()
    }
    note "No inheritance relations found"
```

