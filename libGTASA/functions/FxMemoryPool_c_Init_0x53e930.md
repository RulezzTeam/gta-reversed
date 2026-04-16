# Function: `Init`

> **Qualified Name:** `FxMemoryPool_c::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53e930` |
| **Signature** | `bool8 Init(FxMemoryPool_c * this)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `FxMemoryPool_c` |
| **Class** | `FxMemoryPool_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x53e930` .. `0x53e973` |

## Function Metadata

**Comment:**

fxMem.cpp:61
DWARF DIE: 785e62
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 Init(FxMemoryPool_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53e930
 * Qualified namespace: FxMemoryPool_c
 * Class / struct (namespace): FxMemoryPool_c
 * Signature: bool8 Init(FxMemoryPool_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: uint8 * | uint8
 * TYPE: FxMemoryPool_c * | FxMemoryPool_c
 */

/* fxMem.cpp:61
   DWARF DIE: 785e62
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 Init(FxMemoryPool_c * this) */

bool8 __thiscall FxMemoryPool_c::Init(FxMemoryPool_c *this)

{
  uint8 *__s;
  
  this->m_size = 0x80000;
  this->m_currByte = 0;
  __s = CMemoryMgr::Malloc(0x80000);
  this->m_pMem = __s;
  if (__s != (uint8 *)0x0) {
    memset(__s,0,(ulong)this->m_size);
  }
  return __s != (uint8 *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53e948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (const, 0x80000, 4)` | Store value to memory address |
| 1 | `0x53e948` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53e948` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53e948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x53e94c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (const, 0x80000, 8)` | Direct function call |
| 5 | `0x53e950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000023, 8), (register, 0x4000, 8)` | Store value to memory address |
| 6 | `0x53e950` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x53e954` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x53e954` | **CBRANCH** | `` | `(ram, 0x53e968, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x53e958` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x53e958` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x53e958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x53e960` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 13 | `0x53e970` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x53e970` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x31600, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __s | (register, 0x4000, 8) | ? | — | 22 | 33 | 11 |
| this | (register, 0x4000, 8) | ? | — | 95 | 98 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxMemoryPool_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53e930 | — |
| block_1 | BlockNode | B1 | 0x53e958 | — |
| block_2 | BlockNode | B2 | 0x53e968 | — |
| stmt_0 | StmtNode | store | 0x53e948 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (const, 0x80000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x53e948 | 1 |
| expr_3 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53e948 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_6 | StmtNode | store | 0x53e948 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003b, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | call | 0x53e94c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (const, 0x80000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x53e950 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000023, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x53e950 | 6 |
| expr_13 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53e954 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x53e954 | 8 |
| expr_17 | ExprNode | None (ram, 0x53e968, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x53e958 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x53e958 | 10 |
| expr_21 | ExprNode | (register, 0x4010, 8) (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x53e958 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x53e960 | 12 |
| expr_25 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_26 | StmtNode | return | 0x53e970 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x53e970 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (unique, 0x31600, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53e948 | *((unique, 0x10000033, 8)) = (const, 0x80000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (const, 0x80000, 4) | exact |
| 1 | 0x53e948 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x53e948 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 3 | 0x53e948 | *((unique, 0x1000003b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000003b, 8), (const, 0x0, 4) | exact |
| 4 | 0x53e94c | (register, 0x4000, 8) = (ram, 0x323840, 8)((const, 0x80000, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (const, 0x80000, 8) | inferred |
| 5 | 0x53e950 | *((unique, 0x10000023, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000023, 8), (register, 0x4000, 8) | exact |
| 6 | 0x53e950 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x53e954 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x53e954 | if ((unique, 0x31600, 1)) goto (ram, 0x53e968, 1) |  | (ram, 0x53e968, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x53e958 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x53e958 | (register, 0x4010, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4010, 8) | (unique, 0x48f00, 4) | inferred |
| 11 | 0x53e958 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 12 | 0x53e960 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4010, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 13 | 0x53e970 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 14 | 0x53e970 | (register, 0x4000, 1) = copy((unique, 0x31600, 1)) | (register, 0x4000, 1) | (unique, 0x31600, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x53e930\n0x53e954"]
    BB1["Block 1\n0x53e958\n0x53e964"]
    BB2["Block 2\n0x53e968\n0x53e970"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53e930 | 0x53e954 | 0 | 2 |
| 1 | 0x53e958 | 0x53e964 | 1 | 1 |
| 2 | 0x53e968 | 0x53e970 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x53e930\n0x53e957"]
    BB1["Block 1\n0x53e958\n0x53e967"]
    BB2["Block 2\n0x53e968\n0x53e973"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53e930 | 0x53e957 | 10 |
| 1 | 0x53e958 | 0x53e967 | 4 |
| 2 | 0x53e968 | 0x53e973 | 3 |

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
| global_write | addr: (unique, 0x10000033, 8) |
| global_write | addr: (unique, 0x1000003b, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0x10000023, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    Malloc_callee["Malloc"]
    Init -->|"call"| Malloc_callee
    memset_callee["memset"]
    Init -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `FxMemoryPool_c` | `0x31ae70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x53e94c` | No | Yes | Malloc |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x53e960` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e7e8` | — | — | DATA | No | Yes |
| `0x31ae7c` | FxMemoryPool_c::Init | FxMemoryPool_c | COMPUTED_CALL | Yes | Yes |
| `0x873d30` | — | — | INDIRECTION | No | Yes |
| `0x8bdb60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FxMemoryPool_c::Init | FxMemoryPool_c | WRITE | Yes | Yes |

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

