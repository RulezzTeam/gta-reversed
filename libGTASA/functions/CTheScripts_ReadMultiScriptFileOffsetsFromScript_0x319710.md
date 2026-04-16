# Function: `ReadMultiScriptFileOffsetsFromScript`

> **Qualified Name:** `CTheScripts::ReadMultiScriptFileOffsetsFromScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319710` |
| **Signature** | `void ReadMultiScriptFileOffsetsFromScript(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319710` .. `0x31971f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319710
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void ReadMultiScriptFileOffsetsFromScript(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReadMultiScriptFileOffsetsFromScript @ 0x51a520 | CTheScripts
 */

void CTheScripts::ReadMultiScriptFileOffsetsFromScript(void)

{
  ReadMultiScriptFileOffsetsFromScript();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31971c` | **CALL** | `` | `(ram, 0x51a520, 8)` | Direct function call |
| 1 | `0x31971c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x319710 | — |
| stmt_0 | StmtNode | call | 0x31971c | 0 |
| expr_1 | ExprNode | None (ram, 0x51a520, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31971c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31971c | (ram, 0x51a520, 8)() |  | (ram, 0x51a520, 8) | inferred |
| 1 | 0x31971c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319710\n0x31971c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319710 | 0x31971c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319710\n0x31971f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319710 | 0x31971f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x51a520, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReadMultiScriptFileOffsetsFromScript["ReadMultiScriptFileOffsetsFromScript"]
    Init_caller["Init"]
    Init_caller --> ReadMultiScriptFileOffsetsFromScript
    ReadMultiScriptFileOffsetsFromScript_callee["ReadMultiScriptFileOffsetsFromScript"]
    ReadMultiScriptFileOffsetsFromScript -->|"call"| ReadMultiScriptFileOffsetsFromScript_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CTheScripts` | `0x4f2ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReadMultiScriptFileOffsetsFromScript` | `CTheScripts` | `0x51a520` | `0x31971c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f2e5c` | CTheScripts::Init | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CTheScripts::ReadMultiScriptFileOffsetsFromScript | CTheScripts | DATA | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

