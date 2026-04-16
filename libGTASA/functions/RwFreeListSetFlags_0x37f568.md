# Function: `RwFreeListSetFlags`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37f568` |
| **Signature** | `void RwFreeListSetFlags(RwFreeList * freeList, RwUInt32 flags)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x37f568` .. `0x37f57b` |

## Function Metadata

**Comment:**

bamemory.cpp:563
DWARF DIE: 1324c4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37f568
 * Signature: void RwFreeListSetFlags(RwFreeList * freeList, RwUInt32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwFreeList * | RwFreeList
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* bamemory.cpp:563
   DWARF DIE: 1324c4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RwFreeListSetFlags(RwFreeList *freeList,RwUInt32 flags)

{
  freeList->flags = freeList->flags | flags & 0xfffffffe;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37f568` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x37f568` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x37f56c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 3 | `0x37f570` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 4 | `0x37f574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 5 | `0x37f574` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x37f578` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| freeList | (register, 0x4000, 8) | ? | — | 21 | 22 | 1 |
| flags | (register, 0x4008, 4) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| freeList | RwFreeList * | 1 |
| flags | typedef RwUInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37f568 | — |
| stmt_0 | StmtNode | load | 0x37f568 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x37f568 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37f56c | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 4) (register, 0x4008, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x37f570 | 3 |
| expr_7 | ExprNode | (unique, 0x5a100, 4) (unique, 0x48f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_8 | StmtNode | store | 0x37f574 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x37f574 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | return | 0x37f578 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37f568 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x37f568 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x37f56c | (unique, 0x24300, 4) = int_and((register, 0x4008, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (register, 0x4008, 4), (const, 0xfffffffe, 4) | inferred |
| 3 | 0x37f570 | (unique, 0x5a100, 4) = int_or((unique, 0x48f00, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x48f00, 4), (unique, 0x24300, 4) | inferred |
| 4 | 0x37f574 | *((unique, 0xc000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | exact |
| 5 | 0x37f574 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x37f578 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37f568\n0x37f578"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37f568 | 0x37f578 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37f568\n0x37f57b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37f568 | 0x37f57b | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | freeList | RwFreeList * |
| parameter | flags | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8694e0` | — | — | INDIRECTION | No | Yes |
| `0x891ca0` | — | — | DATA | No | Yes |
