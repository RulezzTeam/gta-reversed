# Function: `WriteDirFile`

> **Qualified Name:** `CDirectory::WriteDirFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ca278` |
| **Signature** | `bool WriteDirFile(CDirectory * this, char * pFilename)` |
| **Return Type** | `bool` |
| **Namespace** | `CDirectory` |
| **Class** | `CDirectory` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x5ca278` .. `0x5ca2d3` |

## Function Metadata

**Comment:**

Directory.cpp:114
DWARF DIE: 9a3744
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool WriteDirFile(CDirectory * this, char * pFilename)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ca278
 * Qualified namespace: CDirectory
 * Class / struct (namespace): CDirectory
 * Signature: bool WriteDirFile(CDirectory * this, char * pFilename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OpenFileForWriting @ 0x328fa0 | CFileMgr
 * CALLEE: Write @ 0x31d510 | CFileMgr
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: char * | char
 * TYPE: CDirectory * | CDirectory
 */

/* Directory.cpp:114
   DWARF DIE: 9a3744
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool WriteDirFile(CDirectory * this, char * pFilename) */

bool __thiscall CDirectory::WriteDirFile(CDirectory *this,char *pFilename)

{
  int32 iVar1;
  u_native id;
  
                    /* Unresolved local var: u_native fid@[???]
                       Unresolved local var: int32 size@[???] */
  id = CFileMgr::OpenFileForWriting(pFilename);
  iVar1 = CFileMgr::Write(id,(char *)this->m_pDirInfo,this->m_number << 5);
  CFileMgr::CloseFile(id);
  return (long)this->m_number * 0x20 - (long)iVar1 == 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ca290` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328fa0, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x5ca294` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x5ca294` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5ca298` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8)` | Load value from memory address |
| 4 | `0x5ca298` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5ca2a0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Left bit shift |
| 6 | `0x5ca2a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x1000003b, 8), (...` | Direct function call |
| 7 | `0x5ca2a4` | **CAST** | `(unique, 0x1000003b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 8 | `0x5ca2b0` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x5ca2b4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x5ca2b4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x5ca2b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5ca2c0` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer multiplication |
| 13 | `0x5ca2c4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x5ca2c4` | **INT_SUB** | `(unique, 0x38500, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8)` | Integer subtraction |
| 15 | `0x5ca2c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x38500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x5ca2d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x5ca2d0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LEFT | Left bit shift |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| id | (register, 0x4000, 8) | ? | — | 25 | 39 | 14 |
| iVar1 | (register, 0x4000, 4) | ? | — | 35 | 56 | 21 |
| pFilename | (register, 0x4008, 8) | ? | — | 25 | 25 | 0 |
| this | (register, 0x4000, 8) | ? | — | 152 | 154 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFilename | char * | 1 |
| this | CDirectory * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ca278 | — |
| stmt_0 | StmtNode | call | 0x5ca290 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x328fa0, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5ca294 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ca294 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5ca298 | 3 |
| expr_7 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000002b, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5ca298 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ca2a0 | 5 |
| expr_11 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_12 | StmtNode | call | 0x5ca2a4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_14 | StmtNode | assignment | 0x5ca2a4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | call | 0x5ca2b0 | 8 |
| expr_17 | ExprNode | None (ram, 0x32f800, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5ca2b4 | 9 |
| expr_19 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ca2b4 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ca2b4 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ca2c0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ca2c4 | 13 |
| expr_27 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ca2c4 | 14 |
| expr_29 | ExprNode | (unique, 0x38500, 8) (register, 0x4040, 8), (unique, 0xb700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ca2c4 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x38500, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | return | 0x5ca2d0 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ca2d0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ca290 | (register, 0x4000, 8) = (ram, 0x328fa0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x328fa0, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x5ca294 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x5ca294 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 3 | 0x5ca298 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000002b, 8) | exact |
| 4 | 0x5ca298 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5ca2a0 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x5, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 6 | 0x5ca2a4 | (register, 0x4000, 4) = (ram, 0x31d510, 8)((register, 0x4000, 8), (unique, 0x1000003b, 8), (unique, 0x4fd00, 4)) | (register, 0x4000, 4) | (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x1000003b, 8),... | inferred |
| 7 | 0x5ca2a4 | (unique, 0x1000003b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000003b, 8) | (register, 0x4008, 8) | inferred |
| 8 | 0x5ca2b0 | (ram, 0x32f800, 8)((register, 0x4000, 8)) |  | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x5ca2b4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x5ca2b4 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 11 | 0x5ca2b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 12 | 0x5ca2c0 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 13 | 0x5ca2c4 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 14 | 0x5ca2c4 | (unique, 0x38500, 8) = (register, 0x4040, 8) - (unique, 0xb700, 8) | (unique, 0x38500, 8) | (register, 0x4040, 8), (unique, 0xb700, 8) | exact |
| 15 | 0x5ca2c4 | (register, 0x108, 1) = int_equal((unique, 0x38500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x38500, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5ca2d0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x5ca2d0 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca278\n0x5ca2d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ca278 | 0x5ca2d0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca278\n0x5ca2d3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ca278 | 0x5ca2d3 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFilename | char * |
| parameter | this | CDirectory * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328fa0, 8) |
| call_arg | callee: (ram, 0x31d510, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    WriteDirFile["WriteDirFile"]
    OpenFileForWriting_callee["OpenFileForWriting"]
    WriteDirFile -->|"call"| OpenFileForWriting_callee
    Write_callee["Write"]
    WriteDirFile -->|"call"| Write_callee
    CloseFile_callee["CloseFile"]
    WriteDirFile -->|"call"| CloseFile_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OpenFileForWriting` | `CFileMgr` | `0x328fa0` | `0x5ca290` | No | Yes | OpenFileForWriting |
| `Write` | `CFileMgr` | `0x31d510` | `0x5ca2a4` | No | Yes | Write |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x5ca2b0` | No | Yes | CloseFile |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878208` | — | — | INDIRECTION | No | Yes |
| `0x8ce890` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CDirectory::WriteDirFile | CDirectory | WRITE | Yes | Yes |

## Class Context: `CDirectory`

```mermaid
classDiagram
    class CDirectory {
        DirectoryInfo * m_pDirInfo
        int32 m_size
        int32 m_number
        bool m_bOwnBuffer
        AddItem()
        Init()
        ReadDirFile()
        FindItem()
        FindItem()
    }
    note "No inheritance relations found"
```

