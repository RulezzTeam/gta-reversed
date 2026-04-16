# Function: `ClearSpecificZonesToTriggerGangWar`

> **Qualified Name:** `CGangWars::ClearSpecificZonesToTriggerGangWar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d3dd0` |
| **Signature** | `void ClearSpecificZonesToTriggerGangWar(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x4d3dd0` .. `0x4d3de3` |

## Function Metadata

**Comment:**

gangwars.cpp:1724
DWARF DIE: 574840
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d3dd0
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: void ClearSpecificZonesToTriggerGangWar(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FillZonesWithGangColours @ 0x329bf0 | CTheZones
 */

/* gangwars.cpp:1724
   DWARF DIE: 574840
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CGangWars::ClearSpecificZonesToTriggerGangWar(void)

{
  NumSpecificZones = 0;
  CTheZones::FillZonesWithGangColours(false);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d3ddc` | **COPY** | `(ram, 0xa8252c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x4d3de0` | **CALL** | `` | `(ram, 0x329bf0, 8), (const, 0x0, 1)` | Direct function call |
| 2 | `0x4d3de0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x4d3de0` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4d3de0` | **COPY** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d3dd0 | — |
| stmt_0 | StmtNode | assignment | 0x4d3ddc | 0 |
| expr_1 | ExprNode | (ram, 0xa8252c, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | call | 0x4d3de0 | 1 |
| expr_3 | ExprNode | None (ram, 0x329bf0, 8), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | return | 0x4d3de0 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d3de0 | 3 |
| expr_7 | ExprNode | (ram, 0xa8252c, 4) (ram, 0xa8252c, 4), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d3de0 | 4 |
| expr_9 | ExprNode | (ram, 0xa8252c, 4) (ram, 0xa8252c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d3ddc | (ram, 0xa8252c, 4) = copy((const, 0x0, 4)) | (ram, 0xa8252c, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x4d3de0 | (ram, 0x329bf0, 8)((const, 0x0, 1)) |  | (ram, 0x329bf0, 8), (const, 0x0, 1) | inferred |
| 2 | 0x4d3de0 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x4d3de0 | (ram, 0xa8252c, 4) = indirect((ram, 0xa8252c, 4), (const, 0x8, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4), (const, 0x8, 4) | inferred |
| 4 | 0x4d3de0 | (ram, 0xa8252c, 4) = copy((ram, 0xa8252c, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3dd0\n0x4d3de0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d3dd0 | 0x4d3de0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3dd0\n0x4d3de3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d3dd0 | 0x4d3de3 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329bf0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearSpecificZonesToTriggerGangWar["ClearSpecificZonesToTriggerGangWar"]
    ClearSpecificZonesToTriggerGangWar_caller["ClearSpecificZonesToTriggerGangWar"]
    ClearSpecificZonesToTriggerGangWar_caller --> ClearSpecificZonesToTriggerGangWar
    FillZonesWithGangColours_callee["FillZonesWithGangColours"]
    ClearSpecificZonesToTriggerGangWar -->|"call"| FillZonesWithGangColours_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearSpecificZonesToTriggerGangWar` | `CGangWars` | `0x329960` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FillZonesWithGangColours` | `CTheZones` | `0x329bf0` | `0x4d3de0` | No | Yes | FillZonesWithGangColours |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945d60` | — | — | DATA | No | Yes |
| `0x32996c` | CGangWars::ClearSpecificZonesToTriggerGangWar | CGangWars | COMPUTED_CALL | Yes | Yes |
| `0x871ed0` | — | — | INDIRECTION | No | Yes |
| `0x8b5b38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CGangWars::ClearSpecificZonesToTriggerGangWar | CGangWars | DATA | Yes | Yes |

## Class Context: `CGangWars`

```mermaid
classDiagram
    class CGangWars {
        undefined ?
        GangWarFightingGoingOn()
        TellStreamingWhichGangsAreNeeded()
        AddKillToProvocation()
        GangWarGoingOn()
        Load()
    }
    note "No inheritance relations found"
```

