# Function: `LoadAtomicFile2Return`

> **Qualified Name:** `CFileLoader::LoadAtomicFile2Return`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d01c4` |
| **Signature** | `RpClump * LoadAtomicFile2Return(char * pFilename)` |
| **Return Type** | `RpClump *` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x5d01c4` .. `0x5d022b` |

## Function Metadata

**Comment:**

FileLoader.cpp:204
DWARF DIE: 9c1fe6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d01c4
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: RpClump * LoadAtomicFile2Return(char * pFilename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamOpen @ 0x322ab0 | (global)
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: RpClumpStreamRead @ 0x326e80 | (global)
 * CALLEE: RwStreamClose @ 0x325d20 | (global)
 * TYPE: RpClump * | RpClump
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: char * | char
 */

/* FileLoader.cpp:204
   DWARF DIE: 9c1fe6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpClump * CFileLoader::LoadAtomicFile2Return(char *pFilename)

{
  RwBool RVar1;
  RwStream *stream;
  RpClump *pRVar2;
  
                    /* Unresolved local var: RwStream * pStream@[???]
                       Unresolved local var: RpClump * pClump@[???] */
  stream = RwStreamOpen(rwSTREAMFILENAME,rwSTREAMREAD,pFilename);
  RVar1 = RwStreamFindChunk(stream,0x10,(RwUInt32 *)0x0,(RwUInt32 *)0x0);
  if (RVar1 == 0) {
    pRVar2 = (RpClump *)0x0;
  }
  else {
    pRVar2 = RpClumpStreamRead(stream);
  }
  RwStreamClose(stream,(void *)0x0);
  return pRVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d01e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x1, 4), (register, 0x40...` | Direct function call |
| 1 | `0x5d01f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x10, 4), (const, ...` | Direct function call |
| 2 | `0x5d01f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x5d01f8` | **CBRANCH** | `` | `(ram, 0x5d020c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5d0200` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326e80, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x5d0208` | **BRANCH** | `` | `(ram, 0x5d0210, 1)` | Unconditional jump to target address |
| 6 | `0x5d020c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x5d0210` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x5d0218` | **CALL** | `` | `(ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 9 | `0x5d0220` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 10 | `0x5d0228` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar2 | (register, 0x4000, 8) | ? | — | 35 | 127 | 92 |
| pRVar2 | (register, 0x40a0, 8) | ? | — | 48 | 127 | 79 |
| pRVar2 | (register, 0x40a0, 8) | ? | — | 58 | 127 | 69 |
| stream | (register, 0x4000, 8) | ? | — | 24 | 41 | 17 |
| RVar1 | (register, 0x4000, 4) | ? | — | 30 | 31 | 1 |
| pFilename | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFilename | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar2 | RpClump * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |
| pFilename | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (register, 0x40a0, 8) | 0x5d0210 | COPY@0x5d0220 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 27 | Edges: 26

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d01c4 | — |
| block_1 | BlockNode | B1 | 0x5d020c | — |
| block_2 | BlockNode | B2 | 0x5d01fc | — |
| block_3 | BlockNode | B3 | 0x5d0210 | — |
| stmt_0 | StmtNode | call | 0x5d01e0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x1, 4), (... | — | — |
| stmt_2 | StmtNode | call | 0x5d01f4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x10... | — | — |
| stmt_4 | StmtNode | assignment | 0x5d01f8 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x5d01f8 | 3 |
| expr_7 | ExprNode | None (ram, 0x5d020c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x5d0200 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x326e80, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x5d0208 | 5 |
| expr_11 | ExprNode | None (ram, 0x5d0210, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d020c | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d0210 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x5d0218 | 8 |
| expr_17 | ExprNode | None (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d0220 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_20 | StmtNode | return | 0x5d0228 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d01e0 | (register, 0x4000, 8) = (ram, 0x322ab0, 8)((const, 0x2, 4), (const, 0x1, 4), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x1, 4), (register, 0x... | inferred |
| 1 | 0x5d01f4 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x10, 4), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x10, 4), (const... | inferred |
| 2 | 0x5d01f8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 3 | 0x5d01f8 | if ((unique, 0x31500, 1)) goto (ram, 0x5d020c, 1) |  | (ram, 0x5d020c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5d0200 | (register, 0x4000, 8) = (ram, 0x326e80, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x326e80, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x5d0208 | branch((ram, 0x5d0210, 1)) |  | (ram, 0x5d0210, 1) | inferred |
| 6 | 0x5d020c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x5d0210 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 8 | 0x5d0218 | (ram, 0x325d20, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5d0220 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 10 | 0x5d0228 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5d01c4\n0x5d01f8"]
    BB1["Block 1\n0x5d020c\n0x5d020c"]
    BB2["Block 2\n0x5d01fc\n0x5d0208"]
    BB3["Block 3\n0x5d0210\n0x5d0228"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d01c4 | 0x5d01f8 | 0 | 2 |
| 1 | 0x5d020c | 0x5d020c | 1 | 1 |
| 2 | 0x5d01fc | 0x5d0208 | 1 | 1 |
| 3 | 0x5d0210 | 0x5d0228 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5d01c4\n0x5d01fb"]
    BB1["Block 1\n0x5d01fc\n0x5d020b"]
    BB2["Block 2\n0x5d020c\n0x5d020f"]
    BB3["Block 3\n0x5d0210\n0x5d022b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d01c4 | 0x5d01fb | 14 |
| 1 | 0x5d01fc | 0x5d020b | 4 |
| 2 | 0x5d020c | 0x5d020f | 1 |
| 3 | 0x5d0210 | 0x5d022b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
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
| call_arg | callee: (ram, 0x325d20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LoadAtomicFile2Return["LoadAtomicFile2Return"]
    RwStreamOpen_callee["RwStreamOpen"]
    LoadAtomicFile2Return -->|"call"| RwStreamOpen_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    LoadAtomicFile2Return -->|"call"| RwStreamFindChunk_callee
    RpClumpStreamRead_callee["RpClumpStreamRead"]
    LoadAtomicFile2Return -->|"call"| RpClumpStreamRead_callee
    RwStreamClose_callee["RwStreamClose"]
    LoadAtomicFile2Return -->|"call"| RwStreamClose_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamOpen` | `—` | `0x322ab0` | `0x5d01e0` | No | Yes | RwStreamOpen |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x5d01f4` | No | Yes | RwStreamFindChunk |
| `RpClumpStreamRead` | `—` | `0x326e80` | `0x5d0200` | No | Yes | RpClumpStreamRead |
| `RwStreamClose` | `—` | `0x325d20` | `0x5d0218` | No | Yes | RwStreamClose |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878400` | — | — | INDIRECTION | No | Yes |
| `0x8cf118` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CFileLoader::LoadAtomicFile2Return | CFileLoader | WRITE | Yes | Yes |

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

