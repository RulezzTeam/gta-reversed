# Function: `RpMaterialUVAnimGetInterpolator`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35f74c` |
| **Signature** | `RpUVAnimInterpolator * RpMaterialUVAnimGetInterpolator(RpMaterial * material, RwUInt32 slot)` |
| **Return Type** | `RpUVAnimInterpolator *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x35f74c` .. `0x35f767` |

## Function Metadata

**Comment:**

rpuvanim.cpp:1306
DWARF DIE: 9c1f4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35f74c
 * Signature: RpUVAnimInterpolator * RpMaterialUVAnimGetInterpolator(RpMaterial * material, RwUInt32 slot)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* rpuvanim.cpp:1306
   DWARF DIE: 9c1f4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpUVAnimInterpolator * RpMaterialUVAnimGetInterpolator(RpMaterial *material,RwUInt32 slot)

{
                    /* Unresolved local var: RpUVAnimMaterialExtension * materialExt@[???] */
  return *(RpUVAnimInterpolator **)
          ((long)&material->pipeline + (ulong)slot * 8 + (long)RpUVAnimMaterialGlobals.engineOffset)
  ;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35f754` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x996050, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35f75c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x35f75c` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x8, 8)` | Integer multiplication |
| 3 | `0x35f75c` | **INT_ADD** | `(unique, 0x10000000, 8)` | `(unique, 0xb900, 8), (register, 0x4040, 8)` | Integer addition |
| 4 | `0x35f760` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x35f760` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x35f760` | **INT_ADD** | `(unique, 0x10000030, 8)` | `(unique, 0x10000028, 8), (unique, 0x10000000, 8)` | Integer addition |
| 7 | `0x35f760` | **CAST** | `(unique, 0x10000028, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 8 | `0x35f760` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000030, 8)` | Type cast without changing bit representation |
| 9 | `0x35f764` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 10 | `0x35f764` | **COPY** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| material | (register, 0x4000, 8) | ? | — | 35 | 35 | 0 |
| slot | (register, 0x4008, 4) | ? | — | 13 | 13 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| material | RpMaterial * | 1 |
| slot | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| material | RpMaterial * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35f74c | — |
| stmt_0 | StmtNode | assignment | 0x35f754 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x996050, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x35f75c | 1 |
| expr_3 | ExprNode | (unique, 0xab00, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x35f75c | 2 |
| expr_5 | ExprNode | (unique, 0xb900, 8) (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35f75c | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 8) (unique, 0xb900, 8), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | load | 0x35f760 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35f760 | 5 |
| expr_11 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35f760 | 6 |
| expr_13 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000028, 8), (unique, 0x10000000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35f760 | 7 |
| expr_15 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000018, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35f760 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000030, 8) | — | — |
| stmt_18 | StmtNode | return | 0x35f764 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35f764 | 10 |
| expr_21 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35f754 | (register, 0x4040, 8) = int_sext((ram, 0x996050, 4)) | (register, 0x4040, 8) | (ram, 0x996050, 4) | inferred |
| 1 | 0x35f75c | (unique, 0xab00, 8) = int_zext((register, 0x4008, 4)) | (unique, 0xab00, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x35f75c | (unique, 0xb900, 8) = int_mult((unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xb900, 8) | (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 3 | 0x35f75c | (unique, 0x10000000, 8) = (unique, 0xb900, 8) + (register, 0x4040, 8) | (unique, 0x10000000, 8) | (unique, 0xb900, 8), (register, 0x4040, 8) | exact |
| 4 | 0x35f760 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x35f760 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x35f760 | (unique, 0x10000030, 8) = (unique, 0x10000028, 8) + (unique, 0x10000000, 8) | (unique, 0x10000030, 8) | (unique, 0x10000028, 8), (unique, 0x10000000, 8) | exact |
| 7 | 0x35f760 | (unique, 0x10000028, 8) = cast((unique, 0x10000018, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000018, 8) | inferred |
| 8 | 0x35f760 | (unique, 0xc200, 8) = cast((unique, 0x10000030, 8)) | (unique, 0xc200, 8) | (unique, 0x10000030, 8) | inferred |
| 9 | 0x35f764 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x35f764 | (ram, 0x996050, 4) = copy((ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35f74c\n0x35f764"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35f74c | 0x35f764 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35f74c\n0x35f767"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35f74c | 0x35f767 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | material | RpMaterial * |
| parameter | slot | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8681b8` | — | — | INDIRECTION | No | Yes |
| `0x88d178` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | RpMaterialUVAnimGetInterpolator | — | DATA | Yes | Yes |
