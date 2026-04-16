# Function: `GetWidgetValue2`

> **Qualified Name:** `CWidgetRegionLook::GetWidgetValue2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x481bc4` |
| **Signature** | `void GetWidgetValue2(CWidgetRegionLook * this, float * pfValue0, float * pfValue1)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionLook` |
| **Class** | `CWidgetRegionLook` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x481bc4` .. `0x481c07` |

## Function Metadata

**Comment:**

WidgetRegionLook.cpp:195
DWARF DIE: 3df67f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetWidgetValue2(CWidgetRegionLook * this, float * pfValue0, float * pfValue1)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x481bc4
 * Qualified namespace: CWidgetRegionLook
 * Class / struct (namespace): CWidgetRegionLook
 * Signature: void GetWidgetValue2(CWidgetRegionLook * this, float * pfValue0, float * pfValue1)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTouchDelta @ 0x32baa0 | CTouchInterface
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
 * TYPE: CWidgetRegionLook * | CWidgetRegionLook
 * TYPE: float * | float
 */

/* WARNING: Struct "CWidgetRegionLook": ignoring multiple overlapping fields */
/* WidgetRegionLook.cpp:195
   DWARF DIE: 3df67f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetWidgetValue2(CWidgetRegionLook * this, float * pfValue0, float
   * pfValue1) */

void __thiscall
CWidgetRegionLook::GetWidgetValue2(CWidgetRegionLook *this,float *pfValue0,float *pfValue1)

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
| 0 | `0x481bd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x481bd8` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x481bd8` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x481bd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000032, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x481be4` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x32baa0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 5 | `0x481be4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x481be8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4)` | Store value to memory address |
| 7 | `0x481bec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x481bec` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x481bec` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x481bec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000042, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x481bf0` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x32baa0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 12 | `0x481bf0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x481bf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4)` | Store value to memory address |
| 14 | `0x481c04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| CVar1 | (VARIABLE, 0x0, 8) | ? | — | 29 | 61 | 32 |
| CVar1 | (VARIABLE, 0x0, 8) | ? | — | 36 | 62 | 26 |
| this | (register, 0x4000, 8) | ? | — | 98 | 100 | 2 |
| pfValue1 | (register, 0x4010, 8) | ? | — | 38 | 38 | 0 |
| pfValue0 | (register, 0x4008, 8) | ? | — | 31 | 31 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionLook * | 1 |
| pfValue1 | float * | 1 |
| pfValue0 | float * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 8

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x481bc4 | — |
| stmt_0 | StmtNode | load | 0x481bd8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x481bd8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x481bd8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000032, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x481bd8 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000032, 8), (const, 0x84, 8) | — | — |
| stmt_8 | StmtNode | call | 0x481be4 | 4 |
| expr_9 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x32baa0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x481be4 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | store | 0x481be8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | load | 0x481bec | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x481bec | 8 |
| expr_17 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x481bec | 9 |
| expr_19 | ExprNode | (unique, 0x10000042, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x481bec | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000042, 8), (const, 0x84, 8) | — | — |
| stmt_22 | StmtNode | call | 0x481bf0 | 11 |
| expr_23 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x32baa0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x481bf0 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_26 | StmtNode | store | 0x481bf4 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | return | 0x481c04 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x481bd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x481bd8 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x481bd8 | (unique, 0x10000032, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 3 | 0x481bd8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000032, 8), (const, 0x84, 8) | inferred |
| 4 | 0x481be4 | (VARIABLE, 0x0, 8) = (ram, 0x32baa0, 8)((unique, 0x48f00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x32baa0, 8), (unique, 0x48f00, 4) | inferred |
| 5 | 0x481be4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 6 | 0x481be8 | *((register, 0x4008, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | exact |
| 7 | 0x481bec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x481bec | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x481bec | (unique, 0x10000042, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 10 | 0x481bec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000042, 8), (const, 0x84, 8) | inferred |
| 11 | 0x481bf0 | (VARIABLE, 0x0, 8) = (ram, 0x32baa0, 8)((unique, 0x48f00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x32baa0, 8), (unique, 0x48f00, 4) | inferred |
| 12 | 0x481bf0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 13 | 0x481bf4 | *((register, 0x4010, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4) | exact |
| 14 | 0x481c04 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x481bc4\n0x481c04"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x481bc4 | 0x481c04 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x481bc4\n0x481c07"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x481bc4 | 0x481c07 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionLook * |
| parameter | pfValue1 | float * |
| parameter | pfValue0 | float * |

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
| `GetTouchDelta` | `CTouchInterface` | `0x32baa0` | `0x481be4` | No | Yes | GetTouchDelta |
| `GetTouchDelta` | `CTouchInterface` | `0x32baa0` | `0x481bf0` | No | Yes | GetTouchDelta |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fde0` | — | — | INDIRECTION | No | Yes |
| `0x8ace50` | — | — | DATA | No | Yes |
| `0x92a088` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CWidgetRegionLook::GetWidgetValue2 | CWidgetRegionLook | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionLook`

```mermaid
classDiagram
    class CWidgetRegionLook {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionLook()
        CWidgetRegionLook()
        virtual Update()
        virtual IsTouched()
        virtual OnInitialTouch()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a038`
