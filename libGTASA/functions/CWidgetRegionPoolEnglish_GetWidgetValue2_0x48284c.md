# Function: `GetWidgetValue2`

> **Qualified Name:** `CWidgetRegionPoolEnglish::GetWidgetValue2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48284c` |
| **Signature** | `void GetWidgetValue2(CWidgetRegionPoolEnglish * this, float * pfValue0, float * pfValue1)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionPoolEnglish` |
| **Class** | `CWidgetRegionPoolEnglish` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x48284c` .. `0x48288f` |

## Function Metadata

**Comment:**

WidgetRegionPoolEnglish.cpp:19
DWARF DIE: 3ec35d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetWidgetValue2(CWidgetRegionPoolEnglish * this, float * pfValue0, float * pfValue1)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48284c
 * Qualified namespace: CWidgetRegionPoolEnglish
 * Class / struct (namespace): CWidgetRegionPoolEnglish
 * Signature: void GetWidgetValue2(CWidgetRegionPoolEnglish * this, float * pfValue0, float * pfValue1)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTouchDelta @ 0x32baa0 | CTouchInterface
 * TYPE: float * | float
 * TYPE: CWidgetRegionPoolEnglish * | CWidgetRegionPoolEnglish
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

/* WidgetRegionPoolEnglish.cpp:19
   DWARF DIE: 3ec35d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetWidgetValue2(CWidgetRegionPoolEnglish * this, float * pfValue0,
   float * pfValue1) */

void __thiscall
CWidgetRegionPoolEnglish::GetWidgetValue2
          (CWidgetRegionPoolEnglish *this,float *pfValue0,float *pfValue1)

{
  CVector2D CVar1;
  
  CVar1 = CTouchInterface::GetTouchDelta((this->super_CWidgetRegion).super_CWidget.m_nTouchIndex);
  *pfValue0 = CVar1.x;
  CVar1 = CTouchInterface::GetTouchDelta((this->super_CWidgetRegion).super_CWidget.m_nTouchIndex);
  *pfValue1 = CVar1.y;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x482860` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x482860` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x482860` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x482860` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000032, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x48286c` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x32baa0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 5 | `0x48286c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x482870` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4)` | Store value to memory address |
| 7 | `0x482874` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x482874` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x482874` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x482874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000042, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x482878` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x32baa0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 12 | `0x482878` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x48287c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4)` | Store value to memory address |
| 14 | `0x48288c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pfValue0 | (register, 0x4008, 8) | ? | — | 31 | 31 | 0 |
| this | (register, 0x4000, 8) | ? | — | 98 | 100 | 2 |
| pfValue1 | (register, 0x4010, 8) | ? | — | 38 | 38 | 0 |
| CVar1 | (VARIABLE, 0x0, 8) | ? | — | 29 | 61 | 32 |
| CVar1 | (VARIABLE, 0x0, 8) | ? | — | 36 | 62 | 26 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pfValue0 | float * | 1 |
| this | CWidgetRegionPoolEnglish * | 1 |
| pfValue1 | float * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 8

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48284c | — |
| stmt_0 | StmtNode | load | 0x482860 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x482860 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x482860 | 2 |
| expr_5 | ExprNode | (unique, 0x10000032, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x482860 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000032, 8), (const, 0x84, 8) | — | — |
| stmt_8 | StmtNode | call | 0x48286c | 4 |
| expr_9 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x32baa0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x48286c | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | store | 0x482870 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | load | 0x482874 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x482874 | 8 |
| expr_17 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x482874 | 9 |
| expr_19 | ExprNode | (unique, 0x10000042, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x482874 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000042, 8), (const, 0x84, 8) | — | — |
| stmt_22 | StmtNode | call | 0x482878 | 11 |
| expr_23 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x32baa0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x482878 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_26 | StmtNode | store | 0x48287c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | return | 0x48288c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x482860 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x482860 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x482860 | (unique, 0x10000032, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 3 | 0x482860 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000032, 8), (const, 0x84, 8) | inferred |
| 4 | 0x48286c | (VARIABLE, 0x0, 8) = (ram, 0x32baa0, 8)((unique, 0x48f00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x32baa0, 8), (unique, 0x48f00, 4) | inferred |
| 5 | 0x48286c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 6 | 0x482870 | *((register, 0x4008, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | exact |
| 7 | 0x482874 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x482874 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x482874 | (unique, 0x10000042, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 10 | 0x482874 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000042, 8), (const, 0x84, 8) | inferred |
| 11 | 0x482878 | (VARIABLE, 0x0, 8) = (ram, 0x32baa0, 8)((unique, 0x48f00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x32baa0, 8), (unique, 0x48f00, 4) | inferred |
| 12 | 0x482878 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 13 | 0x48287c | *((register, 0x4010, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4) | exact |
| 14 | 0x48288c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48284c\n0x48288c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48284c | 0x48288c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48284c\n0x48288f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48284c | 0x48288f | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pfValue0 | float * |
| parameter | this | CWidgetRegionPoolEnglish * |
| parameter | pfValue1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32baa0, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x32baa0, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetWidgetValue2["GetWidgetValue2"]
    GetTouchDelta_callee["GetTouchDelta"]
    GetWidgetValue2 -->|"call"| GetTouchDelta_callee
    GetTouchDelta_callee["GetTouchDelta"]
    GetWidgetValue2 -->|"call"| GetTouchDelta_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTouchDelta` | `CTouchInterface` | `0x32baa0` | `0x48286c` | No | Yes | GetTouchDelta |
| `GetTouchDelta` | `CTouchInterface` | `0x32baa0` | `0x482878` | No | Yes | GetTouchDelta |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86feb8` | — | — | INDIRECTION | No | Yes |
| `0x8ad1b0` | — | — | DATA | No | Yes |
| `0x92a400` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CWidgetRegionPoolEnglish::GetWidgetValue2 | CWidgetRegionPoolEnglish | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionPoolEnglish`

```mermaid
classDiagram
    class CWidgetRegionPoolEnglish {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionPoolEnglish()
        CWidgetRegionPoolEnglish()
        virtual GetWidgetValue2()
        virtual IsTouched()
        virtual ~CWidgetRegionPoolEnglish()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a3b0`
