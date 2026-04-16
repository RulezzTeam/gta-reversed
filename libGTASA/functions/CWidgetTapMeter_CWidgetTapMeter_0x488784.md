# Function: `CWidgetTapMeter`

> **Qualified Name:** `CWidgetTapMeter::CWidgetTapMeter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x488784` |
| **Signature** | `void CWidgetTapMeter(CWidgetTapMeter * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetTapMeter` |
| **Class** | `CWidgetTapMeter` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x488784` .. `0x488803` |

## Function Metadata

**Comment:**

WidgetTapMeter.cpp:21
DWARF DIE: 42e039
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetTapMeter(CWidgetTapMeter * this, char * pszSprite, WidgetPosition * WidgetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x488784
 * Qualified namespace: CWidgetTapMeter
 * Class / struct (namespace): CWidgetTapMeter
 * Signature: void CWidgetTapMeter(CWidgetTapMeter * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidget @ 0x31a2f0 | CWidget
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: CWidgetTapMeter * | CWidgetTapMeter
 * TYPE: float | float
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: char * | char
 */

/* WARNING: Struct "CWidgetTapMeter": ignoring overlapping field "m_nState" */
/* WidgetTapMeter.cpp:21
   DWARF DIE: 42e039
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetTapMeter(CWidgetTapMeter * this, char * pszSprite,
   WidgetPosition * WidgetPos) */

void __thiscall
CWidgetTapMeter::CWidgetTapMeter(CWidgetTapMeter *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  uint32 uVar1;
  float fVar2;
  
  CWidget::CWidget(&this->super_CWidget,pszSprite,WidgetPos,6,HID_MAPPING_UNKNOWN);
                    /* Begin: inline void CRect(CRect * this)
                       Begin: inline void Init(CRect * this) */
  (this->m_RectClient).bottom = 1e+06;
  *(undefined4 *)&(this->super_CWidget).field_0xa4 = 0;
  (this->super_CWidget)._vptr_CWidget = (_func_int **)&PTR__CWidget_0092b2c8;
  uVar1 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  this->m_fLevelRate = 1.0;
  this->m_fSuccessLevelMin = 0.0;
  this->m_fLevel = 0.0;
  this->m_fLevelInc = 1.0;
  fVar2 = (float)NEON_ucvtf(uVar1);
  this->m_fStateTime = fVar2 / 1000.0;
  (this->m_RectClient).top = -1e+06;
  (this->m_RectClient).right = -1e+06;
  this->m_fSuccessLevelMax = 0.1;
  (this->m_RectClient).left = 1e+06;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48879c` | **CALL** | `` | `(ram, 0x31a2f0, 8), (unique, 0x10000105, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x48879c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x48879c` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x4887a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 4 | `0x4887a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4887a8` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4887a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000031, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4887c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010d, 8), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x4887c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4887c4` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4887c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000041, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4887c4` | **CAST** | `(unique, 0x1000010d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 12 | `0x4887cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000099, 8), (unique, 0x10000115, 8)` | Store value to memory address |
| 13 | `0x4887cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4887cc` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0x92b2c8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4887cc` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4887cc` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x10000051, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4887cc` | **COPY** | `(unique, 0x10000101, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 18 | `0x4887cc` | **CAST** | `(unique, 0x10000115, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 19 | `0x4887e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 20 | `0x4887e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x4887e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4887e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4887e0` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4887e0` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4887e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x4887e0` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4887e0` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4887e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 29 | `0x4887e8` | **CALLOTHER** | `(unique, 0x1000011d, 4)` | `(const, 0x10a, 4), (unique, 0x10000101, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 30 | `0x4887e8` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| 31 | `0x4887ec` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 32 | `0x4887f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 33 | `0x4887f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4887f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4887f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 36 | `0x4887f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8), (const, 0x3dcccccd, 4)` | Store value to memory address |
| 37 | `0x4887f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4887f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4887f4` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4887f4` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x100000c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4887f4` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4887f4` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x100000d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4887f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 44 | `0x4887f4` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4887f4` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4887f4` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4887f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 48 | `0x488800` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 49 | `0x488800` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WidgetPos | (register, 0x4010, 8) | ? | — | 23 | 23 | 0 |
| this | (register, 0x4000, 8) | ? | — | 154 | 185 | 31 |
| fVar2 | (register, 0x5040, 4) | ? | — | 74 | 188 | 114 |
| uVar1 | (unique, 0x10000101, 4) | ? | — | 73 | 184 | 111 |
| pszSprite | (register, 0x4008, 8) | ? | — | 23 | 23 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WidgetPos | WidgetPosition * | 1 |
| this | CWidgetTapMeter * | 1 |
| pszSprite | char * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 19

## Decompiler AST

Nodes: 102 | Edges: 101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x488784 | — |
| stmt_0 | StmtNode | call | 0x48879c | 0 |
| expr_1 | ExprNode | None (ram, 0x31a2f0, 8), (unique, 0x10000105, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x48879c | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x48879c | 2 |
| expr_5 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | store | 0x4887a8 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x49742400, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4887a8 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4887a8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4887a8 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000031, 8), (const, 0xc, 8) | — | — |
| stmt_14 | StmtNode | store | 0x4887c4 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010d, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4887c4 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4887c4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4887c4 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000041, 8), (const, 0xa4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4887c4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000010d, 8) (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | store | 0x4887cc | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000099, 8), (unique, 0x10000115, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4887cc | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x38, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4887cc | 14 |
| expr_29 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0x92b2c8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4887cc | 15 |
| expr_31 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4887cc | 16 |
| expr_33 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000051, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4887cc | 17 |
| expr_35 | ExprNode | (unique, 0x10000101, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4887cc | 18 |
| expr_37 | ExprNode | (unique, 0x10000115, 8) (unique, 0x10000029, 8) | — | — |
| stmt_38 | StmtNode | store | 0x4887e0 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x3f800000, 4) | — | — |
| stmt_40 | StmtNode | store | 0x4887e0 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b9, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4887e0 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x66, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4887e0 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x67, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4887e0 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4887e0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_50 | StmtNode | store | 0x4887e0 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4887e0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4887e0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_56 | StmtNode | store | 0x4887e0 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x3f800000, 4) | — | — |
| stmt_58 | StmtNode | call | 0x4887e8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000011d, 4) (const, 0x10a, 4), (unique, 0x10000101, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4887e8 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (unique, 0x1000011d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4887ec | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x447a0000, 4) | — | — |
| stmt_64 | StmtNode | store | 0x4887f0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4887f0 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x50, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4887f0 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_70 | StmtNode | store | 0x4887f4 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0xc9742400, 4) | — | — |
| stmt_72 | StmtNode | store | 0x4887f4 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e9, 8), (const, 0x3dcccccd, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4887f4 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x69, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4887f4 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4887f4 | 39 |
| expr_79 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4887f4 | 40 |
| expr_81 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x100000c9, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4887f4 | 41 |
| expr_83 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4887f4 | 42 |
| expr_85 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x100000d9, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | store | 0x4887f4 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e1, 8), (const, 0xc9742400, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4887f4 | 44 |
| expr_89 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4887f4 | 45 |
| expr_91 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4887f4 | 46 |
| expr_93 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | store | 0x4887f4 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0x49742400, 4) | — | — |
| stmt_96 | StmtNode | return | 0x488800 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x488800 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48879c | (ram, 0x31a2f0, 8)((unique, 0x10000105, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x6, 4), (const, 0x0, 4)) |  | (ram, 0x31a2f0, 8), (unique, 0x10000105, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x48879c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17, 4) | inferred |
| 2 | 0x48879c | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x4887a8 | *((unique, 0xc000, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x49742400, 4) | exact |
| 4 | 0x4887a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d, 4) | inferred |
| 5 | 0x4887a8 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 6 | 0x4887a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000031, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000031, 8), (const, 0xc, 8) | inferred |
| 7 | 0x4887c4 | *((unique, 0x1000010d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000010d, 8), (const, 0x0, 4) | exact |
| 8 | 0x4887c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f, 4) | inferred |
| 9 | 0x4887c4 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4887c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000041, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000041, 8), (const, 0xa4, 8) | inferred |
| 11 | 0x4887c4 | (unique, 0x1000010d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000010d, 8) | (unique, 0xc000, 8) | inferred |
| 12 | 0x4887cc | *((unique, 0x10000099, 8)) = (unique, 0x10000115, 8) |  | (const, 0x1b1, 4), (unique, 0x10000099, 8), (unique, 0x10000115, 8) | exact |
| 13 | 0x4887cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38, 4) | inferred |
| 14 | 0x4887cc | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0x92b2c8, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0x92b2c8, 8) | inferred |
| 15 | 0x4887cc | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4887cc | (unique, 0x10000099, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000051, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4887cc | (unique, 0x10000101, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000101, 4) | (ram, 0xcdc558, 4) | inferred |
| 18 | 0x4887cc | (unique, 0x10000115, 8) = cast((unique, 0x10000029, 8)) | (unique, 0x10000115, 8) | (unique, 0x10000029, 8) | inferred |
| 19 | 0x4887e0 | *((unique, 0x100000a9, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x3f800000, 4) | exact |
| 20 | 0x4887e0 | *((unique, 0x100000b9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b9, 8), (const, 0x0, 4) | exact |
| 21 | 0x4887e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x66, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x66, 4) | inferred |
| 22 | 0x4887e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x67, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x67, 4) | inferred |
| 23 | 0x4887e0 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 24 | 0x4887e0 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 25 | 0x4887e0 | *((unique, 0x100000b1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0x0, 4) | exact |
| 26 | 0x4887e0 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 27 | 0x4887e0 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 28 | 0x4887e0 | *((unique, 0x100000c1, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x3f800000, 4) | exact |
| 29 | 0x4887e8 | (unique, 0x1000011d, 4) = (const, 0x10a, 4)((unique, 0x10000101, 4)) | (unique, 0x1000011d, 4) | (const, 0x10a, 4), (unique, 0x10000101, 4) | inferred |
| 30 | 0x4887e8 | (register, 0x5040, 4) = cast((unique, 0x1000011d, 4)) | (register, 0x5040, 4) | (unique, 0x1000011d, 4) | inferred |
| 31 | 0x4887ec | (register, 0x5000, 4) = float_div((register, 0x5040, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x447a0000, 4) | inferred |
| 32 | 0x4887f0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 33 | 0x4887f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50, 4) | inferred |
| 34 | 0x4887f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 35 | 0x4887f4 | *((unique, 0x100000d1, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0xc9742400, 4) | exact |
| 36 | 0x4887f4 | *((unique, 0x100000e9, 8)) = (const, 0x3dcccccd, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e9, 8), (const, 0x3dcccccd, 4) | exact |
| 37 | 0x4887f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x69, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x69, 4) | inferred |
| 38 | 0x4887f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6a, 4) | inferred |
| 39 | 0x4887f4 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 40 | 0x4887f4 | (unique, 0x100000d1, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x4, 8)) | (unique, 0x100000d1, 8) | (unique, 0x100000c9, 8), (const, 0x4, 8) | inferred |
| 41 | 0x4887f4 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 42 | 0x4887f4 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x8, 8)) | (unique, 0x100000e1, 8) | (unique, 0x100000d9, 8), (const, 0x8, 8) | inferred |
| 43 | 0x4887f4 | *((unique, 0x100000e1, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e1, 8), (const, 0xc9742400, 4) | exact |
| 44 | 0x4887f4 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 45 | 0x4887f4 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 46 | 0x4887f4 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4887f4 | *((unique, 0x100000f9, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0x49742400, 4) | exact |
| 48 | 0x488800 | return  |  | (const, 0x0, 8) | inferred |
| 49 | 0x488800 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x488784\n0x488800"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x488784 | 0x488800 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x488784\n0x488803"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x488784 | 0x488803 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WidgetPos | WidgetPosition * |
| parameter | this | CWidgetTapMeter * |
| parameter | pszSprite | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a2f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000010d, 8) |
| global_write | addr: (unique, 0x10000099, 8) |
| global_write | addr: (unique, 0x100000a9, 8) |
| global_write | addr: (unique, 0x100000b9, 8) |
| global_write | addr: (unique, 0x100000b1, 8) |
| global_write | addr: (unique, 0x100000c1, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000d1, 8) |
| global_write | addr: (unique, 0x100000e9, 8) |
| global_write | addr: (unique, 0x100000e1, 8) |
| global_write | addr: (unique, 0x100000f9, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetTapMeter["CWidgetTapMeter"]
    CWidgetTapMeter_caller["CWidgetTapMeter"]
    CWidgetTapMeter_caller --> CWidgetTapMeter
    CWidget_callee["CWidget"]
    CWidgetTapMeter -->|"call"| CWidget_callee
    None_callee[""]
    CWidgetTapMeter -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetTapMeter` | `CWidgetTapMeter` | `0x31a670` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidget` | `CWidget` | `0x31a2f0` | `0x48879c` | No | Yes | CWidget |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4887e8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e3e8` | — | — | DATA | No | Yes |
| `0x31a67c` | CWidgetTapMeter::CWidgetTapMeter | CWidgetTapMeter | COMPUTED_CALL | Yes | Yes |
| `0x8701d8` | — | — | INDIRECTION | No | Yes |
| `0x8ade80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetTapMeter::CWidgetTapMeter | CWidgetTapMeter | WRITE | Yes | Yes |

## Class Context: `CWidgetTapMeter`

```mermaid
classDiagram
    class CWidgetTapMeter {
        CWidget super_CWidget
        int m_nState
        float m_fStateTime
        float m_fLevel
        float m_fLevelInc
        CWidgetTapMeter()
        CWidgetTapMeter()
        virtual Update()
        virtual Draw()
        RespondToTap()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92b2b8`
