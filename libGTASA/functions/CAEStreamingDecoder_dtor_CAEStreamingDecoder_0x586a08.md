# Function: `~CAEStreamingDecoder`

> **Qualified Name:** `CAEStreamingDecoder::~CAEStreamingDecoder`

| Property | Value |
| -------- | ----- |
| **Address** | `0x586a08` |
| **Signature** | `void ~CAEStreamingDecoder(CAEStreamingDecoder * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEStreamingDecoder` |
| **Class** | `CAEStreamingDecoder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x586a08` .. `0x586a4f` |

## Function Metadata

**Comment:**

AEStreamingDecoder.cpp:13
DWARF DIE: 8febb3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CAEStreamingDecoder(CAEStreamingDecoder * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x586a08
 * Qualified namespace: CAEStreamingDecoder
 * Class / struct (namespace): CAEStreamingDecoder
 * Signature: void ~CAEStreamingDecoder(CAEStreamingDecoder * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CAEDataStream @ 0x31b300 | CAEDataStream
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: CAEDataStream * | CAEDataStream
 * TYPE: CAEStreamingDecoder * | CAEStreamingDecoder
 */

/* AEStreamingDecoder.cpp:13
   DWARF DIE: 8febb3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CAEStreamingDecoder(CAEStreamingDecoder * this) */

void __thiscall CAEStreamingDecoder::~CAEStreamingDecoder(CAEStreamingDecoder *this)

{
  CAEDataStream *this_00;
  
  this_00 = this->m_pStream;
  this->_vptr_CAEStreamingDecoder = (_func_int **)&PTR___cxa_pure_virtual_0092f7e0;
  if (this_00 != (CAEDataStream *)0x0) {
    CAEDataStream::~CAEDataStream(this_00);
    operator_delete(this_00);
    this->m_pStream = (CAEDataStream *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x586a1c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x586a1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x586a28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000023, 8), (unique, 0x10000033, 8)` | Store value to memory address |
| 3 | `0x586a28` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x92f7e0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x586a28` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x586a28` | **CAST** | `(unique, 0x10000033, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 6 | `0x586a2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x586a2c` | **CBRANCH** | `` | `(ram, 0x586a44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x586a34` | **CALL** | `` | `(ram, 0x31b300, 8), (register, 0x40a0, 8)` | Direct function call |
| 9 | `0x586a3c` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x40a0, 8)` | Direct function call |
| 10 | `0x586a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x586a40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x586a4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x40a0, 8) | ? | — | 22 | 41 | 19 |
| this | (register, 0x4000, 8) | ? | — | 102 | 104 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEStreamingDecoder * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x586a08 | — |
| block_1 | BlockNode | B1 | 0x586a30 | — |
| block_2 | BlockNode | B2 | 0x586a44 | — |
| stmt_0 | StmtNode | load | 0x586a1c | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x586a1c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | store | 0x586a28 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000023, 8), (unique, 0x10000033, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x586a28 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x92f7e0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x586a28 | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x586a28 | 5 |
| expr_11 | ExprNode | (unique, 0x10000033, 8) (unique, 0x10000013, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x586a2c | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x586a2c | 7 |
| expr_15 | ExprNode | None (ram, 0x586a44, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x586a34 | 8 |
| expr_17 | ExprNode | None (ram, 0x31b300, 8), (register, 0x40a0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x586a3c | 9 |
| expr_19 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_20 | StmtNode | store | 0x586a40 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x586a40 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | return | 0x586a4c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x586a1c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x586a1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x586a28 | *((unique, 0x10000023, 8)) = (unique, 0x10000033, 8) |  | (const, 0x1b1, 4), (unique, 0x10000023, 8), (unique, 0x10000033, 8) | exact |
| 3 | 0x586a28 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x92f7e0, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x92f7e0, 8) | inferred |
| 4 | 0x586a28 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x586a28 | (unique, 0x10000033, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x10000033, 8) | (unique, 0x10000013, 8) | inferred |
| 6 | 0x586a2c | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 7 | 0x586a2c | if ((unique, 0x31600, 1)) goto (ram, 0x586a44, 1) |  | (ram, 0x586a44, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x586a34 | (ram, 0x31b300, 8)((register, 0x40a0, 8)) |  | (ram, 0x31b300, 8), (register, 0x40a0, 8) | inferred |
| 9 | 0x586a3c | (ram, 0x3209a0, 8)((register, 0x40a0, 8)) |  | (ram, 0x3209a0, 8), (register, 0x40a0, 8) | inferred |
| 10 | 0x586a40 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 11 | 0x586a40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 12 | 0x586a4c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x586a08\n0x586a2c"]
    BB1["Block 1\n0x586a30\n0x586a40"]
    BB2["Block 2\n0x586a44\n0x586a4c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x586a08 | 0x586a2c | 0 | 2 |
| 1 | 0x586a30 | 0x586a40 | 1 | 1 |
| 2 | 0x586a44 | 0x586a4c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x586a08\n0x586a2f"]
    BB1["Block 1\n0x586a30\n0x586a43"]
    BB2["Block 2\n0x586a44\n0x586a4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x586a08 | 0x586a2f | 10 |
| 1 | 0x586a30 | 0x586a43 | 5 |
| 2 | 0x586a44 | 0x586a4f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEStreamingDecoder * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000023, 8) |
| call_arg | callee: (ram, 0x31b300, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CAEStreamingDecoder["~CAEStreamingDecoder"]
    _CAEStreamingDecoder_caller["~CAEStreamingDecoder"]
    _CAEStreamingDecoder_caller --> _CAEStreamingDecoder
    _CAEDataStream_callee["~CAEDataStream"]
    _CAEStreamingDecoder -->|"call"| _CAEDataStream_callee
    operator_delete_callee["operator.delete"]
    _CAEStreamingDecoder -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CAEStreamingDecoder` | `CAEStreamingDecoder` | `0x32d960` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CAEDataStream` | `CAEDataStream` | `0x31b300` | `0x586a34` | No | Yes | ~CAEDataStream |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x586a3c` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947d60` | — | — | DATA | No | Yes |
| `0x32d96c` | CAEStreamingDecoder::~CAEStreamingDecoder | CAEStreamingDecoder | COMPUTED_CALL | Yes | Yes |
| `0x876f08` | — | — | INDIRECTION | No | Yes |
| `0x8c98b0` | — | — | DATA | No | Yes |
| `0x92f810` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEStreamingDecoder::~CAEStreamingDecoder | CAEStreamingDecoder | WRITE | Yes | Yes |

## Class Context: `CAEStreamingDecoder`

```mermaid
classDiagram
    class CAEStreamingDecoder {
        _func_int * * _vptr$CAEStreamingDecoder
        CAEDataStream * m_pStream
        ~CAEStreamingDecoder()
        CAEStreamingDecoder()
        virtual GetHeader()
        CAEStreamingDecoder()
        virtual ~CAEStreamingDecoder()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f7d0`
