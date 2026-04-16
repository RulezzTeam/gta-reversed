# Function: `CWidgetRegionLook`

> **Qualified Name:** `CWidgetRegionLook::CWidgetRegionLook`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4815dc` |
| **Signature** | `void CWidgetRegionLook(CWidgetRegionLook * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionLook` |
| **Class** | `CWidgetRegionLook` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x4815dc` .. `0x481653` |

## Function Metadata

**Comment:**

WidgetRegionLook.cpp:20
DWARF DIE: 3d9c9e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetRegionLook(CWidgetRegionLook * this, char * pszSprite, WidgetPosition * WidgetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4815dc
 * Qualified namespace: CWidgetRegionLook
 * Class / struct (namespace): CWidgetRegionLook
 * Signature: void CWidgetRegionLook(CWidgetRegionLook * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetRegion @ 0x326ac0 | CWidgetRegion
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: CreateHoldEffect @ 0x320ce0 | CWidget
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: CWidgetRegionLook * | CWidgetRegionLook
 * TYPE: char * | char
 */

/* WARNING: Struct "CWidgetRegionLook": ignoring multiple overlapping fields */
/* WidgetRegionLook.cpp:20
   DWARF DIE: 3d9c9e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetRegionLook(CWidgetRegionLook * this, char * pszSprite,
   WidgetPosition * WidgetPos) */

void __thiscall
CWidgetRegionLook::CWidgetRegionLook
          (CWidgetRegionLook *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CRGBA aCStack_18 [2];
  
  CWidgetRegion::CWidgetRegion
            (&this->super_CWidgetRegion,pszSprite,WidgetPos,0,HID_MAPPING_PED_LOOK_BACK);
  (this->super_CWidgetRegion).super_CWidget._vptr_CWidget = (_func_int **)&PTR__CWidget_0092a048;
  *(undefined2 *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 = 0;
  CRGBA::CRGBA(aCStack_18,0xff,0xff,0xff,'@');
  CWidget::CreateHoldEffect((CWidget *)this,"hud_ticks",false,(RwRGBA)SUB84(aCStack_18,0),false);
  (this->super_CWidgetRegion).super_CWidget.m_fHoldEffectPeriod = 0.5;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4815f4` | **CALL** | `` | `(ram, 0x326ac0, 8), (unique, 0x100000a3, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x4815f4` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x481600` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x481618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8), (unique, 0x100000ab, 8)` | Store value to memory address |
| 4 | `0x481618` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x92a048, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x481618` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x481618` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x481618` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x481618` | **CAST** | `(unique, 0x100000ab, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 9 | `0x48161c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x0, 2)` | Store value to memory address |
| 10 | `0x48161c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x48161c` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x48161c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000006b, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x48161c` | **CAST** | `(unique, 0x100000b3, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 14 | `0x481620` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 15 | `0x48162c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x48163c` | **CALL** | `` | `(ram, 0x320ce0, 8), (unique, 0x100000bf, 8), (unique, 0x1000001b, 8),...` | Direct function call |
| 17 | `0x48163c` | **SUBPIECE** | `(unique, 0x100000bb, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x48163c` | **COPY** | `(unique, 0x1000001b, 8)` | `(const, 0x83cf69, 8)` | Direct copy/assignment of a value |
| 19 | `0x48163c` | **CAST** | `(register, 0x4018, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| 20 | `0x48163c` | **CAST** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x481644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 22 | `0x481644` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x481644` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x481644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007b, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x481650` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WidgetPos | (register, 0x4010, 8) | ? | — | 21 | 21 | 0 |
| this | (register, 0x4000, 8) | ? | — | 164 | 182 | 18 |
| pszSprite | (register, 0x4008, 8) | ? | — | 21 | 21 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WidgetPos | WidgetPosition * | 1 |
| this | CWidgetRegionLook * | 1 |
| pszSprite | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4815dc | — |
| stmt_0 | StmtNode | call | 0x4815f4 | 0 |
| expr_1 | ExprNode | None (ram, 0x326ac0, 8), (unique, 0x100000a3, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x4815f4 | 1 |
| expr_3 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x481600 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x481618 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008b, 8), (unique, 0x100000ab, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x481618 | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x92a048, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x481618 | 5 |
| expr_11 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x481618 | 6 |
| expr_13 | ExprNode | (unique, 0x10000063, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x481618 | 7 |
| expr_15 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x481618 | 8 |
| expr_17 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x10000023, 8) | — | — |
| stmt_18 | StmtNode | store | 0x48161c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x48161c | 10 |
| expr_21 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x48161c | 11 |
| expr_23 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48161c | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000006b, 8), (const, 0xa4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48161c | 13 |
| expr_27 | ExprNode | (unique, 0x100000b3, 8) (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | call | 0x481620 | 14 |
| expr_29 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_30 | StmtNode | assignment | 0x48162c | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x48163c | 16 |
| expr_33 | ExprNode | None (ram, 0x320ce0, 8), (unique, 0x100000bf, 8), (unique, 0x1000001b, 8), (c... | — | — |
| stmt_34 | StmtNode | assignment | 0x48163c | 17 |
| expr_35 | ExprNode | (unique, 0x100000bb, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x48163c | 18 |
| expr_37 | ExprNode | (unique, 0x1000001b, 8) (const, 0x83cf69, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x48163c | 19 |
| expr_39 | ExprNode | (register, 0x4018, 4) (unique, 0x100000bb, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x48163c | 20 |
| expr_41 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | store | 0x481644 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x481644 | 22 |
| expr_45 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x481644 | 23 |
| expr_47 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x481644 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007b, 8), (const, 0xa0, 8) | — | — |
| stmt_50 | StmtNode | return | 0x481650 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4815f4 | (ram, 0x326ac0, 8)((unique, 0x100000a3, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x0, 4), (const, 0x12, 4)) |  | (ram, 0x326ac0, 8), (unique, 0x100000a3, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x4815f4 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x481600 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 3 | 0x481618 | *((unique, 0x1000008b, 8)) = (unique, 0x100000ab, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008b, 8), (unique, 0x100000ab, 8) | exact |
| 4 | 0x481618 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x92a048, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x92a048, 8) | inferred |
| 5 | 0x481618 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x481618 | (unique, 0x10000063, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 7 | 0x481618 | (unique, 0x1000008b, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 8 | 0x481618 | (unique, 0x100000ab, 8) = cast((unique, 0x10000023, 8)) | (unique, 0x100000ab, 8) | (unique, 0x10000023, 8) | inferred |
| 9 | 0x48161c | *((unique, 0x100000b3, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x0, 2) | exact |
| 10 | 0x48161c | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x48161c | (unique, 0x1000006b, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 12 | 0x48161c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0xa4, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000006b, 8), (const, 0xa4, 8) | inferred |
| 13 | 0x48161c | (unique, 0x100000b3, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000b3, 8) | (unique, 0xbe00, 8) | inferred |
| 14 | 0x481620 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0x40, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 15 | 0x48162c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 16 | 0x48163c | (ram, 0x320ce0, 8)((unique, 0x100000bf, 8), (unique, 0x1000001b, 8), (const, 0x0, 1), (register, 0x4018, 4), (const, 0x0, 1)) |  | (ram, 0x320ce0, 8), (unique, 0x100000bf, 8), (unique, 0x1000001b, 8... | inferred |
| 17 | 0x48163c | (unique, 0x100000bb, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000bb, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 18 | 0x48163c | (unique, 0x1000001b, 8) = copy((const, 0x83cf69, 8)) | (unique, 0x1000001b, 8) | (const, 0x83cf69, 8) | inferred |
| 19 | 0x48163c | (register, 0x4018, 4) = cast((unique, 0x100000bb, 4)) | (register, 0x4018, 4) | (unique, 0x100000bb, 4) | inferred |
| 20 | 0x48163c | (unique, 0x100000bf, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x481644 | *((unique, 0xc000, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | exact |
| 22 | 0x481644 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x481644 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 24 | 0x481644 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007b, 8), (const, 0xa0, 8) | inferred |
| 25 | 0x481650 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4815dc\n0x481650"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4815dc | 0x481650 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4815dc\n0x481653"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4815dc | 0x481653 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WidgetPos | WidgetPosition * |
| parameter | this | CWidgetRegionLook * |
| parameter | pszSprite | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326ac0, 8) |
| global_write | addr: (unique, 0x1000008b, 8) |
| global_write | addr: (unique, 0x100000b3, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x320ce0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetRegionLook["CWidgetRegionLook"]
    CWidgetRegionLook_caller["CWidgetRegionLook"]
    CWidgetRegionLook_caller --> CWidgetRegionLook
    CWidgetRegion_callee["CWidgetRegion"]
    CWidgetRegionLook -->|"call"| CWidgetRegion_callee
    CRGBA_callee["CRGBA"]
    CWidgetRegionLook -->|"call"| CRGBA_callee
    CreateHoldEffect_callee["CreateHoldEffect"]
    CWidgetRegionLook -->|"call"| CreateHoldEffect_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetRegionLook` | `CWidgetRegionLook` | `0x326100` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetRegion` | `CWidgetRegion` | `0x326ac0` | `0x4815f4` | No | Yes | CWidgetRegion |
| `CRGBA` | `CRGBA` | `0x327980` | `0x481620` | No | Yes | CRGBA |
| `CreateHoldEffect` | `CWidget` | `0x320ce0` | `0x48163c` | No | Yes | CreateHoldEffect |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944130` | — | — | DATA | No | Yes |
| `0x32610c` | CWidgetRegionLook::CWidgetRegionLook | CWidgetRegionLook | COMPUTED_CALL | Yes | Yes |
| `0x86fdb8` | — | — | INDIRECTION | No | Yes |
| `0x8acd98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionLook::CWidgetRegionLook | CWidgetRegionLook | WRITE | Yes | Yes |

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
