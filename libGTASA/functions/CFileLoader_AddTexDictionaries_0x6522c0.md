# Function: `AddTexDictionaries`

> **Qualified Name:** `CFileLoader::AddTexDictionaries`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6522c0` |
| **Signature** | `void AddTexDictionaries(RwTexDictionary * pMasterTxd, RwTexDictionary * pTxd)` |
| **Return Type** | `void` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x6522c0` .. `0x6522db` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:498
DWARF DIE: c038b8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6522c0
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: void AddTexDictionaries(RwTexDictionary * pMasterTxd, RwTexDictionary * pTxd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTexDictionaryForAllTextures @ 0x32dce0 | (global)
 * TYPE: RwTexDictionary * | RwTexDictionary
 */

/* FileLoader_overlay.cpp:498
   DWARF DIE: c038b8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CFileLoader::AddTexDictionaries(RwTexDictionary *pMasterTxd,RwTexDictionary *pTxd)

{
  RwTexDictionaryForAllTextures(pTxd,MoveTexturesCB,pMasterTxd);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6522d8` | **CALL** | `` | `(ram, 0x32dce0, 8), (register, 0x4008, 8), (unique, 0x10000009, 8), (...` | Direct function call |
| 1 | `0x6522d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x6522d8` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x65469c, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMasterTxd | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |
| pTxd | (register, 0x4008, 8) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMasterTxd | RwTexDictionary * | 1 |
| pTxd | RwTexDictionary * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6522c0 | — |
| stmt_0 | StmtNode | call | 0x6522d8 | 0 |
| expr_1 | ExprNode | None (ram, 0x32dce0, 8), (register, 0x4008, 8), (unique, 0x10000009, 8), (reg... | — | — |
| stmt_2 | StmtNode | return | 0x6522d8 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6522d8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x65469c, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6522d8 | (ram, 0x32dce0, 8)((register, 0x4008, 8), (unique, 0x10000009, 8), (register, 0x4000, 8)) |  | (ram, 0x32dce0, 8), (register, 0x4008, 8), (unique, 0x10000009, 8),... | inferred |
| 1 | 0x6522d8 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x6522d8 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x65469c, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x65469c, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6522c0\n0x6522d8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6522c0 | 0x6522d8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6522c0\n0x6522db"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6522c0 | 0x6522db | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMasterTxd | RwTexDictionary * |
| parameter | pTxd | RwTexDictionary * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dce0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddTexDictionaries["AddTexDictionaries"]
    RwTexDictionaryForAllTextures_callee["RwTexDictionaryForAllTextures"]
    AddTexDictionaries -->|"call"| RwTexDictionaryForAllTextures_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTexDictionaryForAllTextures` | `—` | `0x32dce0` | `0x6522d8` | No | Yes | RwTexDictionaryForAllTextures |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b398` | — | — | INDIRECTION | No | Yes |
| `0x8dbc18` | — | — | DATA | No | Yes |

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

