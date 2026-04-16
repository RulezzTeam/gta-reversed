# Function: `_GLOBAL__sub_I_Widget.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x332bc0` |
| **Signature** | `void _GLOBAL__sub_I_Widget.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x332bc0` .. `0x332bf7` |

## Function Metadata

**Comment:**

DWARF DIE: 3086a0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x332bc0
 * Signature: void _GLOBAL__sub_I_Widget.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 3086a0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _GLOBAL__sub_I_Widget_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init.1(void) */
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void CVector2D(CVector2D * this, float x, float y) */
  CWidget::m_vecTouchAnchor[0].x = 0.0;
  CWidget::m_vecTouchAnchor[0].y = 0.0;
  CWidget::SWIPE_DISTANCE = (float)RsGlobal.screenWidth * 0.015;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x332bdc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1 | `0x332be0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c75c28f, 4)` | Floating-point multiplication |
| 2 | `0x332be4` | **PIECE** | `(ram, 0x9d8e68, 8)` | `(ram, 0x9d8e6c, 4), (ram, 0x9d8e68, 4)` | Concatenate two values into a larger one |
| 3 | `0x332be4` | **COPY** | `(ram, 0x9d8e68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x332be4` | **COPY** | `(ram, 0x9d8e6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x332bf0` | **COPY** | `(ram, 0x9d8e88, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 6 | `0x332bf4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x332bf4` | **COPY** | `(ram, 0x9d8e68, 8)` | `(ram, 0x9d8e68, 8)` | Direct copy/assignment of a value |
| 8 | `0x332bf4` | **COPY** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4)` | Direct copy/assignment of a value |
| 9 | `0x332bf4` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x332bc0 | — |
| stmt_0 | StmtNode | assignment | 0x332bdc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x332be0 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3c75c28f, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x332be4 | 2 |
| expr_5 | ExprNode | (ram, 0x9d8e68, 8) (ram, 0x9d8e6c, 4), (ram, 0x9d8e68, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x332be4 | 3 |
| expr_7 | ExprNode | (ram, 0x9d8e68, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x332be4 | 4 |
| expr_9 | ExprNode | (ram, 0x9d8e6c, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x332bf0 | 5 |
| expr_11 | ExprNode | (ram, 0x9d8e88, 4) (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | return | 0x332bf4 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x332bf4 | 7 |
| expr_15 | ExprNode | (ram, 0x9d8e68, 8) (ram, 0x9d8e68, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x332bf4 | 8 |
| expr_17 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x332bf4 | 9 |
| expr_19 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x332bdc | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 1 | 0x332be0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3c75c28f, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3c75c28f, 4) | inferred |
| 2 | 0x332be4 | (ram, 0x9d8e68, 8) = piece((ram, 0x9d8e6c, 4), (ram, 0x9d8e68, 4)) | (ram, 0x9d8e68, 8) | (ram, 0x9d8e6c, 4), (ram, 0x9d8e68, 4) | inferred |
| 3 | 0x332be4 | (ram, 0x9d8e68, 4) = copy((const, 0x0, 4)) | (ram, 0x9d8e68, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x332be4 | (ram, 0x9d8e6c, 4) = copy((const, 0x0, 4)) | (ram, 0x9d8e6c, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x332bf0 | (ram, 0x9d8e88, 4) = copy((register, 0x5000, 4)) | (ram, 0x9d8e88, 4) | (register, 0x5000, 4) | inferred |
| 6 | 0x332bf4 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x332bf4 | (ram, 0x9d8e68, 8) = copy((ram, 0x9d8e68, 8)) | (ram, 0x9d8e68, 8) | (ram, 0x9d8e68, 8) | inferred |
| 8 | 0x332bf4 | (ram, 0x9d8e88, 4) = copy((ram, 0x9d8e88, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4) | inferred |
| 9 | 0x332bf4 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x332bc0\n0x332bf4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x332bc0 | 0x332bf4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x332bc0\n0x332bf7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x332bc0 | 0x332bf7 | 14 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x9219e8` | — | — | DATA | No | Yes |
| `0x8667b8` | — | — | INDIRECTION | No | Yes |
| `0x8aa818` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | _GLOBAL__sub_I_Widget.cpp | — | DATA | Yes | Yes |
