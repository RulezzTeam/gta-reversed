# Function: `SetAddressing`

> **Qualified Name:** `CSprite2d::SetAddressing`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7eced8` |
| **Signature** | `RwTexture * SetAddressing(CSprite2d * this, RwTextureAddressMode address)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x7eced8` .. `0x7eceff` |

## Function Metadata

**Comment:**

sprite2d.cpp:193
DWARF DIE: 129fb9c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: RwTexture * SetAddressing(CSprite2d * this, RwTextureAddressMode address)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7eced8
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: RwTexture * SetAddressing(CSprite2d * this, RwTextureAddressMode address)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CSprite2d * | CSprite2d
 * TYPE: RwTextureAddressMode | RwTextureAddressMode
 */

/* sprite2d.cpp:193
   DWARF DIE: 129fb9c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: RwTexture * SetAddressing(CSprite2d * this, RwTextureAddressMode
   address) */

RwTexture * __thiscall CSprite2d::SetAddressing(CSprite2d *this,RwTextureAddressMode address)

{
  if (this->mpTexture != (RwTexture *)0x0) {
    *(byte *)((long)&this->mpTexture->filterAddressing + 1) =
         (byte)((address << 0xc) >> 8) | (byte)address & 0xf;
    return this->mpTexture;
  }
  return (RwTexture *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7eced8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000019, 8)` | Load value from memory address |
| 1 | `0x7eced8` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7ecedc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x7ecedc` | **CBRANCH** | `` | `(ram, 0x7ecef8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7ecee0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4008, 4), (const, 0xc, 4)` | Left bit shift |
| 5 | `0x7ecee4` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000014, 1), (unique, 0x10000015, 1)` | Bitwise OR |
| 6 | `0x7ecee4` | **INT_AND** | `(unique, 0x10000015, 1)` | `(unique, 0x10000016, 1), (const, 0xf, 1)` | Bitwise AND |
| 7 | `0x7eceec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 8 | `0x7eceec` | **SUBPIECE** | `(unique, 0x10000014, 1)` | `(unique, 0x10000039, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x7eceec` | **SUBPIECE** | `(unique, 0x10000016, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x7eceec` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7eceec` | **INT_ADD** | `(unique, 0x10000045, 8)` | `(unique, 0x1000003d, 8), (const, 0x1, 8)` | Integer addition |
| 12 | `0x7eceec` | **INT_RIGHT** | `(unique, 0x10000039, 4)` | `(unique, 0x4fd00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x7eceec` | **CAST** | `(unique, 0x1000003d, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 14 | `0x7eceec` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000045, 8)` | Type cast without changing bit representation |
| 15 | `0x7ecef0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000031, 8)` | Load value from memory address |
| 16 | `0x7ecef0` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7ecef4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 18 | `0x7ecef8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x7ecefc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 57 | 60 | 3 |
| address | (register, 0x4008, 4) | ? | — | 4 | 54 | 50 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CSprite2d * | 1 |
| address | RwTextureAddressMode | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CSprite2d * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7eced8 | — |
| block_1 | BlockNode | B1 | 0x7ecef8 | — |
| block_2 | BlockNode | B2 | 0x7ecee0 | — |
| stmt_0 | StmtNode | load | 0x7eced8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000019, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7eced8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ecedc | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7ecedc | 3 |
| expr_7 | ExprNode | None (ram, 0x7ecef8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ecee0 | 4 |
| expr_9 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4008, 4), (const, 0xc, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ecee4 | 5 |
| expr_11 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000014, 1), (unique, 0x10000015, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ecee4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000015, 1) (unique, 0x10000016, 1), (const, 0xf, 1) | — | — |
| stmt_14 | StmtNode | store | 0x7eceec | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7eceec | 8 |
| expr_17 | ExprNode | (unique, 0x10000014, 1) (unique, 0x10000039, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7eceec | 9 |
| expr_19 | ExprNode | (unique, 0x10000016, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7eceec | 10 |
| expr_21 | ExprNode | (unique, 0x10000021, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7eceec | 11 |
| expr_23 | ExprNode | (unique, 0x10000045, 8) (unique, 0x1000003d, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7eceec | 12 |
| expr_25 | ExprNode | (unique, 0x10000039, 4) (unique, 0x4fd00, 4), (const, 0x8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7eceec | 13 |
| expr_27 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x10000021, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7eceec | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000045, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7ecef0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000031, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ecef0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | return | 0x7ecef4 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ecef8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | return | 0x7ecefc | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7eced8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000019, 8) | exact |
| 1 | 0x7eced8 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7ecedc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7ecedc | if ((unique, 0x31600, 1)) goto (ram, 0x7ecef8, 1) |  | (ram, 0x7ecef8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x7ecee0 | (unique, 0x4fd00, 4) = int_left((register, 0x4008, 4), (const, 0xc, 4)) | (unique, 0x4fd00, 4) | (register, 0x4008, 4), (const, 0xc, 4) | inferred |
| 5 | 0x7ecee4 | (unique, 0x74700, 1) = int_or((unique, 0x10000014, 1), (unique, 0x10000015, 1)) | (unique, 0x74700, 1) | (unique, 0x10000014, 1), (unique, 0x10000015, 1) | inferred |
| 6 | 0x7ecee4 | (unique, 0x10000015, 1) = int_and((unique, 0x10000016, 1), (const, 0xf, 1)) | (unique, 0x10000015, 1) | (unique, 0x10000016, 1), (const, 0xf, 1) | inferred |
| 7 | 0x7eceec | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 8 | 0x7eceec | (unique, 0x10000014, 1) = subpiece((unique, 0x10000039, 4), (const, 0x0, 4)) | (unique, 0x10000014, 1) | (unique, 0x10000039, 4), (const, 0x0, 4) | inferred |
| 9 | 0x7eceec | (unique, 0x10000016, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x10000016, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 10 | 0x7eceec | (unique, 0x10000021, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0x10000021, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 11 | 0x7eceec | (unique, 0x10000045, 8) = (unique, 0x1000003d, 8) + (const, 0x1, 8) | (unique, 0x10000045, 8) | (unique, 0x1000003d, 8), (const, 0x1, 8) | exact |
| 12 | 0x7eceec | (unique, 0x10000039, 4) = int_right((unique, 0x4fd00, 4), (const, 0x8, 4)) | (unique, 0x10000039, 4) | (unique, 0x4fd00, 4), (const, 0x8, 4) | inferred |
| 13 | 0x7eceec | (unique, 0x1000003d, 8) = cast((unique, 0x10000021, 8)) | (unique, 0x1000003d, 8) | (unique, 0x10000021, 8) | inferred |
| 14 | 0x7eceec | (unique, 0xbc00, 8) = cast((unique, 0x10000045, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000045, 8) | inferred |
| 15 | 0x7ecef0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000031, 8) | exact |
| 16 | 0x7ecef0 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7ecef4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x7ecef8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x7ecefc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7eced8\n0x7ecedc"]
    BB1["Block 1\n0x7ecef8\n0x7ecefc"]
    BB2["Block 2\n0x7ecee0\n0x7ecef4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7eced8 | 0x7ecedc | 0 | 2 |
| 1 | 0x7ecef8 | 0x7ecefc | 1 | 0 |
| 2 | 0x7ecee0 | 0x7ecef4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7eced8\n0x7ecedf"]
    BB1["Block 1\n0x7ecee0\n0x7ecef7"]
    BB2["Block 2\n0x7ecef8\n0x7eceff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7eced8 | 0x7ecedf | 2 |
| 1 | 0x7ecee0 | 0x7ecef7 | 6 |
| 2 | 0x7ecef8 | 0x7eceff | 2 |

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
| parameter | address | RwTextureAddressMode |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetAddressing["SetAddressing"]
    SetAddressing_caller["SetAddressing"]
    SetAddressing_caller --> SetAddressing
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetAddressing` | `CSprite2d` | `0x31f4d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940b18` | — | — | DATA | No | Yes |
| `0x31f4dc` | CSprite2d::SetAddressing | CSprite2d | COMPUTED_CALL | Yes | Yes |
| `0x886e50` | — | — | INDIRECTION | No | Yes |
| `0x90cee8` | — | — | DATA | No | Yes |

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

