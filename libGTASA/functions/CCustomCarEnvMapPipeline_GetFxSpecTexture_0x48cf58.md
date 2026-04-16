# Function: `GetFxSpecTexture`

> **Qualified Name:** `CCustomCarEnvMapPipeline::GetFxSpecTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48cf58` |
| **Signature** | `RwTexture * GetFxSpecTexture(RpMaterial * pMaterial)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `CCustomCarEnvMapPipeline` |
| **Class** | `CCustomCarEnvMapPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x48cf58` .. `0x48cf7b` |

## Function Metadata

**Comment:**

CustomCarEnvMapPipeline.cpp:956
DWARF DIE: 45b28f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48cf58
 * Qualified namespace: CCustomCarEnvMapPipeline
 * Class / struct (namespace): CCustomCarEnvMapPipeline
 * Signature: RwTexture * GetFxSpecTexture(RpMaterial * pMaterial)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: long | long
 */

/* CustomCarEnvMapPipeline.cpp:956
   DWARF DIE: 45b28f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwTexture * CCustomCarEnvMapPipeline::GetFxSpecTexture(RpMaterial *pMaterial)

{
  long lVar1;
  
                    /* Unresolved local var: CustomSpecMapPipeMaterialData * pData@[???] */
  lVar1 = *(long *)((long)&pMaterial->texture + (long)ms_specularMapPluginOffset);
  if (lVar1 != 0) {
    return *(RwTexture **)(lVar1 + 8);
  }
  return (RwTexture *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48cf60` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x95ebc8, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x48cf64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x48cf64` | **PTRSUB** | `(unique, 0x10000001, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x48cf64` | **INT_ADD** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (register, 0x4040, 8)` | Integer addition |
| 4 | `0x48cf64` | **CAST** | `(unique, 0x10000011, 8)` | `(unique, 0x10000001, 8)` | Type cast without changing bit representation |
| 5 | `0x48cf64` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 6 | `0x48cf68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x48cf68` | **CBRANCH** | `` | `(ram, 0x48cf74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x48cf6c` | **INT_ADD** | `(unique, 0x10000021, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 9 | `0x48cf6c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x48cf6c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 11 | `0x48cf70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 12 | `0x48cf70` | **COPY** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4)` | Direct copy/assignment of a value |
| 13 | `0x48cf74` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x48cf78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 15 | `0x48cf78` | **COPY** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4)` | Direct copy/assignment of a value |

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
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMaterial | (register, 0x4000, 8) | ? | — | 23 | 23 | 0 |
| lVar1 | (register, 0x4040, 8) | ? | — | 10 | 13 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMaterial | RpMaterial * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pMaterial | RpMaterial * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48cf58 | — |
| block_1 | BlockNode | B1 | 0x48cf74 | — |
| block_2 | BlockNode | B2 | 0x48cf6c | — |
| stmt_0 | StmtNode | assignment | 0x48cf60 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x95ebc8, 4) | — | — |
| stmt_2 | StmtNode | load | 0x48cf64 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x48cf64 | 2 |
| expr_5 | ExprNode | (unique, 0x10000001, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48cf64 | 3 |
| expr_7 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48cf64 | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000001, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48cf64 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000019, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48cf68 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x48cf68 | 7 |
| expr_15 | ExprNode | None (ram, 0x48cf74, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x48cf6c | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x48cf6c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x48cf6c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000021, 8) | — | — |
| stmt_22 | StmtNode | return | 0x48cf70 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48cf70 | 12 |
| expr_25 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x48cf74 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | return | 0x48cf78 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x48cf78 | 15 |
| expr_31 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48cf60 | (register, 0x4040, 8) = int_sext((ram, 0x95ebc8, 4)) | (register, 0x4040, 8) | (ram, 0x95ebc8, 4) | inferred |
| 1 | 0x48cf64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x48cf64 | (unique, 0x10000001, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000001, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x48cf64 | (unique, 0x10000019, 8) = (unique, 0x10000011, 8) + (register, 0x4040, 8) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (register, 0x4040, 8) | exact |
| 4 | 0x48cf64 | (unique, 0x10000011, 8) = cast((unique, 0x10000001, 8)) | (unique, 0x10000011, 8) | (unique, 0x10000001, 8) | inferred |
| 5 | 0x48cf64 | (unique, 0xe300, 8) = cast((unique, 0x10000019, 8)) | (unique, 0xe300, 8) | (unique, 0x10000019, 8) | inferred |
| 6 | 0x48cf68 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x48cf68 | if ((unique, 0x31600, 1)) goto (ram, 0x48cf74, 1) |  | (ram, 0x48cf74, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x48cf6c | (unique, 0x10000021, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000021, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 9 | 0x48cf6c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x48cf6c | (unique, 0xc200, 8) = cast((unique, 0x10000021, 8)) | (unique, 0xc200, 8) | (unique, 0x10000021, 8) | inferred |
| 11 | 0x48cf70 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x48cf70 | (ram, 0x95ebc8, 4) = copy((ram, 0x95ebc8, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4) | inferred |
| 13 | 0x48cf74 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x48cf78 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x48cf78 | (ram, 0x95ebc8, 4) = copy((ram, 0x95ebc8, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x48cf58\n0x48cf68"]
    BB1["Block 1\n0x48cf74\n0x48cf78"]
    BB2["Block 2\n0x48cf6c\n0x48cf70"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48cf58 | 0x48cf68 | 0 | 2 |
| 1 | 0x48cf74 | 0x48cf78 | 1 | 0 |
| 2 | 0x48cf6c | 0x48cf70 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x48cf58\n0x48cf6b"]
    BB1["Block 1\n0x48cf6c\n0x48cf73"]
    BB2["Block 2\n0x48cf74\n0x48cf7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48cf58 | 0x48cf6b | 5 |
| 1 | 0x48cf6c | 0x48cf73 | 2 |
| 2 | 0x48cf74 | 0x48cf7b | 2 |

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
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8705e8` | — | — | INDIRECTION | No | Yes |
| `0x8aee70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CCustomCarEnvMapPipeline::GetFxSpecTexture | CCustomCarEnvMapPipeline | DATA | Yes | Yes |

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

