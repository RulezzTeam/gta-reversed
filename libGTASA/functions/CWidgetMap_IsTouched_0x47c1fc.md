# Function: `IsTouched`

> **Qualified Name:** `CWidgetMap::IsTouched`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47c1fc` |
| **Signature** | `bool IsTouched(CWidgetMap * this, CVector2D * pVecOut)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidgetMap` |
| **Class** | `CWidgetMap` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x47c1fc` .. `0x47c243` |

## Function Metadata

**Comment:**

WidgetMap.cpp:21
DWARF DIE: 38dde8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsTouched(CWidgetMap * this, CVector2D * pVecOut)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47c1fc
 * Qualified namespace: CWidgetMap
 * Class / struct (namespace): CWidgetMap
 * Signature: bool IsTouched(CWidgetMap * this, CVector2D * pVecOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTouchDelta @ 0x32baa0 | CTouchInterface
 * TYPE: CVector2D * | CVector2D
 * TYPE: CWidgetMap * | CWidgetMap
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 */

/* WidgetMap.cpp:21
   DWARF DIE: 38dde8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsTouched(CWidgetMap * this, CVector2D * pVecOut) */

bool __thiscall CWidgetMap::IsTouched(CWidgetMap *this,CVector2D *pVecOut)

{
  CVector2D CVar1;
  
  if (pVecOut != (CVector2D *)0x0) {
    CVar1 = CTouchInterface::GetTouchDelta((this->super_CWidget).m_nTouchIndex);
    *pVecOut = CVar1;
  }
  return CWidget::m_pInitialTouchWidget[(this->super_CWidget).m_nTouchIndex] == &this->super_CWidget
  ;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47c210` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x47c210` | **CBRANCH** | `` | `(ram, 0x47c220, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x47c214` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x47c214` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x47c214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000001a, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x47c218` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x32baa0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 6 | `0x47c21c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (VARIABLE, 0x0, 8)` | Store value to memory address |
| 7 | `0x47c224` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x47c224` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x47c224` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x47c224` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000002a, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x47c230` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x47c230` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x9d8e00, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x47c230` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000012, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x47c234` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x10000052, 8)` | Integer equality comparison (==) |
| 15 | `0x47c234` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x47c240` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x47c240` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVecOut | (register, 0x4008, 8) | ? | — | 21 | 112 | 91 |
| this | (register, 0x4000, 8) | ? | — | 123 | 130 | 7 |
| CVar1 | (VARIABLE, 0x0, 8) | ? | — | 27 | 112 | 85 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVecOut | CVector2D * | 1 |
| this | CWidgetMap * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47c1fc | — |
| block_1 | BlockNode | B1 | 0x47c214 | — |
| block_2 | BlockNode | B2 | 0x47c220 | — |
| stmt_0 | StmtNode | assignment | 0x47c210 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x47c210 | 1 |
| expr_3 | ExprNode | None (ram, 0x47c220, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x47c214 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x47c214 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x47c214 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000001a, 8), (const, 0x84, 8) | — | — |
| stmt_10 | StmtNode | call | 0x47c218 | 5 |
| expr_11 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x32baa0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | store | 0x47c21c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (VARIABLE, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x47c224 | 7 |
| expr_15 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x47c224 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x47c224 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x47c224 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002a, 8), (const, 0x84, 8) | — | — |
| stmt_22 | StmtNode | load | 0x47c230 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x47c230 | 12 |
| expr_25 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x9d8e00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x47c230 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000012, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x47c234 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x10000052, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x47c234 | 15 |
| expr_31 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | return | 0x47c240 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x47c240 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47c210 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x47c210 | if ((unique, 0x31600, 1)) goto (ram, 0x47c220, 1) |  | (ram, 0x47c220, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x47c214 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x47c214 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x47c214 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x1000001a, 8), (const, 0x84, 8) | inferred |
| 5 | 0x47c218 | (VARIABLE, 0x0, 8) = (ram, 0x32baa0, 8)((unique, 0x48f00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x32baa0, 8), (unique, 0x48f00, 4) | inferred |
| 6 | 0x47c21c | *((register, 0x4008, 8)) = (VARIABLE, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (VARIABLE, 0x0, 8) | exact |
| 7 | 0x47c224 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x47c224 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 9 | 0x47c224 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x47c224 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002a, 8), (const, 0x84, 8) | inferred |
| 11 | 0x47c230 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x47c230 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e00, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x9d8e00, 8) | inferred |
| 13 | 0x47c230 | (unique, 0xe300, 8) = ptradd((unique, 0x10000012, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000012, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 14 | 0x47c234 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x10000052, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x10000052, 8) | inferred |
| 15 | 0x47c234 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 16 | 0x47c240 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x47c240 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x47c1fc\n0x47c210"]
    BB1["Block 1\n0x47c214\n0x47c21c"]
    BB2["Block 2\n0x47c220\n0x47c240"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47c1fc | 0x47c210 | 0 | 2 |
| 1 | 0x47c214 | 0x47c21c | 1 | 1 |
| 2 | 0x47c220 | 0x47c240 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x47c1fc\n0x47c213"]
    BB1["Block 1\n0x47c214\n0x47c21f"]
    BB2["Block 2\n0x47c220\n0x47c243"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47c1fc | 0x47c213 | 6 |
| 1 | 0x47c214 | 0x47c21f | 3 |
| 2 | 0x47c220 | 0x47c243 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVecOut | CVector2D * |
| parameter | this | CWidgetMap * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32baa0, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsTouched["IsTouched"]
    GetTouchDelta_callee["GetTouchDelta"]
    IsTouched -->|"call"| GetTouchDelta_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTouchDelta` | `CTouchInterface` | `0x32baa0` | `0x47c218` | No | Yes | GetTouchDelta |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fa98` | — | — | INDIRECTION | No | Yes |
| `0x8ac058` | — | — | DATA | No | Yes |
| `0x9290b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetMap::IsTouched | CWidgetMap | WRITE | Yes | Yes |

## Class Context: `CWidgetMap`

```mermaid
classDiagram
    class CWidgetMap {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetMap()
        CWidgetMap()
        virtual IsTouched()
        virtual ~CWidgetMap()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929008`
