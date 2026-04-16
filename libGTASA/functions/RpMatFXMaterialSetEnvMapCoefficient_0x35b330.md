# Function: `RpMatFXMaterialSetEnvMapCoefficient`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35b330` |
| **Signature** | `RpMaterial * RpMatFXMaterialSetEnvMapCoefficient(RpMaterial * material, RwReal coef)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x35b330` .. `0x35b35b` |

## Function Metadata

**Comment:**

rpmatfx.cpp:3071
DWARF DIE: 8279f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35b330
 * Signature: RpMaterial * RpMatFXMaterialSetEnvMapCoefficient(RpMaterial * material, RwReal coef)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* rpmatfx.cpp:3071
   DWARF DIE: 8279f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpMaterial * RpMatFXMaterialSetEnvMapCoefficient(RpMaterial *material,RwReal coef)

{
  long lVar1;
  
                    /* Unresolved local var: MatFXEnvMapData * envMapData@[???]
                       Begin: inline MatFXEffectUnion * MatFXGetData(RpMaterial * material,
                       RpMatFXMaterialFlags flags)
                       Unresolved local var: RwUInt8 pass@[???]
                       Unresolved local var: rpMatFXMaterialData * materialData@[???] */
  lVar1 = *(long *)((long)&material->texture + (long)MatFXMaterialDataOffset);
  *(RwReal *)(lVar1 + (ulong)(*(int *)(lVar1 + 0x20) != 2) * 0x28 + 0x10) = coef;
  return material;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35b33c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x994740, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35b340` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x35b340` | **PTRSUB** | `(unique, 0x10000004, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x35b340` | **INT_ADD** | `(unique, 0x1000001c, 8)` | `(unique, 0x10000014, 8), (register, 0x4040, 8)` | Integer addition |
| 4 | `0x35b340` | **CAST** | `(unique, 0x10000014, 8)` | `(unique, 0x10000004, 8)` | Type cast without changing bit representation |
| 5 | `0x35b340` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 6 | `0x35b344` | **INT_ADD** | `(unique, 0x10000024, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 7 | `0x35b344` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x35b344` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 9 | `0x35b348` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 10 | `0x35b34c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x35b350` | **INT_MULT** | `(unique, 0x83700, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer multiplication |
| 12 | `0x35b350` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x83700, 8)` | Integer addition |
| 13 | `0x35b354` | **INT_ADD** | `(unique, 0x1000002c, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 14 | `0x35b354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 15 | `0x35b354` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x35b354` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000002c, 8)` | Type cast without changing bit representation |
| 17 | `0x35b358` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 18 | `0x35b358` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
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
| lVar1 | (register, 0x4040, 8) | ? | — | 11 | 30 | 19 |
| material | (register, 0x4000, 8) | ? | — | 34 | 44 | 10 |
| coef | (register, 0x5000, 4) | ? | — | 32 | 32 | 0 |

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

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35b330 | — |
| stmt_0 | StmtNode | assignment | 0x35b33c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x994740, 4) | — | — |
| stmt_2 | StmtNode | load | 0x35b340 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35b340 | 2 |
| expr_5 | ExprNode | (unique, 0x10000004, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35b340 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001c, 8) (unique, 0x10000014, 8), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35b340 | 4 |
| expr_9 | ExprNode | (unique, 0x10000014, 8) (unique, 0x10000004, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35b340 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35b344 | 6 |
| expr_13 | ExprNode | (unique, 0x10000024, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | load | 0x35b344 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35b344 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000024, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35b348 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x35b34c | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x35b350 | 11 |
| expr_23 | ExprNode | (unique, 0x83700, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x35b350 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x83700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x35b354 | 13 |
| expr_27 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | store | 0x35b354 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x35b354 | 15 |
| expr_31 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x20, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x35b354 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002c, 8) | — | — |
| stmt_34 | StmtNode | return | 0x35b358 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x35b358 | 18 |
| expr_37 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35b33c | (register, 0x4040, 8) = int_sext((ram, 0x994740, 4)) | (register, 0x4040, 8) | (ram, 0x994740, 4) | inferred |
| 1 | 0x35b340 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x35b340 | (unique, 0x10000004, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000004, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x35b340 | (unique, 0x1000001c, 8) = (unique, 0x10000014, 8) + (register, 0x4040, 8) | (unique, 0x1000001c, 8) | (unique, 0x10000014, 8), (register, 0x4040, 8) | exact |
| 4 | 0x35b340 | (unique, 0x10000014, 8) = cast((unique, 0x10000004, 8)) | (unique, 0x10000014, 8) | (unique, 0x10000004, 8) | inferred |
| 5 | 0x35b340 | (unique, 0xe300, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001c, 8) | inferred |
| 6 | 0x35b344 | (unique, 0x10000024, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x10000024, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 7 | 0x35b344 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x35b344 | (unique, 0xc000, 8) = cast((unique, 0x10000024, 8)) | (unique, 0xc000, 8) | (unique, 0x10000024, 8) | inferred |
| 9 | 0x35b348 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 10 | 0x35b34c | (register, 0x4048, 8) = int_zext((register, 0x108, 1)) | (register, 0x4048, 8) | (register, 0x108, 1) | inferred |
| 11 | 0x35b350 | (unique, 0x83700, 8) = int_mult((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x83700, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 12 | 0x35b350 | (register, 0x4040, 8) = (register, 0x4040, 8) + (unique, 0x83700, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x83700, 8) | exact |
| 13 | 0x35b354 | (unique, 0x1000002c, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x1000002c, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 14 | 0x35b354 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 15 | 0x35b354 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x20, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x20, 4) | inferred |
| 16 | 0x35b354 | (unique, 0xc000, 8) = cast((unique, 0x1000002c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002c, 8) | inferred |
| 17 | 0x35b358 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x35b358 | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35b330\n0x35b358"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35b330 | 0x35b358 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35b330\n0x35b35b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35b330 | 0x35b35b | 11 |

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

## Call Graph

```mermaid
flowchart LR
    RpMatFXMaterialSetEnvMapCoefficient["RpMatFXMaterialSetEnvMapCoefficient"]
    RpMatFXMaterialSetEnvMapCoefficient_caller["RpMatFXMaterialSetEnvMapCoefficient"]
    RpMatFXMaterialSetEnvMapCoefficient_caller --> RpMatFXMaterialSetEnvMapCoefficient
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMatFXMaterialSetEnvMapCoefficient` | `—` | `0x319760` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dc60` | — | — | DATA | No | Yes |
| `0x31976c` | RpMatFXMaterialSetEnvMapCoefficient | — | COMPUTED_CALL | Yes | Yes |
| `0x867e58` | — | — | INDIRECTION | No | Yes |
| `0x88c508` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | RpMatFXMaterialSetEnvMapCoefficient | — | DATA | Yes | Yes |
