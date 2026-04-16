# Function: `SetWidgetValue2`

> **Qualified Name:** `CWidgetButtonAnimated::SetWidgetValue2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47421c` |
| **Signature** | `void SetWidgetValue2(CWidgetButtonAnimated * this, float fValue0, float fValue1)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonAnimated` |
| **Class** | `CWidgetButtonAnimated` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x47421c` .. `0x474293` |

## Function Metadata

**Comment:**

WidgetButtonAnimated.cpp:182
DWARF DIE: 311710
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetWidgetValue2(CWidgetButtonAnimated * this, float fValue0, float fValue1)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47421c
 * Qualified namespace: CWidgetButtonAnimated
 * Class / struct (namespace): CWidgetButtonAnimated
 * Signature: void SetWidgetValue2(CWidgetButtonAnimated * this, float fValue0, float fValue1)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * TYPE: CWidgetButtonAnimated * | CWidgetButtonAnimated
 * TYPE: float | float
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonAnimated.cpp:182
   DWARF DIE: 311710
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetWidgetValue2(CWidgetButtonAnimated * this, float fValue0, float
   fValue1) */

void __thiscall
CWidgetButtonAnimated::SetWidgetValue2(CWidgetButtonAnimated *this,float fValue0,float fValue1)

{
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_28 [2];
  
  if (fValue0 == 1.0) {
    CRGBA::CRGBA((CRGBA *)&local_28[0].field_0,'\0','\0','\0',0xff);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
    (this->m_TextColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red = local_28[0].field_0.red
    ;
    (this->m_TextColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green =
         local_28[0].field_0.green;
    (this->m_TextColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue =
         local_28[0].field_0.blue;
    (this->m_TextColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
         local_28[0].field_0.alpha;
  }
  this->m_fTextPctY = fValue1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x474238` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 1 | `0x474240` | **CBRANCH** | `` | `(ram, 0x47427c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2 | `0x474244` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x474258` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000013a, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 4 | `0x474258` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x474258` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x474258` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x474258` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x474258` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x474258` | **CAST** | `(unique, 0x1000013a, 8)` | `(unique, 0x10000132, 8)` | Type cast without changing bit representation |
| 10 | `0x474260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8), (stack, 0xffffffffffffffd...` | Store value to memory address |
| 11 | `0x474260` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x474260` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x474260` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x474260` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x474260` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x474260` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x474268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffd9, 1)` | Store value to memory address |
| 18 | `0x474268` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x474268` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x474268` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x474268` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x474268` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014a, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x474268` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x474270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffda, 1)` | Store value to memory address |
| 25 | `0x474270` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x474270` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x474270` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x474270` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x474270` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000152, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x474270` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x474278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffdb, 1)` | Store value to memory address |
| 32 | `0x474278` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x474278` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x474278` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x474278` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x474278` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000015a, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x474278` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x47427c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 39 | `0x47427c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1e4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x474290` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 230 | 238 | 8 |
| fValue1 | (register, 0x5020, 4) | ? | — | 84 | 84 | 0 |
| fValue0 | (register, 0x5000, 4) | ? | — | 188 | 188 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 211 | 211 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 64 | 211 | 147 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonAnimated * | 1 |
| fValue1 | float | 1 |
| fValue0 | float | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47421c | — |
| block_1 | BlockNode | B1 | 0x474244 | — |
| block_2 | BlockNode | B2 | 0x47427c | — |
| stmt_0 | StmtNode | assignment | 0x474238 | 0 |
| expr_1 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x474240 | 1 |
| expr_3 | ExprNode | None (ram, 0x47427c, 1), (register, 0x101, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x474244 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x474258 | 3 |
| expr_7 | ExprNode | None (ram, 0x327980, 8), (unique, 0x1000013a, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_8 | StmtNode | assignment | 0x474258 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x3a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x474258 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffd9, 1) (stack, 0xffffffffffffffd9, 1), (const, 0x3a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x474258 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffda, 1) (stack, 0xffffffffffffffda, 1), (const, 0x3a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x474258 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffdb, 1) (stack, 0xffffffffffffffdb, 1), (const, 0x3a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x474258 | 8 |
| expr_17 | ExprNode | (unique, 0x10000132, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x474258 | 9 |
| expr_19 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x10000132, 8) | — | — |
| stmt_20 | StmtNode | store | 0x474260 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e2, 8), (stack, 0xffffffffffffffd8, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x474260 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1e0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x474260 | 12 |
| expr_25 | ExprNode | (unique, 0x10000032, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x474260 | 13 |
| expr_27 | ExprNode | (unique, 0x10000072, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x474260 | 14 |
| expr_29 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x474260 | 15 |
| expr_31 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x474260 | 16 |
| expr_33 | ExprNode | (unique, 0x10000142, 8) (unique, 0x100000aa, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | store | 0x474268 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffd9, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x474268 | 18 |
| expr_37 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x1e0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x474268 | 19 |
| expr_39 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x474268 | 20 |
| expr_41 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x474268 | 21 |
| expr_43 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x474268 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014a, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x474268 | 23 |
| expr_47 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x100000ea, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | store | 0x474270 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffda, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x474270 | 25 |
| expr_51 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x1e0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x474270 | 26 |
| expr_53 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x474270 | 27 |
| expr_55 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x474270 | 28 |
| expr_57 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x474270 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000152, 8), (const, 0x2, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x474270 | 30 |
| expr_61 | ExprNode | (unique, 0x10000152, 8) (unique, 0x100000fa, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | store | 0x474278 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffdb, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x474278 | 32 |
| expr_65 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x1e0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x474278 | 33 |
| expr_67 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x474278 | 34 |
| expr_69 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x474278 | 35 |
| expr_71 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x474278 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000015a, 8), (const, 0x3, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x474278 | 37 |
| expr_75 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x1000010a, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | store | 0x47427c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x47427c | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1e4, 8) | — | — |
| stmt_80 | StmtNode | return | 0x474290 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x474238 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 1 | 0x474240 | if ((register, 0x101, 1)) goto (ram, 0x47427c, 1) |  | (ram, 0x47427c, 1), (register, 0x101, 1) | inferred |
| 2 | 0x474244 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 3 | 0x474258 | (ram, 0x327980, 8)((unique, 0x1000013a, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000013a, 8), (const, 0x0, 1), (cons... | inferred |
| 4 | 0x474258 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x3a, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x3a, 4) | inferred |
| 5 | 0x474258 | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0x3a, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x3a, 4) | inferred |
| 6 | 0x474258 | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x3a, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x3a, 4) | inferred |
| 7 | 0x474258 | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x3a, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x3a, 4) | inferred |
| 8 | 0x474258 | (unique, 0x10000132, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000132, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 9 | 0x474258 | (unique, 0x1000013a, 8) = cast((unique, 0x10000132, 8)) | (unique, 0x1000013a, 8) | (unique, 0x10000132, 8) | inferred |
| 10 | 0x474260 | *((unique, 0x100000e2, 8)) = (stack, 0xffffffffffffffd8, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e2, 8), (stack, 0xfffffffffffff... | exact |
| 11 | 0x474260 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 12 | 0x474260 | (unique, 0x10000032, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 13 | 0x474260 | (unique, 0x10000072, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 14 | 0x474260 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 15 | 0x474260 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 16 | 0x474260 | (unique, 0x10000142, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 4)) | (unique, 0x10000142, 8) | (unique, 0x100000aa, 8), (const, 0x0, 4) | inferred |
| 17 | 0x474268 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffd9, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffd9, 1) | exact |
| 18 | 0x474268 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 19 | 0x474268 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 20 | 0x474268 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 21 | 0x474268 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 22 | 0x474268 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014a, 8), (const, 0x1, 8) | inferred |
| 23 | 0x474268 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 4)) | (unique, 0x1000014a, 8) | (unique, 0x100000ea, 8), (const, 0x0, 4) | inferred |
| 24 | 0x474270 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffda, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffda, 1) | exact |
| 25 | 0x474270 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 26 | 0x474270 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 27 | 0x474270 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 28 | 0x474270 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 29 | 0x474270 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000152, 8), (const, 0x2, 8) | inferred |
| 30 | 0x474270 | (unique, 0x10000152, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 4)) | (unique, 0x10000152, 8) | (unique, 0x100000fa, 8), (const, 0x0, 4) | inferred |
| 31 | 0x474278 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffdb, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffdb, 1) | exact |
| 32 | 0x474278 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 33 | 0x474278 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 34 | 0x474278 | (unique, 0x100000d2, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 35 | 0x474278 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 36 | 0x474278 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000015a, 8), (const, 0x3, 8) | inferred |
| 37 | 0x474278 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 4)) | (unique, 0x1000015a, 8) | (unique, 0x1000010a, 8), (const, 0x0, 4) | inferred |
| 38 | 0x47427c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 39 | 0x47427c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1e4, 8) | inferred |
| 40 | 0x474290 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined1 | local | 0 | 0 | 0 |
| -39 | local_27 | undefined1 | local | 0 | 0 | 0 |
| -38 | local_26 | undefined1 | local | 0 | 0 | 0 |
| -37 | local_25 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x47421c\n0x474240"]
    BB1["Block 1\n0x474244\n0x474278"]
    BB2["Block 2\n0x47427c\n0x474290"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47421c | 0x474240 | 0 | 2 |
| 1 | 0x474244 | 0x474278 | 1 | 1 |
| 2 | 0x47427c | 0x474290 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x47421c\n0x474243"]
    BB1["Block 1\n0x474244\n0x47427b"]
    BB2["Block 2\n0x47427c\n0x474293"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47421c | 0x474243 | 10 |
| 1 | 0x474244 | 0x47427b | 14 |
| 2 | 0x47427c | 0x474293 | 6 |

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
| parameter | fValue1 | float |
| parameter | fValue0 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| global_write | addr: (unique, 0x100000e2, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetWidgetValue2["SetWidgetValue2"]
    CRGBA_callee["CRGBA"]
    SetWidgetValue2 -->|"call"| CRGBA_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x474258` | No | Yes | CRGBA |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f560` | — | — | INDIRECTION | No | Yes |
| `0x8aaa80` | — | — | DATA | No | Yes |
| `0x926f00` | — | — | DATA | No | Yes |
| `0x927028` | — | — | DATA | No | Yes |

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
