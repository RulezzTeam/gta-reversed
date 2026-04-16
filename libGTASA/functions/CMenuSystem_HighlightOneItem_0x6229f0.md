# Function: `HighlightOneItem`

> **Qualified Name:** `CMenuSystem::HighlightOneItem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6229f0` |
| **Signature** | `void HighlightOneItem(uint8 id, uint8 item, bool8 highlight)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuSystem` |
| **Class** | `CMenuSystem` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x6229f0` .. `0x622a23` |

## Function Metadata

**Comment:**

MenuSystem.cpp:790
DWARF DIE: b1d0ba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6229f0
 * Qualified namespace: CMenuSystem
 * Class / struct (namespace): CMenuSystem
 * Signature: void HighlightOneItem(uint8 id, uint8 item, bool8 highlight)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* MenuSystem.cpp:790
   DWARF DIE: b1d0ba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CMenuSystem::HighlightOneItem(uint8 id,uint8 item,bool8 highlight)

{
  MenuNumber[id]->ItemHighlight[item] = highlight;
  MenuNumber[id]->ItemActive[item] = '\x01';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6229f0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x6229f0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x6229f0` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x6229f0` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x622a04` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x622a04` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x622a04` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000000, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x622a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 8 | `0x622a0c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4050, 8), (const, 0x3e2, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x622a0c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000030, 8), (register, 0x4008, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x622a10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x622a10` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x622a10` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000008, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x622a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 14 | `0x622a1c` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4040, 8), (const, 0x3d6, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x622a1c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000050, 8), (register, 0x4008, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x622a20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| highlight | (register, 0x4010, 1) | ? | — | 22 | 22 | 0 |
| item | (register, 0x4008, 1) | ? | — | 73 | 74 | 1 |
| id | (register, 0x4000, 1) | ? | — | 71 | 72 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| highlight | typedef bool8 uchar | 1 |
| item | typedef uint8 uchar | 1 |
| id | typedef uint8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6229f0 | — |
| stmt_0 | StmtNode | assignment | 0x6229f0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6229f0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6229f0 | 2 |
| expr_5 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6229f0 | 3 |
| expr_7 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_8 | StmtNode | load | 0x622a04 | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x622a04 | 5 |
| expr_11 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x622a04 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000000, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | store | 0x622a0c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x622a0c | 8 |
| expr_17 | ExprNode | (unique, 0x10000030, 8) (register, 0x4050, 8), (const, 0x3e2, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x622a0c | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000030, 8), (register, 0x4008, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | load | 0x622a10 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x622a10 | 11 |
| expr_23 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x622a10 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000008, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | store | 0x622a1c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x622a1c | 14 |
| expr_29 | ExprNode | (unique, 0x10000050, 8) (register, 0x4040, 8), (const, 0x3d6, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x622a1c | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000050, 8), (register, 0x4008, 8), (const, 0... | — | — |
| stmt_32 | StmtNode | return | 0x622a20 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6229f0 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 1 | 0x6229f0 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 2 | 0x6229f0 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 3 | 0x6229f0 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 4 | 0x622a04 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x622a04 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 6 | 0x622a04 | (unique, 0xe300, 8) = ptradd((unique, 0x10000000, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000000, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x622a0c | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 8 | 0x622a0c | (unique, 0x10000030, 8) = ptrsub((register, 0x4050, 8), (const, 0x3e2, 8)) | (unique, 0x10000030, 8) | (register, 0x4050, 8), (const, 0x3e2, 8) | inferred |
| 9 | 0x622a0c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000030, 8), (register, 0x4008, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000030, 8), (register, 0x4008, 8), (const, 0x1, 8) | inferred |
| 10 | 0x622a10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x622a10 | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 12 | 0x622a10 | (unique, 0xe300, 8) = ptradd((unique, 0x10000008, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000008, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x622a1c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 14 | 0x622a1c | (unique, 0x10000050, 8) = ptrsub((register, 0x4040, 8), (const, 0x3d6, 8)) | (unique, 0x10000050, 8) | (register, 0x4040, 8), (const, 0x3d6, 8) | inferred |
| 15 | 0x622a1c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000050, 8), (register, 0x4008, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000050, 8), (register, 0x4008, 8), (const, 0x1, 8) | inferred |
| 16 | 0x622a20 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6229f0\n0x622a20"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6229f0 | 0x622a20 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6229f0\n0x622a23"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6229f0 | 0x622a23 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | highlight | typedef bool8 uchar |
| parameter | item | typedef uint8 uchar |
| parameter | id | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    HighlightOneItem["HighlightOneItem"]
    HighlightOneItem_caller["HighlightOneItem"]
    HighlightOneItem_caller --> HighlightOneItem
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HighlightOneItem` | `CMenuSystem` | `0x325990` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943d78` | — | — | DATA | No | Yes |
| `0x32599c` | CMenuSystem::HighlightOneItem | CMenuSystem | COMPUTED_CALL | Yes | Yes |
| `0x87a300` | — | — | INDIRECTION | No | Yes |
| `0x8d7330` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CMenuSystem::HighlightOneItem | CMenuSystem | DATA | Yes | Yes |

## Class Context: `CMenuSystem`

```mermaid
classDiagram
    class CMenuSystem {
        undefined ?
        SetActiveMenuItem()
        SetColumnWidth()
        CreateNewMenu()
        SwitchOffMenu()
        Initialise()
    }
    note "No inheritance relations found"
```

