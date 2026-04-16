# Function: `SetEquippedItem`

> **Qualified Name:** `CTouchInterface::SetEquippedItem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47163c` |
| **Signature** | `void SetEquippedItem(WidgetIDs WidgetID, int nValue)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x47163c` .. `0x47165b` |

## Function Metadata

**Comment:**

TouchInterface.cpp:1930
DWARF DIE: 300630
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47163c
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void SetEquippedItem(WidgetIDs WidgetID, int nValue)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: CWidget * | CWidget
 * TYPE: int | int
 * TYPE: WidgetIDs | WidgetIDs
 */

/* TouchInterface.cpp:1930
   DWARF DIE: 300630
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTouchInterface::SetEquippedItem(WidgetIDs WidgetID,int nValue)

{
  CWidget *pCVar1;
  
  pCVar1 = m_pWidgets[WidgetID];
  if (pCVar1 != (CWidget *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00471654. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pCVar1->_vptr_CWidget[0x1a])(pCVar1,(ulong)(uint)nValue);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47163c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x1000002a, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x47163c` | **CAST** | `(unique, 0x1000002a, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 2 | `0x471644` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x471644` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x471644` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x471644` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000a, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x471648` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x471648` | **CBRANCH** | `` | `(ram, 0x471658, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x47164c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8)` | Load value from memory address |
| 9 | `0x47164c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x471650` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x471650` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x471654` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x471654` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 14 | `0x471658` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 7 | 39 | 32 |
| nValue | (register, 0x4008, 4) | ? | — | 41 | 41 | 0 |
| WidgetID | (register, 0x4000, 4) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nValue | int | 1 |
| WidgetID | WidgetIDs | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47163c | — |
| block_1 | BlockNode | B1 | 0x471658 | — |
| block_2 | BlockNode | B2 | 0x47164c | — |
| stmt_0 | StmtNode | assignment | 0x47163c | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (unique, 0x1000002a, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x47163c | 1 |
| expr_3 | ExprNode | (unique, 0x1000002a, 4) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x471644 | 2 |
| expr_5 | ExprNode | (unique, 0xab00, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | load | 0x471644 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x471644 | 4 |
| expr_9 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x471644 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000a, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_12 | StmtNode | assignment | 0x471648 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x471648 | 7 |
| expr_15 | ExprNode | None (ram, 0x471658, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x47164c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000001a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x47164c | 9 |
| expr_19 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x471650 | 10 |
| expr_21 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x471650 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1a, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x471654 | 12 |
| expr_25 | ExprNode | None (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | return | 0x471654 | 13 |
| expr_27 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | return | 0x471658 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47163c | (register, 0x4008, 8) = int_zext((unique, 0x1000002a, 4)) | (register, 0x4008, 8) | (unique, 0x1000002a, 4) | inferred |
| 1 | 0x47163c | (unique, 0x1000002a, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000002a, 4) | (register, 0x4008, 4) | inferred |
| 2 | 0x471644 | (unique, 0xab00, 8) = int_zext((register, 0x4000, 4)) | (unique, 0xab00, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x471644 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x471644 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 5 | 0x471644 | (unique, 0xe300, 8) = ptradd((unique, 0x1000000a, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000a, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 6 | 0x471648 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x471648 | if ((unique, 0x31600, 1)) goto (ram, 0x471658, 1) |  | (ram, 0x471658, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x47164c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000001a, 8) | exact |
| 9 | 0x47164c | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x471650 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x471650 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 12 | 0x471654 | (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x471654 | return  |  | (const, 0x1, 4) | inferred |
| 14 | 0x471658 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x47163c\n0x471648"]
    BB1["Block 1\n0x471658\n0x471658"]
    BB2["Block 2\n0x47164c\n0x471654"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47163c | 0x471648 | 0 | 2 |
| 1 | 0x471658 | 0x471658 | 1 | 0 |
| 2 | 0x47164c | 0x471654 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x47163c\n0x47164b"]
    BB1["Block 1\n0x47164c\n0x471657"]
    BB2["Block 2\n0x471658\n0x47165b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47163c | 0x47164b | 4 |
| 1 | 0x47164c | 0x471657 | 3 |
| 2 | 0x471658 | 0x47165b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nValue | int |
| parameter | WidgetID | WidgetIDs |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetEquippedItem["SetEquippedItem"]
    SetEquippedItem_caller["SetEquippedItem"]
    SetEquippedItem_caller --> SetEquippedItem
    None_callee[""]
    SetEquippedItem --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetEquippedItem` | `CTouchInterface` | `0x31bc70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x471654` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eee8` | — | — | DATA | No | Yes |
| `0x31bc7c` | CTouchInterface::SetEquippedItem | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f280` | — | — | INDIRECTION | No | Yes |
| `0x8a9fa0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CTouchInterface::SetEquippedItem | CTouchInterface | DATA | Yes | Yes |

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

