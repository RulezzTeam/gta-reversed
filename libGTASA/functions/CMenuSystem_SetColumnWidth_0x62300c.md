# Function: `SetColumnWidth`

> **Qualified Name:** `CMenuSystem::SetColumnWidth`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62300c` |
| **Signature** | `void SetColumnWidth(uint8 id, uint8 column, uint16 size)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuSystem` |
| **Class** | `CMenuSystem` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x62300c` .. `0x623033` |

## Function Metadata

**Comment:**

MenuSystem.cpp:989
DWARF DIE: b1d419
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62300c
 * Qualified namespace: CMenuSystem
 * Class / struct (namespace): CMenuSystem
 * Signature: void SetColumnWidth(uint8 id, uint8 column, uint16 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef uint16 word | typedef uint16 word
 */

/* MenuSystem.cpp:989
   DWARF DIE: b1d419
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CMenuSystem::SetColumnWidth(uint8 id,uint8 column,uint16 size)

{
  MenuNumber[id]->ColumnSize[column] = (float)size;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62300c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x62300c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x623018` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x623018` | **PTRSUB** | `(unique, 0x10000004, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x623018` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000004, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x623020` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000000, 4)` | P-code operation |
| 6 | `0x623020` | **INT_ZEXT** | `(unique, 0x10000000, 4)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 7 | `0x62302c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 8 | `0x62302c` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4040, 8), (const, 0x3fc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x62302c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000024, 8), (register, 0x4008, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x623030` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| column | (register, 0x4008, 1) | ? | — | 35 | 35 | 0 |
| id | (register, 0x4000, 1) | ? | — | 34 | 34 | 0 |
| size | (register, 0x4010, 2) | ? | — | 47 | 47 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| column | typedef uint8 uchar | 1 |
| id | typedef uint8 uchar | 1 |
| size | typedef uint16 word | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62300c | — |
| stmt_0 | StmtNode | assignment | 0x62300c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x62300c | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_4 | StmtNode | load | 0x623018 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x623018 | 3 |
| expr_7 | ExprNode | (unique, 0x10000004, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x623018 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000004, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x623020 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (unique, 0x10000000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x623020 | 6 |
| expr_13 | ExprNode | (unique, 0x10000000, 4) (register, 0x4010, 2) | — | — |
| stmt_14 | StmtNode | store | 0x62302c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x62302c | 8 |
| expr_17 | ExprNode | (unique, 0x10000024, 8) (register, 0x4040, 8), (const, 0x3fc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x62302c | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000024, 8), (register, 0x4008, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | return | 0x623030 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62300c | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 1 | 0x62300c | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 2 | 0x623018 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x623018 | (unique, 0x10000004, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000004, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 4 | 0x623018 | (unique, 0xe300, 8) = ptradd((unique, 0x10000004, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000004, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x623020 | (register, 0x5000, 4) = int2float((unique, 0x10000000, 4)) | (register, 0x5000, 4) | (unique, 0x10000000, 4) | inferred |
| 6 | 0x623020 | (unique, 0x10000000, 4) = int_zext((register, 0x4010, 2)) | (unique, 0x10000000, 4) | (register, 0x4010, 2) | inferred |
| 7 | 0x62302c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 8 | 0x62302c | (unique, 0x10000024, 8) = ptrsub((register, 0x4040, 8), (const, 0x3fc, 8)) | (unique, 0x10000024, 8) | (register, 0x4040, 8), (const, 0x3fc, 8) | inferred |
| 9 | 0x62302c | (unique, 0xc000, 8) = ptradd((unique, 0x10000024, 8), (register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000024, 8), (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 10 | 0x623030 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x62300c\n0x623030"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62300c | 0x623030 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x62300c\n0x623033"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62300c | 0x623033 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | column | typedef uint8 uchar |
| parameter | id | typedef uint8 uchar |
| parameter | size | typedef uint16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetColumnWidth["SetColumnWidth"]
    SetColumnWidth_caller["SetColumnWidth"]
    SetColumnWidth_caller --> SetColumnWidth
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetColumnWidth` | `CMenuSystem` | `0x319ab0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93de08` | — | — | DATA | No | Yes |
| `0x319abc` | CMenuSystem::SetColumnWidth | CMenuSystem | COMPUTED_CALL | Yes | Yes |
| `0x87a338` | — | — | INDIRECTION | No | Yes |
| `0x8d7410` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CMenuSystem::SetColumnWidth | CMenuSystem | DATA | Yes | Yes |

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

