# Function: `GetSizeOfHoles`

> **Qualified Name:** `CMemoryMgr::GetSizeOfHoles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f7ccc` |
| **Signature** | `uint32 GetSizeOfHoles(void)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CMemoryMgr` |
| **Class** | `CMemoryMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x7f7ccc` .. `0x7f7d03` |

## Function Metadata

**Comment:**

MemoryMgr.cpp:709
DWARF DIE: 12d9329
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f7ccc
 * Qualified namespace: CMemoryMgr
 * Class / struct (namespace): CMemoryMgr
 * Signature: uint32 GetSizeOfHoles(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSizeOfHoles @ 0x325300 | CMemoryHeap
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* MemoryMgr.cpp:709
   DWARF DIE: 12d9329
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

uint32 CMemoryMgr::GetSizeOfHoles(void)

{
  int32 iVar1;
  int32 iVar2;
  
  iVar1 = CMemoryHeap::GetSizeOfHoles(&gMainHeap);
  iVar2 = CMemoryHeap::GetSizeOfHoles(&gSmallHeap);
  return iVar2 + iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f7ce0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325300, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x7f7ce0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xe28370, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f7cf0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325300, 8), (unique, 0x1000001a, 8)` | Direct function call |
| 3 | `0x7f7cf0` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xe283e8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f7cf8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer addition |
| 5 | `0x7f7d00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 6 | `0x7f7d00` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | ? | — | 36 | 46 | 10 |
| iVar1 | (register, 0x4000, 4) | ? | — | 25 | 46 | 21 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f7ccc | — |
| stmt_0 | StmtNode | call | 0x7f7ce0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x325300, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f7ce0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xe28370, 8) | — | — |
| stmt_4 | StmtNode | call | 0x7f7cf0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x325300, 8), (unique, 0x1000001a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f7cf0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xe283e8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f7cf8 | 4 |
| expr_9 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | return | 0x7f7d00 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f7d00 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (unique, 0x23d00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f7ce0 | (register, 0x4000, 4) = (ram, 0x325300, 8)((unique, 0x10000012, 8)) | (register, 0x4000, 4) | (ram, 0x325300, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x7f7ce0 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xe28370, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xe28370, 8) | inferred |
| 2 | 0x7f7cf0 | (register, 0x4000, 4) = (ram, 0x325300, 8)((unique, 0x1000001a, 8)) | (register, 0x4000, 4) | (ram, 0x325300, 8), (unique, 0x1000001a, 8) | inferred |
| 3 | 0x7f7cf0 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xe283e8, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xe283e8, 8) | inferred |
| 4 | 0x7f7cf8 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | exact |
| 5 | 0x7f7d00 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x7f7d00 | (register, 0x4000, 4) = copy((unique, 0x23d00, 4)) | (register, 0x4000, 4) | (unique, 0x23d00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7ccc\n0x7f7d00"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f7ccc | 0x7f7d00 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7ccc\n0x7f7d03"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f7ccc | 0x7f7d03 | 14 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325300, 8) |
| call_arg | callee: (ram, 0x325300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetSizeOfHoles["GetSizeOfHoles"]
    GetSizeOfHoles_callee["GetSizeOfHoles"]
    GetSizeOfHoles -->|"call"| GetSizeOfHoles_callee
    GetSizeOfHoles_callee["GetSizeOfHoles"]
    GetSizeOfHoles -->|"call"| GetSizeOfHoles_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSizeOfHoles` | `CMemoryHeap` | `0x325300` | `0x7f7ce0` | No | Yes | GetSizeOfHoles |
| `GetSizeOfHoles` | `CMemoryHeap` | `0x325300` | `0x7f7cf0` | No | Yes | GetSizeOfHoles |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887510` | — | — | INDIRECTION | No | Yes |
| `0x90e930` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CMemoryMgr::GetSizeOfHoles | CMemoryMgr | WRITE | Yes | Yes |

## Class Context: `CMemoryMgr`

```mermaid
classDiagram
    class CMemoryMgr {
        undefined ?
        LockScratchPad()
        Calloc()
        ReleaseScratchPad()
        Init()
        MoveMemory()
    }
    note "No inheritance relations found"
```

