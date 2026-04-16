# Function: `RegisterAnimBlock`

> **Qualified Name:** `CAnimManager::RegisterAnimBlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d210` |
| **Signature** | `int32 RegisterAnimBlock(char * pName)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d210` .. `0x32d21f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d210
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: int32 RegisterAnimBlock(char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterAnimBlock @ 0x567650 | CAnimManager
 * TYPE: char * | char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

int32 CAnimManager::RegisterAnimBlock(char *pName)

{
  int32 iVar1;
  
  iVar1 = RegisterAnimBlock(pName);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d21c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x567650, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32d21c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32d21c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pName | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d210 | — |
| stmt_0 | StmtNode | call | 0x32d21c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x567650, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d21c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32d21c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d21c | (register, 0x4000, 4) = (ram, 0x567650, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x567650, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32d21c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32d21c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d210\n0x32d21c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d210 | 0x32d21c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d210\n0x32d21f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d210 | 0x32d21f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x567650, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RegisterAnimBlock["RegisterAnimBlock"]
    LoadCdDirectory_caller["LoadCdDirectory"]
    LoadCdDirectory_caller --> RegisterAnimBlock
    Initialise_caller["Initialise"]
    Initialise_caller --> RegisterAnimBlock
    Init1_caller["Init1"]
    Init1_caller --> RegisterAnimBlock
    RegisterAnimBlock_callee["RegisterAnimBlock"]
    RegisterAnimBlock -->|"call"| RegisterAnimBlock_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCdDirectory` | `CStreaming` | `0x6578fc` |
| `Initialise` | `CAnimManager` | `0x65e5f4` |
| `Init1` | `CGame` | `0x65e394` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterAnimBlock` | `CAnimManager` | `0x567650` | `0x32d21c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x657ad4` | CStreaming::LoadCdDirectory | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e584` | CGame::Init1 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e6cc` | CAnimManager::Initialise | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CAnimManager::RegisterAnimBlock | CAnimManager | DATA | Yes | Yes |

## Class Context: `CAnimManager`

```mermaid
classDiagram
    class CAnimManager {
        undefined ?
        AddAnimation()
        RemoveAnimBlockRef()
        CreateAnimAssocGroups()
        RemoveAnimBlock()
        Shutdown()
    }
    note "No inheritance relations found"
```

