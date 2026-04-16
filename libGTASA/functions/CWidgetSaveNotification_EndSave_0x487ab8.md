# Function: `EndSave`

> **Qualified Name:** `CWidgetSaveNotification::EndSave`

| Property | Value |
| -------- | ----- |
| **Address** | `0x487ab8` |
| **Signature** | `void EndSave(CWidgetSaveNotification * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetSaveNotification` |
| **Class** | `CWidgetSaveNotification` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x487ab8` .. `0x487aef` |

## Function Metadata

**Comment:**

WidgetSaveNotification.cpp:82
DWARF DIE: 422fab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void EndSave(CWidgetSaveNotification * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x487ab8
 * Qualified namespace: CWidgetSaveNotification
 * Class / struct (namespace): CWidgetSaveNotification
 * Signature: void EndSave(CWidgetSaveNotification * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CWidgetSaveNotification * | CWidgetSaveNotification
 */

/* WARNING: Struct "CWidgetSaveNotification": ignoring overlapping field "m_fTimeRemaining" */
/* WidgetSaveNotification.cpp:82
   DWARF DIE: 422fab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void EndSave(CWidgetSaveNotification * this) */

void __thiscall CWidgetSaveNotification::EndSave(CWidgetSaveNotification *this)

{
  float fVar1;
  float fVar2;
  
                    /* Unresolved local var: float fElapsedTime@[???] */
  fVar1 = (float)(CWidget::m_fTime - (double)this->m_fTimeEnabled);
  fVar2 = 0.0;
  if (fVar1 <= 2.0) {
    fVar2 = 2.0 - fVar1;
  }
  *(float *)&(this->super_CWidget).field_0xa4 = fVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x487ac0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x487ac0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x487acc` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 3 | `0x487ad0` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(ram, 0x9d8de8, 8), (register, 0x5000, 8)` | Floating-point subtraction |
| 4 | `0x487ad4` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 5 | `0x487ad8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x40000000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 6 | `0x487ae0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x487ae4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point less-than-or-equal |
| 8 | `0x487ae4` | **CBRANCH** | `` | `(ram, 0x487ae8, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 9 | `0x487ae4` | **COPY** | `(unique, 0x1000003c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 10 | `0x487ae4` | **COPY** | `(unique, 0x10000040, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 11 | `0x487ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000044, 8), (register, 0x5000, 4)` | Store value to memory address |
| 12 | `0x487ae8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000003c, 4), (unique, 0x10000040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x487ae8` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x487ae8` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x487ae8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000024, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x487ae8` | **CAST** | `(unique, 0x10000044, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 17 | `0x487aec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x487aec` | **COPY** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT2FLOAT | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (unique, 0x1000003c, 4) | ? | — | 137 | 153 | 16 |
| fVar2 | (unique, 0x10000040, 4) | ? | — | 137 | 154 | 17 |
| fVar2 | (register, 0x5000, 4) | ? | — | 71 | 137 | 66 |
| fVar1 | (register, 0x5000, 4) | ? | — | 27 | 57 | 30 |
| this | (register, 0x4000, 8) | ? | — | 149 | 150 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetSaveNotification * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x487ae8 | STORE@0x487ae8 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x487ab8 | — |
| block_1 | BlockNode | B1 | 0x487ae4 | — |
| block_2 | BlockNode | B2 | 0x487ae8 | — |
| stmt_0 | StmtNode | load | 0x487ac0 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x487ac0 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x487acc | 2 |
| expr_5 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x487ad0 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 8) (ram, 0x9d8de8, 8), (register, 0x5000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x487ad4 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x487ad8 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (const, 0x40000000, 4), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x487ae0 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x487ae4 | 7 |
| expr_15 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x487ae4 | 8 |
| expr_17 | ExprNode | None (ram, 0x487ae8, 1), (unique, 0x4100, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x487ae4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003c, 4) (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x487ae4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000040, 4) (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | store | 0x487ae8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000044, 8), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x487ae8 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (unique, 0x1000003c, 4), (unique, 0x10000040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x487ae8 | 13 |
| expr_27 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8), (const, 0x47, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x487ae8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x487ae8 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000024, 8), (const, 0xa4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x487ae8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000044, 8) (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | return | 0x487aec | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x487aec | 18 |
| expr_37 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x487ac0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x487ac0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 2 | 0x487acc | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 3 | 0x487ad0 | (register, 0x5000, 8) = float_sub((ram, 0x9d8de8, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (ram, 0x9d8de8, 8), (register, 0x5000, 8) | inferred |
| 4 | 0x487ad4 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 5 | 0x487ad8 | (register, 0x5020, 4) = float_sub((const, 0x40000000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (const, 0x40000000, 4), (register, 0x5000, 4) | inferred |
| 6 | 0x487ae0 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x487ae4 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 8 | 0x487ae4 | if ((unique, 0x4100, 1)) goto (ram, 0x487ae8, 1) |  | (ram, 0x487ae8, 1), (unique, 0x4100, 1) | inferred |
| 9 | 0x487ae4 | (unique, 0x1000003c, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000003c, 4) | (register, 0x5000, 4) | inferred |
| 10 | 0x487ae4 | (unique, 0x10000040, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000040, 4) | (register, 0x5020, 4) | inferred |
| 11 | 0x487ae8 | *((unique, 0x10000044, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000044, 8), (register, 0x5000, 4) | exact |
| 12 | 0x487ae8 | (register, 0x5000, 4) = phi((unique, 0x1000003c, 4), (unique, 0x10000040, 4)) | (register, 0x5000, 4) | (unique, 0x1000003c, 4), (unique, 0x10000040, 4) | inferred |
| 13 | 0x487ae8 | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x47, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x47, 4) | inferred |
| 14 | 0x487ae8 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x487ae8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000024, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000024, 8), (const, 0xa4, 8) | inferred |
| 16 | 0x487ae8 | (unique, 0x10000044, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000044, 8) | (unique, 0xc000, 8) | inferred |
| 17 | 0x487aec | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x487aec | (ram, 0x9d8de8, 8) = copy((ram, 0x9d8de8, 8)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x487ab8\n0x487ae4"]
    BB1["Block 1\n0x487ae4\n0x487ae4"]
    BB2["Block 2\n0x487ae8\n0x487aec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x487ab8 | 0x487ae4 | 0 | 2 |
| 1 | 0x487ae4 | 0x487ae4 | 1 | 1 |
| 2 | 0x487ae8 | 0x487aec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x487ab8\n0x487aef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x487ab8 | 0x487aef | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetSaveNotification * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000044, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870160` | — | — | INDIRECTION | No | Yes |
| `0x8adc98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CWidgetSaveNotification::EndSave | CWidgetSaveNotification | DATA | Yes | Yes |

## Class Context: `CWidgetSaveNotification`

```mermaid
classDiagram
    class CWidgetSaveNotification {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetSaveNotification()
        CWidgetSaveNotification()
        virtual Update()
        virtual Draw()
        EndSave()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92b068`
