# Function: `FxPrtMult_c`

> **Qualified Name:** `FxPrtMult_c::FxPrtMult_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540764` |
| **Signature** | `void FxPrtMult_c(FxPrtMult_c * this, float red, float green, float blue, float alpha, float size, float rot, float life)` |
| **Return Type** | `void` |
| **Namespace** | `FxPrtMult_c` |
| **Class** | `FxPrtMult_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x540764` .. `0x540777` |

## Function Metadata

**Comment:**

fxUtils.cpp:850
DWARF DIE: 78ff83
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void FxPrtMult_c(FxPrtMult_c * this, float red, float green, float blue, float alpha, float size, float rot, float life)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x540764
 * Qualified namespace: FxPrtMult_c
 * Class / struct (namespace): FxPrtMult_c
 * Signature: void FxPrtMult_c(FxPrtMult_c * this, float red, float green, float blue, float alpha, float size, float rot, float life)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: FxPrtMult_c * | FxPrtMult_c
 */

/* fxUtils.cpp:850
   DWARF DIE: 78ff83
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void FxPrtMult_c(FxPrtMult_c * this, float red, float green, float
   blue, float alpha, float size, float rot, float life) */

void __thiscall
FxPrtMult_c::FxPrtMult_c
          (FxPrtMult_c *this,float red,float green,float blue,float alpha,float size,float rot,
          float life)

{
  this->m_red = red;
  this->m_green = green;
  this->m_blue = blue;
  this->m_alpha = alpha;
  this->m_size = size;
  this->m_rot = rot;
  this->m_life = life;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x540764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1 | `0x540764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2 | `0x540764` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x540764` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x540768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 5 | `0x540768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 6 | `0x540768` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x540768` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x54076c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4)` | Store value to memory address |
| 9 | `0x54076c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 10 | `0x54076c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x54076c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x540770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 13 | `0x540770` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x540774` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| life | (register, 0x50c0, 4) | ? | — | 13 | 13 | 0 |
| this | (register, 0x4000, 8) | ? | — | 16 | 22 | 6 |
| green | (register, 0x5020, 4) | ? | — | 3 | 3 | 0 |
| red | (register, 0x5000, 4) | ? | — | 1 | 1 | 0 |
| alpha | (register, 0x5060, 4) | ? | — | 7 | 7 | 0 |
| blue | (register, 0x5040, 4) | ? | — | 5 | 5 | 0 |
| rot | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |
| size | (register, 0x5080, 4) | ? | — | 9 | 9 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| life | float | 1 |
| this | FxPrtMult_c * | 1 |
| green | float | 1 |
| red | float | 1 |
| alpha | float | 1 |
| blue | float | 1 |
| rot | float | 1 |
| size | float | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 14

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x540764 | — |
| stmt_0 | StmtNode | store | 0x540764 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | store | 0x540764 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x540764 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x540764 | 3 |
| expr_7 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | store | 0x540768 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_10 | StmtNode | store | 0x540768 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x540768 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x540768 | 7 |
| expr_15 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_16 | StmtNode | store | 0x54076c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | — | — |
| stmt_18 | StmtNode | store | 0x54076c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x54076c | 10 |
| expr_21 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x54076c | 11 |
| expr_23 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_24 | StmtNode | store | 0x540770 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x540770 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | return | 0x540774 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x540764 | *((unique, 0x10000000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x5000, 4) | exact |
| 1 | 0x540764 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 2 | 0x540764 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x540764 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 4 | 0x540768 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 5 | 0x540768 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 6 | 0x540768 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x540768 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 8 | 0x54076c | *((unique, 0xef00, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | exact |
| 9 | 0x54076c | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 10 | 0x54076c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 11 | 0x54076c | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 12 | 0x540770 | *((unique, 0xc000, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | exact |
| 13 | 0x540770 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 14 | 0x540774 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x540764\n0x540774"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540764 | 0x540774 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x540764\n0x540777"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x540764 | 0x540777 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | life | float |
| parameter | this | FxPrtMult_c * |
| parameter | green | float |
| parameter | red | float |
| parameter | alpha | float |
| parameter | blue | float |
| parameter | rot | float |
| parameter | size | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000000, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FxPrtMult_c["FxPrtMult_c"]
    FxPrtMult_c_caller["FxPrtMult_c"]
    FxPrtMult_c_caller --> FxPrtMult_c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949320` | — | — | DATA | No | Yes |
| `0x3304ec` | FxPrtMult_c::FxPrtMult_c | FxPrtMult_c | COMPUTED_CALL | Yes | Yes |
| `0x873f50` | — | — | INDIRECTION | No | Yes |
| `0x8be348` | — | — | DATA | No | Yes |

## Class Context: `FxPrtMult_c`

```mermaid
classDiagram
    class FxPrtMult_c {
        float m_red
        float m_green
        float m_blue
        float m_alpha
        float m_size
        SetUp()
        FxPrtMult_c()
        FxPrtMult_c()
        FxPrtMult_c()
        FxPrtMult_c()
    }
    note "No inheritance relations found"
```

