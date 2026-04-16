# Function: `Calloc`

> **Qualified Name:** `CMemoryMgr::Calloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f7a70` |
| **Signature** | `void * Calloc(size_t numObj, size_t sizeObj)` |
| **Return Type** | `void *` |
| **Namespace** | `CMemoryMgr` |
| **Class** | `CMemoryMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x7f7a70` .. `0x7f7a73` |

## Function Metadata

**Comment:**

MemoryMgr.cpp:545
DWARF DIE: 12d8ed6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f7a70
 * Qualified namespace: CMemoryMgr
 * Class / struct (namespace): CMemoryMgr
 * Signature: void * Calloc(size_t numObj, size_t sizeObj)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: calloc @ 0xe3e5d0 | <EXTERNAL>
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: void * | void
 */

/* MemoryMgr.cpp:545
   DWARF DIE: 12d8ed6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * CMemoryMgr::Calloc(size_t numObj,size_t sizeObj)

{
  void *pvVar1;
  
  pvVar1 = calloc(numObj,sizeObj);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3296fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0xe3e5d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3296fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sizeObj | (register, 0x4008, 8) | ? | — | 12 | 12 | 0 |
| numObj | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 12 | 13 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sizeObj | typedef size_t ulong | 1 |
| numObj | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| numObj | typedef size_t ulong | (register, 0x4000, 8) |
| pvVar1 | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3296f0 | — |
| stmt_0 | StmtNode | call | 0x3296fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0xe3e5d0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3296fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3296fc | (register, 0x4000, 8) = (ram, 0xe3e5d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0xe3e5d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3296fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3296f0\n0x7f7a70"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3296f0 | 0x7f7a70 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7a70\n0x7f7a73"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f7a70 | 0x7f7a73 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sizeObj | typedef size_t ulong |
| parameter | numObj | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e5d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Calloc["Calloc"]
    Calloc_caller["Calloc"]
    Calloc_caller --> Calloc
    calloc_callee["calloc"]
    Calloc -->|"call"| calloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Calloc` | `CMemoryMgr` | `0x31d230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `calloc` | `<EXTERNAL>` | `0xe3e5d0` | `0x3296fc` | No | Yes | calloc |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f9c8` | — | — | DATA | No | Yes |
| `0x31d23c` | CMemoryMgr::Calloc | CMemoryMgr | COMPUTED_CALL | Yes | Yes |
| `0x98f888` | — | — | DATA | No | Yes |
| `0x8874a8` | — | — | INDIRECTION | No | Yes |
| `0x90e7e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3296f0` | <EXTERNAL>::calloc | CMemoryMgr::Calloc | CMemoryMgr | UNCONDITIONAL_JUMP | No | Yes |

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

