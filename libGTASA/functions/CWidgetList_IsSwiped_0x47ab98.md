# Function: `IsSwiped`

> **Qualified Name:** `CWidgetList::IsSwiped`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47ab98` |
| **Signature** | `bool IsSwiped(CWidgetList * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidgetList` |
| **Class** | `CWidgetList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x47ab98` .. `0x47abdf` |

## Function Metadata

**Comment:**

WidgetList.h:98
DWARF DIE: 381030
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsSwiped(CWidgetList * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47ab98
 * Qualified namespace: CWidgetList
 * Class / struct (namespace): CWidgetList
 * Signature: bool IsSwiped(CWidgetList * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: CWidgetList * | CWidgetList
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* WidgetList.h:98
   DWARF DIE: 381030
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsSwiped(CWidgetList * this) */

bool __thiscall CWidgetList::IsSwiped(CWidgetList *this)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (*(this->super_CWidget)._vptr_CWidget[0x11])();
  if ((uVar1 & 1) != 0) {
    return true;
  }
                    /* WARNING: Could not recover jumptable at 0x0047abdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (*(this->super_CWidget)._vptr_CWidget[0x12])(this);
  return SUB41(iVar2,0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47aba8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000023, 8)` | Load value from memory address |
| 1 | `0x47aba8` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x47aba8` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(unique, 0x10000013, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x47abac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x47abac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x47abb0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 6 | `0x47abb4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 7 | `0x47abb4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x47abb4` | **CBRANCH** | `` | `(ram, 0x47abc8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x47abc4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x47abc4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 11 | `0x47abc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8)` | Load value from memory address |
| 12 | `0x47abc8` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x47abc8` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x47abd4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x47abd4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x47abdc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 17 | `0x47abdc` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 18 | `0x47abdc` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 56 | 99 | 43 |
| uVar1 | (register, 0x4000, 4) | ? | — | 23 | 25 | 2 |
| iVar2 | (register, 0x4000, 4) | ? | — | 56 | 75 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetList * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47ab98 | — |
| block_1 | BlockNode | B1 | 0x47abc8 | — |
| block_2 | BlockNode | B2 | 0x47abb8 | — |
| stmt_0 | StmtNode | load | 0x47aba8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000023, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x47aba8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000013, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x47aba8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000023, 8) (unique, 0x10000013, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x47abac | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x47abac | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x47abb0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x47abb4 | 6 |
| expr_13 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x47abb4 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x47abb4 | 8 |
| expr_17 | ExprNode | None (ram, 0x47abc8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | return | 0x47abc4 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x47abc4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | load | 0x47abc8 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002b, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x47abc8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x47abc8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x47abd4 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x47abd4 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x12, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x47abdc | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | return | 0x47abdc | 17 |
| expr_35 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x47abdc | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47aba8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000023, 8) | exact |
| 1 | 0x47aba8 | (unique, 0x10000013, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000013, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x47aba8 | (unique, 0x10000023, 8) = ptrsub((unique, 0x10000013, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (unique, 0x10000013, 8), (const, 0x0, 8) | inferred |
| 3 | 0x47abac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x47abac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 5 | 0x47abb0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 6 | 0x47abb4 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 7 | 0x47abb4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 8 | 0x47abb4 | if ((unique, 0x30c00, 1)) goto (ram, 0x47abc8, 1) |  | (ram, 0x47abc8, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x47abc4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x47abc4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 11 | 0x47abc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002b, 8) | exact |
| 12 | 0x47abc8 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x47abc8 | (unique, 0x1000002b, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 14 | 0x47abd4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x47abd4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 16 | 0x47abdc | (register, 0x4000, 4) = (register, 0x4008, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x47abdc | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 18 | 0x47abdc | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x47ab98\n0x47abb4"]
    BB1["Block 1\n0x47abc8\n0x47abdc"]
    BB2["Block 2\n0x47abb8\n0x47abc4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47ab98 | 0x47abb4 | 0 | 2 |
| 1 | 0x47abc8 | 0x47abdc | 1 | 0 |
| 2 | 0x47abb8 | 0x47abc4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x47ab98\n0x47abb7"]
    BB1["Block 1\n0x47abb8\n0x47abc7"]
    BB2["Block 2\n0x47abc8\n0x47abdf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47ab98 | 0x47abb7 | 8 |
| 1 | 0x47abb8 | 0x47abc7 | 4 |
| 2 | 0x47abc8 | 0x47abdf | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsSwiped["IsSwiped"]
    None_callee[""]
    IsSwiped --->|"indirect"| None_callee
    None_callee[""]
    IsSwiped --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x47abb0` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x47abdc` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fa08` | — | — | INDIRECTION | No | Yes |
| `0x8abd90` | — | — | DATA | No | Yes |
| `0x928d00` | — | — | DATA | No | Yes |
| `0x928e30` | — | — | DATA | No | Yes |
| `0x928f60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetList::IsSwiped | CWidgetList | WRITE | Yes | Yes |

## Class Context: `CWidgetList`

```mermaid
classDiagram
    class CWidgetList {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetList()
        GetAlphaAtIndex()
        Draw()
        GetSelectedEntry()
        AddItem()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928c78`
