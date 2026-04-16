# Function: `CreateHoldEffect`

> **Qualified Name:** `CWidget::CreateHoldEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x473420` |
| **Signature** | `void CreateHoldEffect(CWidget * this, char * pszSprite, bool bSquare, CRGBA Color, bool bExplicitRender)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x473420` .. `0x4734ab` |

## Function Metadata

**Comment:**

Widget.cpp:666
DWARF DIE: 308165
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CreateHoldEffect(CWidget * this, char * pszSprite, bool bSquare, CRGBA Color, bool bExplicitRender)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x473420
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void CreateHoldEffect(CWidget * this, char * pszSprite, bool bSquare, CRGBA Color, bool bExplicitRender)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CHoldEffect @ 0x31c660 | CHoldEffect
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CHoldEffect @ 0x328b90 | CHoldEffect
 * TYPE: /DWARF/color.h/CRGBA
pack()
Structure CRGBA {
   0   RwRGBA   4   super_RwRGBA   ""
}
Length: 4 Alig | /DWARF/color.h/CRGBA
pack()
Structure CRGBA {
   0   RwRGBA   4   super_RwRGBA   ""
}
Length: 4 Alignment: 1
 * TYPE: bool | bool
 * TYPE: CHoldEffect * | CHoldEffect
 * TYPE: CWidget * | CWidget
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 */

/* Widget.cpp:666
   DWARF DIE: 308165
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CreateHoldEffect(CWidget * this, char * pszSprite, bool bSquare,
   CRGBA Color, bool bExplicitRender) */

void __thiscall
CWidget::CreateHoldEffect
          (CWidget *this,char *pszSprite,bool bSquare,CRGBA Color,bool bExplicitRender)

{
  CHoldEffect *pCVar1;
  uint local_44;
  
  pCVar1 = this->m_pHoldEffect;
  if (pCVar1 != (CHoldEffect *)0x0) {
    CHoldEffect::~CHoldEffect(pCVar1);
    operator_delete(pCVar1);
    this->m_pHoldEffect = (CHoldEffect *)0x0;
  }
  pCVar1 = operator_new(0x578);
  local_44 = *(undefined4 *)(ulong)(uint)Color.super_RwRGBA.super_RwRGBA_Base.field_0;
  CHoldEffect::CHoldEffect(pCVar1,pszSprite,bSquare,(RwRGBA)SUB84(&local_44,0),bExplicitRender);
  this->m_pHoldEffect = pCVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x473420` | **INT_ZEXT** | `(unique, 0x10000051, 8)` | `(unique, 0x1000004d, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x473420` | **CAST** | `(unique, 0x1000004d, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 2 | `0x473420` | **CAST** | `(register, 0x4018, 8)` | `(unique, 0x10000051, 8)` | Type cast without changing bit representation |
| 3 | `0x47343c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x47343c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x473450` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x473450` | **CBRANCH** | `` | `(ram, 0x473468, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x473458` | **CALL** | `` | `(ram, 0x31c660, 8), (register, 0x40c0, 8)` | Direct function call |
| 8 | `0x473460` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x40c0, 8)` | Direct function call |
| 9 | `0x473464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x473464` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x47346c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x578, 8)` | Direct function call |
| 12 | `0x473470` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 13 | `0x47347c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x47348c` | **CALL** | `` | `(ram, 0x328b90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 15 | `0x47348c` | **SUBPIECE** | `(unique, 0x10000059, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x47348c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x48f00, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x47348c` | **CAST** | `(register, 0x4018, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| 18 | `0x473490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 19 | `0x473490` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4734a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Color | (register, 0x4018, 4) | ? | — | 251 | 251 | 0 |
| bSquare | (register, 0x4010, 1) | ? | — | 72 | 72 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 52 | 74 | 22 |
| pCVar1 | (register, 0x40c0, 8) | ? | — | 34 | 46 | 12 |
| this | (register, 0x4000, 8) | ? | — | 247 | 250 | 3 |
| bExplicitRender | (register, 0x4020, 1) | ? | — | 72 | 72 | 0 |
| local_44 | (unique, 0x48f00, 4) | ? | — | 54 | 204 | 150 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 204 | 204 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 72 | 72 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Color | /DWARF/color.h/CRGBA pack() Structure CRGBA {    0   RwRGBA   4   super_RwRGBA   "" } Length: 4 Alignment: 1  | 1 |
| bSquare | bool | 1 |
| this | CWidget * | 1 |
| bExplicitRender | bool | 1 |
| pszSprite | char * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 17

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x473420 | — |
| block_1 | BlockNode | B1 | 0x473454 | — |
| block_2 | BlockNode | B2 | 0x473468 | — |
| stmt_0 | StmtNode | assignment | 0x473420 | 0 |
| expr_1 | ExprNode | (unique, 0x10000051, 8) (unique, 0x1000004d, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x473420 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004d, 4) (register, 0x4018, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x473420 | 2 |
| expr_5 | ExprNode | (register, 0x4018, 8) (unique, 0x10000051, 8) | — | — |
| stmt_6 | StmtNode | load | 0x47343c | 3 |
| expr_7 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x47343c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x473450 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x473450 | 6 |
| expr_13 | ExprNode | None (ram, 0x473468, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | call | 0x473458 | 7 |
| expr_15 | ExprNode | None (ram, 0x31c660, 8), (register, 0x40c0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x473460 | 8 |
| expr_17 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x40c0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x473464 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x473464 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_22 | StmtNode | call | 0x47346c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x578, 8) | — | — |
| stmt_24 | StmtNode | load | 0x473470 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x47347c | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_28 | StmtNode | call | 0x47348c | 14 |
| expr_29 | ExprNode | None (ram, 0x328b90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_30 | StmtNode | assignment | 0x47348c | 15 |
| expr_31 | ExprNode | (unique, 0x10000059, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x47348c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x48f00, 4), (const, 0x48, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x47348c | 17 |
| expr_35 | ExprNode | (register, 0x4018, 4) (unique, 0x10000059, 4) | — | — |
| stmt_36 | StmtNode | store | 0x473490 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x473490 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_40 | StmtNode | return | 0x4734a8 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x473420 | (unique, 0x10000051, 8) = int_zext((unique, 0x1000004d, 4)) | (unique, 0x10000051, 8) | (unique, 0x1000004d, 4) | inferred |
| 1 | 0x473420 | (unique, 0x1000004d, 4) = cast((register, 0x4018, 4)) | (unique, 0x1000004d, 4) | (register, 0x4018, 4) | inferred |
| 2 | 0x473420 | (register, 0x4018, 8) = cast((unique, 0x10000051, 8)) | (register, 0x4018, 8) | (unique, 0x10000051, 8) | inferred |
| 3 | 0x47343c | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x47343c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 5 | 0x473450 | (unique, 0x31600, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x473450 | if ((unique, 0x31600, 1)) goto (ram, 0x473468, 1) |  | (ram, 0x473468, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x473458 | (ram, 0x31c660, 8)((register, 0x40c0, 8)) |  | (ram, 0x31c660, 8), (register, 0x40c0, 8) | inferred |
| 8 | 0x473460 | (ram, 0x3209a0, 8)((register, 0x40c0, 8)) |  | (ram, 0x3209a0, 8), (register, 0x40c0, 8) | inferred |
| 9 | 0x473464 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 10 | 0x473464 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 11 | 0x47346c | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x578, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x578, 8) | inferred |
| 12 | 0x473470 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 13 | 0x47347c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 14 | 0x47348c | (ram, 0x328b90, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1), (register, 0x4018, 4), (register, 0x4020, 1)) |  | (ram, 0x328b90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 15 | 0x47348c | (unique, 0x10000059, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000059, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 16 | 0x47348c | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x48f00, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x48f00, 4), (const, 0x48, 4) | inferred |
| 17 | 0x47348c | (register, 0x4018, 4) = cast((unique, 0x10000059, 4)) | (register, 0x4018, 4) | (unique, 0x10000059, 4) | inferred |
| 18 | 0x473490 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 19 | 0x473490 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 20 | 0x4734a8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x473420\n0x473450"]
    BB1["Block 1\n0x473454\n0x473464"]
    BB2["Block 2\n0x473468\n0x4734a8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x473420 | 0x473450 | 0 | 2 |
| 1 | 0x473454 | 0x473464 | 1 | 1 |
| 2 | 0x473468 | 0x4734a8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x473420\n0x473453"]
    BB1["Block 1\n0x473454\n0x473467"]
    BB2["Block 2\n0x473468\n0x4734ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x473420 | 0x473453 | 13 |
| 1 | 0x473454 | 0x473467 | 5 |
| 2 | 0x473468 | 0x4734ab | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Color | /DWARF/color.h/CRGBA pack() Structure... |
| parameter | bSquare | bool |
| parameter | this | CWidget * |
| parameter | bExplicitRender | bool |
| parameter | pszSprite | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c660, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x328b90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreateHoldEffect["CreateHoldEffect"]
    CreateHoldEffect_caller["CreateHoldEffect"]
    CreateHoldEffect_caller --> CreateHoldEffect
    _CHoldEffect_callee["~CHoldEffect"]
    CreateHoldEffect -->|"call"| _CHoldEffect_callee
    operator_delete_callee["operator.delete"]
    CreateHoldEffect -->|"call"| operator_delete_callee
    operator_new_callee["operator.new"]
    CreateHoldEffect -->|"call"| operator_new_callee
    CHoldEffect_callee["CHoldEffect"]
    CreateHoldEffect -->|"call"| CHoldEffect_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateHoldEffect` | `CWidget` | `0x320ce0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CHoldEffect` | `CHoldEffect` | `0x31c660` | `0x473458` | No | Yes | ~CHoldEffect |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x473460` | No | Yes | operator.delete |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x47346c` | No | Yes | operator.new |
| `CHoldEffect` | `CHoldEffect` | `0x328b90` | `0x47348c` | No | Yes | CHoldEffect |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941720` | — | — | DATA | No | Yes |
| `0x320cec` | CWidget::CreateHoldEffect | CWidget | COMPUTED_CALL | Yes | Yes |
| `0x86f428` | — | — | INDIRECTION | No | Yes |
| `0x8aa5f0` | — | — | DATA | No | Yes |

## Class Context: `CWidget`

```mermaid
classDiagram
    class CWidget {
        _func_int * * _vptr$CWidget
        HIDMapping m_HIDMapping
        CSprite2d m_Sprite
        float m_fOriginX
        float m_fOriginY
        CWidget()
        SetSwipedWidget()
        SetTextureStatic()
        SetTexture()
        Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926bb8`
