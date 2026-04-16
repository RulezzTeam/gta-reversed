# Function: `Input`

> **Qualified Name:** `CMenuSystem::Input`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62189c` |
| **Signature** | `void Input(uint8 id)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuSystem` |
| **Class** | `CMenuSystem` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x62189c` .. `0x6218c7` |

## Function Metadata

**Comment:**

MenuSystem.cpp:260
DWARF DIE: b19b4b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62189c
 * Qualified namespace: CMenuSystem
 * Class / struct (namespace): CMenuSystem
 * Signature: void Input(uint8 id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InputStandardMenu @ 0x621928 | CMenuSystem
 * CALLEE: InputGridMenu @ 0x621cc8 | CMenuSystem
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* MenuSystem.cpp:260
   DWARF DIE: b19b4b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CMenuSystem::Input(uint8 id)

{
  if (MenuNumber[id]->type == '\x01') {
    InputGridMenu(id);
    return;
  }
  if (MenuNumber[id]->type == '\0') {
    InputStandardMenu(id);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6218a4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x6218a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x6218a8` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6218a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000017, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6218ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x6218ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6218b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 7 | `0x6218b4` | **CBRANCH** | `` | `(ram, 0x6218c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6218b8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x6218b8` | **CBRANCH** | `` | `(ram, 0x6218c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6218bc` | **CALL** | `` | `(ram, 0x621928, 8), (register, 0x4000, 1)` | Direct function call |
| 11 | `0x6218bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x6218c0` | **CALL** | `` | `(ram, 0x621cc8, 8), (register, 0x4000, 1)` | Direct function call |
| 13 | `0x6218c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x6218c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| id | (register, 0x4000, 1) | ? | — | 4 | 30 | 26 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef uint8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62189c | — |
| block_1 | BlockNode | B1 | 0x6218c0 | — |
| block_2 | BlockNode | B2 | 0x6218b8 | — |
| block_3 | BlockNode | B3 | 0x6218c4 | — |
| block_4 | BlockNode | B4 | 0x6218bc | — |
| stmt_0 | StmtNode | assignment | 0x6218a4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | load | 0x6218a8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6218a8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000017, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6218a8 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000017, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | load | 0x6218ac | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6218ac | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6218b0 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x6218b4 | 7 |
| expr_15 | ExprNode | None (ram, 0x6218c0, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6218b8 | 8 |
| expr_17 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x6218b8 | 9 |
| expr_19 | ExprNode | None (ram, 0x6218c4, 1), (unique, 0x31300, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6218bc | 10 |
| expr_21 | ExprNode | None (ram, 0x621928, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | return | 0x6218bc | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | call | 0x6218c0 | 12 |
| expr_25 | ExprNode | None (ram, 0x621cc8, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | return | 0x6218c0 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | return | 0x6218c4 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6218a4 | (register, 0x4040, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4040, 8) | (register, 0x4000, 1) | inferred |
| 1 | 0x6218a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x6218a8 | (unique, 0x10000017, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000017, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 3 | 0x6218a8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000017, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000017, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6218ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x6218ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 6 | 0x6218b0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 7 | 0x6218b4 | if ((register, 0x108, 1)) goto (ram, 0x6218c0, 1) |  | (ram, 0x6218c0, 1), (register, 0x108, 1) | inferred |
| 8 | 0x6218b8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x6218b8 | if ((unique, 0x31300, 1)) goto (ram, 0x6218c4, 1) |  | (ram, 0x6218c4, 1), (unique, 0x31300, 1) | inferred |
| 10 | 0x6218bc | (ram, 0x621928, 8)((register, 0x4000, 1)) |  | (ram, 0x621928, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x6218bc | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x6218c0 | (ram, 0x621cc8, 8)((register, 0x4000, 1)) |  | (ram, 0x621cc8, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x6218c0 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x6218c4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x62189c\n0x6218b4"]
    BB1["Block 1\n0x6218c0\n0x6218c0"]
    BB2["Block 2\n0x6218b8\n0x6218b8"]
    BB3["Block 3\n0x6218c4\n0x6218c4"]
    BB4["Block 4\n0x6218bc\n0x6218bc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62189c | 0x6218b4 | 0 | 2 |
| 1 | 0x6218c0 | 0x6218c0 | 1 | 0 |
| 2 | 0x6218b8 | 0x6218b8 | 1 | 2 |
| 3 | 0x6218c4 | 0x6218c4 | 1 | 0 |
| 4 | 0x6218bc | 0x6218bc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x62189c\n0x6218b7"]
    BB1["Block 1\n0x6218b8\n0x6218bb"]
    BB2["Block 2\n0x6218bc\n0x6218bf"]
    BB3["Block 3\n0x6218c0\n0x6218c3"]
    BB4["Block 4\n0x6218c4\n0x6218c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62189c | 0x6218b7 | 7 |
| 1 | 0x6218b8 | 0x6218bb | 1 |
| 2 | 0x6218bc | 0x6218bf | 1 |
| 3 | 0x6218c0 | 0x6218c3 | 1 |
| 4 | 0x6218c4 | 0x6218c7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x621928, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x621cc8, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Input["Input"]
    InputStandardMenu_callee["InputStandardMenu"]
    Input -->|"call"| InputStandardMenu_callee
    InputGridMenu_callee["InputGridMenu"]
    Input -->|"call"| InputGridMenu_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InputStandardMenu` | `CMenuSystem` | `0x621928` | `0x6218bc` | No | No |  |
| `InputGridMenu` | `CMenuSystem` | `0x621cc8` | `0x6218c0` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a2c0` | — | — | INDIRECTION | No | Yes |
| `0x8d7208` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CMenuSystem::Input | CMenuSystem | DATA | Yes | Yes |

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

