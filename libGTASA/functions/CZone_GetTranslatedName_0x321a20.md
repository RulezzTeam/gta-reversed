# Function: `GetTranslatedName`

> **Qualified Name:** `CZone::GetTranslatedName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321a20` |
| **Signature** | `GxtChar * GetTranslatedName(CZone * this)` |
| **Return Type** | `GxtChar *` |
| **Namespace** | `CZone` |
| **Class** | `CZone` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321a20` .. `0x321a2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321a20
 * Qualified namespace: CZone
 * Class / struct (namespace): CZone
 * Signature: GxtChar * GetTranslatedName(CZone * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTranslatedName @ 0x612058 | CZone
 * TYPE: GxtChar * | GxtChar
 * TYPE: CZone * | CZone
 */

GxtChar * __thiscall CZone::GetTranslatedName(CZone *this)

{
  GxtChar *pGVar1;
  
  pGVar1 = GetTranslatedName(this);
  return pGVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321a2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x612058, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x321a2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pGVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CZone * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pGVar1 | GxtChar * | (register, 0x4000, 8) |
| this | CZone * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321a20 | — |
| stmt_0 | StmtNode | call | 0x321a2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x612058, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x321a2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321a2c | (register, 0x4000, 8) = (ram, 0x612058, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x612058, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x321a2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321a20\n0x321a2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321a20 | 0x321a2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321a20\n0x321a2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321a20 | 0x321a2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CZone * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x612058, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTranslatedName["GetTranslatedName"]
    GetForMap_caller["GetForMap"]
    GetForMap_caller --> GetTranslatedName
    Process_caller["Process"]
    Process_caller --> GetTranslatedName
    Display_caller["Display"]
    Display_caller --> GetTranslatedName
    GetTranslatedName_callee["GetTranslatedName"]
    GetTranslatedName -->|"call"| GetTranslatedName_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetForMap` | `CPlaceName` | `0x604970` |
| `Process` | `CPlaceName` | `0x604a40` |
| `Display` | `CPlaceName` | `0x604b78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTranslatedName` | `CZone` | `0x612058` | `0x321a2c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x604a2c` | CPlaceName::GetForMap | CPlaceName | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604b5c` | CPlaceName::Process | CPlaceName | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604b88` | CPlaceName::Display | CPlaceName | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CZone::GetTranslatedName | CZone | DATA | Yes | Yes |

## Class Context: `CZone`

```mermaid
classDiagram
    class CZone {
        UInt64 InfoLabel
        UInt64 TextLabel
        Int16 x1
        Int16 y1
        Int16 z1
        GetTranslatedName()
        GetTranslatedName()
    }
    note "No inheritance relations found"
```

