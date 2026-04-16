# Function: `RpMatFXMaterialSetBumpMapCoefficient`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35b118` |
| **Signature** | `RpMaterial * RpMatFXMaterialSetBumpMapCoefficient(RpMaterial * material, RwReal coef)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x35b118` .. `0x35b147` |

## Function Metadata

**Comment:**

rpmatfx.cpp:2728
DWARF DIE: 8248a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35b118
 * Signature: RpMaterial * RpMatFXMaterialSetBumpMapCoefficient(RpMaterial * material, RwReal coef)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: long | long
 */

/* rpmatfx.cpp:2728
   DWARF DIE: 8248a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpMaterial * RpMatFXMaterialSetBumpMapCoefficient(RpMaterial *material,RwReal coef)

{
  long lVar1;
  
                    /* Unresolved local var: MatFXBumpMapData * bumpMapData@[???]
                       Begin: inline MatFXEffectUnion * MatFXGetData(RpMaterial * material,
                       RpMatFXMaterialFlags flags)
                       Unresolved local var: RwUInt8 pass@[???]
                       Unresolved local var: rpMatFXMaterialData * materialData@[???] */
  lVar1 = *(long *)((long)&material->texture + (long)MatFXMaterialDataOffset);
  *(float *)(lVar1 + (ulong)(*(int *)(lVar1 + 0x20) != 1) * 0x28 + 0x18) = -coef;
  return material;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35b124` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1 | `0x35b128` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x994740, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x35b12c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x35b12c` | **PTRSUB** | `(unique, 0x10000004, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x35b12c` | **INT_ADD** | `(unique, 0x1000001c, 8)` | `(unique, 0x10000014, 8), (register, 0x4040, 8)` | Integer addition |
| 5 | `0x35b12c` | **CAST** | `(unique, 0x10000014, 8)` | `(unique, 0x10000004, 8)` | Type cast without changing bit representation |
| 6 | `0x35b12c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 7 | `0x35b130` | **INT_ADD** | `(unique, 0x10000024, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 8 | `0x35b130` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x35b130` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 10 | `0x35b134` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 11 | `0x35b138` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x35b13c` | **INT_MULT** | `(unique, 0x83700, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer multiplication |
| 13 | `0x35b13c` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x83700, 8)` | Integer addition |
| 14 | `0x35b140` | **INT_ADD** | `(unique, 0x1000002c, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 15 | `0x35b140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 16 | `0x35b140` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x35b140` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000002c, 8)` | Type cast without changing bit representation |
| 18 | `0x35b144` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 19 | `0x35b144` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| material | (register, 0x4000, 8) | ? | — | 39 | 49 | 10 |
| coef | (register, 0x5000, 4) | ? | — | 4 | 4 | 0 |
| lVar1 | (register, 0x4040, 8) | ? | — | 16 | 35 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| material | RpMaterial * | 1 |
| coef | typedef RwReal float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| material | RpMaterial * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35b118 | — |
| stmt_0 | StmtNode | assignment | 0x35b124 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x35b128 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (ram, 0x994740, 4) | — | — |
| stmt_4 | StmtNode | load | 0x35b12c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35b12c | 3 |
| expr_7 | ExprNode | (unique, 0x10000004, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35b12c | 4 |
| expr_9 | ExprNode | (unique, 0x1000001c, 8) (unique, 0x10000014, 8), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35b12c | 5 |
| expr_11 | ExprNode | (unique, 0x10000014, 8) (unique, 0x10000004, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35b12c | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35b130 | 7 |
| expr_15 | ExprNode | (unique, 0x10000024, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | load | 0x35b130 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35b130 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000024, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35b134 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x35b138 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x35b13c | 12 |
| expr_25 | ExprNode | (unique, 0x83700, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x35b13c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x83700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x35b140 | 14 |
| expr_29 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | store | 0x35b140 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x35b140 | 16 |
| expr_33 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x25, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x35b140 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002c, 8) | — | — |
| stmt_36 | StmtNode | return | 0x35b144 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35b144 | 19 |
| expr_39 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35b124 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 1 | 0x35b128 | (register, 0x4040, 8) = int_sext((ram, 0x994740, 4)) | (register, 0x4040, 8) | (ram, 0x994740, 4) | inferred |
| 2 | 0x35b12c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x35b12c | (unique, 0x10000004, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000004, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x35b12c | (unique, 0x1000001c, 8) = (unique, 0x10000014, 8) + (register, 0x4040, 8) | (unique, 0x1000001c, 8) | (unique, 0x10000014, 8), (register, 0x4040, 8) | exact |
| 5 | 0x35b12c | (unique, 0x10000014, 8) = cast((unique, 0x10000004, 8)) | (unique, 0x10000014, 8) | (unique, 0x10000004, 8) | inferred |
| 6 | 0x35b12c | (unique, 0xe300, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001c, 8) | inferred |
| 7 | 0x35b130 | (unique, 0x10000024, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x10000024, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 8 | 0x35b130 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x35b130 | (unique, 0xc000, 8) = cast((unique, 0x10000024, 8)) | (unique, 0xc000, 8) | (unique, 0x10000024, 8) | inferred |
| 10 | 0x35b134 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 11 | 0x35b138 | (register, 0x4048, 8) = int_zext((register, 0x108, 1)) | (register, 0x4048, 8) | (register, 0x108, 1) | inferred |
| 12 | 0x35b13c | (unique, 0x83700, 8) = int_mult((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x83700, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 13 | 0x35b13c | (register, 0x4040, 8) = (register, 0x4040, 8) + (unique, 0x83700, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x83700, 8) | exact |
| 14 | 0x35b140 | (unique, 0x1000002c, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x1000002c, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 15 | 0x35b140 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 16 | 0x35b140 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x25, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x25, 4) | inferred |
| 17 | 0x35b140 | (unique, 0xc000, 8) = cast((unique, 0x1000002c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002c, 8) | inferred |
| 18 | 0x35b144 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x35b144 | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35b118\n0x35b144"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35b118 | 0x35b144 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35b118\n0x35b147"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35b118 | 0x35b147 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | material | RpMaterial * |
| parameter | coef | typedef RwReal float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867e30` | — | — | INDIRECTION | No | Yes |
| `0x88c478` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | RpMatFXMaterialSetBumpMapCoefficient | — | DATA | Yes | Yes |
