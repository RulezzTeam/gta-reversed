# Function: `FindFree`

> **Qualified Name:** `CMissionCleanup::FindFree`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ef7f4` |
| **Signature** | `cleanup_entity_struct * FindFree(CMissionCleanup * this)` |
| **Return Type** | `cleanup_entity_struct *` |
| **Namespace** | `CMissionCleanup` |
| **Class** | `CMissionCleanup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x4ef7f4` .. `0x4ef81b` |

## Function Metadata

**Comment:**

script.cpp:411
DWARF DIE: 5fbf4f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: cleanup_entity_struct * FindFree(CMissionCleanup * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ef7f4
 * Qualified namespace: CMissionCleanup
 * Class / struct (namespace): CMissionCleanup
 * Signature: cleanup_entity_struct * FindFree(CMissionCleanup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CMissionCleanup * | CMissionCleanup
 * TYPE: ushort | ushort
 */

/* script.cpp:411
   DWARF DIE: 5fbf4f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: cleanup_entity_struct * FindFree(CMissionCleanup * this) */

cleanup_entity_struct * __thiscall CMissionCleanup::FindFree(CMissionCleanup *this)

{
  ushort uVar1;
  
                    /* Unresolved local var: UInt16 Index@[???]
                       Unresolved local var: cleanup_entity_struct * Curr@[DW_OP_reg0(x0)] */
  uVar1 = 0;
  do {
    if (this->cleanup_entities[0].Type == '\0') {
      return this->cleanup_entities;
    }
    uVar1 = uVar1 + 1;
    this = (CMissionCleanup *)(this->cleanup_entities + 1);
  } while (uVar1 < 0x4b);
  return (cleanup_entity_struct *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ef7f4` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1 | `0x4ef7f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000018, 8)` | Load value from memory address |
| 2 | `0x4ef7f8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x4ef7f8` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x4ef7f8` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4ef7f8` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4ef7fc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x4ef7fc` | **CBRANCH** | `` | `(ram, 0x4ef818, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4ef800` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Integer addition |
| 9 | `0x4ef808` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 2), (const, 0x4b, 2)` | Unsigned integer less-than (<) |
| 10 | `0x4ef80c` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4ef80c` | **PTRADD** | `(unique, 0x10000030, 8)` | `(unique, 0x10000008, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4ef80c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000030, 8)` | Type cast without changing bit representation |
| 13 | `0x4ef810` | **CBRANCH** | `` | `(ram, 0x4ef7f8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4ef818` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 15 | `0x4ef818` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x4ef818` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 17 | `0x4ef818` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000028, 8)` | Return from current function |
| 18 | `0x4ef818` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (unique, 0x23700, 8) | ? | — | 74 | 103 | 29 |
| this | (register, 0x4000, 8) | ? | — | 74 | 98 | 24 |
| this | (register, 0x4000, 8) | ? | — | 74 | 74 | 0 |
| uVar1 | (unique, 0x22f00, 2) | ? | — | 17 | 93 | 76 |
| uVar1 | (register, 0x4040, 2) | ? | — | 91 | 93 | 2 |
| uVar1 | (register, 0x4040, 2) | ? | — | 93 | 94 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMissionCleanup * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CMissionCleanup * | (register, 0x4000, 8) |
| this | CMissionCleanup * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x4000, 8) | 0x4ef7f8 | PTRSUB@0x4ef7f8, COPY@0x4ef818, PTRSUB@0x4ef80c |
| uVar1 | (register, 0x4040, 2) | 0x4ef7f8 | INT_ADD@0x4ef800 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ef7f4 | — |
| block_1 | BlockNode | B1 | 0x4ef7f8 | — |
| block_2 | BlockNode | B2 | 0x4ef818 | — |
| block_3 | BlockNode | B3 | 0x4ef800 | — |
| block_4 | BlockNode | B4 | 0x4ef814 | — |
| stmt_0 | StmtNode | assignment | 0x4ef7f4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | load | 0x4ef7f8 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000018, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ef7f8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ef7f8 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 2), (unique, 0x22f00, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ef7f8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ef7f8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ef7fc | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x4ef7fc | 7 |
| expr_15 | ExprNode | None (ram, 0x4ef818, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ef800 | 8 |
| expr_17 | ExprNode | (unique, 0x22f00, 2) (register, 0x4040, 2), (const, 0x1, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ef808 | 9 |
| expr_19 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 2), (const, 0x4b, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ef80c | 10 |
| expr_21 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ef80c | 11 |
| expr_23 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000008, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_24 | StmtNode | assignment | 0x4ef80c | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000030, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x4ef810 | 13 |
| expr_27 | ExprNode | None (ram, 0x4ef7f8, 1), (register, 0x105, 1) | — | — |
| stmt_28 | StmtNode | return | 0x4ef818 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ef818 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ef818 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | return | 0x4ef818 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (unique, 0x10000028, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ef818 | 18 |
| expr_37 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ef7f4 | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 1 | 0x4ef7f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000018, 8) | exact |
| 2 | 0x4ef7f8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x4ef7f8 | (register, 0x4040, 2) = phi((register, 0x4040, 2), (unique, 0x22f00, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (unique, 0x22f00, 2) | inferred |
| 4 | 0x4ef7f8 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4ef7f8 | (unique, 0x10000018, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4ef7fc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x4ef7fc | if ((unique, 0x31500, 1)) goto (ram, 0x4ef818, 1) |  | (ram, 0x4ef818, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x4ef800 | (unique, 0x22f00, 2) = (register, 0x4040, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x4040, 2), (const, 0x1, 2) | exact |
| 9 | 0x4ef808 | (register, 0x105, 1) = int_less((unique, 0x22f00, 2), (const, 0x4b, 2)) | (register, 0x105, 1) | (unique, 0x22f00, 2), (const, 0x4b, 2) | inferred |
| 10 | 0x4ef80c | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4ef80c | (unique, 0x10000030, 8) = ptradd((unique, 0x10000008, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000008, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 12 | 0x4ef80c | (unique, 0x23700, 8) = cast((unique, 0x10000030, 8)) | (unique, 0x23700, 8) | (unique, 0x10000030, 8) | inferred |
| 13 | 0x4ef810 | if ((register, 0x105, 1)) goto (ram, 0x4ef7f8, 1) |  | (ram, 0x4ef7f8, 1), (register, 0x105, 1) | inferred |
| 14 | 0x4ef818 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x4ef818 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x4ef818 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x4ef818 | return (unique, 0x10000028, 8) |  | (const, 0x0, 8), (unique, 0x10000028, 8) | inferred |
| 18 | 0x4ef818 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4ef7f4\n0x4ef7f4"]
    BB1["Block 1\n0x4ef7f8\n0x4ef7fc"]
    BB2["Block 2\n0x4ef818\n0x4ef818"]
    BB3["Block 3\n0x4ef800\n0x4ef810"]
    BB4["Block 4\n0x4ef814\n0x4ef818"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ef7f4 | 0x4ef7f4 | 0 | 1 |
| 1 | 0x4ef7f8 | 0x4ef7fc | 2 | 2 |
| 2 | 0x4ef818 | 0x4ef818 | 1 | 0 |
| 3 | 0x4ef800 | 0x4ef810 | 1 | 2 |
| 4 | 0x4ef814 | 0x4ef818 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4ef7f4\n0x4ef7f7"]
    BB1["Block 1\n0x4ef7f8\n0x4ef7ff"]
    BB2["Block 2\n0x4ef800\n0x4ef813"]
    BB3["Block 3\n0x4ef814\n0x4ef817"]
    BB4["Block 4\n0x4ef818\n0x4ef81b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ef7f4 | 0x4ef7f7 | 1 |
| 1 | 0x4ef7f8 | 0x4ef7ff | 2 |
| 2 | 0x4ef800 | 0x4ef813 | 5 |
| 3 | 0x4ef814 | 0x4ef817 | 1 |
| 4 | 0x4ef818 | 0x4ef81b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMissionCleanup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10000028 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872878` | — | — | INDIRECTION | No | Yes |
| `0x8b8430` | — | — | DATA | No | Yes |

## Class Context: `CMissionCleanup`

```mermaid
classDiagram
    class CMissionCleanup {
        cleanup_entity_struct[75] cleanup_entities
        UInt8 Count
        AddEntityToList()
        Process()
        RemoveEntityFromList()
        CMissionCleanup()
        Init()
    }
    note "No inheritance relations found"
```

