# Function: `SaveTexDictionary`

> **Qualified Name:** `CFileLoader::SaveTexDictionary`

| Property | Value |
| -------- | ----- |
| **Address** | `0x654644` |
| **Signature** | `void SaveTexDictionary(RwTexDictionary * pTxd, char * pFilename)` |
| **Return Type** | `void` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x654644` .. `0x65469b` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:473
DWARF DIE: c04956
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x654644
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: void SaveTexDictionary(RwTexDictionary * pTxd, char * pFilename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamOpen @ 0x322ab0 | (global)
 * CALLEE: RwTexDictionaryStreamWrite @ 0x32adc0 | (global)
 * CALLEE: RwStreamClose @ 0x325d20 | (global)
 * TYPE: RwTexDictionary * | RwTexDictionary
 * TYPE: char * | char
 * TYPE: RwStream * | RwStream
 */

/* FileLoader_overlay.cpp:473
   DWARF DIE: c04956
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFileLoader::SaveTexDictionary(RwTexDictionary *pTxd,char *pFilename)

{
  RwStream *stream;
  
                    /* Unresolved local var: RwStream * pStream@[???] */
  stream = RwStreamOpen(rwSTREAMFILENAME,rwSTREAMWRITE,pFilename);
  if (stream != (RwStream *)0x0) {
    RwTexDictionaryStreamWrite(pTxd,stream);
    RwStreamClose(stream,(void *)0x0);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x654664` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x2, 4), (register, 0x40...` | Direct function call |
| 1 | `0x65466c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x65466c` | **CBRANCH** | `` | `(ram, 0x654690, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x654678` | **CALL** | `` | `(ram, 0x32adc0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x65468c` | **CALL** | `` | `(ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 5 | `0x65468c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x654698` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTxd | (register, 0x4000, 8) | ? | — | 32 | 32 | 0 |
| pFilename | (register, 0x4008, 8) | ? | — | 25 | 25 | 0 |
| stream | (register, 0x4000, 8) | ? | — | 25 | 48 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTxd | RwTexDictionary * | 1 |
| pFilename | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x654644 | — |
| block_1 | BlockNode | B1 | 0x654690 | — |
| block_2 | BlockNode | B2 | 0x654670 | — |
| stmt_0 | StmtNode | call | 0x654664 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x2, 4), (... | — | — |
| stmt_2 | StmtNode | assignment | 0x65466c | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x65466c | 2 |
| expr_5 | ExprNode | None (ram, 0x654690, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | call | 0x654678 | 3 |
| expr_7 | ExprNode | None (ram, 0x32adc0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | call | 0x65468c | 4 |
| expr_9 | ExprNode | None (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | return | 0x65468c | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | return | 0x654698 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x654664 | (register, 0x4000, 8) = (ram, 0x322ab0, 8)((const, 0x2, 4), (const, 0x2, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x2, 4), (register, 0x... | inferred |
| 1 | 0x65466c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x65466c | if ((unique, 0x31600, 1)) goto (ram, 0x654690, 1) |  | (ram, 0x654690, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x654678 | (ram, 0x32adc0, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x32adc0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x65468c | (ram, 0x325d20, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x65468c | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x654698 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x654644\n0x65466c"]
    BB1["Block 1\n0x654690\n0x654698"]
    BB2["Block 2\n0x654670\n0x65468c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x654644 | 0x65466c | 0 | 2 |
| 1 | 0x654690 | 0x654698 | 1 | 0 |
| 2 | 0x654670 | 0x65468c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x654644\n0x65466f"]
    BB1["Block 1\n0x654670\n0x65468f"]
    BB2["Block 2\n0x654690\n0x65469b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x654644 | 0x65466f | 11 |
| 1 | 0x654670 | 0x65468f | 8 |
| 2 | 0x654690 | 0x65469b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTxd | RwTexDictionary * |
| parameter | pFilename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322ab0, 8) |
| call_arg | callee: (ram, 0x32adc0, 8) |
| call_arg | callee: (ram, 0x325d20, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SaveTexDictionary["SaveTexDictionary"]
    RwStreamOpen_callee["RwStreamOpen"]
    SaveTexDictionary -->|"call"| RwStreamOpen_callee
    RwTexDictionaryStreamWrite_callee["RwTexDictionaryStreamWrite"]
    SaveTexDictionary -->|"call"| RwTexDictionaryStreamWrite_callee
    RwStreamClose_callee["RwStreamClose"]
    SaveTexDictionary -->|"call"| RwStreamClose_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamOpen` | `—` | `0x322ab0` | `0x654664` | No | Yes | RwStreamOpen |
| `RwTexDictionaryStreamWrite` | `—` | `0x32adc0` | `0x654678` | No | Yes | RwTexDictionaryStreamWrite |
| `RwStreamClose` | `—` | `0x325d20` | `0x65468c` | No | Yes | RwStreamClose |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b3e8` | — | — | INDIRECTION | No | Yes |
| `0x8dbd98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CFileLoader::SaveTexDictionary | CFileLoader | WRITE | Yes | Yes |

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

