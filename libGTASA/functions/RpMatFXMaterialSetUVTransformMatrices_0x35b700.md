# Function: `RpMatFXMaterialSetUVTransformMatrices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35b700` |
| **Signature** | `RpMaterial * RpMatFXMaterialSetUVTransformMatrices(RpMaterial * material, RwMatrix * baseTransform, RwMatrix * dualTransform)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x35b700` .. `0x35b72b` |

## Function Metadata

**Comment:**

rpmatfx.cpp:3469
DWARF DIE: 82d17
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35b700
 * Signature: RpMaterial * RpMatFXMaterialSetUVTransformMatrices(RpMaterial * material, RwMatrix * baseTransform, RwMatrix * dualTransform)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: long | long
 * TYPE: undefined8 * | undefined8
 * TYPE: RpMaterial * | RpMaterial
 */

/* rpmatfx.cpp:3469
   DWARF DIE: 82d17
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpMaterial *
RpMatFXMaterialSetUVTransformMatrices
          (RpMaterial *material,RwMatrix *baseTransform,RwMatrix *dualTransform)

{
  long lVar1;
  undefined8 *puVar2;
  
                    /* Unresolved local var: MatFXUVAnimData * uvAnimData@[???]
                       Begin: inline MatFXEffectUnion * MatFXGetData(RpMaterial * material,
                       RpMatFXMaterialFlags flags)
                       Unresolved local var: RwUInt8 pass@[???]
                       Unresolved local var: rpMatFXMaterialData * materialData@[???] */
  lVar1 = *(long *)((long)&material->texture + (long)MatFXMaterialDataOffset);
  puVar2 = (undefined8 *)(lVar1 + (ulong)(*(int *)(lVar1 + 0x20) != 5) * 0x28);
  *puVar2 = baseTransform;
  puVar2[1] = dualTransform;
  return material;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35b70c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x994740, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35b710` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x35b710` | **PTRSUB** | `(unique, 0x10000004, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x35b710` | **INT_ADD** | `(unique, 0x10000024, 8)` | `(unique, 0x1000001c, 8), (register, 0x4040, 8)` | Integer addition |
| 4 | `0x35b710` | **CAST** | `(unique, 0x1000001c, 8)` | `(unique, 0x10000004, 8)` | Type cast without changing bit representation |
| 5 | `0x35b710` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 6 | `0x35b714` | **INT_ADD** | `(unique, 0x1000002c, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 7 | `0x35b714` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x35b714` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000002c, 8)` | Type cast without changing bit representation |
| 9 | `0x35b718` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 10 | `0x35b71c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x35b720` | **INT_MULT** | `(unique, 0x83700, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer multiplication |
| 12 | `0x35b720` | **INT_ADD** | `(unique, 0x10000034, 8)` | `(register, 0x4040, 8), (unique, 0x83700, 8)` | Integer addition |
| 13 | `0x35b720` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 14 | `0x35b724` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8)` | Store value to memory address |
| 15 | `0x35b724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4010, 8)` | Store value to memory address |
| 16 | `0x35b724` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x35b724` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x35b724` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x35b728` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 20 | `0x35b728` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |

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
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dualTransform | (register, 0x4010, 8) | ? | — | 36 | 36 | 0 |
| lVar1 | (register, 0x4040, 8) | ? | — | 11 | 30 | 19 |
| puVar2 | (register, 0x4040, 8) | ? | — | 34 | 55 | 21 |
| material | (register, 0x4000, 8) | ? | — | 38 | 49 | 11 |
| baseTransform | (register, 0x4008, 8) | ? | — | 34 | 34 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dualTransform | RwMatrix * | 1 |
| material | RpMaterial * | 1 |
| baseTransform | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| material | RpMaterial * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35b700 | — |
| stmt_0 | StmtNode | assignment | 0x35b70c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x994740, 4) | — | — |
| stmt_2 | StmtNode | load | 0x35b710 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35b710 | 2 |
| expr_5 | ExprNode | (unique, 0x10000004, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35b710 | 3 |
| expr_7 | ExprNode | (unique, 0x10000024, 8) (unique, 0x1000001c, 8), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35b710 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001c, 8) (unique, 0x10000004, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35b710 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000024, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35b714 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | load | 0x35b714 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35b714 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35b718 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x35b71c | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x35b720 | 11 |
| expr_23 | ExprNode | (unique, 0x83700, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x35b720 | 12 |
| expr_25 | ExprNode | (unique, 0x10000034, 8) (register, 0x4040, 8), (unique, 0x83700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x35b720 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x10000034, 8) | — | — |
| stmt_28 | StmtNode | store | 0x35b724 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | store | 0x35b724 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4010, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35b724 | 16 |
| expr_33 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x22, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x35b724 | 17 |
| expr_35 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x24, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x35b724 | 18 |
| expr_37 | ExprNode | (unique, 0x74100, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | return | 0x35b728 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x35b728 | 20 |
| expr_41 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35b70c | (register, 0x4040, 8) = int_sext((ram, 0x994740, 4)) | (register, 0x4040, 8) | (ram, 0x994740, 4) | inferred |
| 1 | 0x35b710 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x35b710 | (unique, 0x10000004, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000004, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x35b710 | (unique, 0x10000024, 8) = (unique, 0x1000001c, 8) + (register, 0x4040, 8) | (unique, 0x10000024, 8) | (unique, 0x1000001c, 8), (register, 0x4040, 8) | exact |
| 4 | 0x35b710 | (unique, 0x1000001c, 8) = cast((unique, 0x10000004, 8)) | (unique, 0x1000001c, 8) | (unique, 0x10000004, 8) | inferred |
| 5 | 0x35b710 | (unique, 0xe300, 8) = cast((unique, 0x10000024, 8)) | (unique, 0xe300, 8) | (unique, 0x10000024, 8) | inferred |
| 6 | 0x35b714 | (unique, 0x1000002c, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x1000002c, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 7 | 0x35b714 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x35b714 | (unique, 0xc000, 8) = cast((unique, 0x1000002c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002c, 8) | inferred |
| 9 | 0x35b718 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 10 | 0x35b71c | (register, 0x4048, 8) = int_zext((register, 0x108, 1)) | (register, 0x4048, 8) | (register, 0x108, 1) | inferred |
| 11 | 0x35b720 | (unique, 0x83700, 8) = int_mult((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x83700, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 12 | 0x35b720 | (unique, 0x10000034, 8) = (register, 0x4040, 8) + (unique, 0x83700, 8) | (unique, 0x10000034, 8) | (register, 0x4040, 8), (unique, 0x83700, 8) | exact |
| 13 | 0x35b720 | (register, 0x4040, 8) = cast((unique, 0x10000034, 8)) | (register, 0x4040, 8) | (unique, 0x10000034, 8) | inferred |
| 14 | 0x35b724 | *((register, 0x4040, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | exact |
| 15 | 0x35b724 | *((unique, 0x74100, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4010, 8) | exact |
| 16 | 0x35b724 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x22, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x22, 4) | inferred |
| 17 | 0x35b724 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x24, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x24, 4) | inferred |
| 18 | 0x35b724 | (unique, 0x74100, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 19 | 0x35b728 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x35b728 | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35b700\n0x35b728"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35b700 | 0x35b728 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35b700\n0x35b72b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35b700 | 0x35b72b | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dualTransform | RwMatrix * |
| parameter | material | RpMaterial * |
| parameter | baseTransform | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMatFXMaterialSetUVTransformMatrices["RpMatFXMaterialSetUVTransformMatrices"]
    RpMatFXMaterialSetUVTransformMatrices_caller["RpMatFXMaterialSetUVTransformMatrices"]
    RpMatFXMaterialSetUVTransformMatrices_caller --> RpMatFXMaterialSetUVTransformMatrices
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMatFXMaterialSetUVTransformMatrices` | `—` | `0x31d7d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fc98` | — | — | DATA | No | Yes |
| `0x31d7dc` | RpMatFXMaterialSetUVTransformMatrices | — | COMPUTED_CALL | Yes | Yes |
| `0x867ec8` | — | — | INDIRECTION | No | Yes |
| `0x88c670` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | RpMatFXMaterialSetUVTransformMatrices | — | DATA | Yes | Yes |
