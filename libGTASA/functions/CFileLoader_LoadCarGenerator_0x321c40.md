# Function: `LoadCarGenerator`

> **Qualified Name:** `CFileLoader::LoadCarGenerator`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321c40` |
| **Signature** | `void LoadCarGenerator(CFileCarGenerator * pFileCarGen, int32 level)` |
| **Return Type** | `void` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321c40` .. `0x321c4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321c40
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: void LoadCarGenerator(CFileCarGenerator * pFileCarGen, int32 level)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadCarGenerator @ 0x5d25f0 | CFileLoader
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CFileCarGenerator * | CFileCarGenerator
 */

void CFileLoader::LoadCarGenerator(CFileCarGenerator *pFileCarGen,int32 level)

{
  LoadCarGenerator(pFileCarGen,level);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321c4c` | **CALL** | `` | `(ram, 0x5d25f0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x321c4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| level | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pFileCarGen | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| level | typedef int32 sdword | 1 |
| pFileCarGen | CFileCarGenerator * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321c40 | — |
| stmt_0 | StmtNode | call | 0x321c4c | 0 |
| expr_1 | ExprNode | None (ram, 0x5d25f0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x321c4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321c4c | (ram, 0x5d25f0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x5d25f0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x321c4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321c40\n0x321c4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321c40 | 0x321c4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321c40\n0x321c4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321c40 | 0x321c4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | level | typedef int32 sdword |
| parameter | pFileCarGen | CFileCarGenerator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d25f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadCarGenerator["LoadCarGenerator"]
    LoadCarGenerator_caller["LoadCarGenerator"]
    LoadCarGenerator_caller --> LoadCarGenerator
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> LoadCarGenerator
    LoadIpl_caller["LoadIpl"]
    LoadIpl_caller --> LoadCarGenerator
    LoadCarGenerator_callee["LoadCarGenerator"]
    LoadCarGenerator -->|"call"| LoadCarGenerator_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCarGenerator` | `CFileLoader` | `0x656ea8` |
| `LoadScene` | `CFileLoader` | `0x653dbc` |
| `LoadIpl` | `CIplStore` | `0x43b5f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadCarGenerator` | `CFileLoader` | `0x5d25f0` | `0x321c4c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43bb10` | CIplStore::LoadIpl | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656f18` | CFileLoader::LoadCarGenerator | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6542d8` | CFileLoader::LoadScene | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CFileLoader::LoadCarGenerator | CFileLoader | DATA | Yes | Yes |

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

