# Function: `ES2ResourceContainer`

> **Qualified Name:** `ES2ResourceContainer::ES2ResourceContainer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x365368` |
| **Signature** | `void ES2ResourceContainer(ES2ResourceContainer * this, uint maxSize)` |
| **Return Type** | `void` |
| **Namespace** | `ES2ResourceContainer` |
| **Class** | `ES2ResourceContainer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x365368` .. `0x365383` |

## Function Metadata

**Comment:**

RQES2Texture.cpp:102
DWARF DIE: b658b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ES2ResourceContainer(ES2ResourceContainer * this, uint maxSize)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x365368
 * Qualified namespace: ES2ResourceContainer
 * Class / struct (namespace): ES2ResourceContainer
 * Signature: void ES2ResourceContainer(ES2ResourceContainer * this, uint maxSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ES2ResourceContainer * | ES2ResourceContainer
 * TYPE: uint | uint
 */

/* RQES2Texture.cpp:102
   DWARF DIE: b658b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ES2ResourceContainer(ES2ResourceContainer * this, uint maxSize) */

void __thiscall ES2ResourceContainer::ES2ResourceContainer(ES2ResourceContainer *this,uint maxSize)

{
  (this->availableResources).numAlloced = 0;
  (this->availableResources).numEntries = 0;
  (this->availableResources).dataPtr = (ES2Resource *)0x0;
  this->maxUnusedSize = maxSize;
  this->curSize = 0;
  this->_vptr_ES2ResourceContainer = (_func_int **)&PTR___cxa_pure_virtual_009221a8;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x365370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x365370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 2 | `0x365370` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x365370` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x365370` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x365370` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x365370` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x365370` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x10000050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x365370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x365374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 10 | `0x365374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x365374` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x365374` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x36537c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (unique, 0x10000060, 8)` | Store value to memory address |
| 14 | `0x36537c` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x9221a8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x36537c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x36537c` | **CAST** | `(unique, 0x10000060, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 17 | `0x365380` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 35 | 43 | 8 |
| maxSize | (register, 0x4008, 4) | ? | — | 15 | 15 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ES2ResourceContainer * | 1 |
| maxSize | uint | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x365368 | — |
| stmt_0 | StmtNode | store | 0x365370 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | store | 0x365370 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x365370 | 2 |
| expr_5 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x365370 | 3 |
| expr_7 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000010, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x365370 | 4 |
| expr_9 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x365370 | 5 |
| expr_11 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x365370 | 6 |
| expr_13 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x365370 | 7 |
| expr_15 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000050, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | store | 0x365370 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | store | 0x365374 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | store | 0x365374 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x365374 | 11 |
| expr_23 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x365374 | 12 |
| expr_25 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_26 | StmtNode | store | 0x36537c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (unique, 0x10000060, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x36537c | 14 |
| expr_29 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x9221a8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x36537c | 15 |
| expr_31 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x36537c | 16 |
| expr_33 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000000, 8) | — | — |
| stmt_34 | StmtNode | return | 0x365380 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x365370 | *((unique, 0x10000048, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 4) | exact |
| 1 | 0x365370 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 2 | 0x365370 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x365370 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000010, 8), (const, 0x8, 8) | inferred |
| 4 | 0x365370 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x365370 | (unique, 0x10000048, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x365370 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x365370 | (unique, 0x10000058, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x4, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000050, 8), (const, 0x4, 8) | inferred |
| 8 | 0x365370 | *((unique, 0x10000058, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 4) | exact |
| 9 | 0x365374 | *((unique, 0xef00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | exact |
| 10 | 0x365374 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 11 | 0x365374 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x365374 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 13 | 0x36537c | *((unique, 0x10000030, 8)) = (unique, 0x10000060, 8) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (unique, 0x10000060, 8) | exact |
| 14 | 0x36537c | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x9221a8, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x9221a8, 8) | inferred |
| 15 | 0x36537c | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x36537c | (unique, 0x10000060, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000000, 8) | inferred |
| 17 | 0x365380 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x365368\n0x365380"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x365368 | 0x365380 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x365368\n0x365383"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x365368 | 0x365383 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ES2ResourceContainer * |
| parameter | maxSize | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000048, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000058, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000030, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8684b0` | — | — | INDIRECTION | No | Yes |
| `0x88dd18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | ES2ResourceContainer::ES2ResourceContainer | ES2ResourceContainer | DATA | Yes | Yes |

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
