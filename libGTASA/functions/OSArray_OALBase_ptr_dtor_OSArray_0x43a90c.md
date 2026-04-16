# Function: `~OSArray`

> **Qualified Name:** `OSArray<OALBase_*>::~OSArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43a90c` |
| **Signature** | `void ~OSArray(OSArray<OALBase_*> * this)` |
| **Return Type** | `void` |
| **Namespace** | `OSArray<OALBase_*>` |
| **Class** | `OSArray<OALBase_*>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x43a90c` .. `0x43a93f` |

## Function Metadata

**Comment:**

LIBArray.h:47
DWARF DIE: 264367
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~OSArray(OSArray<OALBase_*> * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43a90c
 * Qualified namespace: OSArray<OALBase_*>
 * Class / struct (namespace): OSArray<OALBase_*>
 * Signature: void ~OSArray(OSArray<OALBase_*> * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: OSArray<OALBase_*> * | OSArray<OALBase_*>
 */

/* LIBArray.h:47
   DWARF DIE: 264367
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~OSArray(OSArray<OALBase_*> * this) */

void __thiscall OSArray<OALBase_*>::~OSArray(OSArray<OALBase_*> *this)

{
                    /* Begin: inline void Dealloc(OSArray<OALBase_*> * this) */
  this->numEntries = 0;
  if (this->dataPtr != (OALBase **)0x0) {
    free(this->dataPtr);
    this->dataPtr = (OALBase **)0x0;
  }
  this->numAlloced = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43a91c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x43a91c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x43a920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x43a920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x43a924` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x43a924` | **CBRANCH** | `` | `(ram, 0x43a930, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x43a928` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x43a92c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x43a92c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x43a930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000022, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x43a930` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x43a93c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 67 | 70 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | OSArray<OALBase_*> * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43a90c | — |
| block_1 | BlockNode | B1 | 0x43a928 | — |
| block_2 | BlockNode | B2 | 0x43a930 | — |
| stmt_0 | StmtNode | load | 0x43a91c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x43a91c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | store | 0x43a920 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x43a920 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43a924 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x43a924 | 5 |
| expr_11 | ExprNode | None (ram, 0x43a930, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x43a928 | 6 |
| expr_13 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | store | 0x43a92c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x43a92c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | store | 0x43a930 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000022, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x43a930 | 10 |
| expr_21 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | return | 0x43a93c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43a91c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x43a91c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x43a920 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 3 | 0x43a920 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 4 | 0x43a924 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x43a924 | if ((unique, 0x31600, 1)) goto (ram, 0x43a930, 1) |  | (ram, 0x43a930, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x43a928 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x43a92c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 8 | 0x43a92c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x43a930 | *((unique, 0x10000022, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000022, 8), (const, 0x0, 4) | exact |
| 10 | 0x43a930 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x43a93c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x43a90c\n0x43a924"]
    BB1["Block 1\n0x43a928\n0x43a92c"]
    BB2["Block 2\n0x43a930\n0x43a93c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43a90c | 0x43a924 | 0 | 2 |
| 1 | 0x43a928 | 0x43a92c | 1 | 1 |
| 2 | 0x43a930 | 0x43a93c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x43a90c\n0x43a927"]
    BB1["Block 1\n0x43a928\n0x43a92f"]
    BB2["Block 2\n0x43a930\n0x43a93f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43a90c | 0x43a927 | 7 |
| 1 | 0x43a928 | 0x43a92f | 2 |
| 2 | 0x43a930 | 0x43a93f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | OSArray<OALBase_*> * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000022, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _OSArray["~OSArray"]
    free_callee["free"]
    _OSArray -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x43a928` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94cf90` | — | — | DATA | No | Yes |
| `0x86e058` | — | — | INDIRECTION | No | Yes |
| `0x8a50a8` | — | — | DATA | No | Yes |
| `0x3328e4` | _GLOBAL__sub_I_OALManagement.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | OSArray<OALBase_*>::~OSArray | OSArray<OALBase_*> | WRITE | Yes | Yes |

## Class Context: `OSArray<OALBase_*>`

```mermaid
classDiagram
    class OSArray_OALBase___ {
        uint numAlloced
        uint numEntries
        OALBase * * dataPtr
        ~OSArray()
    }
    note "No inheritance relations found"
```

