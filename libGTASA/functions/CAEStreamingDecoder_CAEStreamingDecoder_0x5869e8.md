# Function: `CAEStreamingDecoder`

> **Qualified Name:** `CAEStreamingDecoder::CAEStreamingDecoder`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5869e8` |
| **Signature** | `void CAEStreamingDecoder(CAEStreamingDecoder * this, CAEDataStream * stream)` |
| **Return Type** | `void` |
| **Namespace** | `CAEStreamingDecoder` |
| **Class** | `CAEStreamingDecoder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x5869e8` .. `0x586a07` |

## Function Metadata

**Comment:**

AEStreamingDecoder.cpp:3
DWARF DIE: 8feb7d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CAEStreamingDecoder(CAEStreamingDecoder * this, CAEDataStream * stream)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5869e8
 * Qualified namespace: CAEStreamingDecoder
 * Class / struct (namespace): CAEStreamingDecoder
 * Signature: void CAEStreamingDecoder(CAEStreamingDecoder * this, CAEDataStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x31e820 | CAEDataStream
 * TYPE: CAEDataStream * | CAEDataStream
 * TYPE: CAEStreamingDecoder * | CAEStreamingDecoder
 */

/* AEStreamingDecoder.cpp:3
   DWARF DIE: 8feb7d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CAEStreamingDecoder(CAEStreamingDecoder * this, CAEDataStream *
   stream) */

void __thiscall
CAEStreamingDecoder::CAEStreamingDecoder(CAEStreamingDecoder *this,CAEDataStream *stream)

{
  this->_vptr_CAEStreamingDecoder = (_func_int **)&PTR___cxa_pure_virtual_0092f7e0;
  this->m_pStream = stream;
  if (stream != (CAEDataStream *)0x0) {
    CAEDataStream::Initialise(stream);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5869f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000012, 8), (unique, 0x10000022, 8)` | Store value to memory address |
| 1 | `0x5869f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8)` | Store value to memory address |
| 2 | `0x5869f4` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x92f7e0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5869f4` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5869f4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5869f4` | **CAST** | `(unique, 0x10000022, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 6 | `0x5869f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x5869f8` | **CBRANCH** | `` | `(ram, 0x586a04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x586a00` | **CALL** | `` | `(ram, 0x31e820, 8), (register, 0x4008, 8)` | Direct function call |
| 9 | `0x586a00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x586a04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stream | (register, 0x4008, 8) | ? | — | 15 | 19 | 4 |
| this | (register, 0x4000, 8) | ? | — | 39 | 40 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | CAEDataStream * | 1 |
| this | CAEStreamingDecoder * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5869e8 | — |
| block_1 | BlockNode | B1 | 0x586a04 | — |
| block_2 | BlockNode | B2 | 0x5869fc | — |
| stmt_0 | StmtNode | store | 0x5869f4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000012, 8), (unique, 0x10000022, 8) | — | — |
| stmt_2 | StmtNode | store | 0x5869f4 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5869f4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x92f7e0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5869f4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5869f4 | 4 |
| expr_9 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5869f4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000022, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5869f8 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x5869f8 | 7 |
| expr_15 | ExprNode | None (ram, 0x586a04, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x586a00 | 8 |
| expr_17 | ExprNode | None (ram, 0x31e820, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | return | 0x586a00 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | return | 0x586a04 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5869f4 | *((unique, 0x10000012, 8)) = (unique, 0x10000022, 8) |  | (const, 0x1b1, 4), (unique, 0x10000012, 8), (unique, 0x10000022, 8) | exact |
| 1 | 0x5869f4 | *((unique, 0x74100, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8) | exact |
| 2 | 0x5869f4 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x92f7e0, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x92f7e0, 8) | inferred |
| 3 | 0x5869f4 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5869f4 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x5869f4 | (unique, 0x10000022, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0x10000022, 8) | (unique, 0x1000000a, 8) | inferred |
| 6 | 0x5869f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5869f8 | if ((unique, 0x31600, 1)) goto (ram, 0x586a04, 1) |  | (ram, 0x586a04, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x586a00 | (ram, 0x31e820, 8)((register, 0x4008, 8)) |  | (ram, 0x31e820, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x586a00 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x586a04 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5869e8\n0x5869f8"]
    BB1["Block 1\n0x586a04\n0x586a04"]
    BB2["Block 2\n0x5869fc\n0x586a00"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5869e8 | 0x5869f8 | 0 | 2 |
| 1 | 0x586a04 | 0x586a04 | 1 | 0 |
| 2 | 0x5869fc | 0x586a00 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5869e8\n0x5869fb"]
    BB1["Block 1\n0x5869fc\n0x586a03"]
    BB2["Block 2\n0x586a04\n0x586a07"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5869e8 | 0x5869fb | 5 |
| 1 | 0x5869fc | 0x586a03 | 2 |
| 2 | 0x586a04 | 0x586a07 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | CAEDataStream * |
| parameter | this | CAEStreamingDecoder * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000012, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x31e820, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CAEStreamingDecoder["CAEStreamingDecoder"]
    CAEStreamingDecoder_caller["CAEStreamingDecoder"]
    CAEStreamingDecoder_caller --> CAEStreamingDecoder
    Initialise_callee["Initialise"]
    CAEStreamingDecoder -->|"call"| Initialise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CAEStreamingDecoder` | `CAEStreamingDecoder` | `0x3306a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Initialise` | `CAEDataStream` | `0x31e820` | `0x586a00` | No | Yes | Initialise |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949400` | — | — | DATA | No | Yes |
| `0x3306ac` | CAEStreamingDecoder::CAEStreamingDecoder | CAEStreamingDecoder | COMPUTED_CALL | Yes | Yes |
| `0x876f00` | — | — | INDIRECTION | No | Yes |
| `0x8c9898` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CAEStreamingDecoder::CAEStreamingDecoder | CAEStreamingDecoder | DATA | Yes | Yes |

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
