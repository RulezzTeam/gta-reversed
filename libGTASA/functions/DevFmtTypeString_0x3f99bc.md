# Function: `DevFmtTypeString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3f99bc` |
| **Signature** | `ALCchar * DevFmtTypeString(DevFmtType type)` |
| **Return Type** | `ALCchar *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x3f99bc` .. `0x3f99e7` |

## Function Metadata

**Comment:**

ALc.c:1172
DWARF DIE: 21183d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3f99bc
 * Signature: ALCchar * DevFmtTypeString(DevFmtType type)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: DevFmtType | DevFmtType
 */

/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* ALc.c:1172
   DWARF DIE: 21183d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

ALCchar * DevFmtTypeString(DevFmtType type)

{
  if (type - DevFmtByte < 7) {
    return (&PTR_s_Signed_Byte_00924b10)[(int)(type - DevFmtByte)];
  }
  return (ALCchar *)"(unknown type)";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3f99c0` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x1400, 4)` | Integer subtraction |
| 1 | `0x3f99c8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 2 | `0x3f99c8` | **CBRANCH** | `` | `(ram, 0x3f99dc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3f99d4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000001d, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x3f99d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x3f99d4` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8), (const, 0x924b10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3f99d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000005, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x3f99d4` | **CAST** | `(unique, 0x1000001d, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 8 | `0x3f99d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 9 | `0x3f99e0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x833b53, 8)` | Direct copy/assignment of a value |
| 10 | `0x3f99e4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000015, 8)` | Return from current function |
| 11 | `0x3f99e4` | **CAST** | `(unique, 0x10000015, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| type | (register, 0x4000, 4) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| type | DevFmtType | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3f99bc | — |
| block_1 | BlockNode | B1 | 0x3f99dc | — |
| block_2 | BlockNode | B2 | 0x3f99cc | — |
| stmt_0 | StmtNode | assignment | 0x3f99c0 | 0 |
| expr_1 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0x1400, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3f99c8 | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x3f99c8 | 2 |
| expr_5 | ExprNode | None (ram, 0x3f99dc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3f99d4 | 3 |
| expr_7 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000001d, 4) | — | — |
| stmt_8 | StmtNode | load | 0x3f99d4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3f99d4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8), (const, 0x924b10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3f99d4 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000005, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_14 | StmtNode | assignment | 0x3f99d4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001d, 4) (unique, 0x23d00, 4) | — | — |
| stmt_16 | StmtNode | return | 0x3f99d8 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3f99e0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x833b53, 8) | — | — |
| stmt_20 | StmtNode | return | 0x3f99e4 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (unique, 0x10000015, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3f99e4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000015, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3f99c0 | (unique, 0x23d00, 4) = (register, 0x4000, 4) - (const, 0x1400, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x1400, 4) | exact |
| 1 | 0x3f99c8 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 2 | 0x3f99c8 | if ((unique, 0x1d00, 1)) goto (ram, 0x3f99dc, 1) |  | (ram, 0x3f99dc, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x3f99d4 | (unique, 0xb700, 8) = int_sext((unique, 0x1000001d, 4)) | (unique, 0xb700, 8) | (unique, 0x1000001d, 4) | inferred |
| 4 | 0x3f99d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x3f99d4 | (unique, 0x10000005, 8) = ptrsub((const, 0x0, 8), (const, 0x924b10, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8), (const, 0x924b10, 8) | inferred |
| 6 | 0x3f99d4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000005, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000005, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 7 | 0x3f99d4 | (unique, 0x1000001d, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000001d, 4) | (unique, 0x23d00, 4) | inferred |
| 8 | 0x3f99d8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x3f99e0 | (register, 0x4000, 8) = copy((const, 0x833b53, 8)) | (register, 0x4000, 8) | (const, 0x833b53, 8) | inferred |
| 10 | 0x3f99e4 | return (unique, 0x10000015, 8) |  | (const, 0x0, 8), (unique, 0x10000015, 8) | inferred |
| 11 | 0x3f99e4 | (unique, 0x10000015, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000015, 8) | (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3f99bc\n0x3f99c8"]
    BB1["Block 1\n0x3f99dc\n0x3f99e4"]
    BB2["Block 2\n0x3f99cc\n0x3f99d8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3f99bc | 0x3f99c8 | 0 | 2 |
| 1 | 0x3f99dc | 0x3f99e4 | 1 | 0 |
| 2 | 0x3f99cc | 0x3f99d8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3f99bc\n0x3f99cb"]
    BB1["Block 1\n0x3f99cc\n0x3f99db"]
    BB2["Block 2\n0x3f99dc\n0x3f99e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3f99bc | 0x3f99cb | 4 |
| 1 | 0x3f99cc | 0x3f99db | 4 |
| 2 | 0x3f99dc | 0x3f99e7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | type | DevFmtType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10000015 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c368` | — | — | INDIRECTION | No | Yes |
| `0x89da30` | — | — | DATA | No | Yes |
