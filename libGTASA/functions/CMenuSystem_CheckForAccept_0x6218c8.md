# Function: `CheckForAccept`

> **Qualified Name:** `CMenuSystem::CheckForAccept`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6218c8` |
| **Signature** | `int8 CheckForAccept(uint8 id)` |
| **Return Type** | `typedef int8 char` |
| **Namespace** | `CMenuSystem` |
| **Class** | `CMenuSystem` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x6218c8` .. `0x6218f7` |

## Function Metadata

**Comment:**

MenuSystem.cpp:227
DWARF DIE: b19b66
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6218c8
 * Qualified namespace: CMenuSystem
 * Class / struct (namespace): CMenuSystem
 * Signature: int8 CheckForAccept(uint8 id)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* MenuSystem.cpp:227
   DWARF DIE: b19b66
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int8 CMenuSystem::CheckForAccept(uint8 id)

{
  if (MenuInUse[id] != '\0') {
    return MenuNumber[id]->CurrentOptionInUse;
  }
  return -99;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6218c8` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x6218c8` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x6218d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000001, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x6218d4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x6218d4` | **PTRSUB** | `(unique, 0x10000001, 8)` | `(const, 0x0, 8), (const, 0xd21060, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6218d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x6218d8` | **CBRANCH** | `` | `(ram, 0x6218f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6218e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x6218e4` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6218e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000009, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6218e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x6218e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x416, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6218ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x6218ec` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 14 | `0x6218f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x6218f4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x9d, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| id | (register, 0x4000, 1) | ? | — | 41 | 42 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef uint8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| id | typedef uint8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6218c8 | — |
| block_1 | BlockNode | B1 | 0x6218f0 | — |
| block_2 | BlockNode | B2 | 0x6218dc | — |
| stmt_0 | StmtNode | assignment | 0x6218c8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6218c8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6218d4 | 2 |
| expr_5 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000001, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_6 | StmtNode | load | 0x6218d4 | 3 |
| expr_7 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6218d4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000001, 8) (const, 0x0, 8), (const, 0xd21060, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6218d8 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x6218d8 | 6 |
| expr_13 | ExprNode | None (ram, 0x6218f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | load | 0x6218e4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6218e4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6218e4 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000009, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | load | 0x6218e8 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6218e8 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x416, 8) | — | — |
| stmt_24 | StmtNode | return | 0x6218ec | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6218ec | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | return | 0x6218f4 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6218f4 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (const, 0x9d, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6218c8 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 1 | 0x6218c8 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 2 | 0x6218d4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000001, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000001, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 3 | 0x6218d4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x6218d4 | (unique, 0x10000001, 8) = ptrsub((const, 0x0, 8), (const, 0xd21060, 8)) | (unique, 0x10000001, 8) | (const, 0x0, 8), (const, 0xd21060, 8) | inferred |
| 5 | 0x6218d8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 6 | 0x6218d8 | if ((unique, 0x31500, 1)) goto (ram, 0x6218f0, 1) |  | (ram, 0x6218f0, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x6218e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x6218e4 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 9 | 0x6218e4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000009, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000009, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6218e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x6218e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x416, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x416, 8) | inferred |
| 12 | 0x6218ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x6218ec | (register, 0x4000, 1) = copy((unique, 0x4a100, 1)) | (register, 0x4000, 1) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x6218f4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x6218f4 | (register, 0x4000, 1) = copy((const, 0x9d, 1)) | (register, 0x4000, 1) | (const, 0x9d, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6218c8\n0x6218d8"]
    BB1["Block 1\n0x6218f0\n0x6218f4"]
    BB2["Block 2\n0x6218dc\n0x6218ec"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6218c8 | 0x6218d8 | 0 | 2 |
| 1 | 0x6218f0 | 0x6218f4 | 1 | 0 |
| 2 | 0x6218dc | 0x6218ec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6218c8\n0x6218db"]
    BB1["Block 1\n0x6218dc\n0x6218ef"]
    BB2["Block 2\n0x6218f0\n0x6218f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6218c8 | 0x6218db | 5 |
| 1 | 0x6218dc | 0x6218ef | 5 |
| 2 | 0x6218f0 | 0x6218f7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CheckForAccept["CheckForAccept"]
    CheckForAccept_caller["CheckForAccept"]
    CheckForAccept_caller --> CheckForAccept
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckForAccept` | `CMenuSystem` | `0x3264c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944310` | — | — | DATA | No | Yes |
| `0x3264cc` | CMenuSystem::CheckForAccept | CMenuSystem | COMPUTED_CALL | Yes | Yes |
| `0x87a2c8` | — | — | INDIRECTION | No | Yes |
| `0x8d7220` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CMenuSystem::CheckForAccept | CMenuSystem | DATA | Yes | Yes |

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

