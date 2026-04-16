# Function: `CAEDataStream`

> **Qualified Name:** `CAEDataStream::CAEDataStream`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5700c0` |
| **Signature** | `void CAEDataStream(CAEDataStream * this, int ID, char * file, int start, int size, bool encrypted)` |
| **Return Type** | `void` |
| **Namespace** | `CAEDataStream` |
| **Class** | `CAEDataStream` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x5700c0` .. `0x5700e7` |

## Function Metadata

**Comment:**

AEDataStream.cpp:17
DWARF DIE: 888630
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CAEDataStream(CAEDataStream * this, int ID, char * file, int start, int size, bool encrypted)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5700c0
 * Qualified namespace: CAEDataStream
 * Class / struct (namespace): CAEDataStream
 * Signature: void CAEDataStream(CAEDataStream * this, int ID, char * file, int start, int size, bool encrypted)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEDataStream * | CAEDataStream
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: bool | bool
 */

/* AEDataStream.cpp:17
   DWARF DIE: 888630
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CAEDataStream(CAEDataStream * this, int ID, char * file, int
   start, int size, bool encrypted) */

void __thiscall
CAEDataStream::CAEDataStream
          (CAEDataStream *this,int ID,char *file,int start,int size,bool encrypted)

{
  this->m_pHeader = (tTrackHeader *)0x0;
  this->m_pFileName = file;
  this->m_bInitialised = false;
  this->m_cur = 0;
  this->m_start = start;
  this->m_size = size;
  this->m_ID = ID;
  this->m_bEncrypted = encrypted;
  this->m_cRefs = 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5700c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000002, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x5700c8` | **PTRSUB** | `(unique, 0x10000002, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5700cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 3 | `0x5700cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5700d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 5 | `0x5700d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5700d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x5700d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 8 | `0x5700d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5700d4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5700d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4020, 4)` | Store value to memory address |
| 11 | `0x5700d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 12 | `0x5700d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5700d8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5700dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1)` | Store value to memory address |
| 15 | `0x5700dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5700e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x1, 8)` | Store value to memory address |
| 17 | `0x5700e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5700e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 53 | 61 | 8 |
| ID | (register, 0x4008, 4) | ? | — | 24 | 24 | 0 |
| start | (register, 0x4018, 4) | ? | — | 18 | 18 | 0 |
| file | (register, 0x4010, 8) | ? | — | 7 | 7 | 0 |
| encrypted | (register, 0x4028, 1) | ? | — | 27 | 27 | 0 |
| size | (register, 0x4020, 4) | ? | — | 22 | 22 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEDataStream * | 1 |
| ID | int | 1 |
| start | int | 1 |
| file | char * | 1 |
| encrypted | bool | 1 |
| size | int | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5700c0 | — |
| stmt_0 | StmtNode | store | 0x5700c8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000002, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5700c8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000002, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | store | 0x5700cc | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5700cc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | store | 0x5700d0 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5700d0 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | store | 0x5700d4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | store | 0x5700d4 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5700d4 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5700d4 | 9 |
| expr_19 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | store | 0x5700d8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4020, 4) | — | — |
| stmt_22 | StmtNode | store | 0x5700d8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5700d8 | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5700d8 | 13 |
| expr_27 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | store | 0x5700dc | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5700dc | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_32 | StmtNode | store | 0x5700e0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5700e0 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | return | 0x5700e4 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5700c8 | *((unique, 0x10000002, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000002, 8), (const, 0x0, 8) | exact |
| 1 | 0x5700c8 | (unique, 0x10000002, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000002, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5700cc | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 3 | 0x5700cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x5700d0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 5 | 0x5700d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x5700d4 | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 7 | 0x5700d4 | *((unique, 0x73e00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | exact |
| 8 | 0x5700d4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 9 | 0x5700d4 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 10 | 0x5700d8 | *((unique, 0xef00, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4020, 4) | exact |
| 11 | 0x5700d8 | *((unique, 0x73e00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4) | exact |
| 12 | 0x5700d8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 13 | 0x5700d8 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x5700dc | *((unique, 0xbc00, 8)) = (register, 0x4028, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | exact |
| 15 | 0x5700dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 16 | 0x5700e0 | *((unique, 0xc200, 8)) = (const, 0x1, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x1, 8) | exact |
| 17 | 0x5700e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 18 | 0x5700e4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5700c0\n0x5700e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5700c0 | 0x5700e4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5700c0\n0x5700e7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5700c0 | 0x5700e7 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEDataStream * |
| parameter | ID | int |
| parameter | start | int |
| parameter | file | char * |
| parameter | encrypted | bool |
| parameter | size | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000002, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CAEDataStream["CAEDataStream"]
    CAEDataStream_caller["CAEDataStream"]
    CAEDataStream_caller --> CAEDataStream
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CAEDataStream` | `CAEDataStream` | `0x321380` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941a70` | — | — | DATA | No | Yes |
| `0x32138c` | CAEDataStream::CAEDataStream | CAEDataStream | COMPUTED_CALL | Yes | Yes |
| `0x8765d8` | — | — | INDIRECTION | No | Yes |
| `0x8c73d0` | — | — | DATA | No | Yes |

## Class Context: `CAEDataStream`

```mermaid
classDiagram
    class CAEDataStream {
        tTrackHeader * m_pHeader
        OSFile m_File
        char * m_pFileName
        bool m_bInitialised
        uint m_cur
        GetCurrentPosition()
        ~CAEDataStream()
        Initialise()
        CAEDataStream()
        FillBuffer()
    }
    note "No inheritance relations found"
```

