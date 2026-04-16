# Function: `InitEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x405678` |
| **Signature** | `ALenum InitEffect(ALeffect * effect)` |
| **Return Type** | `typedef ALenum int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x405678` .. `0x4056e3` |

## Function Metadata

**Comment:**

alEffect.c:1185
DWARF DIE: 21952a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x405678
 * Signature: ALenum InitEffect(ALeffect * effect)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ALeffect * | ALeffect
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alEffect.c:1185
   DWARF DIE: 21952a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

ALenum InitEffect(ALeffect *effect)

{
  effect->SetParami = alEffect_null_SetParami;
  effect->SetParamiv = alEffect_null_SetParamiv;
  effect->GetParamiv = alEffect_null_GetParamiv;
  effect->GetParami = alEffect_null_GetParami;
  effect->SetParamf = alEffect_null_SetParamf;
  effect->SetParamfv = alEffect_null_SetParamfv;
  effect->GetParamfv = alEffect_null_GetParamfv;
  effect->GetParamf = alEffect_null_GetParamf;
  effect->type = 0;
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x405688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000010, 8)` | Store value to memory address |
| 1 | `0x405688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000018, 8)` | Store value to memory address |
| 2 | `0x405688` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(const, 0x0, 8), (const, 0x419050, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x405688` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(const, 0x0, 8), (const, 0x4190a4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x405688` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x405688` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4056ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (unique, 0x10000038, 8)` | Store value to memory address |
| 7 | `0x4056ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000030, 8)` | Store value to memory address |
| 8 | `0x4056ac` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0x4191a0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4056ac` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0x4191f4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4056ac` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4056ac` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4056d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000020, 8)` | Store value to memory address |
| 13 | `0x4056d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000028, 8)` | Store value to memory address |
| 14 | `0x4056d0` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0x4190f8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4056d0` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0x41914c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4056d0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4056d0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4056d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (unique, 0x10000048, 8)` | Store value to memory address |
| 19 | `0x4056d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000040, 8)` | Store value to memory address |
| 20 | `0x4056d4` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0x419248, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4056d4` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0x41929c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4056d4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4056d4` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4056d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x4056d8` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4056e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 27 | `0x4056e0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| effect | (register, 0x4000, 8) | ? | — | 117 | 125 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effect | ALeffect * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 9

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x405678 | — |
| stmt_0 | StmtNode | store | 0x405688 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000010, 8) | — | — |
| stmt_2 | StmtNode | store | 0x405688 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000018, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x405688 | 2 |
| expr_5 | ExprNode | (unique, 0x10000010, 8) (const, 0x0, 8), (const, 0x419050, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x405688 | 3 |
| expr_7 | ExprNode | (unique, 0x10000018, 8) (const, 0x0, 8), (const, 0x4190a4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x405688 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x405688 | 5 |
| expr_11 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x4056ac | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (unique, 0x10000038, 8) | — | — |
| stmt_14 | StmtNode | store | 0x4056ac | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000030, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4056ac | 8 |
| expr_17 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0x4191a0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4056ac | 9 |
| expr_19 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0x4191f4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4056ac | 10 |
| expr_21 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4056ac | 11 |
| expr_23 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_24 | StmtNode | store | 0x4056d0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000020, 8) | — | — |
| stmt_26 | StmtNode | store | 0x4056d0 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000028, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4056d0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0x4190f8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4056d0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0x41914c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4056d0 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4056d0 | 17 |
| expr_35 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x4056d4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (unique, 0x10000048, 8) | — | — |
| stmt_38 | StmtNode | store | 0x4056d4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4056d4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0x419248, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4056d4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0x41929c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4056d4 | 22 |
| expr_45 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4056d4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_48 | StmtNode | store | 0x4056d8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4056d8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | return | 0x4056e0 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4056e0 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x405688 | *((unique, 0xef00, 8)) = (unique, 0x10000010, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000010, 8) | exact |
| 1 | 0x405688 | *((unique, 0x74100, 8)) = (unique, 0x10000018, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000018, 8) | exact |
| 2 | 0x405688 | (unique, 0x10000010, 8) = ptrsub((const, 0x0, 8), (const, 0x419050, 8)) | (unique, 0x10000010, 8) | (const, 0x0, 8), (const, 0x419050, 8) | inferred |
| 3 | 0x405688 | (unique, 0x10000018, 8) = ptrsub((const, 0x0, 8), (const, 0x4190a4, 8)) | (unique, 0x10000018, 8) | (const, 0x0, 8), (const, 0x4190a4, 8) | inferred |
| 4 | 0x405688 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 5 | 0x405688 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 6 | 0x4056ac | *((unique, 0x10000000, 8)) = (unique, 0x10000038, 8) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (unique, 0x10000038, 8) | exact |
| 7 | 0x4056ac | *((unique, 0xcb00, 8)) = (unique, 0x10000030, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000030, 8) | exact |
| 8 | 0x4056ac | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0x4191a0, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0x4191a0, 8) | inferred |
| 9 | 0x4056ac | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0x4191f4, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0x4191f4, 8) | inferred |
| 10 | 0x4056ac | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 11 | 0x4056ac | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 12 | 0x4056d0 | *((unique, 0xef00, 8)) = (unique, 0x10000020, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000020, 8) | exact |
| 13 | 0x4056d0 | *((unique, 0x74100, 8)) = (unique, 0x10000028, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000028, 8) | exact |
| 14 | 0x4056d0 | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0x4190f8, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0x4190f8, 8) | inferred |
| 15 | 0x4056d0 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0x41914c, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0x41914c, 8) | inferred |
| 16 | 0x4056d0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 17 | 0x4056d0 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 18 | 0x4056d4 | *((unique, 0x10000008, 8)) = (unique, 0x10000048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (unique, 0x10000048, 8) | exact |
| 19 | 0x4056d4 | *((unique, 0xcb00, 8)) = (unique, 0x10000040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000040, 8) | exact |
| 20 | 0x4056d4 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0x419248, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0x419248, 8) | inferred |
| 21 | 0x4056d4 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0x41929c, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0x41929c, 8) | inferred |
| 22 | 0x4056d4 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 23 | 0x4056d4 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 24 | 0x4056d8 | *((unique, 0x10000090, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 4) | exact |
| 25 | 0x4056d8 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4056e0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 27 | 0x4056e0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x405678\n0x4056e0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x405678 | 0x4056e0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x405678\n0x4056e3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x405678 | 0x4056e3 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | effect | ALeffect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000090, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c600` | — | — | INDIRECTION | No | Yes |
| `0x89e598` | — | — | DATA | No | Yes |
