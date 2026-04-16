# Function: `GxtStringCopy`

> **Qualified Name:** `CMessages::GxtStringCopy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325cb0` |
| **Signature** | `void GxtStringCopy(GxtChar * pDest, GxtChar * pSource, UInt16 MaxLength)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325cb0` .. `0x325cbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325cb0
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void GxtStringCopy(GxtChar * pDest, GxtChar * pSource, UInt16 MaxLength)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GxtStringCopy @ 0x76b104 | CMessages
 * TYPE: GxtChar * | GxtChar
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

void CMessages::GxtStringCopy(GxtChar *pDest,GxtChar *pSource,UInt16 MaxLength)

{
  GxtStringCopy(pDest,pSource,MaxLength);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325cbc` | **CALL** | `` | `(ram, 0x76b104, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x325cbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pSource | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pDest | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| MaxLength | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSource | GxtChar * | 1 |
| pDest | GxtChar * | 1 |
| MaxLength | typedef UInt16 word | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325cb0 | — |
| stmt_0 | StmtNode | call | 0x325cbc | 0 |
| expr_1 | ExprNode | None (ram, 0x76b104, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x325cbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325cbc | (ram, 0x76b104, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 2)) |  | (ram, 0x76b104, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x325cbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325cb0\n0x325cbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325cb0 | 0x325cbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325cb0\n0x325cbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325cb0 | 0x325cbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSource | GxtChar * |
| parameter | pDest | GxtChar * |
| parameter | MaxLength | typedef UInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76b104, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GxtStringCopy["GxtStringCopy"]
    AddMessageToQueue_caller["AddMessageToQueue"]
    AddMessageToQueue_caller --> GxtStringCopy
    InitialiseControllerActionNameArray_caller["InitialiseControllerActionNameArray"]
    InitialiseControllerActionNameArray_caller --> GxtStringCopy
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> GxtStringCopy
    GetGxtStringOfCommandKeys_caller["GetGxtStringOfCommandKeys"]
    GetGxtStringOfCommandKeys_caller --> GxtStringCopy
    GxtStringCopy_callee["GxtStringCopy"]
    GxtStringCopy -->|"call"| GxtStringCopy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddMessageToQueue` | `CWidgetHelpText` | `0x476904` |
| `InitialiseControllerActionNameArray` | `CControllerConfigManager` | `0x5c5d6c` |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |
| `GetGxtStringOfCommandKeys` | `CControllerConfigManager` | `0x5c9b34` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GxtStringCopy` | `CMessages` | `0x76b104` | `0x325cbc` | No | No |  |

## Reference Graph

**Incoming:** 61 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x476a78` | CWidgetHelpText::AddMessageToQueue | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5da4` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5dc4` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5de4` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5e0c` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5e2c` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5e4c` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5e6c` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5e8c` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5eac` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5ec8` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5ee8` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5f08` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5f28` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5f48` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5f68` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5f88` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5fa8` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5fc8` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5fe8` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6008` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6028` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6048` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6068` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6088` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c60a8` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c60c8` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c60e8` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6108` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6128` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6148` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6168` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6188` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c61a8` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c61cc` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c61f0` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6210` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6230` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6250` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6270` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6290` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c62b0` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c62d0` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c62f0` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6310` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6330` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6350` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6370` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6390` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c63b0` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c63d0` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c63f0` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6410` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6430` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6450` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6474` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6498` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c64bc` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c64ec` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c9c48` | CControllerConfigManager::GetGxtStringOfCommandKeys | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50bfd0` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CMessages::GxtStringCopy | CMessages | DATA | Yes | Yes |

## Class Context: `CMessages`

```mermaid
classDiagram
    class CMessages {
        undefined ?
        ClearMessages()
        Display()
        AddMessageJumpQWithString()
        AddMessageJumpQWithNumber()
        ClearThisBigPrintNow()
    }
    note "No inheritance relations found"
```

