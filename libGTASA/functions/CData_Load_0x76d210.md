# Function: `Load`

> **Qualified Name:** `CData::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76d210` |
| **Signature** | `bool8 Load(CData * this, UInt32 Bytes, u_native FileId, UInt32 * pNumCharsRead, bool8 LoadFromMemoryCard)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CData` |
| **Class** | `CData` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x76d210` .. `0x76d277` |

## Function Metadata

**Comment:**

text.cpp:408
DWARF DIE: 10b2a69
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 Load(CData * this, UInt32 Bytes, u_native FileId, UInt32 * pNumCharsRead, bool8 LoadFromMemoryCard)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76d210
 * Qualified namespace: CData
 * Class / struct (namespace): CData
 * Signature: bool8 Load(CData * this, UInt32 Bytes, u_native FileId, UInt32 * pNumCharsRead, bool8 LoadFromMemoryCard)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: Read_old @ 0x3254f0 | CFileMgr
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: UInt32 * | UInt32
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: GxtChar * | GxtChar
 * TYPE: CData * | CData
 */

/* text.cpp:408
   DWARF DIE: 10b2a69
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 Load(CData * this, UInt32 Bytes, u_native FileId, UInt32 *
   pNumCharsRead, bool8 LoadFromMemoryCard) */

bool8 __thiscall
CData::Load(CData *this,UInt32 Bytes,u_native FileId,UInt32 *pNumCharsRead,bool8 LoadFromMemoryCard)

{
  GxtChar *pData;
  
                    /* Unresolved local var: Int32 C@[???]
                       Unresolved local var: Int32 SizeRead@[???]
                       Unresolved local var: Char CharacterFromFile@[???] */
  this->Count = Bytes >> 1;
  pData = operator_new__((ulong)(Bytes & 0xfffffffe));
  this->pBuffer = pData;
  CFileMgr::Read_old(FileId,(char *)pData,Bytes);
  *pNumCharsRead = *pNumCharsRead + Bytes;
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76d228` | **INT_RIGHT** | `(unique, 0x10000022, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1 | `0x76d22c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 2 | `0x76d22c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x76d238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000022, 4)` | Store value to memory address |
| 4 | `0x76d238` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x76d23c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x76d250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002e, 8), (register, 0x4000, 8)` | Store value to memory address |
| 7 | `0x76d250` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x76d254` | **CALL** | `` | `(ram, 0x3254f0, 8), (register, 0x4010, 8), (unique, 0x10000036, 8), (...` | Direct function call |
| 9 | `0x76d254` | **CAST** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x76d258` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 11 | `0x76d260` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer addition |
| 12 | `0x76d264` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 13 | `0x76d274` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x76d274` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Bytes | (register, 0x4008, 4) | ? | — | 29 | 130 | 101 |
| pNumCharsRead | (register, 0x4018, 8) | ? | — | 46 | 57 | 11 |
| FileId | (register, 0x4010, 8) | ? | — | 44 | 44 | 0 |
| LoadFromMemoryCard | (register, 0x4020, 1) | ? | — | — | — | — |
| pData | (register, 0x4000, 8) | ? | — | 36 | 145 | 109 |
| this | (register, 0x4000, 8) | ? | — | 143 | 144 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Bytes | typedef UInt32 dword | 1 |
| pNumCharsRead | UInt32 * | 1 |
| FileId | typedef u_native ulong | 1 |
| LoadFromMemoryCard | typedef bool8 uchar | 1 |
| this | CData * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76d210 | — |
| stmt_0 | StmtNode | assignment | 0x76d228 | 0 |
| expr_1 | ExprNode | (unique, 0x10000022, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x76d22c | 1 |
| expr_3 | ExprNode | (unique, 0x24300, 4) (register, 0x4008, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x76d22c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x24300, 4) | — | — |
| stmt_6 | StmtNode | store | 0x76d238 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000022, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x76d238 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x76d23c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x76d250 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002e, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x76d250 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x76d254 | 8 |
| expr_17 | ExprNode | None (ram, 0x3254f0, 8), (register, 0x4010, 8), (unique, 0x10000036, 8), (reg... | — | — |
| stmt_18 | StmtNode | assignment | 0x76d254 | 9 |
| expr_19 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | load | 0x76d258 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x76d260 | 11 |
| expr_23 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_24 | StmtNode | store | 0x76d264 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x23d00, 4) | — | — |
| stmt_26 | StmtNode | return | 0x76d274 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x76d274 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76d228 | (unique, 0x10000022, 4) = int_right((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x10000022, 4) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 1 | 0x76d22c | (unique, 0x24300, 4) = int_and((register, 0x4008, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (register, 0x4008, 4), (const, 0xfffffffe, 4) | inferred |
| 2 | 0x76d22c | (register, 0x4000, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4000, 8) | (unique, 0x24300, 4) | inferred |
| 3 | 0x76d238 | *((unique, 0xc000, 8)) = (unique, 0x10000022, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000022, 4) | exact |
| 4 | 0x76d238 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x76d23c | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x76d250 | *((unique, 0x1000002e, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002e, 8), (register, 0x4000, 8) | exact |
| 7 | 0x76d250 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x76d254 | (ram, 0x3254f0, 8)((register, 0x4010, 8), (unique, 0x10000036, 8), (register, 0x4008, 4)) |  | (ram, 0x3254f0, 8), (register, 0x4010, 8), (unique, 0x10000036, 8),... | inferred |
| 9 | 0x76d254 | (unique, 0x10000036, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x76d258 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 11 | 0x76d260 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4008, 4) | exact |
| 12 | 0x76d264 | *((register, 0x4018, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x23d00, 4) | exact |
| 13 | 0x76d274 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 14 | 0x76d274 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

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
    BB0["Block 0\n0x76d210\n0x76d274"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76d210 | 0x76d274 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76d210\n0x76d277"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76d210 | 0x76d277 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Bytes | typedef UInt32 dword |
| parameter | pNumCharsRead | UInt32 * |
| parameter | FileId | typedef u_native ulong |
| parameter | LoadFromMemoryCard | typedef bool8 uchar |
| parameter | this | CData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0x1000002e, 8) |
| call_arg | callee: (ram, 0x3254f0, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    operator_new___callee["operator.new[]"]
    Load -->|"call"| operator_new___callee
    Read_old_callee["Read_old"]
    Load -->|"call"| Read_old_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x76d23c` | No | Yes | operator.new[] |
| `Read_old` | `CFileMgr` | `0x3254f0` | `0x76d254` | No | Yes | Read_old |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8847e0` | — | — | INDIRECTION | No | Yes |
| `0x902368` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CData::Load | CData | WRITE | Yes | Yes |

## Class Context: `CData`

```mermaid
classDiagram
    class CData {
        GxtChar * pBuffer
        Int32 Count
        Load()
        Unload()
    }
    note "No inheritance relations found"
```

