# Function: `CMissionCleanup`

> **Qualified Name:** `CMissionCleanup::CMissionCleanup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ef7ac` |
| **Signature** | `void CMissionCleanup(CMissionCleanup * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMissionCleanup` |
| **Class** | `CMissionCleanup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x4ef7ac` .. `0x4ef7cf` |

## Function Metadata

**Comment:**

script.cpp:370
DWARF DIE: 5fbee9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CMissionCleanup(CMissionCleanup * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ef7ac
 * Qualified namespace: CMissionCleanup
 * Class / struct (namespace): CMissionCleanup
 * Signature: void CMissionCleanup(CMissionCleanup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: CMissionCleanup * | CMissionCleanup
 * TYPE: UInt8 * | UInt8
 */

/* script.cpp:370
   DWARF DIE: 5fbee9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CMissionCleanup(CMissionCleanup * this) */

void __thiscall CMissionCleanup::CMissionCleanup(CMissionCleanup *this)

{
  UInt8 *pUVar1;
  long lVar2;
  
  lVar2 = 0;
                    /* Begin: inline void Init(CMissionCleanup * this)
                       Unresolved local var: UInt16 loop@[???] */
  this->Count = '\0';
  do {
    pUVar1 = &this->cleanup_entities[0].Type + lVar2;
    lVar2 = lVar2 + 8;
    *pUVar1 = '\0';
    *(Int32 *)(pUVar1 + 4) = 0;
  } while (lVar2 != 600);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ef7ac` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4ef7b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2 | `0x4ef7b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4ef7b4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x4ef7b4` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4ef7b4` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4ef7b4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4ef7b8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 8 | `0x4ef7bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x258, 8)` | Integer inequality comparison (!=) |
| 9 | `0x4ef7c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x4ef7c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4ef7c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x4ef7c4` | **CAST** | `(unique, 0x10000030, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 13 | `0x4ef7c8` | **CBRANCH** | `` | `(ram, 0x4ef7b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4ef7cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 15 | 61 | 46 |
| lVar2 | (register, 0x4040, 8) | ? | — | 15 | 68 | 53 |
| lVar2 | (register, 0x4040, 8) | ? | — | 0 | 61 | 61 |
| this | (register, 0x4000, 8) | ? | — | 64 | 65 | 1 |
| pUVar1 | (unique, 0x24100, 8) | ? | — | 32 | 68 | 36 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMissionCleanup * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x4ef7b4 | PTRADD@0x4ef7b4, INT_ADD@0x4ef7b8 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 13

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ef7ac | — |
| block_1 | BlockNode | B1 | 0x4ef7b4 | — |
| block_2 | BlockNode | B2 | 0x4ef7cc | — |
| stmt_0 | StmtNode | assignment | 0x4ef7ac | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | store | 0x4ef7b0 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ef7b0 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ef7b4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ef7b4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ef7b4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ef7b4 | 6 |
| expr_13 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000020, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_14 | StmtNode | assignment | 0x4ef7b8 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ef7bc | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x258, 8) | — | — |
| stmt_18 | StmtNode | store | 0x4ef7c0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ef7c4 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | store | 0x4ef7c4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ef7c4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000030, 8) (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x4ef7c8 | 13 |
| expr_27 | ExprNode | None (ram, 0x4ef7b4, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | return | 0x4ef7cc | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ef7ac | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4ef7b0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 2 | 0x4ef7b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 3 | 0x4ef7b4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x4ef7b4 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4ef7b4 | (unique, 0x10000020, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4ef7b4 | (unique, 0x24100, 8) = ptradd((unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 7 | 0x4ef7b8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 8 | 0x4ef7bc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x258, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x258, 8) | inferred |
| 9 | 0x4ef7c0 | *((unique, 0x24100, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1) | exact |
| 10 | 0x4ef7c4 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 11 | 0x4ef7c4 | *((unique, 0x10000030, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 4) | exact |
| 12 | 0x4ef7c4 | (unique, 0x10000030, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000030, 8) | (unique, 0xc000, 8) | inferred |
| 13 | 0x4ef7c8 | if ((register, 0x108, 1)) goto (ram, 0x4ef7b4, 1) |  | (ram, 0x4ef7b4, 1), (register, 0x108, 1) | inferred |
| 14 | 0x4ef7cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4ef7ac\n0x4ef7b0"]
    BB1["Block 1\n0x4ef7b4\n0x4ef7c8"]
    BB2["Block 2\n0x4ef7cc\n0x4ef7cc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ef7ac | 0x4ef7b0 | 0 | 1 |
| 1 | 0x4ef7b4 | 0x4ef7c8 | 2 | 2 |
| 2 | 0x4ef7cc | 0x4ef7cc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4ef7ac\n0x4ef7b3"]
    BB1["Block 1\n0x4ef7b4\n0x4ef7cb"]
    BB2["Block 2\n0x4ef7cc\n0x4ef7cf"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ef7ac | 0x4ef7b3 | 2 |
| 1 | 0x4ef7b4 | 0x4ef7cb | 6 |
| 2 | 0x4ef7cc | 0x4ef7cf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMissionCleanup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x10000030, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872868` | — | — | INDIRECTION | No | Yes |
| `0x8b8400` | — | — | DATA | No | Yes |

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

