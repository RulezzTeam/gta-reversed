# Function: `~ES2ResourceContainer`

> **Qualified Name:** `ES2ResourceContainer::~ES2ResourceContainer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x366998` |
| **Signature** | `void ~ES2ResourceContainer(ES2ResourceContainer * this)` |
| **Return Type** | `void` |
| **Namespace** | `ES2ResourceContainer` |
| **Class** | `ES2ResourceContainer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x366998` .. `0x3669db` |

## Function Metadata

**Comment:**

RQES2Texture.cpp:20
DWARF DIE: b65f0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~ES2ResourceContainer(ES2ResourceContainer * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x366998
 * Qualified namespace: ES2ResourceContainer
 * Class / struct (namespace): ES2ResourceContainer
 * Signature: void ~ES2ResourceContainer(ES2ResourceContainer * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: ES2Resource * | ES2Resource
 * TYPE: ES2ResourceContainer * | ES2ResourceContainer
 */

/* RQES2Texture.cpp:20
   DWARF DIE: b65f0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~ES2ResourceContainer(ES2ResourceContainer * this) */

void __thiscall ES2ResourceContainer::~ES2ResourceContainer(ES2ResourceContainer *this)

{
  ES2Resource *__ptr;
  
                    /* Begin: inline void ~OSArray(OSArray<ES2Resource> * this)
                       Begin: inline void Dealloc(OSArray<ES2Resource> * this) */
  __ptr = (this->availableResources).dataPtr;
  (this->availableResources).numEntries = 0;
  this->_vptr_ES2ResourceContainer = (_func_int **)&PTR___cxa_pure_virtual_009221a8;
  if (__ptr != (ES2Resource *)0x0) {
    free(__ptr);
    (this->availableResources).dataPtr = (ES2Resource *)0x0;
  }
  (this->availableResources).numAlloced = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3669ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3669ac` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3669ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000012, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3669b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x3669b4` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3669b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000022, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3669bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000032, 8), (unique, 0x10000072, 8)` | Store value to memory address |
| 7 | `0x3669bc` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x9221a8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3669bc` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3669bc` | **CAST** | `(unique, 0x10000072, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 10 | `0x3669c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x3669c0` | **CBRANCH** | `` | `(ram, 0x3669cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3669c4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x3669c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x3669c8` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3669c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3669cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000052, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x3669cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3669cc` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3669d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| __ptr | (register, 0x4000, 8) | ? | — | 19 | 37 | 18 |
| this | (register, 0x4000, 8) | ? | — | 82 | 89 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ES2ResourceContainer * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x366998 | — |
| block_1 | BlockNode | B1 | 0x3669c4 | — |
| block_2 | BlockNode | B2 | 0x3669cc | — |
| stmt_0 | StmtNode | load | 0x3669ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3669ac | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3669ac | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000012, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x3669b4 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3669b4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3669b4 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000022, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | store | 0x3669bc | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000032, 8), (unique, 0x10000072, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3669bc | 7 |
| expr_15 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x9221a8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3669bc | 8 |
| expr_17 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3669bc | 9 |
| expr_19 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3669c0 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3669c0 | 11 |
| expr_23 | ExprNode | None (ram, 0x3669cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x3669c4 | 12 |
| expr_25 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | store | 0x3669c8 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3669c8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3669c8 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003a, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | store | 0x3669cc | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000052, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3669cc | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3669cc | 18 |
| expr_37 | ExprNode | (unique, 0x10000052, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | return | 0x3669d8 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3669ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3669ac | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x3669ac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000012, 8), (const, 0x8, 8) | inferred |
| 3 | 0x3669b4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 4 | 0x3669b4 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x3669b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000022, 8), (const, 0x4, 8) | inferred |
| 6 | 0x3669bc | *((unique, 0x10000032, 8)) = (unique, 0x10000072, 8) |  | (const, 0x1b1, 4), (unique, 0x10000032, 8), (unique, 0x10000072, 8) | exact |
| 7 | 0x3669bc | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x9221a8, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x9221a8, 8) | inferred |
| 8 | 0x3669bc | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3669bc | (unique, 0x10000072, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000000a, 8) | inferred |
| 10 | 0x3669c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3669c0 | if ((unique, 0x31600, 1)) goto (ram, 0x3669cc, 1) |  | (ram, 0x3669cc, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x3669c4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x3669c8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 14 | 0x3669c8 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x3669c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003a, 8), (const, 0x8, 8) | inferred |
| 16 | 0x3669cc | *((unique, 0x10000052, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000052, 8), (const, 0x0, 4) | exact |
| 17 | 0x3669cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 18 | 0x3669cc | (unique, 0x10000052, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3669d8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x366998\n0x3669c0"]
    BB1["Block 1\n0x3669c4\n0x3669c8"]
    BB2["Block 2\n0x3669cc\n0x3669d8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x366998 | 0x3669c0 | 0 | 2 |
| 1 | 0x3669c4 | 0x3669c8 | 1 | 1 |
| 2 | 0x3669cc | 0x3669d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x366998\n0x3669c3"]
    BB1["Block 1\n0x3669c4\n0x3669cb"]
    BB2["Block 2\n0x3669cc\n0x3669db"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x366998 | 0x3669c3 | 11 |
| 1 | 0x3669c4 | 0x3669cb | 2 |
| 2 | 0x3669cc | 0x3669db | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ES2ResourceContainer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000032, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000052, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _ES2ResourceContainer["~ES2ResourceContainer"]
    free_callee["free"]
    _ES2ResourceContainer -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3669c4` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94f288` | — | — | DATA | No | Yes |
| `0x868570` | — | — | INDIRECTION | No | Yes |
| `0x88dd30` | — | — | DATA | No | Yes |
| `0x33238c` | _GLOBAL__sub_I_RQES2Texture.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | ES2ResourceContainer::~ES2ResourceContainer | ES2ResourceContainer | WRITE | Yes | Yes |

## Class Context: `ES2ResourceContainer`

```mermaid
classDiagram
    class ES2ResourceContainer {
        _func_int * * _vptr$ES2ResourceContainer
        OSArray<ES2Resource> availableResources
        int maxUnusedSize
        int curSize
        PutResource()
        GetResource()
        PutResource()
        Cleanup()
        ES2ResourceContainer()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922198`
