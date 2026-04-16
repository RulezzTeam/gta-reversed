# Function: `DrawRadarSectionMap`

> **Qualified Name:** `CRadar::DrawRadarSectionMap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3231f0` |
| **Signature** | `void DrawRadarSectionMap(int32 x, int32 y, CRect Pos, float opacity)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3231f0` .. `0x3231ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3231f0
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void DrawRadarSectionMap(int32 x, int32 y, CRect Pos, float opacity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawRadarSectionMap @ 0x628db4 | CRadar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float | float
 * TYPE: /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   " | /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   ""
   8   float   4   right   ""
   12   float   4   bottom   ""
}
Length: 16 Alignment: 4
 */

void CRadar::DrawRadarSectionMap(int32 x,int32 y,CRect Pos,float opacity)

{
  DrawRadarSectionMap(x,y,Pos,opacity);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3231fc` | **CALL** | `` | `(ram, 0x628db4, 8), (register, 0x4000, 4), (register, 0x4008, 4), (VA...` | Direct function call |
| 1 | `0x3231fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| y | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| x | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| opacity | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| Pos | (VARIABLE, 0x0, 16) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| y | typedef int32 sdword | 1 |
| x | typedef int32 sdword | 1 |
| opacity | float | 1 |
| Pos | /DWARF/Rect.h/CRect pack() Structure CRect {    0   float   4   left   ""    4   float   4   top   ""    8   float   4   right   ""    12   float   4   bottom   "" } Length: 16 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3231f0 | — |
| stmt_0 | StmtNode | call | 0x3231fc | 0 |
| expr_1 | ExprNode | None (ram, 0x628db4, 8), (register, 0x4000, 4), (register, 0x4008, 4), (VARIA... | — | — |
| stmt_2 | StmtNode | return | 0x3231fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3231fc | (ram, 0x628db4, 8)((register, 0x4000, 4), (register, 0x4008, 4), (VARIABLE, 0x0, 16), (register, 0x5080, 4)) |  | (ram, 0x628db4, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x3231fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3231f0\n0x3231fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3231f0 | 0x3231fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3231f0\n0x3231ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3231f0 | 0x3231ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | y | typedef int32 sdword |
| parameter | x | typedef int32 sdword |
| parameter | opacity | float |
| parameter | Pos | /DWARF/Rect.h/CRect pack() Structure ... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x628db4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawRadarSectionMap["DrawRadarSectionMap"]
    Menu_MapRender_caller["Menu_MapRender"]
    Menu_MapRender_caller --> DrawRadarSectionMap
    DrawRadarSectionMap_callee["DrawRadarSectionMap"]
    DrawRadarSectionMap -->|"call"| DrawRadarSectionMap_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_MapRender` | `—` | `0x4699c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawRadarSectionMap` | `CRadar` | `0x628db4` | `0x3231fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x469f4c` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CRadar::DrawRadarSectionMap | CRadar | DATA | Yes | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

