# Function: `InitScratchPad`

> **Qualified Name:** `CMemoryMgr::InitScratchPad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f7a74` |
| **Signature** | `void InitScratchPad(void)` |
| **Return Type** | `void` |
| **Namespace** | `CMemoryMgr` |
| **Class** | `CMemoryMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x7f7a74` .. `0x7f7a8f` |

## Function Metadata

**Comment:**

MemoryMgr.cpp:561
DWARF DIE: 12d8f09
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f7a74
 * Qualified namespace: CMemoryMgr
 * Class / struct (namespace): CMemoryMgr
 * Signature: void InitScratchPad(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x326dc0 | CMemoryHeap
 */

/* MemoryMgr.cpp:561
   DWARF DIE: 12d8f09
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CMemoryMgr::InitScratchPad(void)

{
  CMemoryHeap::Init(&gScratchPadHeap,PC_Scratch,0x4000,false);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f7a8c` | **CALL** | `` | `(ram, 0x326dc0, 8), (unique, 0x10000009, 8), (unique, 0x10000011, 8),...` | Direct function call |
| 1 | `0x7f7a8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x7f7a8c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xe28460, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7f7a8c` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f7a74 | — |
| stmt_0 | StmtNode | call | 0x7f7a8c | 0 |
| expr_1 | ExprNode | None (ram, 0x326dc0, 8), (unique, 0x10000009, 8), (unique, 0x10000011, 8), (c... | — | — |
| stmt_2 | StmtNode | return | 0x7f7a8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f7a8c | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xe28460, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f7a8c | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0xe2d638, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f7a8c | (ram, 0x326dc0, 8)((unique, 0x10000009, 8), (unique, 0x10000011, 8), (const, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x326dc0, 8), (unique, 0x10000009, 8), (unique, 0x10000011, 8... | inferred |
| 1 | 0x7f7a8c | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x7f7a8c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xe28460, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xe28460, 8) | inferred |
| 3 | 0x7f7a8c | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7a74\n0x7f7a8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f7a74 | 0x7f7a8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7a74\n0x7f7a8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f7a74 | 0x7f7a8f | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326dc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitScratchPad["InitScratchPad"]
    InitScratchPad_caller["InitScratchPad"]
    InitScratchPad_caller --> InitScratchPad
    Init_callee["Init"]
    InitScratchPad -->|"call"| Init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitScratchPad` | `CMemoryMgr` | `0x329500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `CMemoryHeap` | `0x326dc0` | `0x7f7a8c` | No | Yes | Init |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945b30` | — | — | DATA | No | Yes |
| `0x32950c` | CMemoryMgr::InitScratchPad | CMemoryMgr | COMPUTED_CALL | Yes | Yes |
| `0x8874b0` | — | — | INDIRECTION | No | Yes |
| `0x90e7f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CMemoryMgr::InitScratchPad | CMemoryMgr | DATA | Yes | Yes |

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

