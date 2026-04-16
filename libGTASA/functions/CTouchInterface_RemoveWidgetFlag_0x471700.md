# Function: `RemoveWidgetFlag`

> **Qualified Name:** `CTouchInterface::RemoveWidgetFlag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x471700` |
| **Signature** | `void RemoveWidgetFlag(WidgetIDs WidgetID, int nFlag)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x471700` .. `0x47171f` |

## Function Metadata

**Comment:**

TouchInterface.cpp:1964
DWARF DIE: 3006df
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x471700
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void RemoveWidgetFlag(WidgetIDs WidgetID, int nFlag)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: CWidget * | CWidget
 * TYPE: WidgetIDs | WidgetIDs
 */

/* TouchInterface.cpp:1964
   DWARF DIE: 3006df
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTouchInterface::RemoveWidgetFlag(WidgetIDs WidgetID,int nFlag)

{
  CWidget *pCVar1;
  
  pCVar1 = m_pWidgets[WidgetID];
  if (pCVar1 != (CWidget *)0x0) {
    pCVar1->m_nFlags = pCVar1->m_nFlags & (nFlag ^ 0xffffffffU);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x471708` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x471708` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x471708` | **PTRSUB** | `(unique, 0x10000001, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x471708` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000001, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x47170c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x47170c` | **CBRANCH** | `` | `(ram, 0x47171c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x471710` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x471710` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x471714` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 9 | `0x471714` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x48f00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 10 | `0x471718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x2b900, 4)` | Store value to memory address |
| 11 | `0x471718` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x47171c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nFlag | (register, 0x4008, 4) | ? | — | 14 | 14 | 0 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 7 | 43 | 36 |
| WidgetID | (register, 0x4000, 4) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nFlag | int | 1 |
| WidgetID | WidgetIDs | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x471700 | — |
| block_1 | BlockNode | B1 | 0x471710 | — |
| block_2 | BlockNode | B2 | 0x47171c | — |
| stmt_0 | StmtNode | assignment | 0x471708 | 0 |
| expr_1 | ExprNode | (unique, 0xab00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x471708 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x471708 | 2 |
| expr_5 | ExprNode | (unique, 0x10000001, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x471708 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000001, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | assignment | 0x47170c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x47170c | 5 |
| expr_11 | ExprNode | None (ram, 0x47171c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x471710 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x471710 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x471714 | 8 |
| expr_17 | ExprNode | (unique, 0x2b700, 4) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x471714 | 9 |
| expr_19 | ExprNode | (unique, 0x2b900, 4) (unique, 0x48f00, 4), (unique, 0x2b700, 4) | — | — |
| stmt_20 | StmtNode | store | 0x471718 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x2b900, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x471718 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8c, 8) | — | — |
| stmt_24 | StmtNode | return | 0x47171c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x471708 | (unique, 0xab00, 8) = int_zext((register, 0x4000, 4)) | (unique, 0xab00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x471708 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x471708 | (unique, 0x10000001, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000001, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 3 | 0x471708 | (unique, 0xe300, 8) = ptradd((unique, 0x10000001, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000001, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 4 | 0x47170c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x47170c | if ((unique, 0x31600, 1)) goto (ram, 0x47171c, 1) |  | (ram, 0x47171c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x471710 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x471710 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8c, 8) | inferred |
| 8 | 0x471714 | (unique, 0x2b700, 4) = int_xor((register, 0x4008, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (register, 0x4008, 4), (const, 0xffffffff, 4) | inferred |
| 9 | 0x471714 | (unique, 0x2b900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x48f00, 4), (unique, 0x2b700, 4) | inferred |
| 10 | 0x471718 | *((unique, 0xc000, 8)) = (unique, 0x2b900, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x2b900, 4) | exact |
| 11 | 0x471718 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8c, 8) | inferred |
| 12 | 0x47171c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x471700\n0x47170c"]
    BB1["Block 1\n0x471710\n0x471718"]
    BB2["Block 2\n0x47171c\n0x47171c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x471700 | 0x47170c | 0 | 2 |
| 1 | 0x471710 | 0x471718 | 1 | 1 |
| 2 | 0x47171c | 0x47171c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x471700\n0x47170f"]
    BB1["Block 1\n0x471710\n0x47171b"]
    BB2["Block 2\n0x47171c\n0x47171f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x471700 | 0x47170f | 4 |
| 1 | 0x471710 | 0x47171b | 3 |
| 2 | 0x47171c | 0x47171f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nFlag | int |
| parameter | WidgetID | WidgetIDs |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveWidgetFlag["RemoveWidgetFlag"]
    RemoveWidgetFlag_caller["RemoveWidgetFlag"]
    RemoveWidgetFlag_caller --> RemoveWidgetFlag
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveWidgetFlag` | `CTouchInterface` | `0x322680` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9423f0` | — | — | DATA | No | Yes |
| `0x32268c` | CTouchInterface::RemoveWidgetFlag | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f298` | — | — | INDIRECTION | No | Yes |
| `0x8a9ff8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CTouchInterface::RemoveWidgetFlag | CTouchInterface | DATA | Yes | Yes |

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

