# Function: `SetInitialTouchWidget`

> **Qualified Name:** `CWidget::SetInitialTouchWidget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x472b74` |
| **Signature** | `void SetInitialTouchWidget(int nTouchIndex, CWidget * pInitialTouchWidget)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x472b74` .. `0x472b9f` |

## Function Metadata

**Comment:**

Widget.cpp:373
DWARF DIE: 30777c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x472b74
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void SetInitialTouchWidget(int nTouchIndex, CWidget * pInitialTouchWidget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: int | int
 * TYPE: CWidget * | CWidget
 */

/* Widget.cpp:373
   DWARF DIE: 30777c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWidget::SetInitialTouchWidget(int nTouchIndex,CWidget *pInitialTouchWidget)

{
  m_pInitialTouchWidget[nTouchIndex] = pInitialTouchWidget;
  if (pInitialTouchWidget != (CWidget *)0x0) {
    pInitialTouchWidget->m_nTouchIndex = nTouchIndex;
                    /* WARNING: Could not recover jumptable at 0x00472b98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*m_pInitialTouchWidget[nTouchIndex]->_vptr_CWidget[0x15])();
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x472b7c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x472b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8)` | Store value to memory address |
| 2 | `0x472b7c` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x9d8e00, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x472b7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000a, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x472b80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x472b80` | **CBRANCH** | `` | `(ram, 0x472b9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x472b84` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x472b88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 8 | `0x472b88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x472b8c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x472b8c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x9d8e00, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x472b8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000012, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x472b90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 13 | `0x472b90` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x472b94` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x472b94` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x472b98` | **CALLIND** | `` | `(register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 17 | `0x472b98` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 18 | `0x472b9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| nTouchIndex | (register, 0x4000, 4) | ? | — | 4 | 13 | 9 |
| pInitialTouchWidget | (register, 0x4008, 8) | ? | — | 8 | 49 | 41 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nTouchIndex | int | 1 |
| pInitialTouchWidget | CWidget * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x472b74 | — |
| block_1 | BlockNode | B1 | 0x472b9c | — |
| block_2 | BlockNode | B2 | 0x472b84 | — |
| stmt_0 | StmtNode | assignment | 0x472b7c | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | store | 0x472b7c | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x472b7c | 2 |
| expr_5 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x9d8e00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x472b7c | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000a, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | assignment | 0x472b80 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x472b80 | 5 |
| expr_11 | ExprNode | None (ram, 0x472b9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x472b84 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | store | 0x472b88 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x472b88 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x84, 8) | — | — |
| stmt_18 | StmtNode | load | 0x472b8c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x472b8c | 10 |
| expr_21 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x9d8e00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x472b8c | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000012, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | load | 0x472b90 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x472b90 | 13 |
| expr_27 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x472b94 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x472b94 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x15, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x472b98 | 16 |
| expr_33 | ExprNode | None (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | return | 0x472b98 | 17 |
| expr_35 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | return | 0x472b9c | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x472b7c | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x472b7c | *((unique, 0xe300, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | exact |
| 2 | 0x472b7c | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e00, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x9d8e00, 8) | inferred |
| 3 | 0x472b7c | (unique, 0xe300, 8) = ptradd((unique, 0x1000000a, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000a, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x472b80 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x472b80 | if ((unique, 0x31600, 1)) goto (ram, 0x472b9c, 1) |  | (ram, 0x472b9c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x472b84 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 7 | 0x472b88 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 8 | 0x472b88 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x84, 8) | inferred |
| 9 | 0x472b8c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x472b8c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e00, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x9d8e00, 8) | inferred |
| 11 | 0x472b8c | (unique, 0xe300, 8) = ptradd((unique, 0x10000012, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000012, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 12 | 0x472b90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 13 | 0x472b90 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x472b94 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x472b94 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 16 | 0x472b98 | (register, 0x4008, 8)() |  | (register, 0x4008, 8) | inferred |
| 17 | 0x472b98 | return  |  | (const, 0x1, 4) | inferred |
| 18 | 0x472b9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x472b74\n0x472b80"]
    BB1["Block 1\n0x472b9c\n0x472b9c"]
    BB2["Block 2\n0x472b84\n0x472b98"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x472b74 | 0x472b80 | 0 | 2 |
| 1 | 0x472b9c | 0x472b9c | 1 | 0 |
| 2 | 0x472b84 | 0x472b98 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x472b74\n0x472b83"]
    BB1["Block 1\n0x472b84\n0x472b9b"]
    BB2["Block 2\n0x472b9c\n0x472b9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x472b74 | 0x472b83 | 4 |
| 1 | 0x472b84 | 0x472b9b | 6 |
| 2 | 0x472b9c | 0x472b9f | 1 |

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
| parameter | pInitialTouchWidget | CWidget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetInitialTouchWidget["SetInitialTouchWidget"]
    SetInitialTouchWidget_caller["SetInitialTouchWidget"]
    SetInitialTouchWidget_caller --> SetInitialTouchWidget
    None_callee[""]
    SetInitialTouchWidget --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetInitialTouchWidget` | `CWidget` | `0x32f120` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x472b98` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948940` | — | — | DATA | No | Yes |
| `0x32f12c` | CWidget::SetInitialTouchWidget | CWidget | COMPUTED_CALL | Yes | Yes |
| `0x86f398` | — | — | INDIRECTION | No | Yes |
| `0x8aa400` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CWidget::SetInitialTouchWidget | CWidget | DATA | Yes | Yes |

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
