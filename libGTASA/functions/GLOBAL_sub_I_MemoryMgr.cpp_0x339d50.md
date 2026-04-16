# Function: `_GLOBAL__sub_I_MemoryMgr.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x339d50` |
| **Signature** | `void _GLOBAL__sub_I_MemoryMgr.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x339d50` .. `0x339d8f` |

## Function Metadata

**Comment:**

DWARF DIE: 12d97cd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x339d50
 * Signature: void _GLOBAL__sub_I_MemoryMgr.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CMemoryHeap @ 0x321400 | CMemoryHeap
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 12d97cd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_MemoryMgr_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void) */
  CMemoryHeap::CMemoryHeap(&gMainHeap);
                    /* Begin: inline void __cxx_global_var_init.1(void) */
  CMemoryHeap::CMemoryHeap(&gSmallHeap);
                    /* Begin: inline void __cxx_global_var_init.2(void) */
  CMemoryHeap::CMemoryHeap(&gScratchPadHeap);
                    /* Begin: inline void __cxx_global_var_init.3(void)
                       Begin: inline void CStack(CStack<int,_16> * this) */
  CMemoryMgr::m_idStack.m_posn = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x339d60` | **CALL** | `` | `(ram, 0x321400, 8), (unique, 0x1000001b, 8)` | Direct function call |
| 1 | `0x339d60` | **INDIRECT** | `(ram, 0xe28528, 4)` | `(ram, 0xe28528, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x339d60` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0xe28370, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x339d6c` | **CALL** | `` | `(ram, 0x321400, 8), (unique, 0x10000023, 8)` | Direct function call |
| 4 | `0x339d6c` | **INDIRECT** | `(ram, 0xe28528, 4)` | `(ram, 0xe28528, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x339d6c` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0xe283e8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x339d78` | **CALL** | `` | `(ram, 0x321400, 8), (unique, 0x1000002b, 8)` | Direct function call |
| 7 | `0x339d78` | **INDIRECT** | `(ram, 0xe28528, 4)` | `(ram, 0xe28528, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x339d78` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0xe28460, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x339d84` | **COPY** | `(ram, 0xe28528, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x339d8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x339d8c` | **COPY** | `(ram, 0xe28528, 4)` | `(ram, 0xe28528, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x339d50 | — |
| stmt_0 | StmtNode | call | 0x339d60 | 0 |
| expr_1 | ExprNode | None (ram, 0x321400, 8), (unique, 0x1000001b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x339d60 | 1 |
| expr_3 | ExprNode | (ram, 0xe28528, 4) (ram, 0xe28528, 4), (const, 0x10, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x339d60 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0xe28370, 8) | — | — |
| stmt_6 | StmtNode | call | 0x339d6c | 3 |
| expr_7 | ExprNode | None (ram, 0x321400, 8), (unique, 0x10000023, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x339d6c | 4 |
| expr_9 | ExprNode | (ram, 0xe28528, 4) (ram, 0xe28528, 4), (const, 0x1a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x339d6c | 5 |
| expr_11 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0xe283e8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x339d78 | 6 |
| expr_13 | ExprNode | None (ram, 0x321400, 8), (unique, 0x1000002b, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x339d78 | 7 |
| expr_15 | ExprNode | (ram, 0xe28528, 4) (ram, 0xe28528, 4), (const, 0x24, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x339d78 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0xe28460, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x339d84 | 9 |
| expr_19 | ExprNode | (ram, 0xe28528, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | return | 0x339d8c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x339d8c | 11 |
| expr_23 | ExprNode | (ram, 0xe28528, 4) (ram, 0xe28528, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x339d60 | (ram, 0x321400, 8)((unique, 0x1000001b, 8)) |  | (ram, 0x321400, 8), (unique, 0x1000001b, 8) | inferred |
| 1 | 0x339d60 | (ram, 0xe28528, 4) = indirect((ram, 0xe28528, 4), (const, 0x10, 4)) | (ram, 0xe28528, 4) | (ram, 0xe28528, 4), (const, 0x10, 4) | inferred |
| 2 | 0x339d60 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0xe28370, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0xe28370, 8) | inferred |
| 3 | 0x339d6c | (ram, 0x321400, 8)((unique, 0x10000023, 8)) |  | (ram, 0x321400, 8), (unique, 0x10000023, 8) | inferred |
| 4 | 0x339d6c | (ram, 0xe28528, 4) = indirect((ram, 0xe28528, 4), (const, 0x1a, 4)) | (ram, 0xe28528, 4) | (ram, 0xe28528, 4), (const, 0x1a, 4) | inferred |
| 5 | 0x339d6c | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0xe283e8, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0xe283e8, 8) | inferred |
| 6 | 0x339d78 | (ram, 0x321400, 8)((unique, 0x1000002b, 8)) |  | (ram, 0x321400, 8), (unique, 0x1000002b, 8) | inferred |
| 7 | 0x339d78 | (ram, 0xe28528, 4) = indirect((ram, 0xe28528, 4), (const, 0x24, 4)) | (ram, 0xe28528, 4) | (ram, 0xe28528, 4), (const, 0x24, 4) | inferred |
| 8 | 0x339d78 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0xe28460, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0xe28460, 8) | inferred |
| 9 | 0x339d84 | (ram, 0xe28528, 4) = copy((const, 0x0, 4)) | (ram, 0xe28528, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x339d8c | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x339d8c | (ram, 0xe28528, 4) = copy((ram, 0xe28528, 4)) | (ram, 0xe28528, 4) | (ram, 0xe28528, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x339d50\n0x339d8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x339d50 | 0x339d8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x339d50\n0x339d8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x339d50 | 0x339d8f | 16 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321400, 8) |
| call_arg | callee: (ram, 0x321400, 8) |
| call_arg | callee: (ram, 0x321400, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_MemoryMgr_cpp["_GLOBAL__sub_I_MemoryMgr.cpp"]
    CMemoryHeap_callee["CMemoryHeap"]
    _GLOBAL__sub_I_MemoryMgr_cpp -->|"call"| CMemoryHeap_callee
    CMemoryHeap_callee["CMemoryHeap"]
    _GLOBAL__sub_I_MemoryMgr_cpp -->|"call"| CMemoryHeap_callee
    CMemoryHeap_callee["CMemoryHeap"]
    _GLOBAL__sub_I_MemoryMgr_cpp -->|"call"| CMemoryHeap_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CMemoryHeap` | `CMemoryHeap` | `0x321400` | `0x339d60` | No | Yes | CMemoryHeap |
| `CMemoryHeap` | `CMemoryHeap` | `0x321400` | `0x339d6c` | No | Yes | CMemoryHeap |
| `CMemoryHeap` | `CMemoryHeap` | `0x321400` | `0x339d78` | No | Yes | CMemoryHeap |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921dc0` | — | — | DATA | No | Yes |
| `0x866cd8` | — | — | INDIRECTION | No | Yes |
| `0x90ea40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | _GLOBAL__sub_I_MemoryMgr.cpp | — | WRITE | Yes | Yes |
