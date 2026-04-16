# Function: `~CSprite2d`

> **Qualified Name:** `CSprite2d::~CSprite2d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ecc8c` |
| **Signature** | `void ~CSprite2d(CSprite2d * this)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x7ecc8c` .. `0x7eccb7` |

## Function Metadata

**Comment:**

sprite2d.cpp:50
DWARF DIE: 129f898
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CSprite2d(CSprite2d * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ecc8c
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void ~CSprite2d(CSprite2d * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * TYPE: CSprite2d * | CSprite2d
 */

/* sprite2d.cpp:50
   DWARF DIE: 129f898
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CSprite2d(CSprite2d * this) */

void __thiscall CSprite2d::~CSprite2d(CSprite2d *this)

{
                    /* Begin: inline void Delete(CSprite2d * this) */
  if (this->mpTexture != (RwTexture *)0x0) {
    RwTextureDestroy(this->mpTexture);
    this->mpTexture = (RwTexture *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ecc9c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000000a, 8)` | Load value from memory address |
| 1 | `0x7ecc9c` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7ecca0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x7ecca0` | **CBRANCH** | `` | `(ram, 0x7eccac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7ecca4` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x7ecca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000012, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x7ecca8` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7eccb4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 65 | 66 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CSprite2d * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ecc8c | — |
| block_1 | BlockNode | B1 | 0x7ecca4 | — |
| block_2 | BlockNode | B2 | 0x7eccac | — |
| stmt_0 | StmtNode | load | 0x7ecc9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000000a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ecc9c | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ecca0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7ecca0 | 3 |
| expr_7 | ExprNode | None (ram, 0x7eccac, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x7ecca4 | 4 |
| expr_9 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x7ecca8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ecca8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | return | 0x7eccb4 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ecc9c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000000a, 8) | exact |
| 1 | 0x7ecc9c | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7ecca0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7ecca0 | if ((unique, 0x31600, 1)) goto (ram, 0x7eccac, 1) |  | (ram, 0x7eccac, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x7ecca4 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x7ecca8 | *((unique, 0x10000012, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000012, 8), (const, 0x0, 8) | exact |
| 6 | 0x7ecca8 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7eccb4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7ecc8c\n0x7ecca0"]
    BB1["Block 1\n0x7ecca4\n0x7ecca8"]
    BB2["Block 2\n0x7eccac\n0x7eccb4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ecc8c | 0x7ecca0 | 0 | 2 |
| 1 | 0x7ecca4 | 0x7ecca8 | 1 | 1 |
| 2 | 0x7eccac | 0x7eccb4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7ecc8c\n0x7ecca3"]
    BB1["Block 1\n0x7ecca4\n0x7eccab"]
    BB2["Block 2\n0x7eccac\n0x7eccb7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ecc8c | 0x7ecca3 | 6 |
| 1 | 0x7ecca4 | 0x7eccab | 2 |
| 2 | 0x7eccac | 0x7eccb7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CSprite2d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0x10000012, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CSprite2d["~CSprite2d"]
    _CSprite2d_caller["~CSprite2d"]
    _CSprite2d_caller --> _CSprite2d
    RwTextureDestroy_callee["RwTextureDestroy"]
    _CSprite2d -->|"call"| RwTextureDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7ecca4` | No | Yes | RwTextureDestroy |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946090` | — | — | DATA | No | Yes |
| `0x94f8b0` | — | — | DATA | No | Yes |
| `0x329fcc` | CSprite2d::~CSprite2d | CSprite2d | COMPUTED_CALL | Yes | Yes |
| `0x886e20` | — | — | INDIRECTION | No | Yes |
| `0x90ce30` | — | — | DATA | No | Yes |
| `0x332c18` | _GLOBAL__sub_I_WidgetButton.cpp | — | PARAM | No | Yes |
| `0x3361e4` | _GLOBAL__sub_I_Radar.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CSprite2d::~CSprite2d | CSprite2d | WRITE | Yes | Yes |

## Class Context: `CSprite2d`

```mermaid
classDiagram
    class CSprite2d {
        RwTexture * mpTexture
        SetVertices()
        CSprite2d()
        Draw()
        DrawRect()
        SetRenderState()
    }
    note "No inheritance relations found"
```

