# Function: `LoadObjectInstance`

> **Qualified Name:** `CFileLoader::LoadObjectInstance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330fd0` |
| **Signature** | `CEntity * LoadObjectInstance(char * pLine)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330fd0` .. `0x330fdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330fd0
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: CEntity * LoadObjectInstance(char * pLine)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadObjectInstance @ 0x5d206c | CFileLoader
 * TYPE: char * | char
 * TYPE: CEntity * | CEntity
 */

CEntity * CFileLoader::LoadObjectInstance(char *pLine)

{
  CEntity *pCVar1;
  
  pCVar1 = LoadObjectInstance(pLine);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330fdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5d206c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x330fdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pLine | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLine | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pLine | char * | (register, 0x4000, 8) |
| pCVar1 | CEntity * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330fd0 | — |
| stmt_0 | StmtNode | call | 0x330fdc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5d206c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x330fdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330fdc | (register, 0x4000, 8) = (ram, 0x5d206c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x5d206c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x330fdc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330fd0\n0x330fdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330fd0 | 0x330fdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330fd0\n0x330fdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330fd0 | 0x330fdf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pLine | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d206c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LoadObjectInstance["LoadObjectInstance"]
    LoadIplBoundingBox_caller["LoadIplBoundingBox"]
    LoadIplBoundingBox_caller --> LoadObjectInstance
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> LoadObjectInstance
    LoadIpl_caller["LoadIpl"]
    LoadIpl_caller --> LoadObjectInstance
    LoadObjectInstance_callee["LoadObjectInstance"]
    LoadObjectInstance -->|"call"| LoadObjectInstance_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadIplBoundingBox` | `CIplStore` | `0x43bb34` |
| `LoadScene` | `CFileLoader` | `0x653dbc` |
| `LoadIpl` | `CIplStore` | `0x43b5f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadObjectInstance` | `CFileLoader` | `0x5d206c` | `0x330fdc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43b7ec` | CIplStore::LoadIpl | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43bc50` | CIplStore::LoadIplBoundingBox | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653efc` | CFileLoader::LoadScene | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CFileLoader::LoadObjectInstance | CFileLoader | DATA | Yes | Yes |

## Class Context: `CFileLoader`

```mermaid
classDiagram
    class CFileLoader {
        undefined ?
        LoadLevel()
        LoadAtomicFile()
        LoadClumpFile()
        LoadCollisionFile()
        LoadCollisionModel()
    }
    note "No inheritance relations found"
```

