# Function: `GetMenuPosition`

> **Qualified Name:** `CMenuSystem::GetMenuPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x622a70` |
| **Signature** | `void GetMenuPosition(uint8 id, float * x, float * y)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuSystem` |
| **Class** | `CMenuSystem` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x622a70` .. `0x622a9b` |

## Function Metadata

**Comment:**

MenuSystem.cpp:833
DWARF DIE: b1d171
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x622a70
 * Qualified namespace: CMenuSystem
 * Class / struct (namespace): CMenuSystem
 * Signature: void GetMenuPosition(uint8 id, float * x, float * y)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float * | float
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* MenuSystem.cpp:833
   DWARF DIE: b1d171
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CMenuSystem::GetMenuPosition(uint8 id,float *x,float *y)

{
  *x = MenuNumber[id]->x_pos;
  *y = MenuNumber[id]->y_pos;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x622a70` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x622a70` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x622a80` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x622a80` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x622a80` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000000, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x622a84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x622a84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x40c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x622a88` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 8 | `0x622a8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x622a8c` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x622a8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000008, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x622a90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x622a90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x410, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x622a94` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 14 | `0x622a98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| x | (register, 0x4008, 8) | ? | — | 15 | 15 | 0 |
| id | (register, 0x4000, 1) | ? | — | 41 | 42 | 1 |
| y | (register, 0x4010, 8) | ? | — | 25 | 25 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | float * | 1 |
| id | typedef uint8 uchar | 1 |
| y | float * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x622a70 | — |
| stmt_0 | StmtNode | assignment | 0x622a70 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x622a70 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | load | 0x622a80 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x622a80 | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x622a80 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000000, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | load | 0x622a84 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x622a84 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x40c, 8) | — | — |
| stmt_14 | StmtNode | store | 0x622a88 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | load | 0x622a8c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x622a8c | 9 |
| expr_19 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x622a8c | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000008, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | load | 0x622a90 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x622a90 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x410, 8) | — | — |
| stmt_26 | StmtNode | store | 0x622a94 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | return | 0x622a98 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x622a70 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 1 | 0x622a70 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 2 | 0x622a80 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x622a80 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 4 | 0x622a80 | (unique, 0xe300, 8) = ptradd((unique, 0x10000000, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000000, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x622a84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x622a84 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x40c, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x40c, 8) | inferred |
| 7 | 0x622a88 | *((register, 0x4008, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x48f00, 4) | exact |
| 8 | 0x622a8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x622a8c | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 10 | 0x622a8c | (unique, 0xe300, 8) = ptradd((unique, 0x10000008, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000008, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x622a90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x622a90 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x410, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x410, 8) | inferred |
| 13 | 0x622a94 | *((register, 0x4010, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | exact |
| 14 | 0x622a98 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x622a70\n0x622a98"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x622a70 | 0x622a98 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x622a70\n0x622a9b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x622a70 | 0x622a9b | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | float * |
| parameter | id | typedef uint8 uchar |
| parameter | y | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a318` | — | — | INDIRECTION | No | Yes |
| `0x8d7378` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CMenuSystem::GetMenuPosition | CMenuSystem | DATA | Yes | Yes |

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

