# Function: `CheckStreamedScriptVersion`

> **Qualified Name:** `CTheScripts::CheckStreamedScriptVersion`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c670` |
| **Signature** | `bool CheckStreamedScriptVersion(RwStream * pStream, char * strFileName)` |
| **Return Type** | `bool` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c670` .. `0x32c67f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c670
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: bool CheckStreamedScriptVersion(RwStream * pStream, char * strFileName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CheckStreamedScriptVersion @ 0x4f748c | CTheScripts
 * TYPE: bool | bool
 * TYPE: char * | char
 * TYPE: RwStream * | RwStream
 */

bool CTheScripts::CheckStreamedScriptVersion(RwStream *pStream,char *strFileName)

{
  bool bVar1;
  
  bVar1 = CheckStreamedScriptVersion(pStream,strFileName);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c67c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4f748c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32c67c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32c67c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| strFileName | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pStream | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| strFileName | char * | 1 |
| pStream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c670 | — |
| stmt_0 | StmtNode | call | 0x32c67c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4f748c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32c67c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32c67c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c67c | (register, 0x4000, 1) = (ram, 0x4f748c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x4f748c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32c67c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32c67c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c670\n0x32c67c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c670 | 0x32c67c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c670\n0x32c67f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c670 | 0x32c67f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | strFileName | char * |
| parameter | pStream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f748c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CheckStreamedScriptVersion["CheckStreamedScriptVersion"]
    LoadStreamedScript_caller["LoadStreamedScript"]
    LoadStreamedScript_caller --> CheckStreamedScriptVersion
    CheckStreamedScriptVersion_callee["CheckStreamedScriptVersion"]
    CheckStreamedScriptVersion -->|"call"| CheckStreamedScriptVersion_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadStreamedScript` | `CStreamedScripts` | `0x4ff998` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CheckStreamedScriptVersion` | `CTheScripts` | `0x4f748c` | `0x32c67c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ff9c0` | CStreamedScripts::LoadStreamedScript | CStreamedScripts | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTheScripts::CheckStreamedScriptVersion | CTheScripts | DATA | Yes | Yes |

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

