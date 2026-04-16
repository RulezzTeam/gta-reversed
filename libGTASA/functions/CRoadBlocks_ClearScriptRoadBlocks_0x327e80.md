# Function: `ClearScriptRoadBlocks`

> **Qualified Name:** `CRoadBlocks::ClearScriptRoadBlocks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327e80` |
| **Signature** | `void ClearScriptRoadBlocks(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRoadBlocks` |
| **Class** | `CRoadBlocks` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327e80` .. `0x327e8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327e80
 * Qualified namespace: CRoadBlocks
 * Class / struct (namespace): CRoadBlocks
 * Signature: void ClearScriptRoadBlocks(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearScriptRoadBlocks @ 0x4ed418 | CRoadBlocks
 */

void CRoadBlocks::ClearScriptRoadBlocks(void)

{
  ClearScriptRoadBlocks();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327e8c` | **CALL** | `` | `(ram, 0x4ed418, 8)` | Direct function call |
| 1 | `0x327e8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327e80 | — |
| stmt_0 | StmtNode | call | 0x327e8c | 0 |
| expr_1 | ExprNode | None (ram, 0x4ed418, 8) | — | — |
| stmt_2 | StmtNode | return | 0x327e8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327e8c | (ram, 0x4ed418, 8)() |  | (ram, 0x4ed418, 8) | inferred |
| 1 | 0x327e8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327e80\n0x327e8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327e80 | 0x327e8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327e80\n0x327e8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327e80 | 0x327e8f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ed418, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearScriptRoadBlocks["ClearScriptRoadBlocks"]
    Process_caller["Process"]
    Process_caller --> ClearScriptRoadBlocks
    ProcessCommands1200To1299_caller["ProcessCommands1200To1299"]
    ProcessCommands1200To1299_caller --> ClearScriptRoadBlocks
    ClearScriptRoadBlocks_callee["ClearScriptRoadBlocks"]
    ClearScriptRoadBlocks -->|"call"| ClearScriptRoadBlocks_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CMissionCleanup` | `0x4efc7c` |
| `ProcessCommands1200To1299` | `CRunningScript` | `0x51ccd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearScriptRoadBlocks` | `CRoadBlocks` | `0x4ed418` | `0x327e8c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4efdc8` | CMissionCleanup::Process | CMissionCleanup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d084` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CRoadBlocks::ClearScriptRoadBlocks | CRoadBlocks | DATA | Yes | Yes |

## Class Context: `CRoadBlocks`

```mermaid
classDiagram
    class CRoadBlocks {
        undefined ?
        Init()
        GenerateRoadBlockPedsForCar()
        RegisterScriptRoadBlock()
        ClearScriptRoadBlocks()
        GenerateRoadBlocks()
    }
    note "No inheritance relations found"
```

