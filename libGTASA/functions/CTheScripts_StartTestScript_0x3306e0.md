# Function: `StartTestScript`

> **Qualified Name:** `CTheScripts::StartTestScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3306e0` |
| **Signature** | `void StartTestScript(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3306e0` .. `0x3306ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3306e0
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void StartTestScript(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StartTestScript @ 0x4f407c | CTheScripts
 */

void CTheScripts::StartTestScript(void)

{
  StartTestScript();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3306ec` | **CALL** | `` | `(ram, 0x4f407c, 8)` | Direct function call |
| 1 | `0x3306ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3306e0 | — |
| stmt_0 | StmtNode | call | 0x3306ec | 0 |
| expr_1 | ExprNode | None (ram, 0x4f407c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3306ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3306ec | (ram, 0x4f407c, 8)() |  | (ram, 0x4f407c, 8) | inferred |
| 1 | 0x3306ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3306e0\n0x3306ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3306e0 | 0x3306ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3306e0\n0x3306ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3306e0 | 0x3306ef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f407c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartTestScript["StartTestScript"]
    ReInitGameObjectVariables_caller["ReInitGameObjectVariables"]
    ReInitGameObjectVariables_caller --> StartTestScript
    Initialise_caller["Initialise"]
    Initialise_caller --> StartTestScript
    StartTestScript_callee["StartTestScript"]
    StartTestScript -->|"call"| StartTestScript_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReInitGameObjectVariables` | `CGame` | `0x5d5cf0` |
| `Initialise` | `CGame` | `0x5d5a70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StartTestScript` | `CTheScripts` | `0x4f407c` | `0x3306ec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5ac0` | CGame::Initialise | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5ea8` | CGame::ReInitGameObjectVariables | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTheScripts::StartTestScript | CTheScripts | DATA | Yes | Yes |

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

