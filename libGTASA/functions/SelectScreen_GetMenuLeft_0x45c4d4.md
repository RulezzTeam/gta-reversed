# Function: `GetMenuLeft`

> **Qualified Name:** `SelectScreen::GetMenuLeft`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45c4d4` |
| **Signature** | `float GetMenuLeft(SelectScreen * this)` |
| **Return Type** | `float` |
| **Namespace** | `SelectScreen` |
| **Class** | `SelectScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x45c4d4` .. `0x45c523` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1675
DWARF DIE: 2d5235
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetMenuLeft(SelectScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45c4d4
 * Qualified namespace: SelectScreen
 * Class / struct (namespace): SelectScreen
 * Signature: float GetMenuLeft(SelectScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: SelectScreen * | SelectScreen
 */

/* MobileMenu.cpp:1675
   DWARF DIE: 2d5235
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetMenuLeft(SelectScreen * this) */

float __thiscall SelectScreen::GetMenuLeft(SelectScreen *this)

{
  float fVar1;
  
                    /* Unresolved local var: float fTitleSafe@[???] */
                    /* Begin: inline CVector2D ScreenToMenu(CVector2D * coord) */
  fVar1 = ((float)RsGlobal.screenWidth * -240.0 + (float)RsGlobal.screenWidth * 0.0 * 480.0) /
          (float)RsGlobal.screenHeight + 320.0;
  if (fVar1 <= 20.0) {
    fVar1 = 20.0;
  }
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45c4f8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1 | `0x45c4fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 2 | `0x45c500` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0xc3700000, 4)` | Floating-point multiplication |
| 3 | `0x45c508` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x43f00000, 4)` | Floating-point multiplication |
| 4 | `0x45c508` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 5 | `0x45c50c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 6 | `0x45c510` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 7 | `0x45c514` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43a00000, 4)` | Floating-point addition |
| 8 | `0x45c51c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point less-than-or-equal |
| 9 | `0x45c51c` | **CBRANCH** | `` | `(ram, 0x45c520, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x45c51c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 11 | `0x45c520` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 12 | `0x45c520` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x45c520` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 14 | `0x45c520` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 92 | 93 | 1 |
| fVar1 | (register, 0x5000, 4) | ? | — | 69 | 93 | 24 |
| fVar1 | (register, 0x5000, 4) | ? | — | 86 | 93 | 7 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | SelectScreen * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x45c520 | RETURN@0x45c520 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45c4d4 | — |
| block_1 | BlockNode | B1 | 0x45c51c | — |
| block_2 | BlockNode | B2 | 0x45c520 | — |
| stmt_0 | StmtNode | assignment | 0x45c4f8 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x45c4fc | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x45c500 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0xc3700000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x45c508 | 3 |
| expr_7 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x43f00000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x45c508 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x45c50c | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x45c510 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x45c514 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43a00000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x45c51c | 8 |
| expr_17 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x45c51c | 9 |
| expr_19 | ExprNode | None (ram, 0x45c520, 1), (unique, 0x177b00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x45c51c | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x41a00000, 4) | — | — |
| stmt_22 | StmtNode | return | 0x45c520 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x45c520 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x45c520 | 13 |
| expr_27 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x45c520 | 14 |
| expr_29 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45c4f8 | (register, 0x5040, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5040, 4) | (ram, 0xd9b328, 4) | inferred |
| 1 | 0x45c4fc | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 2 | 0x45c500 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0xc3700000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0xc3700000, 4) | inferred |
| 3 | 0x45c508 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x43f00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x43f00000, 4) | inferred |
| 4 | 0x45c508 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 5 | 0x45c50c | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 6 | 0x45c510 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 7 | 0x45c514 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x43a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43a00000, 4) | inferred |
| 8 | 0x45c51c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 9 | 0x45c51c | if ((unique, 0x177b00, 1)) goto (ram, 0x45c520, 1) |  | (ram, 0x45c520, 1), (unique, 0x177b00, 1) | inferred |
| 10 | 0x45c51c | (register, 0x5000, 4) = copy((const, 0x41a00000, 4)) | (register, 0x5000, 4) | (const, 0x41a00000, 4) | inferred |
| 11 | 0x45c520 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 12 | 0x45c520 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 13 | 0x45c520 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 14 | 0x45c520 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x45c4d4\n0x45c51c"]
    BB1["Block 1\n0x45c51c\n0x45c51c"]
    BB2["Block 2\n0x45c520\n0x45c520"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45c4d4 | 0x45c51c | 0 | 2 |
| 1 | 0x45c51c | 0x45c51c | 1 | 1 |
| 2 | 0x45c520 | 0x45c520 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45c4d4\n0x45c523"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45c4d4 | 0x45c523 | 20 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | SelectScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86eb90` | — | — | INDIRECTION | No | Yes |
| `0x8a81f8` | — | — | DATA | No | Yes |
| `0x926380` | — | — | DATA | No | Yes |
| `0x925dd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | SelectScreen::GetMenuLeft | SelectScreen | DATA | Yes | Yes |

## Class Context: `SelectScreen`

```mermaid
classDiagram
    class SelectScreen {
        MenuScreen super_MenuScreen
        char * titleTag
        OSArray<SelectScreen::MenuSelection_*> items
        OSArray<float> selected
        int selectedItem
        Render()
        Update()
        ~SelectScreen()
        AddItem()
        OnRestoreDefaults()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925d60`
