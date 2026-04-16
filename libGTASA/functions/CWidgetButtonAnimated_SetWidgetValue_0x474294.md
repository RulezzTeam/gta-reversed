# Function: `SetWidgetValue`

> **Qualified Name:** `CWidgetButtonAnimated::SetWidgetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x474294` |
| **Signature** | `void SetWidgetValue(CWidgetButtonAnimated * this, float fValue)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonAnimated` |
| **Class** | `CWidgetButtonAnimated` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x474294` .. `0x4742b3` |

## Function Metadata

**Comment:**

WidgetButtonAnimated.cpp:192
DWARF DIE: 31177b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetWidgetValue(CWidgetButtonAnimated * this, float fValue)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x474294
 * Qualified namespace: CWidgetButtonAnimated
 * Class / struct (namespace): CWidgetButtonAnimated
 * Signature: void SetWidgetValue(CWidgetButtonAnimated * this, float fValue)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: CWidgetButtonAnimated * | CWidgetButtonAnimated
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonAnimated.cpp:192
   DWARF DIE: 31177b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetWidgetValue(CWidgetButtonAnimated * this, float fValue) */

void __thiscall CWidgetButtonAnimated::SetWidgetValue(CWidgetButtonAnimated *this,float fValue)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)&(this->super_CWidgetButton).super_CWidget.field_0xa4;
  uVar1 = uVar2 | 4;
  if (fValue != 1.0) {
    uVar1 = uVar2 & 0xfffffffb;
  }
  *(uint *)&(this->super_CWidgetButton).super_CWidget.field_0xa4 = uVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x474294` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000005d, 8)` | Load value from memory address |
| 1 | `0x474294` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x474294` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(unique, 0x10000005, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x474294` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000025, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x474294` | **CAST** | `(unique, 0x1000005d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 5 | `0x47429c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 6 | `0x4742a0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffb, 4)` | Bitwise AND |
| 7 | `0x4742a4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Bitwise OR |
| 8 | `0x4742a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4742a8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000055, 4), (unique, 0x10000059, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4742a8` | **COPY** | `(unique, 0x10000055, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 11 | `0x4742a8` | **COPY** | `(unique, 0x10000059, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 12 | `0x4742ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000065, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 13 | `0x4742ac` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4742ac` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(unique, 0x10000015, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4742ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000035, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4742ac` | **CAST** | `(unique, 0x10000065, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 17 | `0x4742b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fValue | (register, 0x5000, 4) | ? | — | 45 | 45 | 0 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 1 | 22 | 21 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 29 | 32 | 3 |
| uVar1 | (unique, 0x10000055, 4) | ? | — | 32 | 62 | 30 |
| uVar1 | (unique, 0x10000059, 4) | ? | — | 32 | 63 | 31 |
| this | (register, 0x4000, 8) | ? | — | 52 | 54 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fValue | float | 1 |
| this | CWidgetButtonAnimated * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x4742a8 | STORE@0x4742ac |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x474294 | — |
| block_1 | BlockNode | B1 | 0x4742a8 | — |
| block_2 | BlockNode | B2 | 0x4742a8 | — |
| stmt_0 | StmtNode | load | 0x474294 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000005d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x474294 | 1 |
| expr_3 | ExprNode | (unique, 0x10000005, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x474294 | 2 |
| expr_5 | ExprNode | (unique, 0x10000025, 8) (unique, 0x10000005, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x474294 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000025, 8), (const, 0xa4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x474294 | 4 |
| expr_9 | ExprNode | (unique, 0x1000005d, 8) (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x47429c | 5 |
| expr_11 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4742a0 | 6 |
| expr_13 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffb, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4742a4 | 7 |
| expr_15 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x4742a8 | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (register, 0x101, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4742a8 | 9 |
| expr_19 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000055, 4), (unique, 0x10000059, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4742a8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000055, 4) (unique, 0x59b00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4742a8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000059, 4) (unique, 0x24300, 4) | — | — |
| stmt_24 | StmtNode | store | 0x4742ac | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000065, 8), (unique, 0x3b200, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4742ac | 13 |
| expr_27 | ExprNode | (unique, 0x10000015, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4742ac | 14 |
| expr_29 | ExprNode | (unique, 0x10000035, 8) (unique, 0x10000015, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4742ac | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000035, 8), (const, 0xa4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4742ac | 16 |
| expr_33 | ExprNode | (unique, 0x10000065, 8) (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | return | 0x4742b0 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x474294 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000005d, 8) | exact |
| 1 | 0x474294 | (unique, 0x10000005, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000005, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x474294 | (unique, 0x10000025, 8) = ptrsub((unique, 0x10000005, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (unique, 0x10000005, 8), (const, 0x0, 8) | inferred |
| 3 | 0x474294 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000025, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000025, 8), (const, 0xa4, 8) | inferred |
| 4 | 0x474294 | (unique, 0x1000005d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000005d, 8) | (unique, 0xc000, 8) | inferred |
| 5 | 0x47429c | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 6 | 0x4742a0 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffb, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffb, 4) | inferred |
| 7 | 0x4742a4 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 8 | 0x4742a8 | if ((register, 0x101, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x101, 1) | inferred |
| 9 | 0x4742a8 | (unique, 0x3b200, 4) = phi((unique, 0x10000055, 4), (unique, 0x10000059, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000055, 4), (unique, 0x10000059, 4) | inferred |
| 10 | 0x4742a8 | (unique, 0x10000055, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x10000055, 4) | (unique, 0x59b00, 4) | inferred |
| 11 | 0x4742a8 | (unique, 0x10000059, 4) = copy((unique, 0x24300, 4)) | (unique, 0x10000059, 4) | (unique, 0x24300, 4) | inferred |
| 12 | 0x4742ac | *((unique, 0x10000065, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0x10000065, 8), (unique, 0x3b200, 4) | exact |
| 13 | 0x4742ac | (unique, 0x10000015, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000015, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4742ac | (unique, 0x10000035, 8) = ptrsub((unique, 0x10000015, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (unique, 0x10000015, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4742ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000035, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000035, 8), (const, 0xa4, 8) | inferred |
| 16 | 0x4742ac | (unique, 0x10000065, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000065, 8) | (unique, 0xc000, 8) | inferred |
| 17 | 0x4742b0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x474294\n0x4742a8"]
    BB1["Block 1\n0x4742a8\n0x4742a8"]
    BB2["Block 2\n0x4742a8\n0x4742b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x474294 | 0x4742a8 | 0 | 2 |
| 1 | 0x4742a8 | 0x4742a8 | 1 | 1 |
| 2 | 0x4742a8 | 0x4742b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x474294\n0x4742b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x474294 | 0x4742b3 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fValue | float |
| parameter | this | CWidgetButtonAnimated * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000065, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f568` | — | — | INDIRECTION | No | Yes |
| `0x8aaaa0` | — | — | DATA | No | Yes |
| `0x926ef8` | — | — | DATA | No | Yes |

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
