# Function: `GetFxEnvTexture`

> **Qualified Name:** `CCustomCarEnvMapPipeline::GetFxEnvTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48cf10` |
| **Signature** | `RwTexture * GetFxEnvTexture(RpMaterial * pMaterial)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `CCustomCarEnvMapPipeline` |
| **Class** | `CCustomCarEnvMapPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x48cf10` .. `0x48cf33` |

## Function Metadata

**Comment:**

CustomCarEnvMapPipeline.cpp:836
DWARF DIE: 45b245
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48cf10
 * Qualified namespace: CCustomCarEnvMapPipeline
 * Class / struct (namespace): CCustomCarEnvMapPipeline
 * Signature: RwTexture * GetFxEnvTexture(RpMaterial * pMaterial)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: long | long
 */

/* CustomCarEnvMapPipeline.cpp:836
   DWARF DIE: 45b245
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwTexture * CCustomCarEnvMapPipeline::GetFxEnvTexture(RpMaterial *pMaterial)

{
  long lVar1;
  
                    /* Unresolved local var: CustomEnvMapPipeMaterialData * pData@[???] */
  lVar1 = *(long *)((long)&pMaterial->texture + (long)ms_envMapPluginOffset);
  if (lVar1 != 0) {
    return *(RwTexture **)(lVar1 + 8);
  }
  return (RwTexture *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48cf18` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x95ebc0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x48cf1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x48cf1c` | **PTRSUB** | `(unique, 0x10000001, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x48cf1c` | **INT_ADD** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (register, 0x4040, 8)` | Integer addition |
| 4 | `0x48cf1c` | **CAST** | `(unique, 0x10000011, 8)` | `(unique, 0x10000001, 8)` | Type cast without changing bit representation |
| 5 | `0x48cf1c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 6 | `0x48cf20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x48cf20` | **CBRANCH** | `` | `(ram, 0x48cf2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x48cf24` | **INT_ADD** | `(unique, 0x10000021, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 9 | `0x48cf24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x48cf24` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 11 | `0x48cf28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 12 | `0x48cf28` | **COPY** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4)` | Direct copy/assignment of a value |
| 13 | `0x48cf2c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x48cf30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 15 | `0x48cf30` | **COPY** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x48cf10 | — |
| block_1 | BlockNode | B1 | 0x48cf2c | — |
| block_2 | BlockNode | B2 | 0x48cf24 | — |
| stmt_0 | StmtNode | assignment | 0x48cf18 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x95ebc0, 4) | — | — |
| stmt_2 | StmtNode | load | 0x48cf1c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x48cf1c | 2 |
| expr_5 | ExprNode | (unique, 0x10000001, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48cf1c | 3 |
| expr_7 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48cf1c | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000001, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48cf1c | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000019, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48cf20 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x48cf20 | 7 |
| expr_15 | ExprNode | None (ram, 0x48cf2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x48cf24 | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x48cf24 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x48cf24 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000021, 8) | — | — |
| stmt_22 | StmtNode | return | 0x48cf28 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48cf28 | 12 |
| expr_25 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x48cf2c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | return | 0x48cf30 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x48cf30 | 15 |
| expr_31 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48cf18 | (register, 0x4040, 8) = int_sext((ram, 0x95ebc0, 4)) | (register, 0x4040, 8) | (ram, 0x95ebc0, 4) | inferred |
| 1 | 0x48cf1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x48cf1c | (unique, 0x10000001, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000001, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x48cf1c | (unique, 0x10000019, 8) = (unique, 0x10000011, 8) + (register, 0x4040, 8) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (register, 0x4040, 8) | exact |
| 4 | 0x48cf1c | (unique, 0x10000011, 8) = cast((unique, 0x10000001, 8)) | (unique, 0x10000011, 8) | (unique, 0x10000001, 8) | inferred |
| 5 | 0x48cf1c | (unique, 0xe300, 8) = cast((unique, 0x10000019, 8)) | (unique, 0xe300, 8) | (unique, 0x10000019, 8) | inferred |
| 6 | 0x48cf20 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x48cf20 | if ((unique, 0x31600, 1)) goto (ram, 0x48cf2c, 1) |  | (ram, 0x48cf2c, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x48cf24 | (unique, 0x10000021, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000021, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 9 | 0x48cf24 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x48cf24 | (unique, 0xc200, 8) = cast((unique, 0x10000021, 8)) | (unique, 0xc200, 8) | (unique, 0x10000021, 8) | inferred |
| 11 | 0x48cf28 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x48cf28 | (ram, 0x95ebc0, 4) = copy((ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4) | inferred |
| 13 | 0x48cf2c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x48cf30 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x48cf30 | (ram, 0x95ebc0, 4) = copy((ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x48cf10\n0x48cf20"]
    BB1["Block 1\n0x48cf2c\n0x48cf30"]
    BB2["Block 2\n0x48cf24\n0x48cf28"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48cf10 | 0x48cf20 | 0 | 2 |
| 1 | 0x48cf2c | 0x48cf30 | 1 | 0 |
| 2 | 0x48cf24 | 0x48cf28 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x48cf10\n0x48cf23"]
    BB1["Block 1\n0x48cf24\n0x48cf2b"]
    BB2["Block 2\n0x48cf2c\n0x48cf33"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48cf10 | 0x48cf23 | 5 |
| 1 | 0x48cf24 | 0x48cf2b | 2 |
| 2 | 0x48cf2c | 0x48cf33 | 2 |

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
| `0x8705d8` | — | — | INDIRECTION | No | Yes |
| `0x8aee40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CCustomCarEnvMapPipeline::GetFxEnvTexture | CCustomCarEnvMapPipeline | DATA | Yes | Yes |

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

