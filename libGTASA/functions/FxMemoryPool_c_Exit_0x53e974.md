# Function: `Exit`

> **Qualified Name:** `FxMemoryPool_c::Exit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53e974` |
| **Signature** | `void Exit(FxMemoryPool_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxMemoryPool_c` |
| **Class** | `FxMemoryPool_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x53e974` .. `0x53e983` |

## Function Metadata

**Comment:**

fxMem.cpp:86
DWARF DIE: 785e89
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Exit(FxMemoryPool_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53e974
 * Qualified namespace: FxMemoryPool_c
 * Class / struct (namespace): FxMemoryPool_c
 * Signature: void Exit(FxMemoryPool_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * TYPE: FxMemoryPool_c * | FxMemoryPool_c
 */

/* fxMem.cpp:86
   DWARF DIE: 785e89
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Exit(FxMemoryPool_c * this) */

void __thiscall FxMemoryPool_c::Exit(FxMemoryPool_c *this)

{
  if (this->m_pMem != (uint8 *)0x0) {
    CMemoryMgr::Free(this->m_pMem);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53e974` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000000a, 8)` | Load value from memory address |
| 1 | `0x53e974` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53e978` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x53e978` | **CBRANCH** | `` | `(ram, 0x53e980, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x53e97c` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x53e97c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x53e980` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 13 | 13 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxMemoryPool_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53e974 | — |
| block_1 | BlockNode | B1 | 0x53e980 | — |
| block_2 | BlockNode | B2 | 0x53e97c | — |
| stmt_0 | StmtNode | load | 0x53e974 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000000a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53e974 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53e978 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x53e978 | 3 |
| expr_7 | ExprNode | None (ram, 0x53e980, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x53e97c | 4 |
| expr_9 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | return | 0x53e97c | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | return | 0x53e980 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53e974 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000000a, 8) | exact |
| 1 | 0x53e974 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x53e978 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x53e978 | if ((unique, 0x31600, 1)) goto (ram, 0x53e980, 1) |  | (ram, 0x53e980, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x53e97c | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x53e97c | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x53e980 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x53e974\n0x53e978"]
    BB1["Block 1\n0x53e980\n0x53e980"]
    BB2["Block 2\n0x53e97c\n0x53e97c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53e974 | 0x53e978 | 0 | 2 |
| 1 | 0x53e980 | 0x53e980 | 1 | 0 |
| 2 | 0x53e97c | 0x53e97c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x53e974\n0x53e97b"]
    BB1["Block 1\n0x53e97c\n0x53e97f"]
    BB2["Block 2\n0x53e980\n0x53e983"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53e974 | 0x53e97b | 2 |
| 1 | 0x53e97c | 0x53e97f | 1 |
| 2 | 0x53e980 | 0x53e983 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxMemoryPool_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323480, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Exit["Exit"]
    Exit_caller["Exit"]
    Exit_caller --> Exit
    Free_callee["Free"]
    Exit -->|"call"| Free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Exit` | `FxMemoryPool_c` | `0x325c70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Free` | `CMemoryMgr` | `0x323480` | `0x53e97c` | No | Yes | Free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943ee8` | — | — | DATA | No | Yes |
| `0x325c7c` | FxMemoryPool_c::Exit | FxMemoryPool_c | COMPUTED_CALL | Yes | Yes |
| `0x873d38` | — | — | INDIRECTION | No | Yes |
| `0x8bdb80` | — | — | DATA | No | Yes |

## Class Context: `FxMemoryPool_c`

```mermaid
classDiagram
    class FxMemoryPool_c {
        uint8 * m_pMem
        uint32 m_size
        uint32 m_currByte
        GetMem()
        Reset()
        Init()
        Optimise()
        Exit()
    }
    note "No inheritance relations found"
```

