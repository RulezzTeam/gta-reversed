# Function: `SetColumnHeader`

> **Qualified Name:** `CMenuSystem::SetColumnHeader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x622a24` |
| **Signature** | `void SetColumnHeader(uint8 id, uint8 column, char * Item)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuSystem` |
| **Class** | `CMenuSystem` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x622a24` .. `0x622a57` |

## Function Metadata

**Comment:**

MenuSystem.cpp:807
DWARF DIE: b1d0fb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x622a24
 * Qualified namespace: CMenuSystem
 * Class / struct (namespace): CMenuSystem
 * Signature: void SetColumnHeader(uint8 id, uint8 column, char * Item)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: char * | char
 */

/* MenuSystem.cpp:807
   DWARF DIE: b1d0fb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CMenuSystem::SetColumnHeader(uint8 id,uint8 column,char *Item)

{
  if (Item != (char *)0x0) {
    strcpy(MenuNumber[id]->ColumnHeader[column],Item);
    return;
  }
  MenuNumber[id]->ColumnHeader[column][0] = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x622a24` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x622a24` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x622a34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x622a34` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x622a34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000a, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x622a40` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4040, 8), (const, 0x3a4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x622a40` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000002a, 8), (register, 0x4008, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x622a44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x622a44` | **CBRANCH** | `` | `(ram, 0x622a50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x622a4c` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x1000004a, 8), (register, 0x4010, 8)` | Direct function call |
| 10 | `0x622a4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x622a4c` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x622a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000042, 8), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x622a50` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x622a54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| id | (register, 0x4000, 1) | ? | — | 35 | 35 | 0 |
| Item | (register, 0x4010, 8) | ? | — | 24 | 27 | 3 |
| column | (register, 0x4008, 1) | ? | — | 36 | 36 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef uint8 uchar | 1 |
| Item | char * | 1 |
| column | typedef uint8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x622a24 | — |
| block_1 | BlockNode | B1 | 0x622a50 | — |
| block_2 | BlockNode | B2 | 0x622a48 | — |
| stmt_0 | StmtNode | assignment | 0x622a24 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x622a24 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_4 | StmtNode | load | 0x622a34 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x622a34 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x622a34 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000a, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x622a40 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4040, 8), (const, 0x3a4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x622a40 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000002a, 8), (register, 0x4008, 8), (const, ... | — | — |
| stmt_14 | StmtNode | assignment | 0x622a44 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x622a44 | 8 |
| expr_17 | ExprNode | None (ram, 0x622a50, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x622a4c | 9 |
| expr_19 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x1000004a, 8), (register, 0x4010, 8) | — | — |
| stmt_20 | StmtNode | return | 0x622a4c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x622a4c | 11 |
| expr_23 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | store | 0x622a50 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000042, 8), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x622a50 | 13 |
| expr_27 | ExprNode | (unique, 0x10000042, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | return | 0x622a54 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x622a24 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 1 | 0x622a24 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 2 | 0x622a34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x622a34 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 4 | 0x622a34 | (unique, 0xe300, 8) = ptradd((unique, 0x1000000a, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000a, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x622a40 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4040, 8), (const, 0x3a4, 8)) | (unique, 0x1000002a, 8) | (register, 0x4040, 8), (const, 0x3a4, 8) | inferred |
| 6 | 0x622a40 | (unique, 0x23700, 8) = ptradd((unique, 0x1000002a, 8), (register, 0x4008, 8), (const, 0xa, 8)) | (unique, 0x23700, 8) | (unique, 0x1000002a, 8), (register, 0x4008, 8), (const, 0xa, 8) | inferred |
| 7 | 0x622a44 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 8 | 0x622a44 | if ((unique, 0x31600, 1)) goto (ram, 0x622a50, 1) |  | (ram, 0x622a50, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x622a4c | (ram, 0x32b850, 8)((unique, 0x1000004a, 8), (register, 0x4010, 8)) |  | (ram, 0x32b850, 8), (unique, 0x1000004a, 8), (register, 0x4010, 8) | inferred |
| 10 | 0x622a4c | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x622a4c | (unique, 0x1000004a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000004a, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 12 | 0x622a50 | *((unique, 0x10000042, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000042, 8), (const, 0x0, 1) | exact |
| 13 | 0x622a50 | (unique, 0x10000042, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 14 | 0x622a54 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x622a24\n0x622a44"]
    BB1["Block 1\n0x622a50\n0x622a54"]
    BB2["Block 2\n0x622a48\n0x622a4c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x622a24 | 0x622a44 | 0 | 2 |
| 1 | 0x622a50 | 0x622a54 | 1 | 0 |
| 2 | 0x622a48 | 0x622a4c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x622a24\n0x622a47"]
    BB1["Block 1\n0x622a48\n0x622a4f"]
    BB2["Block 2\n0x622a50\n0x622a57"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x622a24 | 0x622a47 | 9 |
| 1 | 0x622a48 | 0x622a4f | 2 |
| 2 | 0x622a50 | 0x622a57 | 2 |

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
| parameter | Item | char * |
| parameter | column | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b850, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x10000042, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetColumnHeader["SetColumnHeader"]
    strcpy_callee["strcpy"]
    SetColumnHeader -->|"call"| strcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x622a4c` | No | Yes | strcpy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a308` | — | — | INDIRECTION | No | Yes |
| `0x8d7348` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CMenuSystem::SetColumnHeader | CMenuSystem | DATA | Yes | Yes |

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

