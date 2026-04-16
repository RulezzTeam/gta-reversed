# Function: `ConvertPedNode2BoneTag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x569ad0` |
| **Signature** | `int32 ConvertPedNode2BoneTag(int32 nPedNode)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x569ad0` .. `0x569af3` |

## Function Metadata

**Comment:**

AnimManagerData.cpp:3437
DWARF DIE: 84c1ce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x569ad0
 * Signature: int32 ConvertPedNode2BoneTag(int32 nPedNode)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* AnimManagerData.cpp:3437
   DWARF DIE: 84c1ce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 ConvertPedNode2BoneTag(int32 nPedNode)

{
                    /* Unresolved local var: int32 nBoneTag@[???] */
  if (nPedNode - 1U < 0x12) {
    return *(int32 *)(&DAT_00846500 + (long)(int)(nPedNode - 1U) * 4);
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x569ad0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer subtraction |
| 1 | `0x569ad8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x12, 4)` | Unsigned integer less-than (<) |
| 2 | `0x569ad8` | **CBRANCH** | `` | `(ram, 0x569aec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x569ae4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000011, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x569ae4` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 5 | `0x569ae4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000009, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x569ae4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000015, 8)` | Load value from memory address |
| 7 | `0x569ae4` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x846500, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x569ae4` | **CAST** | `(unique, 0x10000011, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 9 | `0x569ae4` | **CAST** | `(unique, 0x10000015, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 10 | `0x569ae8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 11 | `0x569ae8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 12 | `0x569af0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 13 | `0x569af0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nPedNode | (register, 0x4000, 4) | ? | — | 0 | 0 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nPedNode | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| nPedNode | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x569ad0 | — |
| block_1 | BlockNode | B1 | 0x569aec | — |
| block_2 | BlockNode | B2 | 0x569adc | — |
| stmt_0 | StmtNode | assignment | 0x569ad0 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x569ad8 | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x569ad8 | 2 |
| expr_5 | ExprNode | None (ram, 0x569aec, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x569ae4 | 3 |
| expr_7 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000011, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x569ae4 | 4 |
| expr_9 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x569ae4 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000009, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_12 | StmtNode | load | 0x569ae4 | 6 |
| expr_13 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000015, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x569ae4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x846500, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x569ae4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000011, 4) (unique, 0x78c00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x569ae4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000015, 8) (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | return | 0x569ae8 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x569ae8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (unique, 0x49a00, 4) | — | — |
| stmt_24 | StmtNode | return | 0x569af0 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x569af0 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x569ad0 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 1 | 0x569ad8 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x12, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x12, 4) | inferred |
| 2 | 0x569ad8 | if ((unique, 0x1d00, 1)) goto (ram, 0x569aec, 1) |  | (ram, 0x569aec, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x569ae4 | (unique, 0xb700, 8) = int_sext((unique, 0x10000011, 4)) | (unique, 0xb700, 8) | (unique, 0x10000011, 4) | inferred |
| 4 | 0x569ae4 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 5 | 0x569ae4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000009, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000009, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 6 | 0x569ae4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000015, 8) | exact |
| 7 | 0x569ae4 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x846500, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x846500, 8) | inferred |
| 8 | 0x569ae4 | (unique, 0x10000011, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000011, 4) | (unique, 0x78c00, 4) | inferred |
| 9 | 0x569ae4 | (unique, 0x10000015, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000015, 8) | (unique, 0xe300, 8) | inferred |
| 10 | 0x569ae8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 11 | 0x569ae8 | (register, 0x4000, 4) = copy((unique, 0x49a00, 4)) | (register, 0x4000, 4) | (unique, 0x49a00, 4) | inferred |
| 12 | 0x569af0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x569af0 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x569ad0\n0x569ad8"]
    BB1["Block 1\n0x569aec\n0x569af0"]
    BB2["Block 2\n0x569adc\n0x569ae8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x569ad0 | 0x569ad8 | 0 | 2 |
| 1 | 0x569aec | 0x569af0 | 1 | 0 |
| 2 | 0x569adc | 0x569ae8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x569ad0\n0x569adb"]
    BB1["Block 1\n0x569adc\n0x569aeb"]
    BB2["Block 2\n0x569aec\n0x569af3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x569ad0 | 0x569adb | 3 |
| 1 | 0x569adc | 0x569aeb | 4 |
| 2 | 0x569aec | 0x569af3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nPedNode | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ConvertPedNode2BoneTag["ConvertPedNode2BoneTag"]
    ConvertPedNode2BoneTag_caller["ConvertPedNode2BoneTag"]
    ConvertPedNode2BoneTag_caller --> ConvertPedNode2BoneTag
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConvertPedNode2BoneTag` | `—` | `0x324ef0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943828` | — | — | DATA | No | Yes |
| `0x324efc` | ConvertPedNode2BoneTag | — | COMPUTED_CALL | Yes | Yes |
| `0x876000` | — | — | INDIRECTION | No | Yes |
| `0x8c5e20` | — | — | DATA | No | Yes |
