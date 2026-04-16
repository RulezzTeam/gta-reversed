# Function: `GetFxEnvScaleY`

> **Qualified Name:** `CCustomCarEnvMapPipeline::GetFxEnvScaleY`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48dd70` |
| **Signature** | `float GetFxEnvScaleY(RpMaterial * pMaterial)` |
| **Return Type** | `float` |
| **Namespace** | `CCustomCarEnvMapPipeline` |
| **Class** | `CCustomCarEnvMapPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x48dd70` .. `0x48dd9f` |

## Function Metadata

**Comment:**

CustomCarEnvMapPipeline.cpp:869
DWARF DIE: 45bf5c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48dd70
 * Qualified namespace: CCustomCarEnvMapPipeline
 * Class / struct (namespace): CCustomCarEnvMapPipeline
 * Signature: float GetFxEnvScaleY(RpMaterial * pMaterial)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: long | long
 */

/* CustomCarEnvMapPipeline.cpp:869
   DWARF DIE: 45bf5c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CCustomCarEnvMapPipeline::GetFxEnvScaleY(RpMaterial *pMaterial)

{
  long lVar1;
  
                    /* Unresolved local var: CustomEnvMapPipeMaterialData * pData@[???] */
  lVar1 = *(long *)((long)&pMaterial->texture + (long)ms_envMapPluginOffset);
  if (lVar1 != 0) {
                    /* Begin: inline float GetfEnvScaleY(CustomEnvMapPipeMaterialData * this) */
                    /* Begin: inline float DecompressTranslationFloat8(CompressedFloat8 i) */
    return (float)(int)*(char *)(lVar1 + 1) * 0.125;
  }
  return 0.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48dd78` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x95ebc0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x48dd7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x48dd7c` | **PTRSUB** | `(unique, 0x10000001, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x48dd7c` | **INT_ADD** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (register, 0x4040, 8)` | Integer addition |
| 4 | `0x48dd7c` | **CAST** | `(unique, 0x10000011, 8)` | `(unique, 0x10000001, 8)` | Type cast without changing bit representation |
| 5 | `0x48dd7c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 6 | `0x48dd80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x48dd80` | **CBRANCH** | `` | `(ram, 0x48dd98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x48dd84` | **INT_ADD** | `(unique, 0x10000021, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 9 | `0x48dd84` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x48dd84` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 11 | `0x48dd8c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 12 | `0x48dd8c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 13 | `0x48dd90` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 14 | `0x48dd94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 15 | `0x48dd94` | **COPY** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4)` | Direct copy/assignment of a value |
| 16 | `0x48dd98` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x48dd9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 18 | `0x48dd9c` | **COPY** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMaterial | (register, 0x4000, 8) | ? | — | 45 | 45 | 0 |
| lVar1 | (register, 0x4040, 8) | ? | — | 10 | 13 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMaterial | RpMaterial * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48dd70 | — |
| block_1 | BlockNode | B1 | 0x48dd98 | — |
| block_2 | BlockNode | B2 | 0x48dd84 | — |
| stmt_0 | StmtNode | assignment | 0x48dd78 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x95ebc0, 4) | — | — |
| stmt_2 | StmtNode | load | 0x48dd7c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x48dd7c | 2 |
| expr_5 | ExprNode | (unique, 0x10000001, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48dd7c | 3 |
| expr_7 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48dd7c | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000001, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48dd7c | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000019, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48dd80 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x48dd80 | 7 |
| expr_15 | ExprNode | None (ram, 0x48dd98, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x48dd84 | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | load | 0x48dd84 | 9 |
| expr_19 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x48dd84 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000021, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x48dd8c | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x4040, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x48dd8c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x48dd90 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e000000, 4) | — | — |
| stmt_28 | StmtNode | return | 0x48dd94 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x48dd94 | 15 |
| expr_31 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x48dd98 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | return | 0x48dd9c | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x48dd9c | 18 |
| expr_37 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48dd78 | (register, 0x4040, 8) = int_sext((ram, 0x95ebc0, 4)) | (register, 0x4040, 8) | (ram, 0x95ebc0, 4) | inferred |
| 1 | 0x48dd7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x48dd7c | (unique, 0x10000001, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000001, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x48dd7c | (unique, 0x10000019, 8) = (unique, 0x10000011, 8) + (register, 0x4040, 8) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (register, 0x4040, 8) | exact |
| 4 | 0x48dd7c | (unique, 0x10000011, 8) = cast((unique, 0x10000001, 8)) | (unique, 0x10000011, 8) | (unique, 0x10000001, 8) | inferred |
| 5 | 0x48dd7c | (unique, 0xe300, 8) = cast((unique, 0x10000019, 8)) | (unique, 0xe300, 8) | (unique, 0x10000019, 8) | inferred |
| 6 | 0x48dd80 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x48dd80 | if ((unique, 0x31600, 1)) goto (ram, 0x48dd98, 1) |  | (ram, 0x48dd98, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x48dd84 | (unique, 0x10000021, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x10000021, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 9 | 0x48dd84 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x48dd84 | (unique, 0xbc00, 8) = cast((unique, 0x10000021, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000021, 8) | inferred |
| 11 | 0x48dd8c | (register, 0x5000, 4) = int2float((register, 0x4040, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4) | inferred |
| 12 | 0x48dd8c | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 13 | 0x48dd90 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 14 | 0x48dd94 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 15 | 0x48dd94 | (ram, 0x95ebc0, 4) = copy((ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4) | inferred |
| 16 | 0x48dd98 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x48dd9c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 18 | 0x48dd9c | (ram, 0x95ebc0, 4) = copy((ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x48dd70\n0x48dd80"]
    BB1["Block 1\n0x48dd98\n0x48dd9c"]
    BB2["Block 2\n0x48dd84\n0x48dd94"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48dd70 | 0x48dd80 | 0 | 2 |
| 1 | 0x48dd98 | 0x48dd9c | 1 | 0 |
| 2 | 0x48dd84 | 0x48dd94 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x48dd70\n0x48dd83"]
    BB1["Block 1\n0x48dd84\n0x48dd97"]
    BB2["Block 2\n0x48dd98\n0x48dd9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48dd70 | 0x48dd83 | 5 |
| 1 | 0x48dd84 | 0x48dd97 | 5 |
| 2 | 0x48dd98 | 0x48dd9f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMaterial | RpMaterial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870640` | — | — | INDIRECTION | No | Yes |
| `0x8aefd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CCustomCarEnvMapPipeline::GetFxEnvScaleY | CCustomCarEnvMapPipeline | DATA | Yes | Yes |

## Class Context: `CCustomCarEnvMapPipeline`

```mermaid
classDiagram
    class CCustomCarEnvMapPipeline {
        undefined ?
        DuplicateCustomEnvMapPipeMaterialData()
        PreRenderUpdate()
        CustomPipeAtomicSetup()
        DestroyPipe()
        CreatePipe()
    }
    note "No inheritance relations found"
```

