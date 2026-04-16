# Function: `~TDBArray`

> **Qualified Name:** `TDBArray<TextureDatabaseRuntime_*>::~TDBArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x387cac` |
| **Signature** | `void ~TDBArray(TDBArray<TextureDatabaseRuntime_*> * this)` |
| **Return Type** | `void` |
| **Namespace** | `TDBArray<TextureDatabaseRuntime_*>` |
| **Class** | `TDBArray<TextureDatabaseRuntime_*>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x387cac` .. `0x387cdf` |

## Function Metadata

**Comment:**

batexdb.h:101
DWARF DIE: 15378f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~TDBArray(TDBArray<TextureDatabaseRuntime_*> * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x387cac
 * Qualified namespace: TDBArray<TextureDatabaseRuntime_*>
 * Class / struct (namespace): TDBArray<TextureDatabaseRuntime_*>
 * Signature: void ~TDBArray(TDBArray<TextureDatabaseRuntime_*> * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: TDBArray<TextureDatabaseRuntime_*> * | TDBArray<TextureDatabaseRuntime_*>
 */

/* batexdb.h:101
   DWARF DIE: 15378f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~TDBArray(TDBArray<TextureDatabaseRuntime_*> * this) */

void __thiscall
TDBArray<TextureDatabaseRuntime_*>::~TDBArray(TDBArray<TextureDatabaseRuntime_*> *this)

{
                    /* Begin: inline void Dealloc(TDBArray<TextureDatabaseRuntime_*> * this) */
  this->numEntries = 0;
  if (this->dataPtr != (TextureDatabaseRuntime **)0x0) {
    free(this->dataPtr);
    this->dataPtr = (TextureDatabaseRuntime **)0x0;
  }
  this->numAlloced = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x387cbc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x387cbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x387cc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x387cc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x387cc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x387cc4` | **CBRANCH** | `` | `(ram, 0x387cd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x387cc8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x387ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x387ccc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x387cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000022, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x387cd0` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x387cdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | TDBArray<TextureDatabaseRuntime_*> * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x387cac | — |
| block_1 | BlockNode | B1 | 0x387cc8 | — |
| block_2 | BlockNode | B2 | 0x387cd0 | — |
| stmt_0 | StmtNode | load | 0x387cbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x387cbc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | store | 0x387cc0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x387cc0 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x387cc4 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x387cc4 | 5 |
| expr_11 | ExprNode | None (ram, 0x387cd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x387cc8 | 6 |
| expr_13 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | store | 0x387ccc | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x387ccc | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | store | 0x387cd0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000022, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x387cd0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | return | 0x387cdc | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x387cbc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x387cbc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x387cc0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 3 | 0x387cc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 4 | 0x387cc4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x387cc4 | if ((unique, 0x31600, 1)) goto (ram, 0x387cd0, 1) |  | (ram, 0x387cd0, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x387cc8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x387ccc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 8 | 0x387ccc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x387cd0 | *((unique, 0x10000022, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000022, 8), (const, 0x0, 4) | exact |
| 10 | 0x387cd0 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x387cdc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x387cac\n0x387cc4"]
    BB1["Block 1\n0x387cc8\n0x387ccc"]
    BB2["Block 2\n0x387cd0\n0x387cdc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x387cac | 0x387cc4 | 0 | 2 |
| 1 | 0x387cc8 | 0x387ccc | 1 | 1 |
| 2 | 0x387cd0 | 0x387cdc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x387cac\n0x387cc7"]
    BB1["Block 1\n0x387cc8\n0x387ccf"]
    BB2["Block 2\n0x387cd0\n0x387cdf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x387cac | 0x387cc7 | 7 |
| 1 | 0x387cc8 | 0x387ccf | 2 |
| 2 | 0x387cd0 | 0x387cdf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | TDBArray<TextureDatabaseRuntime_*> * |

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
    _TDBArray["~TDBArray"]
    free_callee["free"]
    _TDBArray -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x387cc8` | No | Yes | free |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94dc50` | — | — | DATA | No | Yes |
| `0x869950` | — | — | INDIRECTION | No | Yes |
| `0x892a50` | — | — | DATA | No | Yes |
| `0x332400` | _GLOBAL__sub_I_batexdb_runtime.cpp | — | PARAM | No | Yes |
| `0x332410` | _GLOBAL__sub_I_batexdb_runtime.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | TDBArray<TextureDatabaseRuntime_*>::~TDBArray | TDBArray<TextureDatabaseRuntime_*> | WRITE | Yes | Yes |

## Class Context: `TDBArray<TextureDatabaseRuntime_*>`

```mermaid
classDiagram
    class TDBArray_TextureDatabaseRuntime___ {
        uint numAlloced
        uint numEntries
        TextureDatabaseRuntime * * dataPtr
        ~TDBArray()
    }
    note "No inheritance relations found"
```

