# Function: `LoadLine`

> **Qualified Name:** `CFileLoader::LoadLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3263f0` |
| **Signature** | `char * LoadLine(uint8 * * ppData, int32 * size)` |
| **Return Type** | `char *` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3263f0` .. `0x3263ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3263f0
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: char * LoadLine(uint8 * * ppData, int32 * size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadLine @ 0x5d0108 | CFileLoader
 * TYPE: uint8 * * | uint8
 * TYPE: int32 * | int32
 * TYPE: char * | char
 */

char * CFileLoader::LoadLine(uint8 **ppData,int32 *size)

{
  char *pcVar1;
  
  pcVar1 = LoadLine(ppData,size);
  return pcVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3263fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5d0108, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3263fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppData | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| size | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ppData | uint8 * * | 1 |
| size | int32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| ppData | uint8 * * | (register, 0x4000, 8) |
| pcVar1 | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3263f0 | — |
| stmt_0 | StmtNode | call | 0x3263fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5d0108, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3263fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3263fc | (register, 0x4000, 8) = (ram, 0x5d0108, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x5d0108, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3263fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3263f0\n0x3263fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3263f0 | 0x3263fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3263f0\n0x3263ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3263f0 | 0x3263ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ppData | uint8 * * |
| parameter | size | int32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d0108, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LoadLine["LoadLine"]
    LoadIplBoundingBox_caller["LoadIplBoundingBox"]
    LoadIplBoundingBox_caller --> LoadLine
    LoadIpl_caller["LoadIpl"]
    LoadIpl_caller --> LoadLine
    LoadLine_callee["LoadLine"]
    LoadLine -->|"call"| LoadLine_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadIplBoundingBox` | `CIplStore` | `0x43bb34` |
| `LoadIpl` | `CIplStore` | `0x43b5f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadLine` | `CFileLoader` | `0x5d0108` | `0x3263fc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43b788` | CIplStore::LoadIpl | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b928` | CIplStore::LoadIpl | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43bbdc` | CIplStore::LoadIplBoundingBox | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43be0c` | CIplStore::LoadIplBoundingBox | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CFileLoader::LoadLine | CFileLoader | DATA | Yes | Yes |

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

