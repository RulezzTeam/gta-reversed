# Function: `GetWidgetValue`

> **Qualified Name:** `CWidgetButtonAnimated::GetWidgetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4742b4` |
| **Signature** | `float GetWidgetValue(CWidgetButtonAnimated * this)` |
| **Return Type** | `float` |
| **Namespace** | `CWidgetButtonAnimated` |
| **Class** | `CWidgetButtonAnimated` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x4742b4` .. `0x4742cb` |

## Function Metadata

**Comment:**

WidgetButtonAnimated.cpp:205
DWARF DIE: 3117ae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetWidgetValue(CWidgetButtonAnimated * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4742b4
 * Qualified namespace: CWidgetButtonAnimated
 * Class / struct (namespace): CWidgetButtonAnimated
 * Signature: float GetWidgetValue(CWidgetButtonAnimated * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetButtonAnimated * | CWidgetButtonAnimated
 * TYPE: float | float
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonAnimated.cpp:205
   DWARF DIE: 3117ae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetWidgetValue(CWidgetButtonAnimated * this) */

float __thiscall CWidgetButtonAnimated::GetWidgetValue(CWidgetButtonAnimated *this)

{
  float fVar1;
  
  fVar1 = 0.0;
  if (((this->super_CWidgetButton).super_CWidget.field_0xa4 & 4) != 0) {
    fVar1 = 1.0;
  }
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4742b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4742b4` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4742b4` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(unique, 0x1000000a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4742b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001a, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4742c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x4742c0` | **INT_AND** | `(unique, 0x10000008, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise AND |
| 6 | `0x4742c4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x4742c4` | **CBRANCH** | `` | `(ram, 0x4742c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4742c4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 9 | `0x4742c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 10 | `0x4742c8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 44 | 44 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 34 | 36 | 2 |
| fVar1 | (register, 0x5000, 4) | ? | — | 22 | 36 | 14 |
| fVar1 | (register, 0x5000, 4) | ? | — | 28 | 36 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonAnimated * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x4742c8 | RETURN@0x4742c8 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4742b4 | — |
| block_1 | BlockNode | B1 | 0x4742c4 | — |
| block_2 | BlockNode | B2 | 0x4742c8 | — |
| stmt_0 | StmtNode | load | 0x4742b4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4742b4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4742b4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x1000000a, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4742b4 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001a, 8), (const, 0xa4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4742c0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x10000008, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4742c0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000008, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4742c4 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x4742c4 | 7 |
| expr_15 | ExprNode | None (ram, 0x4742c8, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4742c4 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_18 | StmtNode | return | 0x4742c8 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4742c8 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4742b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4742b4 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4742b4 | (unique, 0x1000001a, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (unique, 0x1000000a, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4742b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0xa4, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001a, 8), (const, 0xa4, 8) | inferred |
| 4 | 0x4742c0 | (register, 0x108, 1) = int_notequal((unique, 0x10000008, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x10000008, 1), (const, 0x0, 1) | inferred |
| 5 | 0x4742c0 | (unique, 0x10000008, 1) = int_and((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x10000008, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 6 | 0x4742c4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x4742c4 | if ((register, 0x108, 1)) goto (ram, 0x4742c8, 1) |  | (ram, 0x4742c8, 1), (register, 0x108, 1) | inferred |
| 8 | 0x4742c4 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 9 | 0x4742c8 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 10 | 0x4742c8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4742b4\n0x4742c4"]
    BB1["Block 1\n0x4742c4\n0x4742c4"]
    BB2["Block 2\n0x4742c8\n0x4742c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4742b4 | 0x4742c4 | 0 | 2 |
| 1 | 0x4742c4 | 0x4742c4 | 1 | 1 |
| 2 | 0x4742c8 | 0x4742c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4742b4\n0x4742cb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4742b4 | 0x4742cb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonAnimated * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f570` | — | — | INDIRECTION | No | Yes |
| `0x8aaab8` | — | — | DATA | No | Yes |
| `0x926e50` | — | — | DATA | No | Yes |
| `0x926f78` | — | — | DATA | No | Yes |

## Class Context: `CWidgetButtonAnimated`

```mermaid
classDiagram
    class CWidgetButtonAnimated {
        CWidgetButton super_CWidgetButton
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetButtonAnimated()
        ~CWidgetButtonAnimated()
        AnyObjectEnabled()
        CWidgetButtonAnimated()
        CWidgetButtonAnimated()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926e08`
