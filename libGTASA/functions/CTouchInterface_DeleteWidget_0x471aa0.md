# Function: `DeleteWidget`

> **Qualified Name:** `CTouchInterface::DeleteWidget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x471aa0` |
| **Signature** | `void DeleteWidget(WidgetIDs WidgetID)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x471aa0` .. `0x471adf` |

## Function Metadata

**Comment:**

TouchInterface.cpp:2090
DWARF DIE: 300ae2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x471aa0
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void DeleteWidget(WidgetIDs WidgetID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * TYPE: WidgetIDs | WidgetIDs
 * TYPE: CWidget * | CWidget
 */

/* TouchInterface.cpp:2090
   DWARF DIE: 300ae2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTouchInterface::DeleteWidget(WidgetIDs WidgetID)

{
  CWidget *pCVar1;
  
  pCVar1 = m_pWidgets[WidgetID];
  if (pCVar1 != (CWidget *)0x0) {
    (*pCVar1->_vptr_CWidget[1])(pCVar1);
    m_pWidgets[WidgetID] = (CWidget *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x471ab4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x471ab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x471ab4` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x471ab4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000a, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x471ab8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x471ab8` | **CBRANCH** | `` | `(ram, 0x471ad4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x471abc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 7 | `0x471abc` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x471ac0` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x471ac8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x471ac8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x471acc` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x471ad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x471ad0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x471ad0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000012, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x471adc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WidgetID | (register, 0x4000, 4) | ? | — | 22 | 31 | 9 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 26 | 109 | 83 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WidgetID | WidgetIDs | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x471aa0 | — |
| block_1 | BlockNode | B1 | 0x471abc | — |
| block_2 | BlockNode | B2 | 0x471ad4 | — |
| stmt_0 | StmtNode | assignment | 0x471ab4 | 0 |
| expr_1 | ExprNode | (unique, 0xab00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x471ab4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x471ab4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x471ab4 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000a, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | assignment | 0x471ab8 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x471ab8 | 5 |
| expr_11 | ExprNode | None (ram, 0x471ad4, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x471abc | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x471abc | 7 |
| expr_15 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x471ac0 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | load | 0x471ac8 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x471ac8 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x471acc | 11 |
| expr_23 | ExprNode | None (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | store | 0x471ad0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x471ad0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x471ad0 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000012, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_30 | StmtNode | return | 0x471adc | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x471ab4 | (unique, 0xab00, 8) = int_zext((register, 0x4000, 4)) | (unique, 0xab00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x471ab4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x471ab4 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 3 | 0x471ab4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000000a, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000a, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 4 | 0x471ab8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x471ab8 | if ((unique, 0x31600, 1)) goto (ram, 0x471ad4, 1) |  | (ram, 0x471ad4, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x471abc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 7 | 0x471abc | (unique, 0x1000002a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x471ac0 | (register, 0x40a0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x471ac8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x471ac8 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 11 | 0x471acc | (register, 0x4048, 8)((register, 0x4040, 8)) |  | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 12 | 0x471ad0 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 13 | 0x471ad0 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 14 | 0x471ad0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000012, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000012, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 15 | 0x471adc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x471aa0\n0x471ab8"]
    BB1["Block 1\n0x471abc\n0x471ad0"]
    BB2["Block 2\n0x471ad4\n0x471adc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x471aa0 | 0x471ab8 | 0 | 2 |
| 1 | 0x471abc | 0x471ad0 | 1 | 1 |
| 2 | 0x471ad4 | 0x471adc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x471aa0\n0x471abb"]
    BB1["Block 1\n0x471abc\n0x471ad3"]
    BB2["Block 2\n0x471ad4\n0x471adf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x471aa0 | 0x471abb | 7 |
| 1 | 0x471abc | 0x471ad3 | 6 |
| 2 | 0x471ad4 | 0x471adf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WidgetID | WidgetIDs |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteWidget["DeleteWidget"]
    DeleteWidget_caller["DeleteWidget"]
    DeleteWidget_caller --> DeleteWidget
    None_callee[""]
    DeleteWidget --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeleteWidget` | `CTouchInterface` | `0x328fd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x471acc` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945898` | — | — | DATA | No | Yes |
| `0x328fdc` | CTouchInterface::DeleteWidget | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f2e0` | — | — | INDIRECTION | No | Yes |
| `0x8aa120` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTouchInterface::DeleteWidget | CTouchInterface | WRITE | Yes | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```

