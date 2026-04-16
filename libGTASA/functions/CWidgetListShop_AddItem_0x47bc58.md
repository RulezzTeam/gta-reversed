# Function: `AddItem`

> **Qualified Name:** `CWidgetListShop::AddItem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47bc58` |
| **Signature** | `void AddItem(CWidgetListShop * this, char * pszItemName, char * pszItemPrice)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetListShop` |
| **Class** | `CWidgetListShop` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x47bc58` .. `0x47bccb` |

## Function Metadata

**Comment:**

WidgetListShop.cpp:343
DWARF DIE: 385477
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddItem(CWidgetListShop * this, char * pszItemName, char * pszItemPrice)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47bc58
 * Qualified namespace: CWidgetListShop
 * Class / struct (namespace): CWidgetListShop
 * Signature: void AddItem(CWidgetListShop * this, char * pszItemName, char * pszItemPrice)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: AddItem @ 0x32bb60 | CWidgetList
 * CALLEE: AssignImage @ 0x47bb9c | CWidgetListShop
 * TYPE: char * | char
 * TYPE: CWidgetListShop * | CWidgetListShop
 * TYPE: int | int
 */

/* WidgetListShop.cpp:343
   DWARF DIE: 385477
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddItem(CWidgetListShop * this, char * pszItemName, char *
   pszItemPrice) */

void __thiscall CWidgetListShop::AddItem(CWidgetListShop *this,char *pszItemName,char *pszItemPrice)

{
  int iVar1;
  
  if ((pszItemName != (char *)0x0) && (iVar1 = strcasecmp("REMCLT",pszItemName), iVar1 == 0)) {
    this->m_bShowThumbs = false;
  }
  CWidgetList::AddItem(&this->super_CWidgetList,pszItemName,pszItemPrice);
  AssignImage(this,(this->super_CWidgetList).m_nEntries + -1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47bc74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x47bc74` | **CBRANCH** | `` | `(ram, 0x47bc98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x47bc84` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000021, 8), (register, 0x4008, 8)` | Direct function call |
| 3 | `0x47bc84` | **COPY** | `(unique, 0x10000021, 8)` | `(const, 0x83deed, 8)` | Direct copy/assignment of a value |
| 4 | `0x47bc88` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x47bc88` | **CBRANCH** | `` | `(ram, 0x47bc98, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x47bc94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 7 | `0x47bc94` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x12208, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x47bca4` | **CALL** | `` | `(ram, 0x32bb60, 8), (unique, 0x10000049, 8), (register, 0x4008, 8), (...` | Direct function call |
| 9 | `0x47bca4` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x47bcb0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x47bcb0` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x47bcb0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000031, 8), (const, 0x120c8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x47bcc0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 14 | `0x47bcc8` | **CALL** | `` | `(ram, 0x47bb9c, 8), (register, 0x4000, 8), (unique, 0x78c00, 4)` | Direct function call |
| 15 | `0x47bcc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pszItemName | (register, 0x4008, 8) | ? | — | 25 | 55 | 30 |
| pszItemPrice | (register, 0x4010, 8) | ? | — | 55 | 55 | 0 |
| this | (register, 0x4000, 8) | ? | — | 84 | 176 | 92 |
| iVar1 | (register, 0x4000, 4) | ? | — | 37 | 38 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszItemName | char * | 1 |
| pszItemPrice | char * | 1 |
| this | CWidgetListShop * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 37 | Edges: 36

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47bc58 | — |
| block_1 | BlockNode | B1 | 0x47bc78 | — |
| block_2 | BlockNode | B2 | 0x47bc8c | — |
| block_3 | BlockNode | B3 | 0x47bc98 | — |
| stmt_0 | StmtNode | assignment | 0x47bc74 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x47bc74 | 1 |
| expr_3 | ExprNode | None (ram, 0x47bc98, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x47bc84 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10000021, 8), (register,... | — | — |
| stmt_6 | StmtNode | assignment | 0x47bc84 | 3 |
| expr_7 | ExprNode | (unique, 0x10000021, 8) (const, 0x83deed, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x47bc88 | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x47bc88 | 5 |
| expr_11 | ExprNode | None (ram, 0x47bc98, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | store | 0x47bc94 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x47bc94 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x12208, 8) | — | — |
| stmt_16 | StmtNode | call | 0x47bca4 | 8 |
| expr_17 | ExprNode | None (ram, 0x32bb60, 8), (unique, 0x10000049, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_18 | StmtNode | assignment | 0x47bca4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | load | 0x47bcb0 | 10 |
| expr_21 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x47bcb0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x47bcb0 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000031, 8), (const, 0x120c8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x47bcc0 | 13 |
| expr_27 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | call | 0x47bcc8 | 14 |
| expr_29 | ExprNode | None (ram, 0x47bb9c, 8), (register, 0x4000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_30 | StmtNode | return | 0x47bcc8 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47bc74 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x47bc74 | if ((unique, 0x31600, 1)) goto (ram, 0x47bc98, 1) |  | (ram, 0x47bc98, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x47bc84 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000021, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000021, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x47bc84 | (unique, 0x10000021, 8) = copy((const, 0x83deed, 8)) | (unique, 0x10000021, 8) | (const, 0x83deed, 8) | inferred |
| 4 | 0x47bc88 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x47bc88 | if ((unique, 0x31300, 1)) goto (ram, 0x47bc98, 1) |  | (ram, 0x47bc98, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x47bc94 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 7 | 0x47bc94 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x12208, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x12208, 8) | inferred |
| 8 | 0x47bca4 | (ram, 0x32bb60, 8)((unique, 0x10000049, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x32bb60, 8), (unique, 0x10000049, 8), (register, 0x4008, 8),... | inferred |
| 9 | 0x47bca4 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 10 | 0x47bcb0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x47bcb0 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x47bcb0 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x120c8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000031, 8), (const, 0x120c8, 8) | inferred |
| 13 | 0x47bcc0 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0xffffffff, 4) | exact |
| 14 | 0x47bcc8 | (ram, 0x47bb9c, 8)((register, 0x4000, 8), (unique, 0x78c00, 4)) |  | (ram, 0x47bb9c, 8), (register, 0x4000, 8), (unique, 0x78c00, 4) | inferred |
| 15 | 0x47bcc8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x47bc58\n0x47bc74"]
    BB1["Block 1\n0x47bc78\n0x47bc88"]
    BB2["Block 2\n0x47bc8c\n0x47bc94"]
    BB3["Block 3\n0x47bc98\n0x47bcc8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47bc58 | 0x47bc74 | 0 | 2 |
| 1 | 0x47bc78 | 0x47bc88 | 1 | 2 |
| 2 | 0x47bc8c | 0x47bc94 | 1 | 1 |
| 3 | 0x47bc98 | 0x47bcc8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x47bc58\n0x47bc77"]
    BB1["Block 1\n0x47bc78\n0x47bc8b"]
    BB2["Block 2\n0x47bc8c\n0x47bc97"]
    BB3["Block 3\n0x47bc98\n0x47bccb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47bc58 | 0x47bc77 | 8 |
| 1 | 0x47bc78 | 0x47bc8b | 5 |
| 2 | 0x47bc8c | 0x47bc97 | 3 |
| 3 | 0x47bc98 | 0x47bccb | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszItemName | char * |
| parameter | pszItemPrice | char * |
| parameter | this | CWidgetListShop * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3215b0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32bb60, 8) |
| call_arg | callee: (ram, 0x47bb9c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddItem["AddItem"]
    strcasecmp_callee["strcasecmp"]
    AddItem -->|"call"| strcasecmp_callee
    AddItem_callee["AddItem"]
    AddItem -->|"call"| AddItem_callee
    AssignImage_callee["AssignImage"]
    AddItem -->|"call"| AssignImage_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x47bc84` | No | Yes | strcasecmp |
| `AddItem` | `CWidgetList` | `0x32bb60` | `0x47bca4` | No | Yes | AddItem |
| `AssignImage` | `CWidgetListShop` | `0x47bb9c` | `0x47bcc8` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fa50` | — | — | INDIRECTION | No | Yes |
| `0x8abf00` | — | — | DATA | No | Yes |
| `0x928ed0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CWidgetListShop::AddItem | CWidgetListShop | WRITE | Yes | Yes |

## Class Context: `CWidgetListShop`

```mermaid
classDiagram
    class CWidgetListShop {
        CWidgetList super_CWidgetList
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        LoadFromFile()
        CWidgetListShop()
        CWidgetListShop()
        AssignImages()
        virtual Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928da8`
