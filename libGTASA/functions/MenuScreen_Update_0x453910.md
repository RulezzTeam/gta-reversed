# Function: `Update`

> **Qualified Name:** `MenuScreen::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x453910` |
| **Signature** | `void Update(MenuScreen * this, float deltaTime)` |
| **Return Type** | `void` |
| **Namespace** | `MenuScreen` |
| **Class** | `MenuScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x453910` .. `0x45393f` |

## Function Metadata

**Comment:**

MobileMenu.cpp:979
DWARF DIE: 2cabda
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Update(MenuScreen * this, float deltaTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x453910
 * Qualified namespace: MenuScreen
 * Class / struct (namespace): MenuScreen
 * Signature: void Update(MenuScreen * this, float deltaTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: MenuScreen * | MenuScreen
 */

/* MobileMenu.cpp:979
   DWARF DIE: 2cabda
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Update(MenuScreen * this, float deltaTime) */

void __thiscall MenuScreen::Update(MenuScreen *this,float deltaTime)

{
  float fVar1;
  
  if ((this->opacity < 1.0) &&
     (fVar1 = this->opacity + deltaTime * 5.0, this->opacity = fVar1, 1.0 < fVar1)) {
    this->opacity = 1.0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x453910` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x453910` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x453918` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 3 | `0x45391c` | **CBRANCH** | `` | `(ram, 0x45393c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4 | `0x453924` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 5 | `0x453924` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 6 | `0x45392c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 7 | `0x45392c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x453930` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 9 | `0x453930` | **CBRANCH** | `` | `(ram, 0x45393c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x453938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 11 | `0x453938` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x45393c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| deltaTime | (register, 0x5000, 4) | ? | — | 30 | 30 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 31 | 47 | 16 |
| this | (register, 0x4000, 8) | ? | — | 102 | 104 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| deltaTime | float | 1 |
| this | MenuScreen * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 31 | Edges: 30

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x453910 | — |
| block_1 | BlockNode | B1 | 0x453920 | — |
| block_2 | BlockNode | B2 | 0x453934 | — |
| block_3 | BlockNode | B3 | 0x45393c | — |
| stmt_0 | StmtNode | load | 0x453910 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x453910 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x453918 | 2 |
| expr_5 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x3f800000, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x45391c | 3 |
| expr_7 | ExprNode | None (ram, 0x45393c, 1), (register, 0x100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x453924 | 4 |
| expr_9 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40a00000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x453924 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_12 | StmtNode | store | 0x45392c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x45392c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x453930 | 8 |
| expr_17 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x453930 | 9 |
| expr_19 | ExprNode | None (ram, 0x45393c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_20 | StmtNode | store | 0x453938 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x453938 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | return | 0x45393c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x453910 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x453910 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x453918 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 3 | 0x45391c | if ((register, 0x100, 1)) goto (ram, 0x45393c, 1) |  | (ram, 0x45393c, 1), (register, 0x100, 1) | inferred |
| 4 | 0x453924 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40a00000, 4) | inferred |
| 5 | 0x453924 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 6 | 0x45392c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 7 | 0x45392c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x453930 | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x453930 | if ((unique, 0x2b00, 1)) goto (ram, 0x45393c, 1) |  | (ram, 0x45393c, 1), (unique, 0x2b00, 1) | inferred |
| 10 | 0x453938 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 11 | 0x453938 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x45393c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x453910\n0x45391c"]
    BB1["Block 1\n0x453920\n0x453930"]
    BB2["Block 2\n0x453934\n0x453938"]
    BB3["Block 3\n0x45393c\n0x45393c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x453910 | 0x45391c | 0 | 2 |
| 1 | 0x453920 | 0x453930 | 1 | 2 |
| 2 | 0x453934 | 0x453938 | 1 | 1 |
| 3 | 0x45393c | 0x45393c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x453910\n0x45391f"]
    BB1["Block 1\n0x453920\n0x453933"]
    BB2["Block 2\n0x453934\n0x45393b"]
    BB3["Block 3\n0x45393c\n0x45393f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x453910 | 0x45391f | 4 |
| 1 | 0x453920 | 0x453933 | 5 |
| 2 | 0x453934 | 0x45393b | 2 |
| 3 | 0x45393c | 0x45393f | 1 |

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
| parameter | deltaTime | float |
| parameter | this | MenuScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e7f0` | — | — | INDIRECTION | No | Yes |
| `0x8a7230` | — | — | DATA | No | Yes |
| `0x925a50` | — | — | DATA | No | Yes |

## Class Context: `MenuScreen`

```mermaid
classDiagram
    class MenuScreen {
        _func_int * * _vptr$MenuScreen
        RwTexture * arrowTex
        float opacity
        bool hasBack
        DrawSprite()
        DrawSprite()
        DrawSprite()
        PushScreen()
        DrawQuad()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925a30`
