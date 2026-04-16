# Function: `FillPalette`

> **Qualified Name:** `COctTreeBase::FillPalette`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6478e8` |
| **Signature** | `void FillPalette(COctTreeBase * this, UInt8 * pPalette)` |
| **Return Type** | `void` |
| **Namespace** | `COctTreeBase` |
| **Class** | `COctTreeBase` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x6478e8` .. `0x64790b` |

## Function Metadata

**Comment:**

OctTree.cpp:384
DWARF DIE: bd36e2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void FillPalette(COctTreeBase * this, UInt8 * pPalette)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6478e8
 * Qualified namespace: COctTreeBase
 * Class / struct (namespace): COctTreeBase
 * Signature: void FillPalette(COctTreeBase * this, UInt8 * pPalette)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FillPalette @ 0x647074 | COctTree
 * TYPE: bool | bool
 * TYPE: UInt8 * | UInt8
 * TYPE: COctTreeBase * | COctTreeBase
 */

/* WARNING: Struct "COctTreeBase": ignoring overlapping field "noOfColsLeft" */
/* OctTree.cpp:384
   DWARF DIE: bd36e2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void FillPalette(COctTreeBase * this, UInt8 * pPalette) */

void __thiscall COctTreeBase::FillPalette(COctTreeBase *this,UInt8 *pPalette)

{
  bool bVar1;
  
  bVar1 = this->includeAlpha != 0;
  if (bVar1) {
    pPalette[0] = '\0';
    pPalette[1] = '\0';
    pPalette[2] = '\0';
    pPalette[3] = '\0';
  }
  COctTree::ms_level = (Int32)bVar1;
  COctTree::FillPalette(&this->super_COctTree,pPalette);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6478f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6478f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6478f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x6478f8` | **CBRANCH** | `` | `(ram, 0x647908, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x647900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000012, 8), (const, 0x0, 1)` | Store value to memory address |
| 5 | `0x647900` | **PTRADD** | `(unique, 0x10000012, 8)` | `(register, 0x4008, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x647900` | **PTRADD** | `(unique, 0x1000001a, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x647900` | **PTRADD** | `(unique, 0x10000022, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x647900` | **PTRADD** | `(unique, 0x1000002a, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x647900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x647900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000022, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x647900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x647908` | **CALL** | `` | `(ram, 0x647074, 8), (unique, 0x10000032, 8), (register, 0x4008, 8)` | Direct function call |
| 13 | `0x647908` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x647908` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x647908` | **COPY** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4)` | Direct copy/assignment of a value |
| 16 | `0x647908` | **INT_ZEXT** | `(ram, 0xd43630, 4)` | `(unique, 0x31500, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x647908` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x31500, 1) | ? | — | 9 | 35 | 26 |
| pPalette | (register, 0x4008, 8) | ? | — | 17 | 40 | 23 |
| this | (register, 0x4000, 8) | ? | — | 36 | 44 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPalette | UInt8 * | 1 |
| this | COctTreeBase * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6478e8 | — |
| block_1 | BlockNode | B1 | 0x6478fc | — |
| block_2 | BlockNode | B2 | 0x647908 | — |
| stmt_0 | StmtNode | load | 0x6478f4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6478f4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6478f8 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6478f8 | 3 |
| expr_7 | ExprNode | None (ram, 0x647908, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | store | 0x647900 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000012, 8), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x647900 | 5 |
| expr_11 | ExprNode | (unique, 0x10000012, 8) (register, 0x4008, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x647900 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x647900 | 7 |
| expr_15 | ExprNode | (unique, 0x10000022, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x647900 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | store | 0x647900 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000001a, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | store | 0x647900 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000022, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | store | 0x647900 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002a, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | call | 0x647908 | 12 |
| expr_25 | ExprNode | None (ram, 0x647074, 8), (unique, 0x10000032, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | return | 0x647908 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x647908 | 14 |
| expr_29 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (const, 0x11, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x647908 | 15 |
| expr_31 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x647908 | 16 |
| expr_33 | ExprNode | (ram, 0xd43630, 4) (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x647908 | 17 |
| expr_35 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6478f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6478f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x6478f8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x6478f8 | if ((unique, 0x31500, 1)) goto (ram, 0x647908, 1) |  | (ram, 0x647908, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x647900 | *((unique, 0x10000012, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000012, 8), (const, 0x0, 1) | exact |
| 5 | 0x647900 | (unique, 0x10000012, 8) = ptradd((register, 0x4008, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000012, 8) | (register, 0x4008, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 6 | 0x647900 | (unique, 0x1000001a, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x1000001a, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 7 | 0x647900 | (unique, 0x10000022, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000022, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 8 | 0x647900 | (unique, 0x1000002a, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x1000002a, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 9 | 0x647900 | *((unique, 0x1000001a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000001a, 8), (const, 0x0, 1) | exact |
| 10 | 0x647900 | *((unique, 0x10000022, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000022, 8), (const, 0x0, 1) | exact |
| 11 | 0x647900 | *((unique, 0x1000002a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000002a, 8), (const, 0x0, 1) | exact |
| 12 | 0x647908 | (ram, 0x647074, 8)((unique, 0x10000032, 8), (register, 0x4008, 8)) |  | (ram, 0x647074, 8), (unique, 0x10000032, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x647908 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x647908 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x11, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x11, 4) | inferred |
| 15 | 0x647908 | (ram, 0xd43630, 4) = copy((ram, 0xd43630, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4) | inferred |
| 16 | 0x647908 | (ram, 0xd43630, 4) = int_zext((unique, 0x31500, 1)) | (ram, 0xd43630, 4) | (unique, 0x31500, 1) | inferred |
| 17 | 0x647908 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6478e8\n0x6478f8"]
    BB1["Block 1\n0x6478fc\n0x647904"]
    BB2["Block 2\n0x647908\n0x647908"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6478e8 | 0x6478f8 | 0 | 2 |
| 1 | 0x6478fc | 0x647904 | 1 | 1 |
| 2 | 0x647908 | 0x647908 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6478e8\n0x6478fb"]
    BB1["Block 1\n0x6478fc\n0x647907"]
    BB2["Block 2\n0x647908\n0x64790b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6478e8 | 0x6478fb | 5 |
| 1 | 0x6478fc | 0x647907 | 3 |
| 2 | 0x647908 | 0x64790b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPalette | UInt8 * |
| parameter | this | COctTreeBase * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000012, 8) |
| global_write | addr: (unique, 0x1000001a, 8) |
| global_write | addr: (unique, 0x10000022, 8) |
| global_write | addr: (unique, 0x1000002a, 8) |
| call_arg | callee: (ram, 0x647074, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FillPalette["FillPalette"]
    FillPalette_caller["FillPalette"]
    FillPalette_caller --> FillPalette
    FillPalette_callee["FillPalette"]
    FillPalette -->|"call"| FillPalette_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FillPalette` | `COctTreeBase` | `0x31d680` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FillPalette` | `COctTree` | `0x647074` | `0x647908` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fbf0` | — | — | DATA | No | Yes |
| `0x31d68c` | COctTreeBase::FillPalette | COctTreeBase | COMPUTED_CALL | Yes | Yes |
| `0x87b1c0` | — | — | INDIRECTION | No | Yes |
| `0x8db428` | — | — | DATA | No | Yes |
| `0x930578` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | COctTreeBase::FillPalette | COctTreeBase | DATA | Yes | Yes |

## Class Context: `COctTreeBase`

```mermaid
classDiagram
    class COctTreeBase {
        COctTree super_COctTree
        Int32 noOfColsLeft
        int32 includeAlpha
        undefined ?
        undefined ?
        FillPalette()
        Insert()
        ReduceBranches()
        Init()
        COctTreeBase()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930560`
