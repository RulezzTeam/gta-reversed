# Function: `CDirectory`

> **Qualified Name:** `CDirectory::CDirectory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b5f0` |
| **Signature** | `void CDirectory(CDirectory * this, int32 size)` |
| **Return Type** | `void` |
| **Namespace** | `CDirectory` |
| **Class** | `CDirectory` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b5f0` .. `0x32b5ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b5f0
 * Qualified namespace: CDirectory
 * Class / struct (namespace): CDirectory
 * Signature: void CDirectory(CDirectory * this, int32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CDirectory @ 0x5ca0c0 | CDirectory
 * TYPE: CDirectory * | CDirectory
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void __thiscall CDirectory::CDirectory(CDirectory *this,int32 size)

{
  CDirectory(this,size);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b5fc` | **CALL** | `` | `(ram, 0x5ca0c0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32b5fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| size | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDirectory * | 1 |
| size | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b5f0 | — |
| stmt_0 | StmtNode | call | 0x32b5fc | 0 |
| expr_1 | ExprNode | None (ram, 0x5ca0c0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32b5fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b5fc | (ram, 0x5ca0c0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x5ca0c0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32b5fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b5f0\n0x32b5fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b5f0 | 0x32b5fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b5f0\n0x32b5ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b5f0 | 0x32b5ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDirectory * |
| parameter | size | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ca0c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CDirectory["CDirectory"]
    CreateTxdImageForVideoCard_caller["CreateTxdImageForVideoCard"]
    CreateTxdImageForVideoCard_caller --> CDirectory
    Initialise_caller["Initialise"]
    Initialise_caller --> CDirectory
    Init2_caller["Init2"]
    Init2_caller --> CDirectory
    CDirectory_callee["CDirectory"]
    CDirectory -->|"call"| CDirectory_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTxdImageForVideoCard` | `—` | `0x7f88dc` |
| `Initialise` | `CCutsceneMgr` | `0x569af4` |
| `Init2` | `CStreaming` | `0x6572f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CDirectory` | `CDirectory` | `0x5ca0c0` | `0x32b5fc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x569b64` | CCutsceneMgr::Initialise | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6575b0` | CStreaming::Init2 | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f88f0` | CreateTxdImageForVideoCard | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CDirectory::CDirectory | CDirectory | DATA | Yes | Yes |

## Class Context: `CDirectory`

```mermaid
classDiagram
    class CDirectory {
        DirectoryInfo * m_pDirInfo
        int32 m_size
        int32 m_number
        bool m_bOwnBuffer
        AddItem()
        Init()
        ReadDirFile()
        FindItem()
        FindItem()
    }
    note "No inheritance relations found"
```

