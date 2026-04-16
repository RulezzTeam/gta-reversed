# Function: `CWidgetRegionFlick`

> **Qualified Name:** `CWidgetRegionFlick::CWidgetRegionFlick`

| Property | Value |
| -------- | ----- |
| **Address** | `0x480d5c` |
| **Signature** | `void CWidgetRegionFlick(CWidgetRegionFlick * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionFlick` |
| **Class** | `CWidgetRegionFlick` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x480d5c` .. `0x480db7` |

## Function Metadata

**Comment:**

WidgetRegionFlick.cpp:5
DWARF DIE: 3cd5c6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetRegionFlick(CWidgetRegionFlick * this, char * pszSprite, WidgetPosition * WidgetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x480d5c
 * Qualified namespace: CWidgetRegionFlick
 * Class / struct (namespace): CWidgetRegionFlick
 * Signature: void CWidgetRegionFlick(CWidgetRegionFlick * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetRegion @ 0x326ac0 | CWidgetRegion
 * CALLEE: CSprite2d @ 0x31b5b0 | CSprite2d
 * CALLEE: SetTexture @ 0x31c210 | CWidget
 * TYPE: CWidgetRegionFlick * | CWidgetRegionFlick
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: char * | char
 */

/* WARNING: Struct "CWidgetRegionFlick": ignoring overlapping field "m_nSteerAmount" */
/* WidgetRegionFlick.cpp:5
   DWARF DIE: 3cd5c6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetRegionFlick(CWidgetRegionFlick * this, char * pszSprite,
   WidgetPosition * WidgetPos) */

void __thiscall
CWidgetRegionFlick::CWidgetRegionFlick
          (CWidgetRegionFlick *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidgetRegion::CWidgetRegion(&this->super_CWidgetRegion,pszSprite,WidgetPos,0,HID_MAPPING_UNKNOWN)
  ;
  (this->super_CWidgetRegion).super_CWidget._vptr_CWidget =
       (_func_int **)&PTR__CWidgetRegionFlick_00929df8;
  CSprite2d::CSprite2d(&this->mSpriteArrow);
  *(undefined4 *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 = 0;
  CWidget::SetTexture((CWidget *)this,&this->mSpriteArrow,"Arrow",true);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x480d74` | **CALL** | `` | `(ram, 0x326ac0, 8), (unique, 0x10000073, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x480d74` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x480d80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x480d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x1000007b, 8)` | Store value to memory address |
| 4 | `0x480d8c` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x929df8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x480d8c` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x480d8c` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x480d8c` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x480d8c` | **CAST** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 9 | `0x480d90` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 10 | `0x480d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x480d94` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x480d94` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x480d94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000053, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x480d94` | **CAST** | `(unique, 0x10000083, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 15 | `0x480db4` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x1000008b, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 16 | `0x480db4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x480db4` | **COPY** | `(unique, 0x1000001b, 8)` | `(const, 0x83ceaf, 8)` | Direct copy/assignment of a value |
| 18 | `0x480db4` | **CAST** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 132 | 144 | 12 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 25 | 25 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 25 | 25 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionFlick * | 1 |
| WidgetPos | WidgetPosition * | 1 |
| pszSprite | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x480d5c | — |
| stmt_0 | StmtNode | call | 0x480d74 | 0 |
| expr_1 | ExprNode | None (ram, 0x326ac0, 8), (unique, 0x10000073, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x480d74 | 1 |
| expr_3 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x480d80 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x480d8c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x1000007b, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x480d8c | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x929df8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x480d8c | 5 |
| expr_11 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x480d8c | 6 |
| expr_13 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x480d8c | 7 |
| expr_15 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x480d8c | 8 |
| expr_17 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000023, 8) | — | — |
| stmt_18 | StmtNode | call | 0x480d90 | 9 |
| expr_19 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | store | 0x480d94 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x480d94 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x480d94 | 12 |
| expr_25 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x480d94 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000053, 8), (const, 0xa4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x480d94 | 14 |
| expr_29 | ExprNode | (unique, 0x10000083, 8) (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | call | 0x480db4 | 15 |
| expr_31 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x1000008b, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_32 | StmtNode | return | 0x480db4 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x480db4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000001b, 8) (const, 0x83ceaf, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x480db4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x480d74 | (ram, 0x326ac0, 8)((unique, 0x10000073, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x326ac0, 8), (unique, 0x10000073, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x480d74 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x480d80 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 3 | 0x480d8c | *((unique, 0x10000063, 8)) = (unique, 0x1000007b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x1000007b, 8) | exact |
| 4 | 0x480d8c | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x929df8, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x929df8, 8) | inferred |
| 5 | 0x480d8c | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x480d8c | (unique, 0x1000004b, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 7 | 0x480d8c | (unique, 0x10000063, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 8 | 0x480d8c | (unique, 0x1000007b, 8) = cast((unique, 0x10000023, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000023, 8) | inferred |
| 9 | 0x480d90 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x480d94 | *((unique, 0x10000083, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 4) | exact |
| 11 | 0x480d94 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x480d94 | (unique, 0x10000053, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 13 | 0x480d94 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000053, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000053, 8), (const, 0xa4, 8) | inferred |
| 14 | 0x480d94 | (unique, 0x10000083, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000083, 8) | (unique, 0xc000, 8) | inferred |
| 15 | 0x480db4 | (ram, 0x31c210, 8)((unique, 0x1000008b, 8), (unique, 0x23700, 8), (unique, 0x1000001b, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x1000008b, 8), (unique, 0x23700, 8), ... | inferred |
| 16 | 0x480db4 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x480db4 | (unique, 0x1000001b, 8) = copy((const, 0x83ceaf, 8)) | (unique, 0x1000001b, 8) | (const, 0x83ceaf, 8) | inferred |
| 18 | 0x480db4 | (unique, 0x1000008b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x480d5c\n0x480db4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x480d5c | 0x480db4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x480d5c\n0x480db7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x480d5c | 0x480db7 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionFlick * |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszSprite | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326ac0, 8) |
| global_write | addr: (unique, 0x10000063, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| global_write | addr: (unique, 0x10000083, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetRegionFlick["CWidgetRegionFlick"]
    CWidgetRegionFlick_caller["CWidgetRegionFlick"]
    CWidgetRegionFlick_caller --> CWidgetRegionFlick
    CWidgetRegion_callee["CWidgetRegion"]
    CWidgetRegionFlick -->|"call"| CWidgetRegion_callee
    CSprite2d_callee["CSprite2d"]
    CWidgetRegionFlick -->|"call"| CSprite2d_callee
    SetTexture_callee["SetTexture"]
    CWidgetRegionFlick -->|"call"| SetTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetRegionFlick` | `CWidgetRegionFlick` | `0x31fc70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetRegion` | `CWidgetRegion` | `0x326ac0` | `0x480d74` | No | Yes | CWidgetRegion |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x480d90` | No | Yes | CSprite2d |
| `SetTexture` | `CWidget` | `0x31c210` | `0x480db4` | No | Yes | SetTexture |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940ee8` | — | — | DATA | No | Yes |
| `0x31fc7c` | CWidgetRegionFlick::CWidgetRegionFlick | CWidgetRegionFlick | COMPUTED_CALL | Yes | Yes |
| `0x86fd48` | — | — | INDIRECTION | No | Yes |
| `0x8acbd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionFlick::CWidgetRegionFlick | CWidgetRegionFlick | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionFlick`

```mermaid
classDiagram
    class CWidgetRegionFlick {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionFlick()
        CWidgetRegionFlick()
        virtual Update()
        virtual Draw()
        virtual IsTouched()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929de8`
