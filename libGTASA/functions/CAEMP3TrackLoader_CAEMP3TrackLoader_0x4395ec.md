# Function: `CAEMP3TrackLoader`

> **Qualified Name:** `CAEMP3TrackLoader::CAEMP3TrackLoader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4395ec` |
| **Signature** | `void CAEMP3TrackLoader(CAEMP3TrackLoader * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEMP3TrackLoader` |
| **Class** | `CAEMP3TrackLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x4395ec` .. `0x4395f7` |

## Function Metadata

**Comment:**

AEMP3TrackLoader.cpp:23
DWARF DIE: 260bf1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CAEMP3TrackLoader(CAEMP3TrackLoader * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4395ec
 * Qualified namespace: CAEMP3TrackLoader
 * Class / struct (namespace): CAEMP3TrackLoader
 * Signature: void CAEMP3TrackLoader(CAEMP3TrackLoader * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEMP3TrackLoader * | CAEMP3TrackLoader
 */

/* AEMP3TrackLoader.cpp:23
   DWARF DIE: 260bf1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CAEMP3TrackLoader(CAEMP3TrackLoader * this) */

void __thiscall CAEMP3TrackLoader::CAEMP3TrackLoader(CAEMP3TrackLoader *this)

{
  this->m_bInitialised = false;
  (this->zipFiles).numAlloced = 0;
  (this->zipFiles).numEntries = 0;
  (this->zipFiles).dataPtr = (ZIPFile **)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4395ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x4395ec` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4395f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x4395f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 4 | `0x4395f0` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4395f0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4395f0` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4395f0` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0x10000028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4395f0` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4395f0` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0x10000038, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4395f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x4395f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 15 | 22 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEMP3TrackLoader * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4395ec | — |
| stmt_0 | StmtNode | store | 0x4395ec | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4395ec | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | store | 0x4395f0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | store | 0x4395f0 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4395f0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4395f0 | 5 |
| expr_11 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000010, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4395f0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4395f0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4395f0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4395f0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000038, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | store | 0x4395f0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | return | 0x4395f4 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4395ec | *((unique, 0x10000000, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 1) | exact |
| 1 | 0x4395ec | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4395f0 | *((unique, 0x10000030, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 4) | exact |
| 3 | 0x4395f0 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 4 | 0x4395f0 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 5 | 0x4395f0 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000010, 8), (const, 0x8, 8) | inferred |
| 6 | 0x4395f0 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 7 | 0x4395f0 | (unique, 0x10000030, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000028, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4395f0 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 9 | 0x4395f0 | (unique, 0x10000040, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x4, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000038, 8), (const, 0x4, 8) | inferred |
| 10 | 0x4395f0 | *((unique, 0x10000040, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 4) | exact |
| 11 | 0x4395f4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4395ec\n0x4395f4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4395ec | 0x4395f4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4395ec\n0x4395f7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4395ec | 0x4395f7 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEMP3TrackLoader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000000, 8) |
| global_write | addr: (unique, 0x10000030, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CAEMP3TrackLoader["CAEMP3TrackLoader"]
    CAEMP3TrackLoader_caller["CAEMP3TrackLoader"]
    CAEMP3TrackLoader_caller --> CAEMP3TrackLoader
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CAEMP3TrackLoader` | `CAEMP3TrackLoader` | `0x31f7e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940ca0` | — | — | DATA | No | Yes |
| `0x31f7ec` | CAEMP3TrackLoader::CAEMP3TrackLoader | CAEMP3TrackLoader | COMPUTED_CALL | Yes | Yes |
| `0x86df88` | — | — | INDIRECTION | No | Yes |
| `0x8a4fd8` | — | — | DATA | No | Yes |

## Class Context: `CAEMP3TrackLoader`

```mermaid
classDiagram
    class CAEMP3TrackLoader {
        bool m_bInitialised
        uint m_numTracks
        uint m_numPacks
        tTrackLookup * m_pTrackLookupTable
        tStreamPackFile * m_pStreamPackTable
        Initialise()
        GetDataStream()
        CAEMP3TrackLoader()
        ~CAEMP3TrackLoader()
        CAEMP3TrackLoader()
    }
    note "No inheritance relations found"
```

