# Function: `CreateThumbCircleWidget`

> **Qualified Name:** `CTouchInterface::CreateThumbCircleWidget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46ed8c` |
| **Signature** | `void CreateThumbCircleWidget(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x46ed8c` .. `0x46edf3` |

## Function Metadata

**Comment:**

TouchInterface.cpp:2085
DWARF DIE: 2fd725
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46ed8c
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void CreateThumbCircleWidget(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CWidgetThumbCircle @ 0x3219f0 | CWidgetThumbCircle
 * TYPE: CWidgetThumbCircle * | CWidgetThumbCircle
 */

/* TouchInterface.cpp:2085
   DWARF DIE: 2fd725
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTouchInterface::CreateThumbCircleWidget(void)

{
  CWidgetThumbCircle *this;
  
  if (m_pWidgets[0xa4] != (CWidget *)0x0) {
    (*m_pWidgets[0xa4]->_vptr_CWidget[1])();
    m_pWidgets[0xa4] = (CWidget *)0x0;
  }
  this = operator_new(0x108);
  CWidgetThumbCircle::CWidgetThumbCircle(this,m_pszWidgetTextures[0xa4],m_WidgetPosition + 0x23);
  m_pWidgets[0xa4] = &this->super_CWidget;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46eda4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2530, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x46eda4` | **CBRANCH** | `` | `(ram, 0x46edb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x46eda8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8)` | Load value from memory address |
| 3 | `0x46eda8` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(ram, 0x9d2530, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x46edac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x46edac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x46edb0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x46edb0` | **INDIRECT** | `(ram, 0x9d2530, 8)` | `(ram, 0x9d2530, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x46edb4` | **COPY** | `(ram, 0x9d2530, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x46edb8` | **MULTIEQUAL** | `(ram, 0x9d2530, 8)` | `(ram, 0x9d2530, 8), (ram, 0x9d2530, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x46edbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x108, 8)` | Direct function call |
| 11 | `0x46edbc` | **INDIRECT** | `(ram, 0x9d2530, 8)` | `(ram, 0x9d2530, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x46ede0` | **CALL** | `` | `(ram, 0x3219f0, 8), (register, 0x4000, 8), (unique, 0x1000005c, 8), (...` | Direct function call |
| 13 | `0x46ede0` | **INDIRECT** | `(ram, 0x9d2530, 8)` | `(ram, 0x9d2530, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x46ede0` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x9d2600, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x46ede0` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0x9d2ee8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x46ede0` | **PTRADD** | `(unique, 0x10000024, 8)` | `(unique, 0x1000001c, 8), (const, 0x23, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x46ede0` | **PTRADD** | `(unique, 0x10000034, 8)` | `(unique, 0x1000002c, 8), (const, 0xa4, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x46ede0` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x46ede8` | **COPY** | `(ram, 0x9d2530, 8)` | `(unique, 0x10000064, 8)` | Direct copy/assignment of a value |
| 20 | `0x46ede8` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x46edf0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x46edf0` | **COPY** | `(ram, 0x9d2530, 8)` | `(ram, 0x9d2530, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 38 | 164 | 126 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46ed8c | — |
| block_1 | BlockNode | B1 | 0x46eda8 | — |
| block_2 | BlockNode | B2 | 0x46edb8 | — |
| stmt_0 | StmtNode | assignment | 0x46eda4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2530, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x46eda4 | 1 |
| expr_3 | ExprNode | None (ram, 0x46edb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x46eda8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x46eda8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003c, 8) (ram, 0x9d2530, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x46edac | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x46edac | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x46edb0 | 6 |
| expr_13 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x46edb0 | 7 |
| expr_15 | ExprNode | (ram, 0x9d2530, 8) (ram, 0x9d2530, 8), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x46edb4 | 8 |
| expr_17 | ExprNode | (ram, 0x9d2530, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x46edb8 | 9 |
| expr_19 | ExprNode | (ram, 0x9d2530, 8) (ram, 0x9d2530, 8), (ram, 0x9d2530, 8) | — | — |
| stmt_20 | StmtNode | call | 0x46edbc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x108, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x46edbc | 11 |
| expr_23 | ExprNode | (ram, 0x9d2530, 8) (ram, 0x9d2530, 8), (const, 0x26, 4) | — | — |
| stmt_24 | StmtNode | call | 0x46ede0 | 12 |
| expr_25 | ExprNode | None (ram, 0x3219f0, 8), (register, 0x4000, 8), (unique, 0x1000005c, 8), (uni... | — | — |
| stmt_26 | StmtNode | assignment | 0x46ede0 | 13 |
| expr_27 | ExprNode | (ram, 0x9d2530, 8) (ram, 0x9d2530, 8), (const, 0x3e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x46ede0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x9d2600, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x46ede0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0x9d2ee8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x46ede0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000024, 8) (unique, 0x1000001c, 8), (const, 0x23, 8), (const, 0x... | — | — |
| stmt_34 | StmtNode | assignment | 0x46ede0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000034, 8) (unique, 0x1000002c, 8), (const, 0xa4, 8), (const, 0x... | — | — |
| stmt_36 | StmtNode | assignment | 0x46ede0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000034, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x46ede8 | 19 |
| expr_39 | ExprNode | (ram, 0x9d2530, 8) (unique, 0x10000064, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x46ede8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | return | 0x46edf0 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x46edf0 | 22 |
| expr_45 | ExprNode | (ram, 0x9d2530, 8) (ram, 0x9d2530, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46eda4 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2530, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2530, 8), (const, 0x0, 8) | inferred |
| 1 | 0x46eda4 | if ((unique, 0x31600, 1)) goto (ram, 0x46edb8, 1) |  | (ram, 0x46edb8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x46eda8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003c, 8) | exact |
| 3 | 0x46eda8 | (unique, 0x1000003c, 8) = ptrsub((ram, 0x9d2530, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (ram, 0x9d2530, 8), (const, 0x0, 8) | inferred |
| 4 | 0x46edac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x46edac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 6 | 0x46edb0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 7 | 0x46edb0 | (ram, 0x9d2530, 8) = indirect((ram, 0x9d2530, 8), (const, 0x20, 4)) | (ram, 0x9d2530, 8) | (ram, 0x9d2530, 8), (const, 0x20, 4) | inferred |
| 8 | 0x46edb4 | (ram, 0x9d2530, 8) = copy((const, 0x0, 8)) | (ram, 0x9d2530, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x46edb8 | (ram, 0x9d2530, 8) = phi((ram, 0x9d2530, 8), (ram, 0x9d2530, 8)) | (ram, 0x9d2530, 8) | (ram, 0x9d2530, 8), (ram, 0x9d2530, 8) | inferred |
| 10 | 0x46edbc | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x108, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x108, 8) | inferred |
| 11 | 0x46edbc | (ram, 0x9d2530, 8) = indirect((ram, 0x9d2530, 8), (const, 0x26, 4)) | (ram, 0x9d2530, 8) | (ram, 0x9d2530, 8), (const, 0x26, 4) | inferred |
| 12 | 0x46ede0 | (ram, 0x3219f0, 8)((register, 0x4000, 8), (unique, 0x1000005c, 8), (unique, 0x10000024, 8)) |  | (ram, 0x3219f0, 8), (register, 0x4000, 8), (unique, 0x1000005c, 8),... | inferred |
| 13 | 0x46ede0 | (ram, 0x9d2530, 8) = indirect((ram, 0x9d2530, 8), (const, 0x3e, 4)) | (ram, 0x9d2530, 8) | (ram, 0x9d2530, 8), (const, 0x3e, 4) | inferred |
| 14 | 0x46ede0 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2600, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x9d2600, 8) | inferred |
| 15 | 0x46ede0 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2ee8, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0x9d2ee8, 8) | inferred |
| 16 | 0x46ede0 | (unique, 0x10000024, 8) = ptradd((unique, 0x1000001c, 8), (const, 0x23, 8), (const, 0x10, 8)) | (unique, 0x10000024, 8) | (unique, 0x1000001c, 8), (const, 0x23, 8), (const, 0x10, 8) | inferred |
| 17 | 0x46ede0 | (unique, 0x10000034, 8) = ptradd((unique, 0x1000002c, 8), (const, 0xa4, 8), (const, 0x80, 8)) | (unique, 0x10000034, 8) | (unique, 0x1000002c, 8), (const, 0xa4, 8), (const, 0x80, 8) | inferred |
| 18 | 0x46ede0 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 4)) | (unique, 0x1000005c, 8) | (unique, 0x10000034, 8), (const, 0x0, 4) | inferred |
| 19 | 0x46ede8 | (ram, 0x9d2530, 8) = copy((unique, 0x10000064, 8)) | (ram, 0x9d2530, 8) | (unique, 0x10000064, 8) | inferred |
| 20 | 0x46ede8 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 21 | 0x46edf0 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x46edf0 | (ram, 0x9d2530, 8) = copy((ram, 0x9d2530, 8)) | (ram, 0x9d2530, 8) | (ram, 0x9d2530, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x46ed8c\n0x46eda4"]
    BB1["Block 1\n0x46eda8\n0x46edb4"]
    BB2["Block 2\n0x46edb8\n0x46edf0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46ed8c | 0x46eda4 | 0 | 2 |
| 1 | 0x46eda8 | 0x46edb4 | 1 | 1 |
| 2 | 0x46edb8 | 0x46edf0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x46ed8c\n0x46eda7"]
    BB1["Block 1\n0x46eda8\n0x46edb7"]
    BB2["Block 2\n0x46edb8\n0x46edf3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46ed8c | 0x46eda7 | 7 |
| 1 | 0x46eda8 | 0x46edb7 | 4 |
| 2 | 0x46edb8 | 0x46edf3 | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x3219f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreateThumbCircleWidget["CreateThumbCircleWidget"]
    None_callee[""]
    CreateThumbCircleWidget --->|"indirect"| None_callee
    operator_new_callee["operator.new"]
    CreateThumbCircleWidget -->|"call"| operator_new_callee
    CWidgetThumbCircle_callee["CWidgetThumbCircle"]
    CreateThumbCircleWidget -->|"call"| CWidgetThumbCircle_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x46edb0` | Yes | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x46edbc` | No | Yes | operator.new |
| `CWidgetThumbCircle` | `CWidgetThumbCircle` | `0x3219f0` | `0x46ede0` | No | Yes | CWidgetThumbCircle |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f180` | — | — | INDIRECTION | No | Yes |
| `0x8a9b08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTouchInterface::CreateThumbCircleWidget | CTouchInterface | WRITE | Yes | Yes |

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

