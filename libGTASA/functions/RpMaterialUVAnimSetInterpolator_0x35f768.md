# Function: `RpMaterialUVAnimSetInterpolator`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35f768` |
| **Signature** | `RpMaterial * RpMaterialUVAnimSetInterpolator(RpMaterial * material, RpUVAnimInterpolator * interp, RwUInt32 slot)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x35f768` .. `0x35f783` |

## Function Metadata

**Comment:**

rpuvanim.cpp:1335
DWARF DIE: 9c23f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35f768
 * Signature: RpMaterial * RpMaterialUVAnimSetInterpolator(RpMaterial * material, RpUVAnimInterpolator * interp, RwUInt32 slot)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: RpUVAnimInterpolator * | RpUVAnimInterpolator
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* rpuvanim.cpp:1335
   DWARF DIE: 9c23f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpMaterial *
RpMaterialUVAnimSetInterpolator(RpMaterial *material,RpUVAnimInterpolator *interp,RwUInt32 slot)

{
                    /* Unresolved local var: RpUVAnimMaterialExtension * materialExt@[???] */
  *(RpUVAnimInterpolator **)
   ((long)&material->pipeline + (ulong)slot * 8 + (long)RpUVAnimMaterialGlobals.engineOffset) =
       interp;
  return material;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35f770` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x996050, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35f778` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x35f778` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x8, 8)` | Integer multiplication |
| 3 | `0x35f778` | **INT_ADD** | `(unique, 0x10000000, 8)` | `(unique, 0xb900, 8), (register, 0x4040, 8)` | Integer addition |
| 4 | `0x35f77c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 5 | `0x35f77c` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x35f77c` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x35f77c` | **INT_ADD** | `(unique, 0x10000030, 8)` | `(unique, 0x10000028, 8), (unique, 0x10000000, 8)` | Integer addition |
| 8 | `0x35f77c` | **CAST** | `(unique, 0x10000028, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 9 | `0x35f77c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000030, 8)` | Type cast without changing bit representation |
| 10 | `0x35f780` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 11 | `0x35f780` | **COPY** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| material | (register, 0x4000, 8) | ? | — | 26 | 36 | 10 |
| interp | (register, 0x4008, 8) | ? | — | 24 | 24 | 0 |
| slot | (register, 0x4010, 4) | ? | — | 13 | 13 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| material | RpMaterial * | 1 |
| interp | RpUVAnimInterpolator * | 1 |
| slot | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| material | RpMaterial * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35f768 | — |
| stmt_0 | StmtNode | assignment | 0x35f770 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x996050, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x35f778 | 1 |
| expr_3 | ExprNode | (unique, 0xab00, 8) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x35f778 | 2 |
| expr_5 | ExprNode | (unique, 0xb900, 8) (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35f778 | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 8) (unique, 0xb900, 8), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | store | 0x35f77c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35f77c | 5 |
| expr_11 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x18, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x35f77c | 6 |
| expr_13 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35f77c | 7 |
| expr_15 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000028, 8), (unique, 0x10000000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35f77c | 8 |
| expr_17 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000018, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35f77c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000030, 8) | — | — |
| stmt_20 | StmtNode | return | 0x35f780 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x35f780 | 11 |
| expr_23 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35f770 | (register, 0x4040, 8) = int_sext((ram, 0x996050, 4)) | (register, 0x4040, 8) | (ram, 0x996050, 4) | inferred |
| 1 | 0x35f778 | (unique, 0xab00, 8) = int_zext((register, 0x4010, 4)) | (unique, 0xab00, 8) | (register, 0x4010, 4) | inferred |
| 2 | 0x35f778 | (unique, 0xb900, 8) = int_mult((unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xb900, 8) | (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 3 | 0x35f778 | (unique, 0x10000000, 8) = (unique, 0xb900, 8) + (register, 0x4040, 8) | (unique, 0x10000000, 8) | (unique, 0xb900, 8), (register, 0x4040, 8) | exact |
| 4 | 0x35f77c | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 5 | 0x35f77c | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x18, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x18, 4) | inferred |
| 6 | 0x35f77c | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x35f77c | (unique, 0x10000030, 8) = (unique, 0x10000028, 8) + (unique, 0x10000000, 8) | (unique, 0x10000030, 8) | (unique, 0x10000028, 8), (unique, 0x10000000, 8) | exact |
| 8 | 0x35f77c | (unique, 0x10000028, 8) = cast((unique, 0x10000018, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000018, 8) | inferred |
| 9 | 0x35f77c | (unique, 0xc200, 8) = cast((unique, 0x10000030, 8)) | (unique, 0xc200, 8) | (unique, 0x10000030, 8) | inferred |
| 10 | 0x35f780 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x35f780 | (ram, 0x996050, 4) = copy((ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35f768\n0x35f780"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35f768 | 0x35f780 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35f768\n0x35f783"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35f768 | 0x35f783 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | material | RpMaterial * |
| parameter | interp | RpUVAnimInterpolator * |
| parameter | slot | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8681c0` | — | — | INDIRECTION | No | Yes |
| `0x88d190` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | RpMaterialUVAnimSetInterpolator | — | DATA | Yes | Yes |
