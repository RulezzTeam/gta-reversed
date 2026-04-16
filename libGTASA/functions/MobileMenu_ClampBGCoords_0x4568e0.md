# Function: `ClampBGCoords`

> **Qualified Name:** `MobileMenu::ClampBGCoords`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4568e0` |
| **Signature** | `void ClampBGCoords(MobileMenu * this, CVector2D * toClamp)` |
| **Return Type** | `void` |
| **Namespace** | `MobileMenu` |
| **Class** | `MobileMenu` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x4568e0` .. `0x45691f` |

## Function Metadata

**Comment:**

MobileMenu.cpp:5431
DWARF DIE: 2ce866
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ClampBGCoords(MobileMenu * this, CVector2D * toClamp)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4568e0
 * Qualified namespace: MobileMenu
 * Class / struct (namespace): MobileMenu
 * Signature: void ClampBGCoords(MobileMenu * this, CVector2D * toClamp)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: MobileMenu * | MobileMenu
 * TYPE: float | float
 * TYPE: CVector2D * | CVector2D
 */

/* MobileMenu.cpp:5431
   DWARF DIE: 2ce866
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ClampBGCoords(MobileMenu * this, CVector2D * toClamp) */

void __thiscall MobileMenu::ClampBGCoords(MobileMenu *this,CVector2D *toClamp)

{
  float fVar1;
  
  fVar1 = (this->bgUVSize).x;
  if (1.0 < toClamp->x + fVar1) {
    toClamp->x = 1.0 - fVar1;
  }
  fVar1 = (this->bgUVSize).y;
  if (1.0 < toClamp->y + fVar1) {
    toClamp->y = 1.0 - fVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4568e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000010, 8)` | Load value from memory address |
| 1 | `0x4568e0` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4568e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 3 | `0x4568e4` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4568e4` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0x10000018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4568e8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 6 | `0x4568f4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 7 | `0x4568f4` | **CBRANCH** | `` | `(ram, 0x456900, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4568f8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 9 | `0x4568fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (register, 0x5020, 4)` | Store value to memory address |
| 10 | `0x4568fc` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x456900` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x456900` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x456904` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x456904` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x456904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000030, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x456908` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 17 | `0x456910` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 18 | `0x456910` | **CBRANCH** | `` | `(ram, 0x45691c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x456914` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 20 | `0x456918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 21 | `0x456918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x45691c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 126 | 129 | 3 |
| fVar1 | (register, 0x5020, 4) | ? | — | 7 | 37 | 30 |
| fVar1 | (register, 0x5020, 4) | ? | — | 51 | 76 | 25 |
| toClamp | (register, 0x4008, 8) | ? | — | 125 | 131 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MobileMenu * | 1 |
| toClamp | CVector2D * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4568e0 | — |
| block_1 | BlockNode | B1 | 0x4568f8 | — |
| block_2 | BlockNode | B2 | 0x456900 | — |
| block_3 | BlockNode | B3 | 0x456914 | — |
| block_4 | BlockNode | B4 | 0x45691c | — |
| stmt_0 | StmtNode | load | 0x4568e0 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000010, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4568e0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000010, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4568e4 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4568e4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4568e4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4568e8 | 5 |
| expr_11 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4568f4 | 6 |
| expr_13 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x4568f4 | 7 |
| expr_15 | ExprNode | None (ram, 0x456900, 1), (unique, 0x2b00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4568f8 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_18 | StmtNode | store | 0x4568fc | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4568fc | 10 |
| expr_21 | ExprNode | (unique, 0x10000020, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x456900 | 11 |
| expr_23 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x456900 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | load | 0x456904 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x456904 | 14 |
| expr_29 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x456904 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000030, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x456908 | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x456910 | 17 |
| expr_35 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x456910 | 18 |
| expr_37 | ExprNode | None (ram, 0x45691c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x456914 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | store | 0x456918 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x456918 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | return | 0x45691c | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4568e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000010, 8) | exact |
| 1 | 0x4568e0 | (unique, 0x10000010, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4568e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 3 | 0x4568e4 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4568e4 | (unique, 0x10000048, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000018, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4568e8 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 6 | 0x4568f4 | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 7 | 0x4568f4 | if ((unique, 0x2b00, 1)) goto (ram, 0x456900, 1) |  | (ram, 0x456900, 1), (unique, 0x2b00, 1) | inferred |
| 8 | 0x4568f8 | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 9 | 0x4568fc | *((unique, 0x10000020, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (register, 0x5020, 4) | exact |
| 10 | 0x4568fc | (unique, 0x10000020, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x456900 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x456900 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 13 | 0x456904 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x456904 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x456904 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000030, 8), (const, 0x4, 8) | inferred |
| 16 | 0x456908 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 17 | 0x456910 | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 18 | 0x456910 | if ((unique, 0x2b00, 1)) goto (ram, 0x45691c, 1) |  | (ram, 0x45691c, 1), (unique, 0x2b00, 1) | inferred |
| 19 | 0x456914 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 20 | 0x456918 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 21 | 0x456918 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 22 | 0x45691c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4568e0\n0x4568f4"]
    BB1["Block 1\n0x4568f8\n0x4568fc"]
    BB2["Block 2\n0x456900\n0x456910"]
    BB3["Block 3\n0x456914\n0x456918"]
    BB4["Block 4\n0x45691c\n0x45691c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4568e0 | 0x4568f4 | 0 | 2 |
| 1 | 0x4568f8 | 0x4568fc | 1 | 1 |
| 2 | 0x456900 | 0x456910 | 2 | 2 |
| 3 | 0x456914 | 0x456918 | 1 | 1 |
| 4 | 0x45691c | 0x45691c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4568e0\n0x4568f7"]
    BB1["Block 1\n0x4568f8\n0x4568ff"]
    BB2["Block 2\n0x456900\n0x456913"]
    BB3["Block 3\n0x456914\n0x45691b"]
    BB4["Block 4\n0x45691c\n0x45691f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4568e0 | 0x4568f7 | 6 |
| 1 | 0x4568f8 | 0x4568ff | 2 |
| 2 | 0x456900 | 0x456913 | 5 |
| 3 | 0x456914 | 0x45691b | 2 |
| 4 | 0x45691c | 0x45691f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MobileMenu * |
| parameter | toClamp | CVector2D * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e8f0` | — | — | INDIRECTION | No | Yes |
| `0x8a7738` | — | — | DATA | No | Yes |

## Class Context: `MobileMenu`

```mermaid
classDiagram
    class MobileMenu {
        CVector2D bgUVSize
        CVector2D bgTargetCoords
        CVector2D bgCurCoords
        CVector2D bgStartCoords
        OSArray<MenuScreen_*> screenStack
        Update()
        InitForPause()
        ProcessPending()
        InitForTitle()
        InitForDownload()
    }
    note "No inheritance relations found"
```

