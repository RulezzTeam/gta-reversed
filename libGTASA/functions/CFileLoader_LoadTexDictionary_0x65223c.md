# Function: `LoadTexDictionary`

> **Qualified Name:** `CFileLoader::LoadTexDictionary`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65223c` |
| **Signature** | `RwTexDictionary * LoadTexDictionary(char * pFilename)` |
| **Return Type** | `RwTexDictionary *` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x65223c` .. `0x6522bf` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:444
DWARF DIE: c03871
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65223c
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: RwTexDictionary * LoadTexDictionary(char * pFilename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamOpen @ 0x322ab0 | (global)
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: RwTexDictionaryGtaStreamRead @ 0x32af40 | (global)
 * CALLEE: RwStreamClose @ 0x325d20 | (global)
 * CALLEE: RwTexDictionaryCreate @ 0x31a2e0 | (global)
 * TYPE: char * | char
 * TYPE: RwTexDictionary * | RwTexDictionary
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwStream * | RwStream
 */

/* FileLoader_overlay.cpp:444
   DWARF DIE: c03871
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwTexDictionary * CFileLoader::LoadTexDictionary(char *pFilename)

{
  RwBool RVar1;
  RwStream *stream;
  RwTexDictionary *pRVar2;
  
                    /* Unresolved local var: RwStream * pStream@[???]
                       Unresolved local var: RwTexDictionary * pTxd@[???] */
  stream = RwStreamOpen(rwSTREAMFILENAME,rwSTREAMREAD,pFilename);
  if (stream != (RwStream *)0x0) {
    RVar1 = RwStreamFindChunk(stream,0x16,(RwUInt32 *)0x0,(RwUInt32 *)0x0);
    if (RVar1 == 0) {
      RwStreamClose(stream,(void *)0x0);
    }
    else {
      pRVar2 = RwTexDictionaryGtaStreamRead(stream);
      RwStreamClose(stream,(void *)0x0);
      if (pRVar2 != (RwTexDictionary *)0x0) {
        return pRVar2;
      }
    }
  }
  pRVar2 = RwTexDictionaryCreate();
  return pRVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x652258` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x1, 4), (register, 0x40...` | Direct function call |
| 1 | `0x652260` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x652260` | **CBRANCH** | `` | `(ram, 0x6522b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x652274` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x16, 4), (const, ...` | Direct function call |
| 4 | `0x652278` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x652278` | **CBRANCH** | `` | `(ram, 0x6522a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x652280` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32af40, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x652290` | **CALL** | `` | `(ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 8 | `0x652294` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x652294` | **CBRANCH** | `` | `(ram, 0x6522b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x65229c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 11 | `0x6522a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 12 | `0x6522b0` | **CALL** | `` | `(ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 13 | `0x6522bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a2e0, 8)` | Direct function call |
| 14 | `0x6522bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFilename | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 38 | 52 | 14 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 75 | 76 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 33 | 34 | 1 |
| stream | (register, 0x4000, 8) | ? | — | 24 | 80 | 56 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFilename | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pFilename | char * | (register, 0x4000, 8) |
| pRVar2 | RwTexDictionary * | (register, 0x4000, 8) |
| pRVar2 | RwTexDictionary * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 14

## Decompiler AST

Nodes: 37 | Edges: 36

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65223c | — |
| block_1 | BlockNode | B1 | 0x652264 | — |
| block_2 | BlockNode | B2 | 0x6522a8 | — |
| block_3 | BlockNode | B3 | 0x65227c | — |
| block_4 | BlockNode | B4 | 0x6522b4 | — |
| block_5 | BlockNode | B5 | 0x652298 | — |
| stmt_0 | StmtNode | call | 0x652258 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x1, 4), (... | — | — |
| stmt_2 | StmtNode | assignment | 0x652260 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x652260 | 2 |
| expr_5 | ExprNode | None (ram, 0x6522b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | call | 0x652274 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x16... | — | — |
| stmt_8 | StmtNode | assignment | 0x652278 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x652278 | 5 |
| expr_11 | ExprNode | None (ram, 0x6522a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | call | 0x652280 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32af40, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | call | 0x652290 | 7 |
| expr_15 | ExprNode | None (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x652294 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x652294 | 9 |
| expr_19 | ExprNode | None (ram, 0x6522b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x65229c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | return | 0x6522a4 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | call | 0x6522b0 | 12 |
| expr_25 | ExprNode | None (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6522bc | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x31a2e0, 8) | — | — |
| stmt_28 | StmtNode | return | 0x6522bc | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x652258 | (register, 0x4000, 8) = (ram, 0x322ab0, 8)((const, 0x2, 4), (const, 0x1, 4), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x1, 4), (register, 0x... | inferred |
| 1 | 0x652260 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x652260 | if ((unique, 0x31600, 1)) goto (ram, 0x6522b4, 1) |  | (ram, 0x6522b4, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x652274 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x16, 4), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x16, 4), (const... | inferred |
| 4 | 0x652278 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x652278 | if ((unique, 0x31500, 1)) goto (ram, 0x6522a8, 1) |  | (ram, 0x6522a8, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x652280 | (register, 0x4000, 8) = (ram, 0x32af40, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32af40, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x652290 | (ram, 0x325d20, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x652294 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x652294 | if ((unique, 0x31600, 1)) goto (ram, 0x6522b4, 1) |  | (ram, 0x6522b4, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x65229c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x6522a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x6522b0 | (ram, 0x325d20, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6522bc | (register, 0x4000, 8) = (ram, 0x31a2e0, 8)() | (register, 0x4000, 8) | (ram, 0x31a2e0, 8) | inferred |
| 14 | 0x6522bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x65223c\n0x652260"]
    BB1["Block 1\n0x652264\n0x652278"]
    BB2["Block 2\n0x6522a8\n0x6522b0"]
    BB3["Block 3\n0x65227c\n0x652294"]
    BB4["Block 4\n0x6522b4\n0x6522bc"]
    BB5["Block 5\n0x652298\n0x6522a4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65223c | 0x652260 | 0 | 2 |
| 1 | 0x652264 | 0x652278 | 1 | 2 |
| 2 | 0x6522a8 | 0x6522b0 | 1 | 1 |
| 3 | 0x65227c | 0x652294 | 1 | 2 |
| 4 | 0x6522b4 | 0x6522bc | 3 | 0 |
| 5 | 0x652298 | 0x6522a4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x65223c\n0x652263"]
    BB1["Block 1\n0x652264\n0x65227b"]
    BB2["Block 2\n0x65227c\n0x652297"]
    BB3["Block 3\n0x652298\n0x6522a7"]
    BB4["Block 4\n0x6522a8\n0x6522b3"]
    BB5["Block 5\n0x6522b4\n0x6522bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x65223c | 0x652263 | 10 |
| 1 | 0x652264 | 0x65227b | 6 |
| 2 | 0x65227c | 0x652297 | 7 |
| 3 | 0x652298 | 0x6522a7 | 4 |
| 4 | 0x6522a8 | 0x6522b3 | 3 |
| 5 | 0x6522b4 | 0x6522bf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 3 | 5 |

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
| call_arg | callee: (ram, 0x32af40, 8) |
| call_arg | callee: (ram, 0x325d20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x325d20, 8) |
| call_arg | callee: (ram, 0x31a2e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LoadTexDictionary["LoadTexDictionary"]
    LoadLevel_caller["LoadLevel"]
    LoadLevel_caller --> LoadTexDictionary
    RwStreamOpen_callee["RwStreamOpen"]
    LoadTexDictionary -->|"call"| RwStreamOpen_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    LoadTexDictionary -->|"call"| RwStreamFindChunk_callee
    RwTexDictionaryGtaStreamRead_callee["RwTexDictionaryGtaStreamRead"]
    LoadTexDictionary -->|"call"| RwTexDictionaryGtaStreamRead_callee
    RwStreamClose_callee["RwStreamClose"]
    LoadTexDictionary -->|"call"| RwStreamClose_callee
    RwStreamClose_callee["RwStreamClose"]
    LoadTexDictionary -->|"call"| RwStreamClose_callee
    RwTexDictionaryCreate_callee["RwTexDictionaryCreate"]
    LoadTexDictionary -->|"call"| RwTexDictionaryCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadLevel` | `CFileLoader` | `0x651cec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamOpen` | `—` | `0x322ab0` | `0x652258` | No | Yes | RwStreamOpen |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x652274` | No | Yes | RwStreamFindChunk |
| `RwTexDictionaryGtaStreamRead` | `—` | `0x32af40` | `0x652280` | No | Yes | RwTexDictionaryGtaStreamRead |
| `RwStreamClose` | `—` | `0x325d20` | `0x652290` | No | Yes | RwStreamClose |
| `RwStreamClose` | `—` | `0x325d20` | `0x6522b0` | No | Yes | RwStreamClose |
| `RwTexDictionaryCreate` | `—` | `0x31a2e0` | `0x6522bc` | No | Yes | RwTexDictionaryCreate |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b390` | — | — | INDIRECTION | No | Yes |
| `0x8dbbf8` | — | — | DATA | No | Yes |
| `0x652044` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CFileLoader::LoadTexDictionary | CFileLoader | WRITE | Yes | Yes |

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

