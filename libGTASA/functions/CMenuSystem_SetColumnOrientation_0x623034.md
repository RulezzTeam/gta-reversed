# Function: `SetColumnOrientation`

> **Qualified Name:** `CMenuSystem::SetColumnOrientation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x623034` |
| **Signature** | `void SetColumnOrientation(uint8 id, uint8 column, uint8 orientation)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuSystem` |
| **Class** | `CMenuSystem` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x623034` .. `0x623053` |

## Function Metadata

**Comment:**

MenuSystem.cpp:1002
DWARF DIE: b1d45a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x623034
 * Qualified namespace: CMenuSystem
 * Class / struct (namespace): CMenuSystem
 * Signature: void SetColumnOrientation(uint8 id, uint8 column, uint8 orientation)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* MenuSystem.cpp:1002
   DWARF DIE: b1d45a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CMenuSystem::SetColumnOrientation(uint8 id,uint8 column,uint8 orientation)

{
  MenuNumber[id]->ItemOrientation[column] = orientation;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x623034` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x623034` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x623040` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x623040` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x623040` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000000, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x62304c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 6 | `0x62304c` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4040, 8), (const, 0x3ee, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x62304c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000020, 8), (register, 0x4008, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x623050` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| id | (register, 0x4000, 1) | ? | — | 24 | 24 | 0 |
| orientation | (register, 0x4010, 1) | ? | — | 21 | 21 | 0 |
| column | (register, 0x4008, 1) | ? | — | 25 | 25 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef uint8 uchar | 1 |
| orientation | typedef uint8 uchar | 1 |
| column | typedef uint8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x623034 | — |
| stmt_0 | StmtNode | assignment | 0x623034 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x623034 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_4 | StmtNode | load | 0x623040 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x623040 | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x623040 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000000, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | store | 0x62304c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x62304c | 6 |
| expr_13 | ExprNode | (unique, 0x10000020, 8) (register, 0x4040, 8), (const, 0x3ee, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x62304c | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000020, 8), (register, 0x4008, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | return | 0x623050 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x623034 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 1 | 0x623034 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 2 | 0x623040 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x623040 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 4 | 0x623040 | (unique, 0xe300, 8) = ptradd((unique, 0x10000000, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000000, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x62304c | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 6 | 0x62304c | (unique, 0x10000020, 8) = ptrsub((register, 0x4040, 8), (const, 0x3ee, 8)) | (unique, 0x10000020, 8) | (register, 0x4040, 8), (const, 0x3ee, 8) | inferred |
| 7 | 0x62304c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000020, 8), (register, 0x4008, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000020, 8), (register, 0x4008, 8), (const, 0x1, 8) | inferred |
| 8 | 0x623050 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x623034\n0x623050"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x623034 | 0x623050 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x623034\n0x623053"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x623034 | 0x623053 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | typedef uint8 uchar |
| parameter | orientation | typedef uint8 uchar |
| parameter | column | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetColumnOrientation["SetColumnOrientation"]
    SetColumnOrientation_caller["SetColumnOrientation"]
    SetColumnOrientation_caller --> SetColumnOrientation
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetColumnOrientation` | `CMenuSystem` | `0x32fda0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948f80` | — | — | DATA | No | Yes |
| `0x32fdac` | CMenuSystem::SetColumnOrientation | CMenuSystem | COMPUTED_CALL | Yes | Yes |
| `0x87a340` | — | — | INDIRECTION | No | Yes |
| `0x8d7428` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CMenuSystem::SetColumnOrientation | CMenuSystem | DATA | Yes | Yes |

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

