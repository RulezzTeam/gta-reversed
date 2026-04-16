# Function: `GetNumComponents`

> **Qualified Name:** `RQTexture::GetNumComponents`

| Property | Value |
| -------- | ----- |
| **Address** | `0x369704` |
| **Signature** | `uint GetNumComponents(RQTexture * this)` |
| **Return Type** | `uint` |
| **Namespace** | `RQTexture` |
| **Class** | `RQTexture` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x369704` .. `0x369727` |

## Function Metadata

**Comment:**

RQTexture.cpp:175
DWARF DIE: c5704
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: uint GetNumComponents(RQTexture * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x369704
 * Qualified namespace: RQTexture
 * Class / struct (namespace): RQTexture
 * Signature: uint GetNumComponents(RQTexture * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RQTexture * | RQTexture
 */

/* RQTexture.cpp:175
   DWARF DIE: c5704
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: uint GetNumComponents(RQTexture * this) */

uint __thiscall RQTexture::GetNumComponents(RQTexture *this)

{
  if (this->format < (TF_ETC1|TF_RGB_888)) {
    return *(uint *)(&DAT_00813480 + (long)(int)this->format * 4);
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x369704` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x369704` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000015, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x369704` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x369704` | **CAST** | `(unique, 0x10000015, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 4 | `0x36970c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4cd00, 4), (const, 0x13, 4)` | Unsigned integer less-than (<) |
| 5 | `0x36970c` | **CBRANCH** | `` | `(ram, 0x369720, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x369718` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 7 | `0x369718` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000005, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x369718` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000019, 8)` | Load value from memory address |
| 9 | `0x369718` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8), (const, 0x813480, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x369718` | **CAST** | `(unique, 0x10000019, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 11 | `0x36971c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 12 | `0x36971c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 13 | `0x369724` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 14 | `0x369724` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 46 | 46 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | RQTexture * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x369704 | — |
| block_1 | BlockNode | B1 | 0x369720 | — |
| block_2 | BlockNode | B2 | 0x369710 | — |
| stmt_0 | StmtNode | load | 0x369704 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x369704 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x10000015, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x369704 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x369704 | 3 |
| expr_7 | ExprNode | (unique, 0x10000015, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x36970c | 4 |
| expr_9 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4cd00, 4), (const, 0x13, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x36970c | 5 |
| expr_11 | ExprNode | None (ram, 0x369720, 1), (unique, 0x1d00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x369718 | 6 |
| expr_13 | ExprNode | (unique, 0xda00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x369718 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000005, 8), (unique, 0xda00, 8), (const, 0x1... | — | — |
| stmt_16 | StmtNode | load | 0x369718 | 8 |
| expr_17 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000019, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x369718 | 9 |
| expr_19 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8), (const, 0x813480, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x369718 | 10 |
| expr_21 | ExprNode | (unique, 0x10000019, 8) (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | return | 0x36971c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x36971c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (unique, 0x49a00, 4) | — | — |
| stmt_26 | StmtNode | return | 0x369724 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x369724 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x369704 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x369704 | (register, 0x4040, 8) = int_sext((unique, 0x10000015, 4)) | (register, 0x4040, 8) | (unique, 0x10000015, 4) | inferred |
| 2 | 0x369704 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 3 | 0x369704 | (unique, 0x10000015, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000015, 4) | (unique, 0x4cd00, 4) | inferred |
| 4 | 0x36970c | (unique, 0x1d00, 1) = int_less((unique, 0x4cd00, 4), (const, 0x13, 4)) | (unique, 0x1d00, 1) | (unique, 0x4cd00, 4), (const, 0x13, 4) | inferred |
| 5 | 0x36970c | if ((unique, 0x1d00, 1)) goto (ram, 0x369720, 1) |  | (ram, 0x369720, 1), (unique, 0x1d00, 1) | inferred |
| 6 | 0x369718 | (unique, 0xda00, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 7 | 0x369718 | (unique, 0xe300, 8) = ptradd((unique, 0x10000005, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000005, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 8 | 0x369718 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000019, 8) | exact |
| 9 | 0x369718 | (unique, 0x10000005, 8) = ptrsub((const, 0x0, 8), (const, 0x813480, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8), (const, 0x813480, 8) | inferred |
| 10 | 0x369718 | (unique, 0x10000019, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000019, 8) | (unique, 0xe300, 8) | inferred |
| 11 | 0x36971c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 12 | 0x36971c | (register, 0x4000, 4) = copy((unique, 0x49a00, 4)) | (register, 0x4000, 4) | (unique, 0x49a00, 4) | inferred |
| 13 | 0x369724 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x369724 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x369704\n0x36970c"]
    BB1["Block 1\n0x369720\n0x369724"]
    BB2["Block 2\n0x369710\n0x36971c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x369704 | 0x36970c | 0 | 2 |
| 1 | 0x369720 | 0x369724 | 1 | 0 |
| 2 | 0x369710 | 0x36971c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x369704\n0x36970f"]
    BB1["Block 1\n0x369710\n0x36971f"]
    BB2["Block 2\n0x369720\n0x369727"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x369704 | 0x36970f | 3 |
| 1 | 0x369710 | 0x36971f | 4 |
| 2 | 0x369720 | 0x369727 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | RQTexture * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNumComponents["GetNumComponents"]
    GetNumComponents_caller["GetNumComponents"]
    GetNumComponents_caller --> GetNumComponents
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetNumComponents` | `RQTexture` | `0x323c10` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942eb8` | — | — | DATA | No | Yes |
| `0x323c1c` | RQTexture::GetNumComponents | RQTexture | COMPUTED_CALL | Yes | Yes |
| `0x8686c0` | — | — | INDIRECTION | No | Yes |
| `0x88e5b0` | — | — | DATA | No | Yes |

## Class Context: `RQTexture`

```mermaid
classDiagram
    class RQTexture {
        _func_int * * _vptr$RQTexture
        uint width
        uint height
        bool hasMips
        RQTextureFormat format
        Create()
        Delete()
        GetTextureSize()
        GetNumComponents()
        ConvertToRaw32()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922210`
