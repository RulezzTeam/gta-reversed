# Function: `CWidgetRadar`

> **Qualified Name:** `CWidgetRadar::CWidgetRadar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47fce0` |
| **Signature** | `void CWidgetRadar(CWidgetRadar * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRadar` |
| **Class** | `CWidgetRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x47fce0` .. `0x47fd83` |

## Function Metadata

**Comment:**

WidgetRadar.cpp:14
DWARF DIE: 3b46c5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetRadar(CWidgetRadar * this, char * pszSprite, WidgetPosition * WidgetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47fce0
 * Qualified namespace: CWidgetRadar
 * Class / struct (namespace): CWidgetRadar
 * Signature: void CWidgetRadar(CWidgetRadar * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidget @ 0x31a2f0 | CWidget
 * CALLEE: CSprite2d @ 0x31b5b0 | CSprite2d
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: CreateHoldEffect @ 0x320ce0 | CWidget
 * CALLEE: SetTexture @ 0x32e370 | CSprite2d
 * TYPE: CWidgetRadar * | CWidgetRadar
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: char * | char
 */

/* WidgetRadar.cpp:14
   DWARF DIE: 3b46c5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetRadar(CWidgetRadar * this, char * pszSprite, WidgetPosition
   * WidgetPos) */

void __thiscall
CWidgetRadar::CWidgetRadar(CWidgetRadar *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CRGBA aCStack_28 [2];
  
  CWidget::CWidget(&this->super_CWidget,pszSprite,WidgetPos,0x402,HID_MAPPING_RADAR);
  (this->super_CWidget)._vptr_CWidget = (_func_int **)&PTR__CWidgetRadar_00929708;
  CSprite2d::CSprite2d(&this->mSpriteCrossHairs);
  CRGBA::CRGBA(aCStack_28,0xff,0xff,0xff,0xff);
  CWidget::CreateHoldEffect(&this->super_CWidget,"hud_ticks",false,(RwRGBA)SUB84(aCStack_28,0),true)
  ;
  (this->super_CWidget).m_fHoldEffectPeriod = 0.66;
  CSprite2d::SetTexture(&this->mSpriteCrossHairs,"crosshair","crosshaira");
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47fcfc` | **CALL** | `` | `(ram, 0x31a2f0, 8), (unique, 0x10000095, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x47fcfc` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x47fd08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x47fd14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000085, 8), (unique, 0x1000009d, 8)` | Store value to memory address |
| 4 | `0x47fd14` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(const, 0x0, 8), (const, 0x929708, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x47fd14` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x47fd14` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x47fd14` | **CAST** | `(unique, 0x1000009d, 8)` | `(unique, 0x1000004d, 8)` | Type cast without changing bit representation |
| 8 | `0x47fd18` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 9 | `0x47fd1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x47fd30` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 11 | `0x47fd3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x47fd4c` | **CALL** | `` | `(ram, 0x320ce0, 8), (unique, 0x100000a9, 8), (unique, 0x10000035, 8),...` | Direct function call |
| 13 | `0x47fd4c` | **SUBPIECE** | `(unique, 0x100000a5, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x47fd4c` | **COPY** | `(unique, 0x10000035, 8)` | `(const, 0x83cf69, 8)` | Direct copy/assignment of a value |
| 15 | `0x47fd4c` | **CAST** | `(register, 0x4018, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| 16 | `0x47fd4c` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x47fd6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f28f5c3, 4)` | Store value to memory address |
| 18 | `0x47fd6c` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x47fd6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000075, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x47fd70` | **CALL** | `` | `(ram, 0x32e370, 8), (unique, 0x23700, 8), (unique, 0x10000045, 8), (u...` | Direct function call |
| 21 | `0x47fd70` | **COPY** | `(unique, 0x1000003d, 8)` | `(const, 0x83e25d, 8)` | Direct copy/assignment of a value |
| 22 | `0x47fd70` | **COPY** | `(unique, 0x10000045, 8)` | `(const, 0x8544be, 8)` | Direct copy/assignment of a value |
| 23 | `0x47fd80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 242 | 253 | 11 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 24 | 24 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRadar * | 1 |
| WidgetPos | WidgetPosition * | 1 |
| pszSprite | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47fce0 | — |
| stmt_0 | StmtNode | call | 0x47fcfc | 0 |
| expr_1 | ExprNode | None (ram, 0x31a2f0, 8), (unique, 0x10000095, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x47fcfc | 1 |
| expr_3 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x47fd08 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x47fd14 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000085, 8), (unique, 0x1000009d, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x47fd14 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004d, 8) (const, 0x0, 8), (const, 0x929708, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x47fd14 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x47fd14 | 6 |
| expr_13 | ExprNode | (unique, 0x10000085, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x47fd14 | 7 |
| expr_15 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_16 | StmtNode | call | 0x47fd18 | 8 |
| expr_17 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x47fd1c | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x47fd30 | 10 |
| expr_21 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_22 | StmtNode | assignment | 0x47fd3c | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x47fd4c | 12 |
| expr_25 | ExprNode | None (ram, 0x320ce0, 8), (unique, 0x100000a9, 8), (unique, 0x10000035, 8), (c... | — | — |
| stmt_26 | StmtNode | assignment | 0x47fd4c | 13 |
| expr_27 | ExprNode | (unique, 0x100000a5, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x47fd4c | 14 |
| expr_29 | ExprNode | (unique, 0x10000035, 8) (const, 0x83cf69, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x47fd4c | 15 |
| expr_31 | ExprNode | (register, 0x4018, 4) (unique, 0x100000a5, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x47fd4c | 16 |
| expr_33 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | store | 0x47fd6c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f28f5c3, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x47fd6c | 18 |
| expr_37 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x47fd6c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000075, 8), (const, 0xa0, 8) | — | — |
| stmt_40 | StmtNode | call | 0x47fd70 | 20 |
| expr_41 | ExprNode | None (ram, 0x32e370, 8), (unique, 0x23700, 8), (unique, 0x10000045, 8), (uniq... | — | — |
| stmt_42 | StmtNode | assignment | 0x47fd70 | 21 |
| expr_43 | ExprNode | (unique, 0x1000003d, 8) (const, 0x83e25d, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x47fd70 | 22 |
| expr_45 | ExprNode | (unique, 0x10000045, 8) (const, 0x8544be, 8) | — | — |
| stmt_46 | StmtNode | return | 0x47fd80 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47fcfc | (ram, 0x31a2f0, 8)((unique, 0x10000095, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x402, 4), (const, 0x11, 4)) |  | (ram, 0x31a2f0, 8), (unique, 0x10000095, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x47fcfc | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x47fd08 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 3 | 0x47fd14 | *((unique, 0x10000085, 8)) = (unique, 0x1000009d, 8) |  | (const, 0x1b1, 4), (unique, 0x10000085, 8), (unique, 0x1000009d, 8) | exact |
| 4 | 0x47fd14 | (unique, 0x1000004d, 8) = ptrsub((const, 0x0, 8), (const, 0x929708, 8)) | (unique, 0x1000004d, 8) | (const, 0x0, 8), (const, 0x929708, 8) | inferred |
| 5 | 0x47fd14 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x47fd14 | (unique, 0x10000085, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 7 | 0x47fd14 | (unique, 0x1000009d, 8) = cast((unique, 0x1000004d, 8)) | (unique, 0x1000009d, 8) | (unique, 0x1000004d, 8) | inferred |
| 8 | 0x47fd18 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x47fd1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 10 | 0x47fd30 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 11 | 0x47fd3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 12 | 0x47fd4c | (ram, 0x320ce0, 8)((unique, 0x100000a9, 8), (unique, 0x10000035, 8), (const, 0x0, 1), (register, 0x4018, 4), (const, 0x1, 1)) |  | (ram, 0x320ce0, 8), (unique, 0x100000a9, 8), (unique, 0x10000035, 8... | inferred |
| 13 | 0x47fd4c | (unique, 0x100000a5, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000a5, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 14 | 0x47fd4c | (unique, 0x10000035, 8) = copy((const, 0x83cf69, 8)) | (unique, 0x10000035, 8) | (const, 0x83cf69, 8) | inferred |
| 15 | 0x47fd4c | (register, 0x4018, 4) = cast((unique, 0x100000a5, 4)) | (register, 0x4018, 4) | (unique, 0x100000a5, 4) | inferred |
| 16 | 0x47fd4c | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 17 | 0x47fd6c | *((unique, 0xc000, 8)) = (const, 0x3f28f5c3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f28f5c3, 4) | exact |
| 18 | 0x47fd6c | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x47fd6c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000075, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000075, 8), (const, 0xa0, 8) | inferred |
| 20 | 0x47fd70 | (ram, 0x32e370, 8)((unique, 0x23700, 8), (unique, 0x10000045, 8), (unique, 0x1000003d, 8)) |  | (ram, 0x32e370, 8), (unique, 0x23700, 8), (unique, 0x10000045, 8), ... | inferred |
| 21 | 0x47fd70 | (unique, 0x1000003d, 8) = copy((const, 0x83e25d, 8)) | (unique, 0x1000003d, 8) | (const, 0x83e25d, 8) | inferred |
| 22 | 0x47fd70 | (unique, 0x10000045, 8) = copy((const, 0x8544be, 8)) | (unique, 0x10000045, 8) | (const, 0x8544be, 8) | inferred |
| 23 | 0x47fd80 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47fce0\n0x47fd80"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47fce0 | 0x47fd80 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47fce0\n0x47fd83"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47fce0 | 0x47fd83 | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRadar * |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszSprite | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a2f0, 8) |
| global_write | addr: (unique, 0x10000085, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x320ce0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32e370, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetRadar["CWidgetRadar"]
    CWidgetRadar_caller["CWidgetRadar"]
    CWidgetRadar_caller --> CWidgetRadar
    CWidget_callee["CWidget"]
    CWidgetRadar -->|"call"| CWidget_callee
    CSprite2d_callee["CSprite2d"]
    CWidgetRadar -->|"call"| CSprite2d_callee
    CRGBA_callee["CRGBA"]
    CWidgetRadar -->|"call"| CRGBA_callee
    CreateHoldEffect_callee["CreateHoldEffect"]
    CWidgetRadar -->|"call"| CreateHoldEffect_callee
    SetTexture_callee["SetTexture"]
    CWidgetRadar -->|"call"| SetTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetRadar` | `CWidgetRadar` | `0x31ae00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidget` | `CWidget` | `0x31a2f0` | `0x47fcfc` | No | Yes | CWidget |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x47fd18` | No | Yes | CSprite2d |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47fd30` | No | Yes | CRGBA |
| `CreateHoldEffect` | `CWidget` | `0x320ce0` | `0x47fd4c` | No | Yes | CreateHoldEffect |
| `SetTexture` | `CSprite2d` | `0x32e370` | `0x47fd70` | No | Yes | SetTexture |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e7b0` | — | — | DATA | No | Yes |
| `0x31ae0c` | CWidgetRadar::CWidgetRadar | CWidgetRadar | COMPUTED_CALL | Yes | Yes |
| `0x86fc10` | — | — | INDIRECTION | No | Yes |
| `0x8ac738` | — | — | DATA | No | Yes |

## Class Context: `CWidgetRadar`

```mermaid
classDiagram
    class CWidgetRadar {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRadar()
        CWidgetRadar()
        virtual Update()
        virtual IsHeldDown()
        virtual ~CWidgetRadar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9296f8`
