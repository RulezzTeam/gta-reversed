# Function: `ScriptAttachAnimGroupToCharModel`

> **Qualified Name:** `CTheScripts::ScriptAttachAnimGroupToCharModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326700` |
| **Signature** | `Bool8 ScriptAttachAnimGroupToCharModel(Int32 PedModelIndex, Char * pAnimGroupName)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326700` .. `0x32670f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326700
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: Bool8 ScriptAttachAnimGroupToCharModel(Int32 PedModelIndex, Char * pAnimGroupName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ScriptAttachAnimGroupToCharModel @ 0x504a6c | CTheScripts
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: Char * | Char
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

Bool8 CTheScripts::ScriptAttachAnimGroupToCharModel(Int32 PedModelIndex,Char *pAnimGroupName)

{
  Bool8 BVar1;
  
  BVar1 = ScriptAttachAnimGroupToCharModel(PedModelIndex,pAnimGroupName);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32670c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x504a6c, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32670c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32670c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| PedModelIndex | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| pAnimGroupName | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| BVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PedModelIndex | typedef Int32 sdword | 1 |
| pAnimGroupName | Char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326700 | — |
| stmt_0 | StmtNode | call | 0x32670c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x504a6c, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32670c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32670c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32670c | (register, 0x4000, 1) = (ram, 0x504a6c, 8)((register, 0x4000, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x504a6c, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 1 | 0x32670c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32670c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326700\n0x32670c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326700 | 0x32670c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326700\n0x32670f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326700 | 0x32670f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PedModelIndex | typedef Int32 sdword |
| parameter | pAnimGroupName | Char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x504a6c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ScriptAttachAnimGroupToCharModel["ScriptAttachAnimGroupToCharModel"]
    Load_caller["Load"]
    Load_caller --> ScriptAttachAnimGroupToCharModel
    ScriptAttachAnimGroupToCharModel_callee["ScriptAttachAnimGroupToCharModel"]
    ScriptAttachAnimGroupToCharModel -->|"call"| ScriptAttachAnimGroupToCharModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CTheScripts` | `0x67e500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ScriptAttachAnimGroupToCharModel` | `CTheScripts` | `0x504a6c` | `0x32670c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67ea80` | CTheScripts::Load | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67eaa0` | CTheScripts::Load | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67eac0` | CTheScripts::Load | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67eae0` | CTheScripts::Load | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67eb00` | CTheScripts::Load | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67eb20` | CTheScripts::Load | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67eb40` | CTheScripts::Load | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67eb60` | CTheScripts::Load | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CTheScripts::ScriptAttachAnimGroupToCharModel | CTheScripts | DATA | Yes | Yes |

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

