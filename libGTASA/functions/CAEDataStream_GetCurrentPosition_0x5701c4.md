# Function: `GetCurrentPosition`

> **Qualified Name:** `CAEDataStream::GetCurrentPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5701c4` |
| **Signature** | `long GetCurrentPosition(CAEDataStream * this)` |
| **Return Type** | `long` |
| **Namespace** | `CAEDataStream` |
| **Class** | `CAEDataStream` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x5701c4` .. `0x5701ef` |

## Function Metadata

**Comment:**

AEDataStream.cpp:83
DWARF DIE: 88878f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: long GetCurrentPosition(CAEDataStream * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5701c4
 * Qualified namespace: CAEDataStream
 * Class / struct (namespace): CAEDataStream
 * Signature: long GetCurrentPosition(CAEDataStream * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileGetPosition @ 0x328a20 | (global)
 * TYPE: CAEDataStream * | CAEDataStream
 * TYPE: int | int
 */

/* AEDataStream.cpp:83
   DWARF DIE: 88878f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: long GetCurrentPosition(CAEDataStream * this) */

long __thiscall CAEDataStream::GetCurrentPosition(CAEDataStream *this)

{
  int iVar1;
  
  iVar1 = OS_FileGetPosition(this->m_File);
  return (ulong)(iVar1 - this->m_start);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5701d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5701d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5701d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328a20, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x5701dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x5701dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5701e4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 6 | `0x5701e4` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x5701ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 59 | 60 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 20 | 30 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEDataStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CAEDataStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5701c4 | — |
| stmt_0 | StmtNode | load | 0x5701d4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5701d4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | call | 0x5701d8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x328a20, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5701dc | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5701dc | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5701e4 | 5 |
| expr_11 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5701e4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (unique, 0x79a00, 4) | — | — |
| stmt_14 | StmtNode | return | 0x5701ec | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5701d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5701d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x5701d8 | (register, 0x4000, 4) = (ram, 0x328a20, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328a20, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x5701dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x5701dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x5701e4 | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (unique, 0x48f00, 4) | exact |
| 6 | 0x5701e4 | (register, 0x4000, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4000, 8) | (unique, 0x79a00, 4) | inferred |
| 7 | 0x5701ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5701c4\n0x5701ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5701c4 | 0x5701ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5701c4\n0x5701ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5701c4 | 0x5701ef | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEDataStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328a20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCurrentPosition["GetCurrentPosition"]
    GetCurrentPosition_caller["GetCurrentPosition"]
    GetCurrentPosition_caller --> GetCurrentPosition
    OS_FileGetPosition_callee["OS_FileGetPosition"]
    GetCurrentPosition -->|"call"| OS_FileGetPosition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCurrentPosition` | `CAEDataStream` | `0x31a530` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileGetPosition` | `—` | `0x328a20` | `0x5701d8` | No | Yes | OS_FileGetPosition |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e348` | — | — | DATA | No | Yes |
| `0x31a53c` | CAEDataStream::GetCurrentPosition | CAEDataStream | COMPUTED_CALL | Yes | Yes |
| `0x8765f8` | — | — | INDIRECTION | No | Yes |
| `0x8c7448` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEDataStream::GetCurrentPosition | CAEDataStream | WRITE | Yes | Yes |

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

