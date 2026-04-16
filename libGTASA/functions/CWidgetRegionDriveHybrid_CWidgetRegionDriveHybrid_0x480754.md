# Function: `CWidgetRegionDriveHybrid`

> **Qualified Name:** `CWidgetRegionDriveHybrid::CWidgetRegionDriveHybrid`

| Property | Value |
| -------- | ----- |
| **Address** | `0x480754` |
| **Signature** | `void CWidgetRegionDriveHybrid(CWidgetRegionDriveHybrid * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionDriveHybrid` |
| **Class** | `CWidgetRegionDriveHybrid` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x480754` .. `0x4807db` |

## Function Metadata

**Comment:**

WidgetRegionDriveHybrid.cpp:8
DWARF DIE: 3c8a4e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetRegionDriveHybrid(CWidgetRegionDriveHybrid * this, char * pszSprite, WidgetPosition * WidgetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x480754
 * Qualified namespace: CWidgetRegionDriveHybrid
 * Class / struct (namespace): CWidgetRegionDriveHybrid
 * Signature: void CWidgetRegionDriveHybrid(CWidgetRegionDriveHybrid * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetRegion @ 0x326ac0 | CWidgetRegion
 * CALLEE: CSprite2d @ 0x31b5b0 | CSprite2d
 * CALLEE: SetTexture @ 0x31c210 | CWidget
 * TYPE: CWidgetRegionDriveHybrid * | CWidgetRegionDriveHybrid
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: char * | char
 */

/* WARNING: Struct "CWidgetRegionDriveHybrid": ignoring overlapping field "m_nCornerAlpha" */
/* WidgetRegionDriveHybrid.cpp:8
   DWARF DIE: 3c8a4e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetRegionDriveHybrid(CWidgetRegionDriveHybrid * this, char *
   pszSprite, WidgetPosition * WidgetPos) */

void __thiscall
CWidgetRegionDriveHybrid::CWidgetRegionDriveHybrid
          (CWidgetRegionDriveHybrid *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidgetRegion::CWidgetRegion
            (&this->super_CWidgetRegion,pszSprite,WidgetPos,0,HID_MAPPING_ACCELERATE);
  (this->super_CWidgetRegion).super_CWidget._vptr_CWidget =
       (_func_int **)&PTR__CWidgetRegionDriveHybrid_00929cd0;
  CSprite2d::CSprite2d(&this->mSpriteCorner);
  CSprite2d::CSprite2d(&this->mSpriteCornerIcon);
  *(undefined4 *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 = 0;
  CWidget::SetTexture((CWidget *)this,&this->mSpriteCorner,"CornerGradient",true);
  CWidget::SetTexture((CWidget *)this,&this->mSpriteCornerIcon,"accelerate_solo",true);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x480770` | **CALL** | `` | `(ram, 0x326ac0, 8), (unique, 0x10000095, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x480770` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x48077c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x480788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000085, 8), (unique, 0x1000009d, 8)` | Store value to memory address |
| 4 | `0x480788` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0x929cd0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x480788` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x480788` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x480788` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x480788` | **CAST** | `(unique, 0x1000009d, 8)` | `(unique, 0x1000003d, 8)` | Type cast without changing bit representation |
| 9 | `0x48078c` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 10 | `0x480790` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x480798` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 12 | `0x4807b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x4807b0` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4807b0` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4807b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000075, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4807b0` | **CAST** | `(unique, 0x100000a5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 17 | `0x4807b4` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x100000ad, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 18 | `0x4807b4` | **COPY** | `(unique, 0x1000002d, 8)` | `(const, 0x83e310, 8)` | Direct copy/assignment of a value |
| 19 | `0x4807b4` | **CAST** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 20 | `0x4807d8` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x100000b5, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 21 | `0x4807d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x4807d8` | **COPY** | `(unique, 0x10000035, 8)` | `(const, 0x83e31f, 8)` | Direct copy/assignment of a value |
| 23 | `0x4807d8` | **CAST** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| this | (register, 0x4000, 8) | ? | — | 197 | 211 | 14 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 27 | 27 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 27 | 27 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionDriveHybrid * | 1 |
| WidgetPos | WidgetPosition * | 1 |
| pszSprite | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x480754 | — |
| stmt_0 | StmtNode | call | 0x480770 | 0 |
| expr_1 | ExprNode | None (ram, 0x326ac0, 8), (unique, 0x10000095, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x480770 | 1 |
| expr_3 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x48077c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x480788 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000085, 8), (unique, 0x1000009d, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x480788 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0x929cd0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x480788 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x480788 | 6 |
| expr_13 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x480788 | 7 |
| expr_15 | ExprNode | (unique, 0x10000085, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x480788 | 8 |
| expr_17 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x1000003d, 8) | — | — |
| stmt_18 | StmtNode | call | 0x48078c | 9 |
| expr_19 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x480790 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_22 | StmtNode | call | 0x480798 | 11 |
| expr_23 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | store | 0x4807b0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a5, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4807b0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4807b0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000075, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4807b0 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000075, 8), (const, 0xa4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4807b0 | 16 |
| expr_33 | ExprNode | (unique, 0x100000a5, 8) (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | call | 0x4807b4 | 17 |
| expr_35 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x100000ad, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_36 | StmtNode | assignment | 0x4807b4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000002d, 8) (const, 0x83e310, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4807b4 | 19 |
| expr_39 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | call | 0x4807d8 | 20 |
| expr_41 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x100000b5, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_42 | StmtNode | return | 0x4807d8 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4807d8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000035, 8) (const, 0x83e31f, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4807d8 | 23 |
| expr_47 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x480770 | (ram, 0x326ac0, 8)((unique, 0x10000095, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x0, 4), (const, 0x8, 4)) |  | (ram, 0x326ac0, 8), (unique, 0x10000095, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x480770 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x48077c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 3 | 0x480788 | *((unique, 0x10000085, 8)) = (unique, 0x1000009d, 8) |  | (const, 0x1b1, 4), (unique, 0x10000085, 8), (unique, 0x1000009d, 8) | exact |
| 4 | 0x480788 | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0x929cd0, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0x929cd0, 8) | inferred |
| 5 | 0x480788 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x480788 | (unique, 0x1000006d, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 7 | 0x480788 | (unique, 0x10000085, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 8 | 0x480788 | (unique, 0x1000009d, 8) = cast((unique, 0x1000003d, 8)) | (unique, 0x1000009d, 8) | (unique, 0x1000003d, 8) | inferred |
| 9 | 0x48078c | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x480790 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 11 | 0x480798 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x4807b0 | *((unique, 0x100000a5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a5, 8), (const, 0x0, 4) | exact |
| 13 | 0x4807b0 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4807b0 | (unique, 0x10000075, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4807b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000075, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000075, 8), (const, 0xa4, 8) | inferred |
| 16 | 0x4807b0 | (unique, 0x100000a5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000a5, 8) | (unique, 0xc000, 8) | inferred |
| 17 | 0x4807b4 | (ram, 0x31c210, 8)((unique, 0x100000ad, 8), (unique, 0x23700, 8), (unique, 0x1000002d, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x100000ad, 8), (unique, 0x23700, 8), ... | inferred |
| 18 | 0x4807b4 | (unique, 0x1000002d, 8) = copy((const, 0x83e310, 8)) | (unique, 0x1000002d, 8) | (const, 0x83e310, 8) | inferred |
| 19 | 0x4807b4 | (unique, 0x100000ad, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x4807d8 | (ram, 0x31c210, 8)((unique, 0x100000b5, 8), (unique, 0x23700, 8), (unique, 0x10000035, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x100000b5, 8), (unique, 0x23700, 8), ... | inferred |
| 21 | 0x4807d8 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x4807d8 | (unique, 0x10000035, 8) = copy((const, 0x83e31f, 8)) | (unique, 0x10000035, 8) | (const, 0x83e31f, 8) | inferred |
| 23 | 0x4807d8 | (unique, 0x100000b5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x480754\n0x4807d8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x480754 | 0x4807d8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x480754\n0x4807db"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x480754 | 0x4807db | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionDriveHybrid * |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszSprite | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326ac0, 8) |
| global_write | addr: (unique, 0x10000085, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| global_write | addr: (unique, 0x100000a5, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetRegionDriveHybrid["CWidgetRegionDriveHybrid"]
    CWidgetRegionDriveHybrid_caller["CWidgetRegionDriveHybrid"]
    CWidgetRegionDriveHybrid_caller --> CWidgetRegionDriveHybrid
    CWidgetRegion_callee["CWidgetRegion"]
    CWidgetRegionDriveHybrid -->|"call"| CWidgetRegion_callee
    CSprite2d_callee["CSprite2d"]
    CWidgetRegionDriveHybrid -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CWidgetRegionDriveHybrid -->|"call"| CSprite2d_callee
    SetTexture_callee["SetTexture"]
    CWidgetRegionDriveHybrid -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    CWidgetRegionDriveHybrid -->|"call"| SetTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetRegionDriveHybrid` | `CWidgetRegionDriveHybrid` | `0x323810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetRegion` | `CWidgetRegion` | `0x326ac0` | `0x480770` | No | Yes | CWidgetRegion |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x48078c` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x480798` | No | Yes | CSprite2d |
| `SetTexture` | `CWidget` | `0x31c210` | `0x4807b4` | No | Yes | SetTexture |
| `SetTexture` | `CWidget` | `0x31c210` | `0x4807d8` | No | Yes | SetTexture |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942cb8` | — | — | DATA | No | Yes |
| `0x32381c` | CWidgetRegionDriveHybrid::CWidgetRegionDriveHybrid | CWidgetRegionDriveHybrid | COMPUTED_CALL | Yes | Yes |
| `0x86fd10` | — | — | INDIRECTION | No | Yes |
| `0x8acaf0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CWidgetRegionDriveHybrid::CWidgetRegionDriveHybrid | CWidgetRegionDriveHybrid | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionDriveHybrid`

```mermaid
classDiagram
    class CWidgetRegionDriveHybrid {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionDriveHybrid()
        CWidgetRegionDriveHybrid()
        virtual Update()
        virtual IsTouched()
        virtual Draw()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929cc0`
