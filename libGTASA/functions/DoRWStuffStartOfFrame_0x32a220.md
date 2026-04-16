# Function: `DoRWStuffStartOfFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a220` |
| **Signature** | `bool DoRWStuffStartOfFrame(Int16 TopRed, Int16 TopGreen, Int16 TopBlue, Int16 BottomRed, Int16 BottomGreen, Int16 BottomBlue, Int16 alpha)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a220` .. `0x32a22f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a220
 * Signature: bool DoRWStuffStartOfFrame(Int16 TopRed, Int16 TopGreen, Int16 TopBlue, Int16 BottomRed, Int16 BottomGreen, Int16 BottomBlue, Int16 alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DoRWStuffStartOfFrame @ 0x5d7c28 | (global)
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: bool | bool
 */

bool DoRWStuffStartOfFrame
               (Int16 TopRed,Int16 TopGreen,Int16 TopBlue,Int16 BottomRed,Int16 BottomGreen,
               Int16 BottomBlue,Int16 alpha)

{
  bool bVar1;
  
  bVar1 = DoRWStuffStartOfFrame(TopRed,TopGreen,TopBlue,BottomRed,BottomGreen,BottomBlue,alpha);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a22c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5d7c28, 8), (register, 0x4000, 2), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x32a22c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32a22c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| TopRed | (register, 0x4000, 2) | ? | — | 11 | 11 | 0 |
| TopBlue | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| TopGreen | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 28 | 17 |
| BottomGreen | (register, 0x4020, 2) | ? | — | 11 | 11 | 0 |
| BottomRed | (register, 0x4018, 2) | ? | — | 11 | 11 | 0 |
| alpha | (register, 0x4030, 2) | ? | — | 11 | 11 | 0 |
| BottomBlue | (register, 0x4028, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TopRed | typedef Int16 sword | 1 |
| TopBlue | typedef Int16 sword | 1 |
| TopGreen | typedef Int16 sword | 1 |
| BottomGreen | typedef Int16 sword | 1 |
| BottomRed | typedef Int16 sword | 1 |
| alpha | typedef Int16 sword | 1 |
| BottomBlue | typedef Int16 sword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 9

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a220 | — |
| stmt_0 | StmtNode | call | 0x32a22c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5d7c28, 8), (register, 0x4000, 2), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32a22c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32a22c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a22c | (register, 0x4000, 1) = (ram, 0x5d7c28, 8)((register, 0x4000, 2), (register, 0x4008, 2), (register, 0x4010, 2), (register, 0x4018, 2), (register, 0x4020, 2), (register, 0x4028, 2), (register, 0x4030, 2)) | (register, 0x4000, 1) | (ram, 0x5d7c28, 8), (register, 0x4000, 2), (register, 0x4008, 2), (... | inferred |
| 1 | 0x32a22c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32a22c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a220\n0x32a22c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a220 | 0x32a22c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a220\n0x32a22f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a220 | 0x32a22f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TopRed | typedef Int16 sword |
| parameter | TopBlue | typedef Int16 sword |
| parameter | TopGreen | typedef Int16 sword |
| parameter | BottomGreen | typedef Int16 sword |
| parameter | BottomRed | typedef Int16 sword |
| parameter | alpha | typedef Int16 sword |
| parameter | BottomBlue | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d7c28, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DoRWStuffStartOfFrame["DoRWStuffStartOfFrame"]
    Menu_SwitchOnFromGame_caller["Menu_SwitchOnFromGame"]
    Menu_SwitchOnFromGame_caller --> DoRWStuffStartOfFrame
    ConvertingTexturesScreen_caller["ConvertingTexturesScreen"]
    ConvertingTexturesScreen_caller --> DoRWStuffStartOfFrame
    CheckMissionPackValidMenu_caller["CheckMissionPackValidMenu"]
    CheckMissionPackValidMenu_caller --> DoRWStuffStartOfFrame
    DoRWStuffStartOfFrame_callee["DoRWStuffStartOfFrame"]
    DoRWStuffStartOfFrame -->|"call"| DoRWStuffStartOfFrame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_SwitchOnFromGame` | `—` | `0x467f3c` |
| `ConvertingTexturesScreen` | `—` | `0x7f85b8` |
| `CheckMissionPackValidMenu` | `CMenuManager` | `0x61bd88` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DoRWStuffStartOfFrame` | `—` | `0x5d7c28` | `0x32a22c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x467f60` | Menu_SwitchOnFromGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61be88` | CMenuManager::CheckMissionPackValidMenu | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8600` | ConvertingTexturesScreen | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | DoRWStuffStartOfFrame | — | DATA | Yes | Yes |
