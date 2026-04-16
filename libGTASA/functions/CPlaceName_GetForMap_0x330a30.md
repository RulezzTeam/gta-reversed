# Function: `GetForMap`

> **Qualified Name:** `CPlaceName::GetForMap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330a30` |
| **Signature** | `GxtChar * GetForMap(CPlaceName * this, float x, float y)` |
| **Return Type** | `GxtChar *` |
| **Namespace** | `CPlaceName` |
| **Class** | `CPlaceName` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330a30` .. `0x330a3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330a30
 * Qualified namespace: CPlaceName
 * Class / struct (namespace): CPlaceName
 * Signature: GxtChar * GetForMap(CPlaceName * this, float x, float y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetForMap @ 0x604970 | CPlaceName
 * TYPE: CPlaceName * | CPlaceName
 * TYPE: float | float
 * TYPE: GxtChar * | GxtChar
 */

GxtChar * __thiscall CPlaceName::GetForMap(CPlaceName *this,float x,float y)

{
  GxtChar *pGVar1;
  
  pGVar1 = GetForMap(this,x,y);
  return pGVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330a3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x604970, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x330a3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| y | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| pGVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| x | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlaceName * | 1 |
| y | float | 1 |
| x | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPlaceName * | (register, 0x4000, 8) |
| pGVar1 | GxtChar * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330a30 | — |
| stmt_0 | StmtNode | call | 0x330a3c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x604970, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x330a3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330a3c | (register, 0x4000, 8) = (ram, 0x604970, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x4000, 8) | (ram, 0x604970, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x330a3c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330a30\n0x330a3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330a30 | 0x330a3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330a30\n0x330a3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330a30 | 0x330a3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlaceName * |
| parameter | y | float |
| parameter | x | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x604970, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetForMap["GetForMap"]
    Menu_MapRender_caller["Menu_MapRender"]
    Menu_MapRender_caller --> GetForMap
    GetForMap_callee["GetForMap"]
    GetForMap -->|"call"| GetForMap_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_MapRender` | `—` | `0x4699c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetForMap` | `CPlaceName` | `0x604970` | `0x330a3c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x469fd0` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CPlaceName::GetForMap | CPlaceName | DATA | Yes | Yes |

## Class Context: `CPlaceName`

```mermaid
classDiagram
    class CPlaceName {
        CZone * pNavZone
        UInt16 Timer
        GetForMap()
        CPlaceName()
        Init()
        GetForMap()
        Process()
    }
    note "No inheritance relations found"
```

