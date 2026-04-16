# Function: `InitialiseSpecialAnimGroupsAttachedToCharModels`

> **Qualified Name:** `CTheScripts::InitialiseSpecialAnimGroupsAttachedToCharModels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325260` |
| **Signature** | `void InitialiseSpecialAnimGroupsAttachedToCharModels(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325260` .. `0x32526f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325260
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void InitialiseSpecialAnimGroupsAttachedToCharModels(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitialiseSpecialAnimGroupsAttachedToCharModels @ 0x504868 | CTheScripts
 */

void CTheScripts::InitialiseSpecialAnimGroupsAttachedToCharModels(void)

{
  InitialiseSpecialAnimGroupsAttachedToCharModels();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32526c` | **CALL** | `` | `(ram, 0x504868, 8)` | Direct function call |
| 1 | `0x32526c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x325260 | — |
| stmt_0 | StmtNode | call | 0x32526c | 0 |
| expr_1 | ExprNode | None (ram, 0x504868, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32526c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32526c | (ram, 0x504868, 8)() |  | (ram, 0x504868, 8) | inferred |
| 1 | 0x32526c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325260\n0x32526c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325260 | 0x32526c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325260\n0x32526f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325260 | 0x32526f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x504868, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitialiseSpecialAnimGroupsAttachedToCharModels["InitialiseSpecialAnimGroupsAttachedToCharModels"]
    Init_caller["Init"]
    Init_caller --> InitialiseSpecialAnimGroupsAttachedToCharModels
    InitialiseSpecialAnimGroupsAttachedToCharModels_callee["InitialiseSpecialAnimGroupsAttachedToCharModels"]
    InitialiseSpecialAnimGroupsAttachedToCharModels -->|"call"| InitialiseSpecialAnimGroupsAttachedToCharModels_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CTheScripts` | `0x4f2ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitialiseSpecialAnimGroupsAttachedToCharModels` | `CTheScripts` | `0x504868` | `0x32526c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f3368` | CTheScripts::Init | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTheScripts::InitialiseSpecialAnimGroupsAttachedToCharModels | CTheScripts | DATA | Yes | Yes |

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

