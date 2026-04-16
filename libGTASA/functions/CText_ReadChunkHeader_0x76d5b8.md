# Function: `ReadChunkHeader`

> **Qualified Name:** `CText::ReadChunkHeader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76d5b8` |
| **Signature** | `bool8 ReadChunkHeader(CText * this, ChunkHeader * pHead, u_native FileId, UInt32 * pNumCharsRead, bool8 LoadFromMemoryCard)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CText` |
| **Class** | `CText` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x76d5b8` .. `0x76d5f3` |

## Function Metadata

**Comment:**

text.cpp:989
DWARF DIE: 10b2bba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 ReadChunkHeader(CText * this, ChunkHeader * pHead, u_native FileId, UInt32 * pNumCharsRead, bool8 LoadFromMemoryCard)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76d5b8
 * Qualified namespace: CText
 * Class / struct (namespace): CText
 * Signature: bool8 ReadChunkHeader(CText * this, ChunkHeader * pHead, u_native FileId, UInt32 * pNumCharsRead, bool8 LoadFromMemoryCard)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReadBytes @ 0x31d6f0 | CFileMgr
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: ChunkHeader * | ChunkHeader
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: UInt32 * | UInt32
 * TYPE: CText * | CText
 */

/* text.cpp:989
   DWARF DIE: 10b2bba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 ReadChunkHeader(CText * this, ChunkHeader * pHead, u_native
   FileId, UInt32 * pNumCharsRead, bool8 LoadFromMemoryCard) */

bool8 __thiscall
CText::ReadChunkHeader
          (CText *this,ChunkHeader *pHead,u_native FileId,UInt32 *pNumCharsRead,
          bool8 LoadFromMemoryCard)

{
                    /* Unresolved local var: Char CharacterFromFile@[???]
                       Unresolved local var: UInt16 loop@[???]
                       Unresolved local var: Int32 SizeRead@[???] */
  CFileMgr::ReadBytes(FileId,(char *)pHead,8);
  *pNumCharsRead = *pNumCharsRead + 8;
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76d5d4` | **CALL** | `` | `(ram, 0x31d6f0, 8), (register, 0x4010, 8), (unique, 0x10000009, 8), (...` | Direct function call |
| 1 | `0x76d5d4` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2 | `0x76d5d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 3 | `0x76d5e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer addition |
| 4 | `0x76d5e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 5 | `0x76d5f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 6 | `0x76d5f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| FileId | (register, 0x4010, 8) | ? | — | 21 | 21 | 0 |
| pHead | (register, 0x4008, 8) | ? | — | 76 | 76 | 0 |
| LoadFromMemoryCard | (register, 0x4020, 1) | ? | — | — | — | — |
| pNumCharsRead | (register, 0x4018, 8) | ? | — | 23 | 34 | 11 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| FileId | typedef u_native ulong | 1 |
| pHead | ChunkHeader * | 1 |
| LoadFromMemoryCard | typedef bool8 uchar | 1 |
| pNumCharsRead | UInt32 * | 1 |
| this | CText * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 4

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76d5b8 | — |
| stmt_0 | StmtNode | call | 0x76d5d4 | 0 |
| expr_1 | ExprNode | None (ram, 0x31d6f0, 8), (register, 0x4010, 8), (unique, 0x10000009, 8), (con... | — | — |
| stmt_2 | StmtNode | assignment | 0x76d5d4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | load | 0x76d5d8 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x76d5e0 | 3 |
| expr_7 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | store | 0x76d5e4 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x22f00, 4) | — | — |
| stmt_10 | StmtNode | return | 0x76d5f0 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x76d5f0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76d5d4 | (ram, 0x31d6f0, 8)((register, 0x4010, 8), (unique, 0x10000009, 8), (const, 0x8, 4)) |  | (ram, 0x31d6f0, 8), (register, 0x4010, 8), (unique, 0x10000009, 8),... | inferred |
| 1 | 0x76d5d4 | (unique, 0x10000009, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000009, 8) | (register, 0x4008, 8) | inferred |
| 2 | 0x76d5d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 3 | 0x76d5e0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | exact |
| 4 | 0x76d5e4 | *((register, 0x4018, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x22f00, 4) | exact |
| 5 | 0x76d5f0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 6 | 0x76d5f0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76d5b8\n0x76d5f0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76d5b8 | 0x76d5f0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76d5b8\n0x76d5f3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76d5b8 | 0x76d5f3 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | FileId | typedef u_native ulong |
| parameter | pHead | ChunkHeader * |
| parameter | LoadFromMemoryCard | typedef bool8 uchar |
| parameter | pNumCharsRead | UInt32 * |
| parameter | this | CText * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d6f0, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ReadChunkHeader["ReadChunkHeader"]
    ReadBytes_callee["ReadBytes"]
    ReadChunkHeader -->|"call"| ReadBytes_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReadBytes` | `CFileMgr` | `0x31d6f0` | `0x76d5d4` | No | Yes | ReadBytes |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884818` | — | — | INDIRECTION | No | Yes |
| `0x902438` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CText::ReadChunkHeader | CText | WRITE | Yes | Yes |

## Class Context: `CText`

```mermaid
classDiagram
    class CText {
        CKeyArray KeyArray
        CData Data
        CKeyArray MissionTextKeyArray
        CData MissionTextData
        Char LanguageCode
        Get()
        GetNameOfLoadedMissionText()
        Unload()
        LoadMissionText()
        Load()
    }
    note "No inheritance relations found"
```

