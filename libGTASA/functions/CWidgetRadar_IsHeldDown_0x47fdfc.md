# Function: `IsHeldDown`

> **Qualified Name:** `CWidgetRadar::IsHeldDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47fdfc` |
| **Signature** | `bool IsHeldDown(CWidgetRadar * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidgetRadar` |
| **Class** | `CWidgetRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x47fdfc` .. `0x47fe57` |

## Function Metadata

**Comment:**

WidgetRadar.cpp:42
DWARF DIE: 3b4970
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsHeldDown(CWidgetRadar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47fdfc
 * Qualified namespace: CWidgetRadar
 * Class / struct (namespace): CWidgetRadar
 * Signature: bool IsHeldDown(CWidgetRadar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: IsPressed @ 0x326690 | CHID
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CWidgetRadar * | CWidgetRadar
 */

/* WidgetRadar.cpp:42
   DWARF DIE: 3b4970
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsHeldDown(CWidgetRadar * this) */

bool __thiscall CWidgetRadar::IsHeldDown(CWidgetRadar *this)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  
  bVar1 = CHID::Implements((this->super_CWidget).m_HIDMapping);
  fVar2 = (this->super_CWidget).m_fTapHoldTime;
  fVar3 = (this->super_CWidget).m_fHoldEffectPeriod;
  if ((bVar1) && (fVar3 <= fVar2)) {
    bVar1 = CHID::IsPressed((this->super_CWidget).m_HIDMapping,(float *)0x0);
    return bVar1;
  }
  return fVar3 <= fVar2 && !bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47fe0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x47fe0c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x47fe0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000022, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x47fe10` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 4 | `0x47fe14` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x47fe14` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x47fe14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000032, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x47fe18` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x47fe18` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x47fe18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000042, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x47fe1c` | **BOOL_NEGATE** | `(unique, 0x3f800, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 11 | `0x47fe20` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 12 | `0x47fe28` | **CBRANCH** | `` | `(ram, 0x47fe48, 1), (unique, 0x1000001d, 1)` | Conditional branch based on boolean condition |
| 13 | `0x47fe28` | **BOOL_NEGATE** | `(unique, 0x1000001d, 1)` | `(unique, 0x3f800, 1)` | Boolean NOT (logical negation) |
| 14 | `0x47fe2c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 15 | `0x47fe30` | **CBRANCH** | `` | `(ram, 0x47fe48, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 16 | `0x47fe34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x47fe34` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x47fe34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000052, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x47fe44` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (unique, 0x48f00, 4), (const, 0x0, 8)` | Direct function call |
| 20 | `0x47fe44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 21 | `0x47fe44` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 22 | `0x47fe4c` | **BOOL_AND** | `(register, 0x4000, 1)` | `(register, 0x100, 1), (unique, 0x3f800, 1)` | Boolean AND |
| 23 | `0x47fe54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BOOL_AND | Boolean AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | ? | — | 23 | 186 | 163 |
| bVar1 | (register, 0x4000, 1) | ? | — | 21 | 193 | 172 |
| bVar1 | (register, 0x4000, 1) | ? | — | 82 | 137 | 55 |
| fVar3 | (register, 0x5020, 4) | ? | — | 29 | 186 | 157 |
| this | (register, 0x4000, 8) | ? | — | 209 | 215 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRadar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 14

## Decompiler AST

Nodes: 53 | Edges: 52

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47fdfc | — |
| block_1 | BlockNode | B1 | 0x47fe2c | — |
| block_2 | BlockNode | B2 | 0x47fe34 | — |
| block_3 | BlockNode | B3 | 0x47fe48 | — |
| stmt_0 | StmtNode | load | 0x47fe0c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x47fe0c | 1 |
| expr_3 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x47fe0c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000022, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x47fe10 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | load | 0x47fe14 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x47fe14 | 5 |
| expr_11 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x47fe14 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000032, 8), (const, 0x50, 8) | — | — |
| stmt_14 | StmtNode | load | 0x47fe18 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x47fe18 | 8 |
| expr_17 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x47fe18 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000042, 8), (const, 0xa0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x47fe1c | 10 |
| expr_21 | ExprNode | (unique, 0x3f800, 1) (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x47fe20 | 11 |
| expr_23 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x47fe28 | 12 |
| expr_25 | ExprNode | None (ram, 0x47fe48, 1), (unique, 0x1000001d, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x47fe28 | 13 |
| expr_27 | ExprNode | (unique, 0x1000001d, 1) (unique, 0x3f800, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x47fe2c | 14 |
| expr_29 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x47fe30 | 15 |
| expr_31 | ExprNode | None (ram, 0x47fe48, 1), (register, 0x100, 1) | — | — |
| stmt_32 | StmtNode | load | 0x47fe34 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x47fe34 | 17 |
| expr_35 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x47fe34 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000052, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x47fe44 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (unique, 0x48f00, 4), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | return | 0x47fe44 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x47fe44 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x47fe4c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (register, 0x100, 1), (unique, 0x3f800, 1) | — | — |
| stmt_46 | StmtNode | return | 0x47fe54 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47fe0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x47fe0c | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x47fe0c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000022, 8), (const, 0x8, 8) | inferred |
| 3 | 0x47fe10 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (unique, 0x48f00, 4) | inferred |
| 4 | 0x47fe14 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x47fe14 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x47fe14 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (unique, 0x10000032, 8), (const, 0x50, 8) | inferred |
| 7 | 0x47fe18 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x47fe18 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x47fe18 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000042, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000042, 8), (const, 0xa0, 8) | inferred |
| 10 | 0x47fe1c | (unique, 0x3f800, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x3f800, 1) | (register, 0x4000, 1) | inferred |
| 11 | 0x47fe20 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 12 | 0x47fe28 | if ((unique, 0x1000001d, 1)) goto (ram, 0x47fe48, 1) |  | (ram, 0x47fe48, 1), (unique, 0x1000001d, 1) | inferred |
| 13 | 0x47fe28 | (unique, 0x1000001d, 1) = bool_negate((unique, 0x3f800, 1)) | (unique, 0x1000001d, 1) | (unique, 0x3f800, 1) | inferred |
| 14 | 0x47fe2c | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x47fe30 | if ((register, 0x100, 1)) goto (ram, 0x47fe48, 1) |  | (ram, 0x47fe48, 1), (register, 0x100, 1) | inferred |
| 16 | 0x47fe34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x47fe34 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x47fe34 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000052, 8), (const, 0x8, 8) | inferred |
| 19 | 0x47fe44 | (register, 0x4000, 1) = (ram, 0x326690, 8)((unique, 0x48f00, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (unique, 0x48f00, 4), (const, 0x0, 8) | inferred |
| 20 | 0x47fe44 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 21 | 0x47fe44 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 22 | 0x47fe4c | (register, 0x4000, 1) = bool_and((register, 0x100, 1), (unique, 0x3f800, 1)) | (register, 0x4000, 1) | (register, 0x100, 1), (unique, 0x3f800, 1) | inferred |
| 23 | 0x47fe54 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x47fdfc\n0x47fe28"]
    BB1["Block 1\n0x47fe2c\n0x47fe30"]
    BB2["Block 2\n0x47fe34\n0x47fe44"]
    BB3["Block 3\n0x47fe48\n0x47fe54"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47fdfc | 0x47fe28 | 0 | 2 |
| 1 | 0x47fe2c | 0x47fe30 | 1 | 2 |
| 2 | 0x47fe34 | 0x47fe44 | 1 | 0 |
| 3 | 0x47fe48 | 0x47fe54 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x47fdfc\n0x47fe2b"]
    BB1["Block 1\n0x47fe2c\n0x47fe33"]
    BB2["Block 2\n0x47fe34\n0x47fe47"]
    BB3["Block 3\n0x47fe48\n0x47fe57"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47fdfc | 0x47fe2b | 12 |
| 1 | 0x47fe2c | 0x47fe33 | 2 |
| 2 | 0x47fe34 | 0x47fe47 | 5 |
| 3 | 0x47fe48 | 0x47fe57 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRadar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsHeldDown["IsHeldDown"]
    Implements_callee["Implements"]
    IsHeldDown -->|"call"| Implements_callee
    IsPressed_callee["IsPressed"]
    IsHeldDown -->|"call"| IsPressed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Implements` | `CHID` | `0x321cd0` | `0x47fe10` | No | Yes | Implements |
| `IsPressed` | `CHID` | `0x326690` | `0x47fe44` | No | Yes | IsPressed |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fc20` | — | — | INDIRECTION | No | Yes |
| `0x8ac778` | — | — | DATA | No | Yes |
| `0x929760` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRadar::IsHeldDown | CWidgetRadar | WRITE | Yes | Yes |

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
