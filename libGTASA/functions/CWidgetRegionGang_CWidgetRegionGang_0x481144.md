# Function: `CWidgetRegionGang`

> **Qualified Name:** `CWidgetRegionGang::CWidgetRegionGang`

| Property | Value |
| -------- | ----- |
| **Address** | `0x481144` |
| **Signature** | `void CWidgetRegionGang(CWidgetRegionGang * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionGang` |
| **Class** | `CWidgetRegionGang` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x481144` .. `0x4811db` |

## Function Metadata

**Comment:**

WidgetRegionGang.cpp:12
DWARF DIE: 3d2c50
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetRegionGang(CWidgetRegionGang * this, char * pszSprite, WidgetPosition * WidgetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x481144
 * Qualified namespace: CWidgetRegionGang
 * Class / struct (namespace): CWidgetRegionGang
 * Signature: void CWidgetRegionGang(CWidgetRegionGang * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetRegion @ 0x326ac0 | CWidgetRegion
 * CALLEE: CSprite2d @ 0x31b5b0 | CSprite2d
 * CALLEE: SetTexture @ 0x31c210 | CWidget
 * CALLEE: BuildRects @ 0x4811dc | CWidgetRegionGang
 * TYPE: CWidgetRegionGang * | CWidgetRegionGang
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: char * | char
 */

/* WARNING: Struct "CWidgetRegionGang": ignoring overlapping field "mTitle" */
/* WidgetRegionGang.cpp:12
   DWARF DIE: 3d2c50
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetRegionGang(CWidgetRegionGang * this, char * pszSprite,
   WidgetPosition * WidgetPos) */

void __thiscall
CWidgetRegionGang::CWidgetRegionGang
          (CWidgetRegionGang *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidgetRegion::CWidgetRegion
            (&this->super_CWidgetRegion,pszSprite,WidgetPos,0xc0c,HID_MAPPING_GANG_RECRUIT);
                    /* Begin: inline void CRect(CRect * this)
                       Begin: inline void Init(CRect * this) */
  *(undefined8 *)&this->field_0xac = 0x49742400c9742400;
  *(undefined8 *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 = 0xc974240049742400;
  (this->super_CWidgetRegion).super_CWidget._vptr_CWidget =
       (_func_int **)&PTR__CWidgetRegionGang_00929f20;
  CSprite2d::CSprite2d(&this->mGangTitle);
  CSprite2d::CSprite2d(&this->mSpriteOverlay);
  CWidget::SetTexture((CWidget *)this,&this->mSpriteOverlay,"white",true);
  CWidget::SetTexture((CWidget *)this,&this->mGangTitle,"GangBackground",true);
  BuildRects(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x481160` | **CALL** | `` | `(ram, 0x326ac0, 8), (unique, 0x100000b6, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x481160` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x481174` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x48117c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000be, 8), (const, 0x49742400c974240...` | Store value to memory address |
| 4 | `0x48117c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8), (const, 0xc97424004974240...` | Store value to memory address |
| 5 | `0x48117c` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x48117c` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x48117c` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x10000066, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x48117c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000008e, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x48117c` | **CAST** | `(unique, 0x100000be, 8)` | `(unique, 0x1000003e, 8)` | Type cast without changing bit representation |
| 10 | `0x48117c` | **CAST** | `(unique, 0x100000c6, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 11 | `0x481184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ae, 8), (unique, 0x100000ce, 8)` | Store value to memory address |
| 12 | `0x481184` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(const, 0x0, 8), (const, 0x929f20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x481184` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x481184` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x481184` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x481184` | **CAST** | `(unique, 0x100000ce, 8)` | `(unique, 0x10000056, 8)` | Type cast without changing bit representation |
| 17 | `0x481188` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 18 | `0x48118c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x481194` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 20 | `0x4811ac` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x100000d6, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 21 | `0x4811ac` | **COPY** | `(unique, 0x1000004e, 8)` | `(const, 0x83e2c0, 8)` | Direct copy/assignment of a value |
| 22 | `0x4811ac` | **CAST** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 23 | `0x4811c4` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x100000de, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 24 | `0x4811c4` | **COPY** | `(unique, 0x10000046, 8)` | `(const, 0x83ced4, 8)` | Direct copy/assignment of a value |
| 25 | `0x4811c4` | **CAST** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x4811d8` | **CALL** | `` | `(ram, 0x4811dc, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x4811d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 108 | 265 | 157 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 26 | 26 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 26 | 26 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionGang * | 1 |
| WidgetPos | WidgetPosition * | 1 |
| pszSprite | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x481144 | — |
| stmt_0 | StmtNode | call | 0x481160 | 0 |
| expr_1 | ExprNode | None (ram, 0x326ac0, 8), (unique, 0x100000b6, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x481160 | 1 |
| expr_3 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x481174 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x48117c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000be, 8), (const, 0x49742400c9742400, 8) | — | — |
| stmt_8 | StmtNode | store | 0x48117c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c6, 8), (const, 0xc974240049742400, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48117c | 5 |
| expr_11 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48117c | 6 |
| expr_13 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48117c | 7 |
| expr_15 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x10000066, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48117c | 8 |
| expr_17 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000008e, 8), (const, 0xa4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x48117c | 9 |
| expr_19 | ExprNode | (unique, 0x100000be, 8) (unique, 0x1000003e, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x48117c | 10 |
| expr_21 | ExprNode | (unique, 0x100000c6, 8) (unique, 0xcb00, 8) | — | — |
| stmt_22 | StmtNode | store | 0x481184 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ae, 8), (unique, 0x100000ce, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x481184 | 12 |
| expr_25 | ExprNode | (unique, 0x10000056, 8) (const, 0x0, 8), (const, 0x929f20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x481184 | 13 |
| expr_27 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x481184 | 14 |
| expr_29 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x481184 | 15 |
| expr_31 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x481184 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x10000056, 8) | — | — |
| stmt_34 | StmtNode | call | 0x481188 | 17 |
| expr_35 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x48118c | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_38 | StmtNode | call | 0x481194 | 19 |
| expr_39 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | call | 0x4811ac | 20 |
| expr_41 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x100000d6, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_42 | StmtNode | assignment | 0x4811ac | 21 |
| expr_43 | ExprNode | (unique, 0x1000004e, 8) (const, 0x83e2c0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4811ac | 22 |
| expr_45 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | call | 0x4811c4 | 23 |
| expr_47 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x100000de, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_48 | StmtNode | assignment | 0x4811c4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000046, 8) (const, 0x83ced4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4811c4 | 25 |
| expr_51 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | call | 0x4811d8 | 26 |
| expr_53 | ExprNode | None (ram, 0x4811dc, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | return | 0x4811d8 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x481160 | (ram, 0x326ac0, 8)((unique, 0x100000b6, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0xc0c, 4), (const, 0x2a, 4)) |  | (ram, 0x326ac0, 8), (unique, 0x100000b6, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x481160 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x481174 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 3 | 0x48117c | *((unique, 0x100000be, 8)) = (const, 0x49742400c9742400, 8) |  | (const, 0x1b1, 4), (unique, 0x100000be, 8), (const, 0x49742400c9742... | exact |
| 4 | 0x48117c | *((unique, 0x100000c6, 8)) = (const, 0xc974240049742400, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c6, 8), (const, 0xc974240049742... | exact |
| 5 | 0x48117c | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x48117c | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 7 | 0x48117c | (unique, 0x1000008e, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0x10000066, 8), (const, 0x0, 8) | inferred |
| 8 | 0x48117c | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0xa4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000008e, 8), (const, 0xa4, 8) | inferred |
| 9 | 0x48117c | (unique, 0x100000be, 8) = cast((unique, 0x1000003e, 8)) | (unique, 0x100000be, 8) | (unique, 0x1000003e, 8) | inferred |
| 10 | 0x48117c | (unique, 0x100000c6, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000c6, 8) | (unique, 0xcb00, 8) | inferred |
| 11 | 0x481184 | *((unique, 0x100000ae, 8)) = (unique, 0x100000ce, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ae, 8), (unique, 0x100000ce, 8) | exact |
| 12 | 0x481184 | (unique, 0x10000056, 8) = ptrsub((const, 0x0, 8), (const, 0x929f20, 8)) | (unique, 0x10000056, 8) | (const, 0x0, 8), (const, 0x929f20, 8) | inferred |
| 13 | 0x481184 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x481184 | (unique, 0x1000009e, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 15 | 0x481184 | (unique, 0x100000ae, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 16 | 0x481184 | (unique, 0x100000ce, 8) = cast((unique, 0x10000056, 8)) | (unique, 0x100000ce, 8) | (unique, 0x10000056, 8) | inferred |
| 17 | 0x481188 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x48118c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 19 | 0x481194 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x4811ac | (ram, 0x31c210, 8)((unique, 0x100000d6, 8), (unique, 0x23700, 8), (unique, 0x1000004e, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x100000d6, 8), (unique, 0x23700, 8), ... | inferred |
| 21 | 0x4811ac | (unique, 0x1000004e, 8) = copy((const, 0x83e2c0, 8)) | (unique, 0x1000004e, 8) | (const, 0x83e2c0, 8) | inferred |
| 22 | 0x4811ac | (unique, 0x100000d6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x4811c4 | (ram, 0x31c210, 8)((unique, 0x100000de, 8), (unique, 0x23700, 8), (unique, 0x10000046, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x100000de, 8), (unique, 0x23700, 8), ... | inferred |
| 24 | 0x4811c4 | (unique, 0x10000046, 8) = copy((const, 0x83ced4, 8)) | (unique, 0x10000046, 8) | (const, 0x83ced4, 8) | inferred |
| 25 | 0x4811c4 | (unique, 0x100000de, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x4811d8 | (ram, 0x4811dc, 8)((register, 0x4000, 8)) |  | (ram, 0x4811dc, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x4811d8 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x481144\n0x4811d8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x481144 | 0x4811d8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x481144\n0x4811db"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x481144 | 0x4811db | 38 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionGang * |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszSprite | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326ac0, 8) |
| global_write | addr: (unique, 0x100000be, 8) |
| global_write | addr: (unique, 0x100000c6, 8) |
| global_write | addr: (unique, 0x100000ae, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| call_arg | callee: (ram, 0x4811dc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetRegionGang["CWidgetRegionGang"]
    CWidgetRegionGang_caller["CWidgetRegionGang"]
    CWidgetRegionGang_caller --> CWidgetRegionGang
    CWidgetRegion_callee["CWidgetRegion"]
    CWidgetRegionGang -->|"call"| CWidgetRegion_callee
    CSprite2d_callee["CSprite2d"]
    CWidgetRegionGang -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CWidgetRegionGang -->|"call"| CSprite2d_callee
    SetTexture_callee["SetTexture"]
    CWidgetRegionGang -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    CWidgetRegionGang -->|"call"| SetTexture_callee
    BuildRects_callee["BuildRects"]
    CWidgetRegionGang -->|"call"| BuildRects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetRegionGang` | `CWidgetRegionGang` | `0x31de20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetRegion` | `CWidgetRegion` | `0x326ac0` | `0x481160` | No | Yes | CWidgetRegion |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x481188` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x481194` | No | Yes | CSprite2d |
| `SetTexture` | `CWidget` | `0x31c210` | `0x4811ac` | No | Yes | SetTexture |
| `SetTexture` | `CWidget` | `0x31c210` | `0x4811c4` | No | Yes | SetTexture |
| `BuildRects` | `CWidgetRegionGang` | `0x4811dc` | `0x4811d8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ffc0` | — | — | DATA | No | Yes |
| `0x31de2c` | CWidgetRegionGang::CWidgetRegionGang | CWidgetRegionGang | COMPUTED_CALL | Yes | Yes |
| `0x86fd80` | — | — | INDIRECTION | No | Yes |
| `0x8accb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CWidgetRegionGang::CWidgetRegionGang | CWidgetRegionGang | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionGang`

```mermaid
classDiagram
    class CWidgetRegionGang {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionGang()
        CWidgetRegionGang()
        BuildRects()
        virtual Update()
        virtual Draw()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929f10`
