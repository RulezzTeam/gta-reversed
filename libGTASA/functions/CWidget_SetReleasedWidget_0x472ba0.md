# Function: `SetReleasedWidget`

> **Qualified Name:** `CWidget::SetReleasedWidget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x472ba0` |
| **Signature** | `void SetReleasedWidget(int nTouchIndex, CWidget * pReleasedWidget)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x472ba0` .. `0x472bc3` |

## Function Metadata

**Comment:**

Widget.cpp:385
DWARF DIE: 3077b1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x472ba0
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void SetReleasedWidget(int nTouchIndex, CWidget * pReleasedWidget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: int | int
 * TYPE: CWidget * | CWidget
 */

/* Widget.cpp:385
   DWARF DIE: 3077b1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWidget::SetReleasedWidget(int nTouchIndex,CWidget *pReleasedWidget)

{
  m_pReleasedWidget[nTouchIndex] = pReleasedWidget;
  if (pReleasedWidget != (CWidget *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00472bbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pReleasedWidget->_vptr_CWidget[0x17])(pReleasedWidget);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x472ba8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x472ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8)` | Store value to memory address |
| 2 | `0x472ba8` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x9d8e20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x472ba8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000a, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x472bac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x472bac` | **CBRANCH** | `` | `(ram, 0x472bc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x472bb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8)` | Load value from memory address |
| 7 | `0x472bb0` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x472bb8` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x472bb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x472bbc` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x472bbc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 12 | `0x472bc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nTouchIndex | (register, 0x4000, 4) | ? | — | 4 | 4 | 0 |
| pReleasedWidget | (register, 0x4008, 8) | ? | — | 8 | 39 | 31 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nTouchIndex | int | 1 |
| pReleasedWidget | CWidget * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x472ba0 | — |
| block_1 | BlockNode | B1 | 0x472bc0 | — |
| block_2 | BlockNode | B2 | 0x472bb0 | — |
| stmt_0 | StmtNode | assignment | 0x472ba8 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | store | 0x472ba8 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x472ba8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x9d8e20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x472ba8 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000a, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | assignment | 0x472bac | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x472bac | 5 |
| expr_11 | ExprNode | None (ram, 0x472bc0, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x472bb0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000001a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x472bb0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x472bb8 | 8 |
| expr_17 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x472bb8 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x17, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x472bbc | 10 |
| expr_21 | ExprNode | None (register, 0x4010, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | return | 0x472bbc | 11 |
| expr_23 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | return | 0x472bc0 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x472ba8 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x472ba8 | *((unique, 0xe300, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | exact |
| 2 | 0x472ba8 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e20, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x9d8e20, 8) | inferred |
| 3 | 0x472ba8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000000a, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000a, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x472bac | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x472bac | if ((unique, 0x31600, 1)) goto (ram, 0x472bc0, 1) |  | (ram, 0x472bc0, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x472bb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000001a, 8) | exact |
| 7 | 0x472bb0 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x472bb8 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x472bb8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 10 | 0x472bbc | (register, 0x4010, 8)((register, 0x4008, 8)) |  | (register, 0x4010, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x472bbc | return  |  | (const, 0x1, 4) | inferred |
| 12 | 0x472bc0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x472ba0\n0x472bac"]
    BB1["Block 1\n0x472bc0\n0x472bc0"]
    BB2["Block 2\n0x472bb0\n0x472bbc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x472ba0 | 0x472bac | 0 | 2 |
| 1 | 0x472bc0 | 0x472bc0 | 1 | 0 |
| 2 | 0x472bb0 | 0x472bbc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x472ba0\n0x472baf"]
    BB1["Block 1\n0x472bb0\n0x472bbf"]
    BB2["Block 2\n0x472bc0\n0x472bc3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x472ba0 | 0x472baf | 4 |
| 1 | 0x472bb0 | 0x472bbf | 4 |
| 2 | 0x472bc0 | 0x472bc3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nTouchIndex | int |
| parameter | pReleasedWidget | CWidget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetReleasedWidget["SetReleasedWidget"]
    SetReleasedWidget_caller["SetReleasedWidget"]
    SetReleasedWidget_caller --> SetReleasedWidget
    None_callee[""]
    SetReleasedWidget --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetReleasedWidget` | `CWidget` | `0x32fed0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x472bbc` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949018` | — | — | DATA | No | Yes |
| `0x32fedc` | CWidget::SetReleasedWidget | CWidget | COMPUTED_CALL | Yes | Yes |
| `0x86f3a0` | — | — | INDIRECTION | No | Yes |
| `0x8aa418` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CWidget::SetReleasedWidget | CWidget | DATA | Yes | Yes |

## Class Context: `CWidget`

```mermaid
classDiagram
    class CWidget {
        _func_int * * _vptr$CWidget
        HIDMapping m_HIDMapping
        CSprite2d m_Sprite
        float m_fOriginX
        float m_fOriginY
        CWidget()
        SetSwipedWidget()
        SetTextureStatic()
        SetTexture()
        Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926bb8`
