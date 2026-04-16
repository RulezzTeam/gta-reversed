# Function: `CreateShopWidget`

> **Qualified Name:** `CTouchInterface::CreateShopWidget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4719fc` |
| **Signature** | `void CreateShopWidget(char * pszTitle, char * * pszEntries, int nNumEntries, WidgetPosition * WidgetPos, bool bShowThumbs)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x4719fc` .. `0x471a9f` |

## Function Metadata

**Comment:**

TouchInterface.cpp:2075
DWARF DIE: 300a7b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4719fc
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void CreateShopWidget(char * pszTitle, char * * pszEntries, int nNumEntries, WidgetPosition * WidgetPos, bool bShowThumbs)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CWidgetListShop @ 0x31e040 | CWidgetListShop
 * TYPE: CWidgetListShop * | CWidgetListShop
 * TYPE: char * * | char
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* TouchInterface.cpp:2075
   DWARF DIE: 300a7b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTouchInterface::CreateShopWidget
               (char *pszTitle,char **pszEntries,int nNumEntries,WidgetPosition *WidgetPos,
               bool bShowThumbs)

{
  CWidgetListShop *this;
  
  if (m_pWidgets[0x9c] != (CWidget *)0x0) {
    (*m_pWidgets[0x9c]->_vptr_CWidget[1])(m_pWidgets[0x9c]);
    m_pWidgets[0x9c] = (CWidget *)0x0;
  }
  this = operator_new(0x12210);
  CWidgetListShop::CWidgetListShop
            (this,pszTitle,m_pszWidgetTextures[0x9c],WidgetPos,pszEntries,nNumEntries,bShowThumbs);
  m_pWidgets[0x9c] = (CWidget *)this;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x471a34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d24f0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x471a34` | **CBRANCH** | `` | `(ram, 0x471a4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x471a38` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002e, 8)` | Load value from memory address |
| 3 | `0x471a38` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(ram, 0x9d24f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x471a40` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x471a40` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x471a44` | **CALLIND** | `` | `(register, 0x4048, 8), (ram, 0x9d24f0, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x471a44` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x471a48` | **COPY** | `(ram, 0x9d24f0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x471a4c` | **MULTIEQUAL** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x471a54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x12210, 8)` | Direct function call |
| 11 | `0x471a54` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x471a80` | **CALL** | `` | `(ram, 0x31e040, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 13 | `0x471a80` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x471a80` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0x9d2ee8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x471a80` | **PTRADD** | `(unique, 0x10000026, 8)` | `(unique, 0x1000001e, 8), (const, 0x9c, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x471a80` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(unique, 0x10000026, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x471a84` | **COPY** | `(ram, 0x9d24f0, 8)` | `(unique, 0x1000004e, 8)` | Direct copy/assignment of a value |
| 18 | `0x471a84` | **CAST** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 19 | `0x471a9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x471a9c` | **COPY** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8)` | Direct copy/assignment of a value |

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
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 62 | 245 | 183 |
| pszEntries | (register, 0x4008, 8) | ? | — | 82 | 82 | 0 |
| pszTitle | (register, 0x4000, 8) | ? | — | 82 | 82 | 0 |
| WidgetPos | (register, 0x4018, 8) | ? | — | 82 | 82 | 0 |
| nNumEntries | (register, 0x4010, 4) | ? | — | 82 | 82 | 0 |
| bShowThumbs | (register, 0x4020, 1) | ? | — | 82 | 82 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszEntries | char * * | 1 |
| pszTitle | char * | 1 |
| WidgetPos | WidgetPosition * | 1 |
| nNumEntries | int | 1 |
| bShowThumbs | bool | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 8

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4719fc | — |
| block_1 | BlockNode | B1 | 0x471a38 | — |
| block_2 | BlockNode | B2 | 0x471a4c | — |
| stmt_0 | StmtNode | assignment | 0x471a34 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d24f0, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x471a34 | 1 |
| expr_3 | ExprNode | None (ram, 0x471a4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x471a38 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000002e, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x471a38 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002e, 8) (ram, 0x9d24f0, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x471a40 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x471a40 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x471a44 | 6 |
| expr_13 | ExprNode | None (register, 0x4048, 8), (ram, 0x9d24f0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x471a44 | 7 |
| expr_15 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8), (const, 0x35, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x471a48 | 8 |
| expr_17 | ExprNode | (ram, 0x9d24f0, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x471a4c | 9 |
| expr_19 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8) | — | — |
| stmt_20 | StmtNode | call | 0x471a54 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x12210, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x471a54 | 11 |
| expr_23 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8), (const, 0x3e, 4) | — | — |
| stmt_24 | StmtNode | call | 0x471a80 | 12 |
| expr_25 | ExprNode | None (ram, 0x31e040, 8), (register, 0x4000, 8), (register, 0x4000, 8), (uniqu... | — | — |
| stmt_26 | StmtNode | assignment | 0x471a80 | 13 |
| expr_27 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8), (const, 0x52, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x471a80 | 14 |
| expr_29 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0x9d2ee8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x471a80 | 15 |
| expr_31 | ExprNode | (unique, 0x10000026, 8) (unique, 0x1000001e, 8), (const, 0x9c, 8), (const, 0x... | — | — |
| stmt_32 | StmtNode | assignment | 0x471a80 | 16 |
| expr_33 | ExprNode | (unique, 0x10000046, 8) (unique, 0x10000026, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x471a84 | 17 |
| expr_35 | ExprNode | (ram, 0x9d24f0, 8) (unique, 0x1000004e, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x471a84 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | return | 0x471a9c | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x471a9c | 20 |
| expr_41 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x471a34 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d24f0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d24f0, 8), (const, 0x0, 8) | inferred |
| 1 | 0x471a34 | if ((unique, 0x31600, 1)) goto (ram, 0x471a4c, 1) |  | (ram, 0x471a4c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x471a38 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000002e, 8) | exact |
| 3 | 0x471a38 | (unique, 0x1000002e, 8) = ptrsub((ram, 0x9d24f0, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (ram, 0x9d24f0, 8), (const, 0x0, 8) | inferred |
| 4 | 0x471a40 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x471a40 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 6 | 0x471a44 | (register, 0x4048, 8)((ram, 0x9d24f0, 8)) |  | (register, 0x4048, 8), (ram, 0x9d24f0, 8) | inferred |
| 7 | 0x471a44 | (ram, 0x9d24f0, 8) = indirect((ram, 0x9d24f0, 8), (const, 0x35, 4)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (const, 0x35, 4) | inferred |
| 8 | 0x471a48 | (ram, 0x9d24f0, 8) = copy((const, 0x0, 8)) | (ram, 0x9d24f0, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x471a4c | (ram, 0x9d24f0, 8) = phi((ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8) | inferred |
| 10 | 0x471a54 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x12210, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x12210, 8) | inferred |
| 11 | 0x471a54 | (ram, 0x9d24f0, 8) = indirect((ram, 0x9d24f0, 8), (const, 0x3e, 4)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (const, 0x3e, 4) | inferred |
| 12 | 0x471a80 | (ram, 0x31e040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x10000046, 8), (register, 0x4018, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4020, 1)) |  | (ram, 0x31e040, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 13 | 0x471a80 | (ram, 0x9d24f0, 8) = indirect((ram, 0x9d24f0, 8), (const, 0x52, 4)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (const, 0x52, 4) | inferred |
| 14 | 0x471a80 | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2ee8, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0x9d2ee8, 8) | inferred |
| 15 | 0x471a80 | (unique, 0x10000026, 8) = ptradd((unique, 0x1000001e, 8), (const, 0x9c, 8), (const, 0x80, 8)) | (unique, 0x10000026, 8) | (unique, 0x1000001e, 8), (const, 0x9c, 8), (const, 0x80, 8) | inferred |
| 16 | 0x471a80 | (unique, 0x10000046, 8) = ptrsub((unique, 0x10000026, 8), (const, 0x0, 4)) | (unique, 0x10000046, 8) | (unique, 0x10000026, 8), (const, 0x0, 4) | inferred |
| 17 | 0x471a84 | (ram, 0x9d24f0, 8) = copy((unique, 0x1000004e, 8)) | (ram, 0x9d24f0, 8) | (unique, 0x1000004e, 8) | inferred |
| 18 | 0x471a84 | (unique, 0x1000004e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x471a9c | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x471a9c | (ram, 0x9d24f0, 8) = copy((ram, 0x9d24f0, 8)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4719fc\n0x471a34"]
    BB1["Block 1\n0x471a38\n0x471a48"]
    BB2["Block 2\n0x471a4c\n0x471a9c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4719fc | 0x471a34 | 0 | 2 |
| 1 | 0x471a38 | 0x471a48 | 1 | 1 |
| 2 | 0x471a4c | 0x471a9c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4719fc\n0x471a37"]
    BB1["Block 1\n0x471a38\n0x471a4b"]
    BB2["Block 2\n0x471a4c\n0x471a9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4719fc | 0x471a37 | 15 |
| 1 | 0x471a38 | 0x471a4b | 5 |
| 2 | 0x471a4c | 0x471a9f | 21 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszEntries | char * * |
| parameter | pszTitle | char * |
| parameter | WidgetPos | WidgetPosition * |
| parameter | nNumEntries | int |
| parameter | bShowThumbs | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x31e040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreateShopWidget["CreateShopWidget"]
    CreateShopWidget_caller["CreateShopWidget"]
    CreateShopWidget_caller --> CreateShopWidget
    None_callee[""]
    CreateShopWidget --->|"indirect"| None_callee
    operator_new_callee["operator.new"]
    CreateShopWidget -->|"call"| operator_new_callee
    CWidgetListShop_callee["CWidgetListShop"]
    CreateShopWidget -->|"call"| CWidgetListShop_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateShopWidget` | `CTouchInterface` | `0x31f040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x471a44` | Yes | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x471a54` | No | Yes | operator.new |
| `CWidgetListShop` | `CWidgetListShop` | `0x31e040` | `0x471a80` | No | Yes | CWidgetListShop |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9408d0` | — | — | DATA | No | Yes |
| `0x31f04c` | CTouchInterface::CreateShopWidget | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f2d8` | — | — | INDIRECTION | No | Yes |
| `0x8aa0f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTouchInterface::CreateShopWidget | CTouchInterface | WRITE | Yes | Yes |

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

