# Function: `Draw`

> **Qualified Name:** `CWidgetRegion::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47ff08` |
| **Signature** | `void Draw(CWidgetRegion * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegion` |
| **Class** | `CWidgetRegion` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x47ff08` .. `0x47ff2f` |

## Function Metadata

**Comment:**

WidgetRegion.cpp:25
DWARF DIE: 3b8467
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Draw(CWidgetRegion * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47ff08
 * Qualified namespace: CWidgetRegion
 * Class / struct (namespace): CWidgetRegion
 * Signature: void Draw(CWidgetRegion * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Draw @ 0x32d540 | CSprite2d
 * TYPE: CSprite2d * | CSprite2d
 * TYPE: CWidgetRegion * | CWidgetRegion
 */

/* WARNING: Type propagation algorithm not settling */
/* WidgetRegion.cpp:25
   DWARF DIE: 3b8467
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Draw(CWidgetRegion * this) */

void __thiscall CWidgetRegion::Draw(CWidgetRegion *this)

{
  CSprite2d *this_00;
  
  this_00 = &(this->super_CWidget).m_Sprite;
  if ((this_00->mpTexture != (RwTexture *)0x0) &&
     ((this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha != '\0')) {
    CSprite2d::Draw(this_00,&(this->super_CWidget).m_RectScreen,&(this->super_CWidget).m_Color);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47ff0c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001b, 8)` | Load value from memory address |
| 1 | `0x47ff0c` | **PTRSUB** | `(unique, 0x1000000b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x47ff0c` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x47ff0c` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x1000000b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x47ff10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x47ff10` | **CBRANCH** | `` | `(ram, 0x47ff2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x47ff14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x47ff14` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x47ff14` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x10000023, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x47ff14` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x47ff14` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x47ff14` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x47ff14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b3, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x47ff14` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x47ff18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x47ff18` | **CBRANCH** | `` | `(ram, 0x47ff2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x47ff1c` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x47ff1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000033, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x47ff20` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x47ff20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000043, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x47ff28` | **CALL** | `` | `(ram, 0x32d540, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 21 | `0x47ff28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x47ff2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4040, 8) | ? | — | 25 | 57 | 32 |
| this | (register, 0x4000, 8) | ? | — | 48 | 55 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegion * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47ff08 | — |
| block_1 | BlockNode | B1 | 0x47ff14 | — |
| block_2 | BlockNode | B2 | 0x47ff2c | — |
| block_3 | BlockNode | B3 | 0x47ff1c | — |
| stmt_0 | StmtNode | load | 0x47ff0c | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000001b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x47ff0c | 1 |
| expr_3 | ExprNode | (unique, 0x1000000b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x47ff0c | 2 |
| expr_5 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x47ff0c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x1000000b, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x47ff10 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x47ff10 | 5 |
| expr_11 | ExprNode | None (ram, 0x47ff2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x47ff14 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x47ff14 | 7 |
| expr_15 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x47ff14 | 8 |
| expr_17 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x10000023, 8), (const, 0x55, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x47ff14 | 9 |
| expr_19 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x47ff14 | 10 |
| expr_21 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x47ff14 | 11 |
| expr_23 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x47ff14 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b3, 8), (const, 0x3, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x47ff14 | 13 |
| expr_27 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x1000009b, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x47ff18 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x47ff18 | 15 |
| expr_31 | ExprNode | None (ram, 0x47ff2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x47ff1c | 16 |
| expr_33 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x47ff1c | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000033, 8), (const, 0x55, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x47ff20 | 18 |
| expr_37 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x47ff20 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000043, 8), (const, 0x2c, 8) | — | — |
| stmt_40 | StmtNode | call | 0x47ff28 | 20 |
| expr_41 | ExprNode | None (ram, 0x32d540, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_42 | StmtNode | return | 0x47ff28 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | return | 0x47ff2c | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47ff0c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000001b, 8) | exact |
| 1 | 0x47ff0c | (unique, 0x1000000b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x47ff0c | (unique, 0x1000001b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x47ff0c | (register, 0x4040, 8) = ptrsub((unique, 0x1000000b, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x1000000b, 8), (const, 0x10, 8) | inferred |
| 4 | 0x47ff10 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 5 | 0x47ff10 | if ((unique, 0x31600, 1)) goto (ram, 0x47ff2c, 1) |  | (ram, 0x47ff2c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x47ff14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x47ff14 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x47ff14 | (unique, 0x1000005b, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x55, 8)) | (unique, 0x1000005b, 8) | (unique, 0x10000023, 8), (const, 0x55, 8) | inferred |
| 9 | 0x47ff14 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 10 | 0x47ff14 | (unique, 0x1000008b, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 11 | 0x47ff14 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 12 | 0x47ff14 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b3, 8), (const, 0x3, 8) | inferred |
| 13 | 0x47ff14 | (unique, 0x100000b3, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 4)) | (unique, 0x100000b3, 8) | (unique, 0x1000009b, 8), (const, 0x0, 4) | inferred |
| 14 | 0x47ff18 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x47ff18 | if ((unique, 0x31500, 1)) goto (ram, 0x47ff2c, 1) |  | (ram, 0x47ff2c, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x47ff1c | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x47ff1c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x55, 8)) | (unique, 0x23700, 8) | (unique, 0x10000033, 8), (const, 0x55, 8) | inferred |
| 18 | 0x47ff20 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x47ff20 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000043, 8), (const, 0x2c, 8) | inferred |
| 20 | 0x47ff28 | (ram, 0x32d540, 8)((register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32d540, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (u... | inferred |
| 21 | 0x47ff28 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x47ff2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x47ff08\n0x47ff10"]
    BB1["Block 1\n0x47ff14\n0x47ff18"]
    BB2["Block 2\n0x47ff2c\n0x47ff2c"]
    BB3["Block 3\n0x47ff1c\n0x47ff28"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47ff08 | 0x47ff10 | 0 | 2 |
| 1 | 0x47ff14 | 0x47ff18 | 1 | 2 |
| 2 | 0x47ff2c | 0x47ff2c | 2 | 0 |
| 3 | 0x47ff1c | 0x47ff28 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x47ff08\n0x47ff13"]
    BB1["Block 1\n0x47ff14\n0x47ff1b"]
    BB2["Block 2\n0x47ff1c\n0x47ff2b"]
    BB3["Block 3\n0x47ff2c\n0x47ff2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47ff08 | 0x47ff13 | 3 |
| 1 | 0x47ff14 | 0x47ff1b | 2 |
| 2 | 0x47ff1c | 0x47ff2b | 4 |
| 3 | 0x47ff2c | 0x47ff2f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegion * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d540, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
    Draw_caller["Draw"]
    Draw_caller --> Draw
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CWidgetRegion` | `0x322400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Draw` | `CSprite2d` | `0x32d540` | `0x47ff28` | No | Yes | Draw |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9422b0` | — | — | DATA | No | Yes |
| `0x32240c` | CWidgetRegion::Draw | CWidgetRegion | COMPUTED_CALL | Yes | Yes |
| `0x86fc50` | — | — | INDIRECTION | No | Yes |
| `0x8ac828` | — | — | DATA | No | Yes |
| `0x929858` | — | — | DATA | No | Yes |
| `0x929aa8` | — | — | DATA | No | Yes |
| `0x929bd0` | — | — | DATA | No | Yes |
| `0x92a070` | — | — | DATA | No | Yes |
| `0x92a2c0` | — | — | DATA | No | Yes |
| `0x92a3e8` | — | — | DATA | No | Yes |
| `0x92ac00` | — | — | DATA | No | Yes |

## Class Context: `CWidgetRegion`

```mermaid
classDiagram
    class CWidgetRegion {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Draw()
        Update()
        CWidgetRegion()
        CWidgetRegion()
        CWidgetRegion()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929820`
