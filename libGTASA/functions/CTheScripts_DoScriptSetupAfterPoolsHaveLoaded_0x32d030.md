# Function: `DoScriptSetupAfterPoolsHaveLoaded`

> **Qualified Name:** `CTheScripts::DoScriptSetupAfterPoolsHaveLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d030` |
| **Signature** | `void DoScriptSetupAfterPoolsHaveLoaded(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d030` .. `0x32d03f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d030
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void DoScriptSetupAfterPoolsHaveLoaded(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DoScriptSetupAfterPoolsHaveLoaded @ 0x67ef94 | CTheScripts
 */

void CTheScripts::DoScriptSetupAfterPoolsHaveLoaded(void)

{
  DoScriptSetupAfterPoolsHaveLoaded();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d03c` | **CALL** | `` | `(ram, 0x67ef94, 8)` | Direct function call |
| 1 | `0x32d03c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32d030 | — |
| stmt_0 | StmtNode | call | 0x32d03c | 0 |
| expr_1 | ExprNode | None (ram, 0x67ef94, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d03c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d03c | (ram, 0x67ef94, 8)() |  | (ram, 0x67ef94, 8) | inferred |
| 1 | 0x32d03c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d030\n0x32d03c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d030 | 0x32d03c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d030\n0x32d03f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d030 | 0x32d03f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x67ef94, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoScriptSetupAfterPoolsHaveLoaded["DoScriptSetupAfterPoolsHaveLoaded"]
    GenericLoad_caller["GenericLoad"]
    GenericLoad_caller --> DoScriptSetupAfterPoolsHaveLoaded
    DoScriptSetupAfterPoolsHaveLoaded_callee["DoScriptSetupAfterPoolsHaveLoaded"]
    DoScriptSetupAfterPoolsHaveLoaded -->|"call"| DoScriptSetupAfterPoolsHaveLoaded_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenericLoad` | `CGenericGameStorage` | `0x674a40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DoScriptSetupAfterPoolsHaveLoaded` | `CTheScripts` | `0x67ef94` | `0x32d03c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x674c40` | CGenericGameStorage::GenericLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTheScripts::DoScriptSetupAfterPoolsHaveLoaded | CTheScripts | DATA | Yes | Yes |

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

