# Function: `CWidgetThumbCircle`

> **Qualified Name:** `CWidgetThumbCircle::CWidgetThumbCircle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x488c9c` |
| **Signature** | `void CWidgetThumbCircle(CWidgetThumbCircle * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetThumbCircle` |
| **Class** | `CWidgetThumbCircle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x488c9c` .. `0x488d23` |

## Function Metadata

**Comment:**

WidgetThumbCircle.cpp:18
DWARF DIE: 432b84
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetThumbCircle(CWidgetThumbCircle * this, char * pszSprite, WidgetPosition * WidgetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x488c9c
 * Qualified namespace: CWidgetThumbCircle
 * Class / struct (namespace): CWidgetThumbCircle
 * Signature: void CWidgetThumbCircle(CWidgetThumbCircle * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidget @ 0x31a2f0 | CWidget
 * CALLEE: CSprite2d @ 0x31b5b0 | CSprite2d
 * CALLEE: SetTexture @ 0x31c210 | CWidget
 * TYPE: CWidgetThumbCircle * | CWidgetThumbCircle
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: char * | char
 */

/* WidgetThumbCircle.cpp:18
   DWARF DIE: 432b84
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetThumbCircle(CWidgetThumbCircle * this, char * pszSprite,
   WidgetPosition * WidgetPos) */

void __thiscall
CWidgetThumbCircle::CWidgetThumbCircle
          (CWidgetThumbCircle *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidget::CWidget(&this->super_CWidget,pszSprite,WidgetPos,6,HID_MAPPING_GYM_ACTION);
  (this->super_CWidget)._vptr_CWidget = (_func_int **)&PTR__CWidgetThumbCircle_0092b3f0;
  CSprite2d::CSprite2d(&this->m_SpriteIndicator);
                    /* Begin: inline void CRect(CRect * this)
                       Begin: inline void Init(CRect * this) */
  (this->m_RectClient).right = -1e+06;
  (this->m_RectClient).bottom = 1e+06;
  (this->m_RectClient).left = 1e+06;
  (this->m_RectClient).top = -1e+06;
  (this->m_RectTop).right = -1e+06;
  (this->m_RectTop).bottom = 1e+06;
  (this->m_RectTop).left = 1e+06;
  (this->m_RectTop).top = -1e+06;
  (this->m_RectBottom).right = -1e+06;
  (this->m_RectBottom).bottom = 1e+06;
  (this->m_RectBottom).left = 1e+06;
  (this->m_RectBottom).top = -1e+06;
  CWidget::SetTexture(&this->super_CWidget,&this->m_SpriteIndicator,"hud_analognub",true);
  this->m_fPower = 0.0;
  (this->m_vecIndicatorOrigin).x = 0.0;
  (this->m_vecIndicatorOrigin).y = 0.0;
  (this->m_vecMouseToOrigin).x = 0.0;
  (this->m_vecMouseToOrigin).y = 0.0;
  this->m_fLosePowerRate = 0.5;
  this->m_fGainPowerRate = 0.75;
  this->m_fDragDirection = 1.0;
  this->m_nLastSubsection = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x488cb4` | **CALL** | `` | `(ram, 0x31a2f0, 8), (unique, 0x1000020b, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x488cb4` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x488cc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x488ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8), (unique, 0x10000213, 8)` | Store value to memory address |
| 4 | `0x488ccc` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0x92b3f0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x488ccc` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x488ccc` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x488ccc` | **CAST** | `(unique, 0x10000213, 8)` | `(unique, 0x10000043, 8)` | Type cast without changing bit representation |
| 8 | `0x488cd0` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 9 | `0x488cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 10 | `0x488cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000113, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 11 | `0x488cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000133, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 12 | `0x488cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 13 | `0x488cf0` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x488cf0` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x488cf0` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x488cf0` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x100000fb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x488cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 18 | `0x488cf0` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x488cf0` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x488cf0` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x488cf0` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x1000011b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x488cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 23 | `0x488cf0` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x488cf0` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x1000012b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x488cf0` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x488cf0` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x1000013b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x488cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000143, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 28 | `0x488cf0` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x488cf0` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x488cf0` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x488cf0` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x1000015b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x488cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000163, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 33 | `0x488cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000173, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 34 | `0x488cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000193, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 35 | `0x488cf4` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x488cf4` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x1000016b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x488cf4` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x488cf4` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x1000017b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x488cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000183, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 40 | `0x488cf4` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x488cf4` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x488cf4` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x488cf4` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x1000019b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x488cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 45 | `0x488cf8` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x1000021b, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 46 | `0x488cf8` | **COPY** | `(unique, 0x1000003b, 8)` | `(const, 0x83e388, 8)` | Direct copy/assignment of a value |
| 47 | `0x488cf8` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x488d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x488d08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x488d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x488d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d3, 8), (const, 0x0, 4)` | Store value to memory address |
| 52 | `0x488d0c` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x488d0c` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x100001ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x488d0c` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x488d0c` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x100001bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x488d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c3, 8), (const, 0x0, 4)` | Store value to memory address |
| 57 | `0x488d0c` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x488d0c` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x488d0c` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x488d0c` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x100001db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x488d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x488d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001eb, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 63 | `0x488d10` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x488d10` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x488d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f3, 8), (const, 0x3f400000, 4)` | Store value to memory address |
| 66 | `0x488d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fb, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 67 | `0x488d14` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4000, 8), (const, 0xfc, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x488d14` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x488d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000203, 8), (const, 0x0, 4)` | Store value to memory address |
| 70 | `0x488d20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 195 | 263 | 68 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 25 | 25 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 25 | 25 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetThumbCircle * | 1 |
| WidgetPos | WidgetPosition * | 1 |
| pszSprite | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 27

## Decompiler AST

Nodes: 144 | Edges: 143

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x488c9c | — |
| stmt_0 | StmtNode | call | 0x488cb4 | 0 |
| expr_1 | ExprNode | None (ram, 0x31a2f0, 8), (unique, 0x1000020b, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x488cb4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x488cc0 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x488ccc | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cb, 8), (unique, 0x10000213, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x488ccc | 4 |
| expr_9 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0x92b3f0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x488ccc | 5 |
| expr_11 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x488ccc | 6 |
| expr_13 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x488ccc | 7 |
| expr_15 | ExprNode | (unique, 0x10000213, 8) (unique, 0x10000043, 8) | — | — |
| stmt_16 | StmtNode | call | 0x488cd0 | 8 |
| expr_17 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | store | 0x488cf0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0xc9742400, 4) | — | — |
| stmt_20 | StmtNode | store | 0x488cf0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000113, 8), (const, 0x49742400, 4) | — | — |
| stmt_22 | StmtNode | store | 0x488cf0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000133, 8), (const, 0xc9742400, 4) | — | — |
| stmt_24 | StmtNode | store | 0x488cf0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0x49742400, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x488cf0 | 13 |
| expr_27 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x488cf0 | 14 |
| expr_29 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000eb, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x488cf0 | 15 |
| expr_31 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x488cf0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000fb, 8), (const, 0xc, 8) | — | — |
| stmt_34 | StmtNode | store | 0x488cf0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x49742400, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x488cf0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x488cf0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000113, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x488cf0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x488cf0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000123, 8) (unique, 0x1000011b, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | store | 0x488cf0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0xc9742400, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x488cf0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x488cf0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000133, 8) (unique, 0x1000012b, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x488cf0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x488cf0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000143, 8) (unique, 0x1000013b, 8), (const, 0xc, 8) | — | — |
| stmt_54 | StmtNode | store | 0x488cf0 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000143, 8), (const, 0x49742400, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x488cf0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x488cf0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000153, 8) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x488cf0 | 30 |
| expr_61 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x488cf0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000163, 8) (unique, 0x1000015b, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | store | 0x488cf0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000163, 8), (const, 0xc9742400, 4) | — | — |
| stmt_66 | StmtNode | store | 0x488cf4 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000173, 8), (const, 0xc9742400, 4) | — | — |
| stmt_68 | StmtNode | store | 0x488cf4 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000193, 8), (const, 0x49742400, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x488cf4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x488cf4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000016b, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x488cf4 | 37 |
| expr_75 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x488cf4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000183, 8) (unique, 0x1000017b, 8), (const, 0xc, 8) | — | — |
| stmt_78 | StmtNode | store | 0x488cf4 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000183, 8), (const, 0x49742400, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x488cf4 | 40 |
| expr_81 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x488cf4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000193, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x488cf4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x488cf4 | 43 |
| expr_87 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x1000019b, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | store | 0x488cf4 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0xc9742400, 4) | — | — |
| stmt_90 | StmtNode | call | 0x488cf8 | 45 |
| expr_91 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x1000021b, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_92 | StmtNode | assignment | 0x488cf8 | 46 |
| expr_93 | ExprNode | (unique, 0x1000003b, 8) (const, 0x83e388, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x488cf8 | 47 |
| expr_95 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | store | 0x488d08 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x488d08 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_100 | StmtNode | store | 0x488d0c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | store | 0x488d0c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d3, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x488d0c | 52 |
| expr_105 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x488d0c | 53 |
| expr_107 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100001ab, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x488d0c | 54 |
| expr_109 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x488d0c | 55 |
| expr_111 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x100001bb, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | store | 0x488d0c | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c3, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x488d0c | 57 |
| expr_115 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x488d0c | 58 |
| expr_117 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x488d0c | 59 |
| expr_119 | ExprNode | (unique, 0x100001db, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x488d0c | 60 |
| expr_121 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x100001db, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | store | 0x488d0c | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | store | 0x488d10 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001eb, 8), (const, 0x3f000000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x488d10 | 63 |
| expr_127 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x488d10 | 64 |
| expr_129 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_130 | StmtNode | store | 0x488d10 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f3, 8), (const, 0x3f400000, 4) | — | — |
| stmt_132 | StmtNode | store | 0x488d14 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fb, 8), (const, 0x3f800000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x488d14 | 67 |
| expr_135 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4000, 8), (const, 0xfc, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x488d14 | 68 |
| expr_137 | ExprNode | (unique, 0x10000203, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_138 | StmtNode | store | 0x488d14 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000203, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | return | 0x488d20 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x488cb4 | (ram, 0x31a2f0, 8)((unique, 0x1000020b, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x6, 4), (const, 0x47, 4)) |  | (ram, 0x31a2f0, 8), (unique, 0x1000020b, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x488cb4 | (unique, 0x1000020b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000020b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x488cc0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 3 | 0x488ccc | *((unique, 0x100000cb, 8)) = (unique, 0x10000213, 8) |  | (const, 0x1b1, 4), (unique, 0x100000cb, 8), (unique, 0x10000213, 8) | exact |
| 4 | 0x488ccc | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0x92b3f0, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0x92b3f0, 8) | inferred |
| 5 | 0x488ccc | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x488ccc | (unique, 0x100000cb, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 7 | 0x488ccc | (unique, 0x10000213, 8) = cast((unique, 0x10000043, 8)) | (unique, 0x10000213, 8) | (unique, 0x10000043, 8) | inferred |
| 8 | 0x488cd0 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x488cf0 | *((unique, 0x100000f3, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0xc9742400, 4) | exact |
| 10 | 0x488cf0 | *((unique, 0x10000113, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000113, 8), (const, 0x49742400, 4) | exact |
| 11 | 0x488cf0 | *((unique, 0x10000133, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000133, 8), (const, 0xc9742400, 4) | exact |
| 12 | 0x488cf0 | *((unique, 0x10000153, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0x49742400, 4) | exact |
| 13 | 0x488cf0 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 14 | 0x488cf0 | (unique, 0x100000f3, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x8, 8)) | (unique, 0x100000f3, 8) | (unique, 0x100000eb, 8), (const, 0x8, 8) | inferred |
| 15 | 0x488cf0 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 16 | 0x488cf0 | (unique, 0x10000103, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0xc, 8)) | (unique, 0x10000103, 8) | (unique, 0x100000fb, 8), (const, 0xc, 8) | inferred |
| 17 | 0x488cf0 | *((unique, 0x10000103, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x49742400, 4) | exact |
| 18 | 0x488cf0 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 19 | 0x488cf0 | (unique, 0x10000113, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 20 | 0x488cf0 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 21 | 0x488cf0 | (unique, 0x10000123, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x4, 8)) | (unique, 0x10000123, 8) | (unique, 0x1000011b, 8), (const, 0x4, 8) | inferred |
| 22 | 0x488cf0 | *((unique, 0x10000123, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0xc9742400, 4) | exact |
| 23 | 0x488cf0 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 24 | 0x488cf0 | (unique, 0x10000133, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x8, 8)) | (unique, 0x10000133, 8) | (unique, 0x1000012b, 8), (const, 0x8, 8) | inferred |
| 25 | 0x488cf0 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 26 | 0x488cf0 | (unique, 0x10000143, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0xc, 8)) | (unique, 0x10000143, 8) | (unique, 0x1000013b, 8), (const, 0xc, 8) | inferred |
| 27 | 0x488cf0 | *((unique, 0x10000143, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000143, 8), (const, 0x49742400, 4) | exact |
| 28 | 0x488cf0 | (unique, 0x1000014b, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 29 | 0x488cf0 | (unique, 0x10000153, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 30 | 0x488cf0 | (unique, 0x1000015b, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x1000015b, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 31 | 0x488cf0 | (unique, 0x10000163, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x4, 8)) | (unique, 0x10000163, 8) | (unique, 0x1000015b, 8), (const, 0x4, 8) | inferred |
| 32 | 0x488cf0 | *((unique, 0x10000163, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000163, 8), (const, 0xc9742400, 4) | exact |
| 33 | 0x488cf4 | *((unique, 0x10000173, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000173, 8), (const, 0xc9742400, 4) | exact |
| 34 | 0x488cf4 | *((unique, 0x10000193, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000193, 8), (const, 0x49742400, 4) | exact |
| 35 | 0x488cf4 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 36 | 0x488cf4 | (unique, 0x10000173, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x8, 8)) | (unique, 0x10000173, 8) | (unique, 0x1000016b, 8), (const, 0x8, 8) | inferred |
| 37 | 0x488cf4 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 38 | 0x488cf4 | (unique, 0x10000183, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0xc, 8)) | (unique, 0x10000183, 8) | (unique, 0x1000017b, 8), (const, 0xc, 8) | inferred |
| 39 | 0x488cf4 | *((unique, 0x10000183, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000183, 8), (const, 0x49742400, 4) | exact |
| 40 | 0x488cf4 | (unique, 0x1000018b, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0x1000018b, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 41 | 0x488cf4 | (unique, 0x10000193, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 42 | 0x488cf4 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 43 | 0x488cf4 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x4, 8)) | (unique, 0x100001a3, 8) | (unique, 0x1000019b, 8), (const, 0x4, 8) | inferred |
| 44 | 0x488cf4 | *((unique, 0x100001a3, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0xc9742400, 4) | exact |
| 45 | 0x488cf8 | (ram, 0x31c210, 8)((unique, 0x1000021b, 8), (unique, 0x23700, 8), (unique, 0x1000003b, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x1000021b, 8), (unique, 0x23700, 8), ... | inferred |
| 46 | 0x488cf8 | (unique, 0x1000003b, 8) = copy((const, 0x83e388, 8)) | (unique, 0x1000003b, 8) | (const, 0x83e388, 8) | inferred |
| 47 | 0x488cf8 | (unique, 0x1000021b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000021b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 48 | 0x488d08 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 49 | 0x488d08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 50 | 0x488d0c | *((unique, 0x100001b3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 4) | exact |
| 51 | 0x488d0c | *((unique, 0x100001d3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d3, 8), (const, 0x0, 4) | exact |
| 52 | 0x488d0c | (unique, 0x100001ab, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 53 | 0x488d0c | (unique, 0x100001b3, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100001ab, 8), (const, 0x0, 8) | inferred |
| 54 | 0x488d0c | (unique, 0x100001bb, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x100001bb, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 55 | 0x488d0c | (unique, 0x100001c3, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x4, 8)) | (unique, 0x100001c3, 8) | (unique, 0x100001bb, 8), (const, 0x4, 8) | inferred |
| 56 | 0x488d0c | *((unique, 0x100001c3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c3, 8), (const, 0x0, 4) | exact |
| 57 | 0x488d0c | (unique, 0x100001cb, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 58 | 0x488d0c | (unique, 0x100001d3, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 59 | 0x488d0c | (unique, 0x100001db, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x100001db, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 60 | 0x488d0c | (unique, 0x100001e3, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x4, 8)) | (unique, 0x100001e3, 8) | (unique, 0x100001db, 8), (const, 0x4, 8) | inferred |
| 61 | 0x488d0c | *((unique, 0x100001e3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0x0, 4) | exact |
| 62 | 0x488d10 | *((unique, 0x100001eb, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001eb, 8), (const, 0x3f000000, 4) | exact |
| 63 | 0x488d10 | (unique, 0x100001eb, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0x100001eb, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 64 | 0x488d10 | (unique, 0x100001f3, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001f3, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 65 | 0x488d10 | *((unique, 0x100001f3, 8)) = (const, 0x3f400000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f3, 8), (const, 0x3f400000, 4) | exact |
| 66 | 0x488d14 | *((unique, 0x100001fb, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001fb, 8), (const, 0x3f800000, 4) | exact |
| 67 | 0x488d14 | (unique, 0x100001fb, 8) = ptrsub((register, 0x4000, 8), (const, 0xfc, 8)) | (unique, 0x100001fb, 8) | (register, 0x4000, 8), (const, 0xfc, 8) | inferred |
| 68 | 0x488d14 | (unique, 0x10000203, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x10000203, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 69 | 0x488d14 | *((unique, 0x10000203, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000203, 8), (const, 0x0, 4) | exact |
| 70 | 0x488d20 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x488c9c\n0x488d20"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x488c9c | 0x488d20 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x488c9c\n0x488d23"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x488c9c | 0x488d23 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetThumbCircle * |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszSprite | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a2f0, 8) |
| global_write | addr: (unique, 0x100000cb, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| global_write | addr: (unique, 0x100000f3, 8) |
| global_write | addr: (unique, 0x10000113, 8) |
| global_write | addr: (unique, 0x10000133, 8) |
| global_write | addr: (unique, 0x10000153, 8) |
| global_write | addr: (unique, 0x10000103, 8) |
| global_write | addr: (unique, 0x10000123, 8) |
| global_write | addr: (unique, 0x10000143, 8) |
| global_write | addr: (unique, 0x10000163, 8) |
| global_write | addr: (unique, 0x10000173, 8) |
| global_write | addr: (unique, 0x10000193, 8) |
| global_write | addr: (unique, 0x10000183, 8) |
| global_write | addr: (unique, 0x100001a3, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001b3, 8) |
| global_write | addr: (unique, 0x100001d3, 8) |
| global_write | addr: (unique, 0x100001c3, 8) |
| global_write | addr: (unique, 0x100001e3, 8) |
| global_write | addr: (unique, 0x100001eb, 8) |
| global_write | addr: (unique, 0x100001f3, 8) |
| global_write | addr: (unique, 0x100001fb, 8) |
| global_write | addr: (unique, 0x10000203, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetThumbCircle["CWidgetThumbCircle"]
    CWidgetThumbCircle_caller["CWidgetThumbCircle"]
    CWidgetThumbCircle_caller --> CWidgetThumbCircle
    CWidget_callee["CWidget"]
    CWidgetThumbCircle -->|"call"| CWidget_callee
    CSprite2d_callee["CSprite2d"]
    CWidgetThumbCircle -->|"call"| CSprite2d_callee
    SetTexture_callee["SetTexture"]
    CWidgetThumbCircle -->|"call"| SetTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetThumbCircle` | `CWidgetThumbCircle` | `0x3219f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidget` | `CWidget` | `0x31a2f0` | `0x488cb4` | No | Yes | CWidget |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x488cd0` | No | Yes | CSprite2d |
| `SetTexture` | `CWidget` | `0x31c210` | `0x488cf8` | No | Yes | SetTexture |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941da8` | — | — | DATA | No | Yes |
| `0x3219fc` | CWidgetThumbCircle::CWidgetThumbCircle | CWidgetThumbCircle | COMPUTED_CALL | Yes | Yes |
| `0x870218` | — | — | INDIRECTION | No | Yes |
| `0x8adf70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetThumbCircle::CWidgetThumbCircle | CWidgetThumbCircle | WRITE | Yes | Yes |

## Class Context: `CWidgetThumbCircle`

```mermaid
classDiagram
    class CWidgetThumbCircle {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetThumbCircle()
        CWidgetThumbCircle()
        virtual Update()
        virtual Draw()
        virtual GetWidgetValue()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92b3e0`
