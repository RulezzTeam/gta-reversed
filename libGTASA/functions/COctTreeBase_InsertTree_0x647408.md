# Function: `InsertTree`

> **Qualified Name:** `COctTreeBase::InsertTree`

| Property | Value |
| -------- | ----- |
| **Address** | `0x647408` |
| **Signature** | `bool InsertTree(COctTreeBase * this, UInt8 r, UInt8 g, UInt8 b)` |
| **Return Type** | `bool` |
| **Namespace** | `COctTreeBase` |
| **Class** | `COctTreeBase` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x647408` .. `0x64744f` |

## Function Metadata

**Comment:**

OctTree.cpp:321
DWARF DIE: bd32d4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool InsertTree(COctTreeBase * this, UInt8 r, UInt8 g, UInt8 b)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x647408
 * Qualified namespace: COctTreeBase
 * Class / struct (namespace): COctTreeBase
 * Signature: bool InsertTree(COctTreeBase * this, UInt8 r, UInt8 g, UInt8 b)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InsertTree @ 0x646d70 | COctTree
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: COctTreeBase * | COctTreeBase
 * TYPE: bool | bool
 */

/* WARNING: Struct "COctTreeBase": ignoring overlapping field "noOfColsLeft" */
/* OctTree.cpp:321
   DWARF DIE: bd32d4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool InsertTree(COctTreeBase * this, UInt8 r, UInt8 g, UInt8 b) */

bool __thiscall COctTreeBase::InsertTree(COctTreeBase *this,UInt8 r,UInt8 g,UInt8 b)

{
  bool bVar1;
  
  COctTree::ms_level = 0;
  bVar1 = COctTree::InsertTree(&this->super_COctTree,r,g,b);
  if (bVar1) {
    *(int *)&(this->super_COctTree).field_0x2c = *(int *)&(this->super_COctTree).field_0x2c + -1;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x647420` | **COPY** | `(ram, 0xd43630, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x647424` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x646d70, 8), (unique, 0x1000003f, 8), (register, 0x4008, 1), (...` | Direct function call |
| 2 | `0x647424` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x647424` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x647430` | **CBRANCH** | `` | `(ram, 0x647444, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 5 | `0x647434` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000047, 8)` | Load value from memory address |
| 6 | `0x647434` | **PTRSUB** | `(unique, 0x1000000f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x647434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000000f, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x647434` | **CAST** | `(unique, 0x10000047, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 9 | `0x64743c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 10 | `0x647440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004f, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 11 | `0x647440` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x647440` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x647440` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000001f, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x647440` | **CAST** | `(unique, 0x1000004f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 15 | `0x647444` | **MULTIEQUAL** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (ram, 0xd43630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x64744c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x64744c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 18 | `0x64744c` | **COPY** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| b | (register, 0x4018, 1) | ? | — | 24 | 24 | 0 |
| this | (register, 0x4000, 8) | ? | — | 105 | 111 | 6 |
| bVar1 | (register, 0x4000, 1) | ? | — | 24 | 66 | 42 |
| g | (register, 0x4010, 1) | ? | — | 24 | 24 | 0 |
| r | (register, 0x4008, 1) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| b | typedef UInt8 uchar | 1 |
| this | COctTreeBase * | 1 |
| g | typedef UInt8 uchar | 1 |
| r | typedef UInt8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 9

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x647408 | — |
| block_1 | BlockNode | B1 | 0x647434 | — |
| block_2 | BlockNode | B2 | 0x647444 | — |
| stmt_0 | StmtNode | assignment | 0x647420 | 0 |
| expr_1 | ExprNode | (ram, 0xd43630, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | call | 0x647424 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (ram, 0x646d70, 8), (unique, 0x1000003f, 8), (register,... | — | — |
| stmt_4 | StmtNode | assignment | 0x647424 | 2 |
| expr_5 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (const, 0x18, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x647424 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x647430 | 4 |
| expr_9 | ExprNode | None (ram, 0x647444, 1), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | load | 0x647434 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000047, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x647434 | 6 |
| expr_13 | ExprNode | (unique, 0x1000000f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x647434 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000000f, 8), (const, 0x2c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x647434 | 8 |
| expr_17 | ExprNode | (unique, 0x10000047, 8) (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x64743c | 9 |
| expr_19 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | store | 0x647440 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004f, 8), (unique, 0x78c00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x647440 | 11 |
| expr_23 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (const, 0x28, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x647440 | 12 |
| expr_25 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x647440 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000001f, 8), (const, 0x2c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x647440 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004f, 8) (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x647444 | 15 |
| expr_31 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (ram, 0xd43630, 4) | — | — |
| stmt_32 | StmtNode | return | 0x64744c | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x64744c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x64744c | 18 |
| expr_37 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x647420 | (ram, 0xd43630, 4) = copy((const, 0x0, 4)) | (ram, 0xd43630, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x647424 | (register, 0x4000, 1) = (ram, 0x646d70, 8)((unique, 0x1000003f, 8), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 1)) | (register, 0x4000, 1) | (ram, 0x646d70, 8), (unique, 0x1000003f, 8), (register, 0x4008, 1),... | inferred |
| 2 | 0x647424 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x18, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x18, 4) | inferred |
| 3 | 0x647424 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 4 | 0x647430 | if ((register, 0x4000, 1)) goto (ram, 0x647444, 1) |  | (ram, 0x647444, 1), (register, 0x4000, 1) | inferred |
| 5 | 0x647434 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000047, 8) | exact |
| 6 | 0x647434 | (unique, 0x1000000f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x647434 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000000f, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000000f, 8), (const, 0x2c, 8) | inferred |
| 8 | 0x647434 | (unique, 0x10000047, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000047, 8) | (unique, 0xc000, 8) | inferred |
| 9 | 0x64743c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 10 | 0x647440 | *((unique, 0x1000004f, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000004f, 8), (unique, 0x78c00, 4) | exact |
| 11 | 0x647440 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x28, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x28, 4) | inferred |
| 12 | 0x647440 | (unique, 0x1000001f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x647440 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000001f, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000001f, 8), (const, 0x2c, 8) | inferred |
| 14 | 0x647440 | (unique, 0x1000004f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000004f, 8) | (unique, 0xc000, 8) | inferred |
| 15 | 0x647444 | (ram, 0xd43630, 4) = phi((ram, 0xd43630, 4), (ram, 0xd43630, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (ram, 0xd43630, 4) | inferred |
| 16 | 0x64744c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x64744c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 18 | 0x64744c | (ram, 0xd43630, 4) = copy((ram, 0xd43630, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x647408\n0x647430"]
    BB1["Block 1\n0x647434\n0x647440"]
    BB2["Block 2\n0x647444\n0x64744c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x647408 | 0x647430 | 0 | 2 |
| 1 | 0x647434 | 0x647440 | 1 | 1 |
| 2 | 0x647444 | 0x64744c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x647408\n0x647433"]
    BB1["Block 1\n0x647434\n0x647443"]
    BB2["Block 2\n0x647444\n0x64744f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x647408 | 0x647433 | 11 |
| 1 | 0x647434 | 0x647443 | 4 |
| 2 | 0x647444 | 0x64744f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | b | typedef UInt8 uchar |
| parameter | this | COctTreeBase * |
| parameter | g | typedef UInt8 uchar |
| parameter | r | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x646d70, 8) |
| global_write | addr: (unique, 0x1000004f, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    InsertTree["InsertTree"]
    InsertTree_callee["InsertTree"]
    InsertTree -->|"call"| InsertTree_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InsertTree` | `COctTree` | `0x646d70` | `0x647424` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b1a8` | — | — | INDIRECTION | No | Yes |
| `0x8db3a8` | — | — | DATA | No | Yes |
| `0x930570` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | COctTreeBase::InsertTree | COctTreeBase | WRITE | Yes | Yes |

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
