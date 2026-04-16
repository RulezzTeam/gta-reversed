# Function: `DecrementFrameCount`

> **Qualified Name:** `CWidget::DecrementFrameCount`

| Property | Value |
| -------- | ----- |
| **Address** | `0x473084` |
| **Signature** | `void DecrementFrameCount(CWidget * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x473084` .. `0x4730af` |

## Function Metadata

**Comment:**

Widget.cpp:522
DWARF DIE: 307a98
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void DecrementFrameCount(CWidget * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x473084
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void DecrementFrameCount(CWidget * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CWidget * | CWidget
 */

/* Widget.cpp:522
   DWARF DIE: 307a98
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void DecrementFrameCount(CWidget * this) */

void __thiscall CWidget::DecrementFrameCount(CWidget *this)

{
  float fVar1;
  
                    /* Begin: inline float Max(float v1, float v2) */
  fVar1 = (float)(this->m_nFrameCount + -1);
  if (fVar1 <= 0.0) {
    fVar1 = 0.0;
  }
  this->m_nFrameCount = (int)fVar1;
  if ((int)fVar1 != 0) {
    return;
  }
  this->m_bEnabled = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x473084` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x473084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x47308c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3 | `0x473090` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 4 | `0x473094` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 5 | `0x473094` | **CBRANCH** | `` | `(ram, 0x473098, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x473094` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x473098` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 8 | `0x473098` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x47309c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 10 | `0x47309c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4730a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x4730a0` | **CBRANCH** | `` | `(ram, 0x4730a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4730a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x4730a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x4730a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4730ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| TRUNC | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 28 | 51 | 23 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 51 | 40 |
| fVar1 | (register, 0x5000, 4) | ? | — | 23 | 51 | 28 |
| this | (register, 0x4000, 8) | ? | — | 63 | 65 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidget * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x473098 | TRUNC@0x473098 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x473084 | — |
| block_1 | BlockNode | B1 | 0x473094 | — |
| block_2 | BlockNode | B2 | 0x473098 | — |
| block_3 | BlockNode | B3 | 0x4730a8 | — |
| block_4 | BlockNode | B4 | 0x4730a4 | — |
| stmt_0 | StmtNode | load | 0x473084 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x473084 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x47308c | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x473090 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (unique, 0x78c00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x473094 | 4 |
| expr_9 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x473094 | 5 |
| expr_11 | ExprNode | None (ram, 0x473098, 1), (unique, 0x177b00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x473094 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x473098 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x473098 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | store | 0x47309c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x47309c | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4730a0 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x4730a0 | 12 |
| expr_25 | ExprNode | None (ram, 0x4730a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | return | 0x4730a4 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x4730a8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4730a8 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x59, 8) | — | — |
| stmt_32 | StmtNode | return | 0x4730ac | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x473084 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x473084 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 2 | 0x47308c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 3 | 0x473090 | (register, 0x5000, 4) = int2float((unique, 0x78c00, 4)) | (register, 0x5000, 4) | (unique, 0x78c00, 4) | inferred |
| 4 | 0x473094 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x473094 | if ((unique, 0x177b00, 1)) goto (ram, 0x473098, 1) |  | (ram, 0x473098, 1), (unique, 0x177b00, 1) | inferred |
| 6 | 0x473094 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x473098 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 8 | 0x473098 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x47309c | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 10 | 0x47309c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 11 | 0x4730a0 | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 12 | 0x4730a0 | if ((unique, 0x31500, 1)) goto (ram, 0x4730a8, 1) |  | (ram, 0x4730a8, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x4730a4 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x4730a8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 15 | 0x4730a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x59, 8) | inferred |
| 16 | 0x4730ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x473084\n0x473094"]
    BB1["Block 1\n0x473094\n0x473094"]
    BB2["Block 2\n0x473098\n0x4730a0"]
    BB3["Block 3\n0x4730a8\n0x4730ac"]
    BB4["Block 4\n0x4730a4\n0x4730a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x473084 | 0x473094 | 0 | 2 |
| 1 | 0x473094 | 0x473094 | 1 | 1 |
| 2 | 0x473098 | 0x4730a0 | 2 | 2 |
| 3 | 0x4730a8 | 0x4730ac | 1 | 0 |
| 4 | 0x4730a4 | 0x4730a4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x473084\n0x4730a3"]
    BB1["Block 1\n0x4730a4\n0x4730a7"]
    BB2["Block 2\n0x4730a8\n0x4730af"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x473084 | 0x4730a3 | 8 |
| 1 | 0x4730a4 | 0x4730a7 | 1 |
| 2 | 0x4730a8 | 0x4730af | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DecrementFrameCount["DecrementFrameCount"]
    DecrementFrameCount_caller["DecrementFrameCount"]
    DecrementFrameCount_caller --> DecrementFrameCount
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DecrementFrameCount` | `CWidget` | `0x321650` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941bd8` | — | — | DATA | No | Yes |
| `0x32165c` | CWidget::DecrementFrameCount | CWidget | COMPUTED_CALL | Yes | Yes |
| `0x86f3e0` | — | — | INDIRECTION | No | Yes |
| `0x8aa500` | — | — | DATA | No | Yes |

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
