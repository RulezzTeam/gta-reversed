# Function: `HasSpecialCharLoaded`

> **Qualified Name:** `CStreaming::HasSpecialCharLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319ce0` |
| **Signature** | `bool HasSpecialCharLoaded(int32 index)` |
| **Return Type** | `bool` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319ce0` .. `0x319cef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319ce0
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: bool HasSpecialCharLoaded(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HasSpecialCharLoaded @ 0x49b2a8 | CStreaming
 * TYPE: bool | bool
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

bool CStreaming::HasSpecialCharLoaded(int32 index)

{
  bool bVar1;
  
  bVar1 = HasSpecialCharLoaded(index);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319cec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49b2a8, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x319cec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x319cec` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| index | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319ce0 | — |
| stmt_0 | StmtNode | call | 0x319cec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x49b2a8, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x319cec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x319cec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319cec | (register, 0x4000, 1) = (ram, 0x49b2a8, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x49b2a8, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x319cec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x319cec | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319ce0\n0x319cec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319ce0 | 0x319cec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319ce0\n0x319cef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319ce0 | 0x319cef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49b2a8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasSpecialCharLoaded["HasSpecialCharLoaded"]
    ProcessCommands500To599_caller["ProcessCommands500To599"]
    ProcessCommands500To599_caller --> HasSpecialCharLoaded
    HasSpecialCharLoaded_callee["HasSpecialCharLoaded"]
    HasSpecialCharLoaded -->|"call"| HasSpecialCharLoaded_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands500To599` | `CRunningScript` | `0x50f46c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HasSpecialCharLoaded` | `CStreaming` | `0x49b2a8` | `0x319cec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50fe4c` | CRunningScript::ProcessCommands500To599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CStreaming::HasSpecialCharLoaded | CStreaming | DATA | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

