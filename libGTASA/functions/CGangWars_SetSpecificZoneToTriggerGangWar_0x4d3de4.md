# Function: `SetSpecificZoneToTriggerGangWar`

> **Qualified Name:** `CGangWars::SetSpecificZoneToTriggerGangWar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d3de4` |
| **Signature** | `void SetSpecificZoneToTriggerGangWar(Int32 Zone)` |
| **Return Type** | `void` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x4d3de4` .. `0x4d3e0b` |

## Function Metadata

**Comment:**

gangwars.cpp:1735
DWARF DIE: 574857
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d3de4
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: void SetSpecificZoneToTriggerGangWar(Int32 Zone)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FillZonesWithGangColours @ 0x329bf0 | CTheZones
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: long | long
 */

/* gangwars.cpp:1735
   DWARF DIE: 574857
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CGangWars::SetSpecificZoneToTriggerGangWar(Int32 Zone)

{
  long lVar1;
  
  lVar1 = (long)NumSpecificZones;
  NumSpecificZones = NumSpecificZones + 1;
  aSpecificZones[lVar1] = Zone;
  CTheZones::FillZonesWithGangColours(false);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d3df0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xa8252c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4d3df8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa8252c, 4), (const, 0x1, 4)` | Integer addition |
| 2 | `0x4d3dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4)` | Store value to memory address |
| 3 | `0x4d3dfc` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xa82530, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4d3dfc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000009, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4d3e08` | **CALL** | `` | `(ram, 0x329bf0, 8), (const, 0x0, 1)` | Direct function call |
| 6 | `0x4d3e08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x4d3e08` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(unique, 0x22f00, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4d3e08` | **COPY** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Zone | (register, 0x4000, 4) | ? | — | 21 | 21 | 0 |
| lVar1 | (register, 0x4048, 8) | ? | — | 6 | 54 | 48 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Zone | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d3de4 | — |
| stmt_0 | StmtNode | assignment | 0x4d3df0 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0xa8252c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d3df8 | 1 |
| expr_3 | ExprNode | (unique, 0x22f00, 4) (ram, 0xa8252c, 4), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | store | 0x4d3dfc | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d3dfc | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xa82530, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d3dfc | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000009, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | call | 0x4d3e08 | 5 |
| expr_11 | ExprNode | None (ram, 0x329bf0, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | return | 0x4d3e08 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d3e08 | 7 |
| expr_15 | ExprNode | (ram, 0xa8252c, 4) (unique, 0x22f00, 4), (const, 0x1a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d3e08 | 8 |
| expr_17 | ExprNode | (ram, 0xa8252c, 4) (ram, 0xa8252c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d3df0 | (register, 0x4048, 8) = int_sext((ram, 0xa8252c, 4)) | (register, 0x4048, 8) | (ram, 0xa8252c, 4) | inferred |
| 1 | 0x4d3df8 | (unique, 0x22f00, 4) = (ram, 0xa8252c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xa8252c, 4), (const, 0x1, 4) | exact |
| 2 | 0x4d3dfc | *((unique, 0xe300, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | exact |
| 3 | 0x4d3dfc | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xa82530, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xa82530, 8) | inferred |
| 4 | 0x4d3dfc | (unique, 0xe300, 8) = ptradd((unique, 0x10000009, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000009, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 5 | 0x4d3e08 | (ram, 0x329bf0, 8)((const, 0x0, 1)) |  | (ram, 0x329bf0, 8), (const, 0x0, 1) | inferred |
| 6 | 0x4d3e08 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x4d3e08 | (ram, 0xa8252c, 4) = indirect((unique, 0x22f00, 4), (const, 0x1a, 4)) | (ram, 0xa8252c, 4) | (unique, 0x22f00, 4), (const, 0x1a, 4) | inferred |
| 8 | 0x4d3e08 | (ram, 0xa8252c, 4) = copy((ram, 0xa8252c, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3de4\n0x4d3e08"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d3de4 | 0x4d3e08 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3de4\n0x4d3e0b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d3de4 | 0x4d3e0b | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Zone | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x329bf0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetSpecificZoneToTriggerGangWar["SetSpecificZoneToTriggerGangWar"]
    SetSpecificZoneToTriggerGangWar_caller["SetSpecificZoneToTriggerGangWar"]
    SetSpecificZoneToTriggerGangWar_caller --> SetSpecificZoneToTriggerGangWar
    FillZonesWithGangColours_callee["FillZonesWithGangColours"]
    SetSpecificZoneToTriggerGangWar -->|"call"| FillZonesWithGangColours_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetSpecificZoneToTriggerGangWar` | `CGangWars` | `0x3314a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FillZonesWithGangColours` | `CTheZones` | `0x329bf0` | `0x4d3e08` | No | Yes | FillZonesWithGangColours |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949b00` | — | — | DATA | No | Yes |
| `0x3314ac` | CGangWars::SetSpecificZoneToTriggerGangWar | CGangWars | COMPUTED_CALL | Yes | Yes |
| `0x871ed8` | — | — | INDIRECTION | No | Yes |
| `0x8b5b50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CGangWars::SetSpecificZoneToTriggerGangWar | CGangWars | DATA | Yes | Yes |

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

