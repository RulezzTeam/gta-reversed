# Function: `StartNewScript`

> **Qualified Name:** `CTheScripts::StartNewScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319f70` |
| **Signature** | `CRunningScript * StartNewScript(UInt8 * pStartPC, UInt16 ScriptIndex)` |
| **Return Type** | `CRunningScript *` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319f70` .. `0x319f7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319f70
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: CRunningScript * StartNewScript(UInt8 * pStartPC, UInt16 ScriptIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StartNewScript @ 0x4f39b4 | CTheScripts
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: UInt8 * | UInt8
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

CRunningScript * CTheScripts::StartNewScript(UInt8 *pStartPC,UInt16 ScriptIndex)

{
  CRunningScript *pCVar1;
  
  pCVar1 = StartNewScript(pStartPC,ScriptIndex);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319f7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4f39b4, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 1 | `0x319f7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pStartPC | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| ScriptIndex | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pStartPC | UInt8 * | 1 |
| ScriptIndex | typedef UInt16 word | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CRunningScript * | (register, 0x4000, 8) |
| pStartPC | UInt8 * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319f70 | — |
| stmt_0 | StmtNode | call | 0x319f7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x4f39b4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x319f7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319f7c | (register, 0x4000, 8) = (ram, 0x4f39b4, 8)((register, 0x4000, 8), (register, 0x4008, 2)) | (register, 0x4000, 8) | (ram, 0x4f39b4, 8), (register, 0x4000, 8), (register, 0x4008, 2) | inferred |
| 1 | 0x319f7c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319f70\n0x319f7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319f70 | 0x319f7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319f70\n0x319f7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319f70 | 0x319f7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pStartPC | UInt8 * |
| parameter | ScriptIndex | typedef UInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f39b4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    StartNewScript["StartNewScript"]
    Load_caller["Load"]
    Load_caller --> StartNewScript
    StartNewScript_callee["StartNewScript"]
    StartNewScript -->|"call"| StartNewScript_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CTheScripts` | `0x67e500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StartNewScript` | `CTheScripts` | `0x4f39b4` | `0x319f7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67ed4c` | CTheScripts::Load | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CTheScripts::StartNewScript | CTheScripts | DATA | Yes | Yes |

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

