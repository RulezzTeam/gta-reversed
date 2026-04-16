# Function: `LoadAtomicFile`

> **Qualified Name:** `CFileLoader::LoadAtomicFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6524a0` |
| **Signature** | `void LoadAtomicFile(char * pFilename)` |
| **Return Type** | `void` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x6524a0` .. `0x652517` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:569
DWARF DIE: c03cee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6524a0
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: void LoadAtomicFile(char * pFilename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamOpen @ 0x322ab0 | (global)
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: RpClumpStreamRead @ 0x326e80 | (global)
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: RpClumpDestroy @ 0x3262e0 | (global)
 * CALLEE: RwStreamClose @ 0x325d20 | (global)
 * TYPE: char * | char
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RpClump * | RpClump
 */

/* FileLoader_overlay.cpp:569
   DWARF DIE: c03cee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFileLoader::LoadAtomicFile(char *pFilename)

{
  RwBool RVar1;
  RwStream *stream;
  RpClump *clump;
  
                    /* Unresolved local var: RwStream * pStream@[???]
                       Unresolved local var: RpClump * pClump@[???] */
  stream = RwStreamOpen(rwSTREAMFILENAME,rwSTREAMREAD,pFilename);
  RVar1 = RwStreamFindChunk(stream,0x10,(RwUInt32 *)0x0,(RwUInt32 *)0x0);
  if ((RVar1 != 0) && (clump = RpClumpStreamRead(stream), clump != (RpClump *)0x0)) {
    RpClumpForAllAtomics(clump,FindRelatedModelInfoCB,clump);
    RpClumpDestroy(clump);
  }
  RwStreamClose(stream,(void *)0x0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6524bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x1, 4), (register, 0x40...` | Direct function call |
| 1 | `0x6524d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x10, 4), (const, ...` | Direct function call |
| 2 | `0x6524d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x6524d4` | **CBRANCH** | `` | `(ram, 0x652504, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6524dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326e80, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x6524e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x6524e4` | **CBRANCH** | `` | `(ram, 0x652504, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6524f8` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000038, 8), (...` | Direct function call |
| 8 | `0x6524f8` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0x6546c8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x652500` | **CALL** | `` | `(ram, 0x3262e0, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x652514` | **CALL** | `` | `(ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 11 | `0x652514` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFilename | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |
| stream | (register, 0x4000, 8) | ? | — | 24 | 64 | 40 |
| RVar1 | (register, 0x4000, 4) | ? | — | 30 | 31 | 1 |
| clump | (register, 0x4000, 8) | ? | — | 35 | 48 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFilename | char * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 29 | Edges: 28

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6524a0 | — |
| block_1 | BlockNode | B1 | 0x6524d8 | — |
| block_2 | BlockNode | B2 | 0x6524e8 | — |
| block_3 | BlockNode | B3 | 0x652504 | — |
| stmt_0 | StmtNode | call | 0x6524bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x1, 4), (... | — | — |
| stmt_2 | StmtNode | call | 0x6524d0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x10... | — | — |
| stmt_4 | StmtNode | assignment | 0x6524d4 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6524d4 | 3 |
| expr_7 | ExprNode | None (ram, 0x652504, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6524dc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x326e80, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6524e4 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x6524e4 | 6 |
| expr_13 | ExprNode | None (ram, 0x652504, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | call | 0x6524f8 | 7 |
| expr_15 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000038, 8), (reg... | — | — |
| stmt_16 | StmtNode | assignment | 0x6524f8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0x6546c8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x652500 | 9 |
| expr_19 | ExprNode | None (ram, 0x3262e0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | call | 0x652514 | 10 |
| expr_21 | ExprNode | None (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | return | 0x652514 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6524bc | (register, 0x4000, 8) = (ram, 0x322ab0, 8)((const, 0x2, 4), (const, 0x1, 4), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x1, 4), (register, 0x... | inferred |
| 1 | 0x6524d0 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x10, 4), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x10, 4), (const... | inferred |
| 2 | 0x6524d4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 3 | 0x6524d4 | if ((unique, 0x31500, 1)) goto (ram, 0x652504, 1) |  | (ram, 0x652504, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x6524dc | (register, 0x4000, 8) = (ram, 0x326e80, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x326e80, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x6524e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6524e4 | if ((unique, 0x31600, 1)) goto (ram, 0x652504, 1) |  | (ram, 0x652504, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x6524f8 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x10000038, 8), (register, 0x4000, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000038, 8),... | inferred |
| 8 | 0x6524f8 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0x6546c8, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0x6546c8, 8) | inferred |
| 9 | 0x652500 | (ram, 0x3262e0, 8)((register, 0x4000, 8)) |  | (ram, 0x3262e0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x652514 | (ram, 0x325d20, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x652514 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6524a0\n0x6524d4"]
    BB1["Block 1\n0x6524d8\n0x6524e4"]
    BB2["Block 2\n0x6524e8\n0x652500"]
    BB3["Block 3\n0x652504\n0x652514"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6524a0 | 0x6524d4 | 0 | 2 |
| 1 | 0x6524d8 | 0x6524e4 | 1 | 2 |
| 2 | 0x6524e8 | 0x652500 | 1 | 1 |
| 3 | 0x652504 | 0x652514 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6524a0\n0x6524d7"]
    BB1["Block 1\n0x6524d8\n0x6524e7"]
    BB2["Block 2\n0x6524e8\n0x652503"]
    BB3["Block 3\n0x652504\n0x652517"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6524a0 | 0x6524d7 | 14 |
| 1 | 0x6524d8 | 0x6524e7 | 4 |
| 2 | 0x6524e8 | 0x652503 | 7 |
| 3 | 0x652504 | 0x652517 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFilename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322ab0, 8) |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x326e80, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x3262e0, 8) |
| call_arg | callee: (ram, 0x325d20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadAtomicFile["LoadAtomicFile"]
    LoadLevel_caller["LoadLevel"]
    LoadLevel_caller --> LoadAtomicFile
    RwStreamOpen_callee["RwStreamOpen"]
    LoadAtomicFile -->|"call"| RwStreamOpen_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    LoadAtomicFile -->|"call"| RwStreamFindChunk_callee
    RpClumpStreamRead_callee["RpClumpStreamRead"]
    LoadAtomicFile -->|"call"| RpClumpStreamRead_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    LoadAtomicFile -->|"call"| RpClumpForAllAtomics_callee
    RpClumpDestroy_callee["RpClumpDestroy"]
    LoadAtomicFile -->|"call"| RpClumpDestroy_callee
    RwStreamClose_callee["RwStreamClose"]
    LoadAtomicFile -->|"call"| RwStreamClose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadLevel` | `CFileLoader` | `0x651cec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamOpen` | `—` | `0x322ab0` | `0x6524bc` | No | Yes | RwStreamOpen |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x6524d0` | No | Yes | RwStreamFindChunk |
| `RpClumpStreamRead` | `—` | `0x326e80` | `0x6524dc` | No | Yes | RpClumpStreamRead |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x6524f8` | No | Yes | RpClumpForAllAtomics |
| `RpClumpDestroy` | `—` | `0x3262e0` | `0x652500` | No | Yes | RpClumpDestroy |
| `RwStreamClose` | `—` | `0x325d20` | `0x652514` | No | Yes | RwStreamClose |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b3a8` | — | — | INDIRECTION | No | Yes |
| `0x8dbc60` | — | — | DATA | No | Yes |
| `0x652160` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CFileLoader::LoadAtomicFile | CFileLoader | WRITE | Yes | Yes |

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

