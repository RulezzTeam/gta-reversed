# Function: `SetFxSpecSpecularity`

> **Qualified Name:** `CCustomCarEnvMapPipeline::SetFxSpecSpecularity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48e000` |
| **Signature** | `void SetFxSpecSpecularity(RpMaterial * pMaterial, float specularity)` |
| **Return Type** | `void` |
| **Namespace** | `CCustomCarEnvMapPipeline` |
| **Class** | `CCustomCarEnvMapPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x48e000` .. `0x48e01b` |

## Function Metadata

**Comment:**

CustomCarEnvMapPipeline.cpp:966
DWARF DIE: 45c3da
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48e000
 * Qualified namespace: CCustomCarEnvMapPipeline
 * Class / struct (namespace): CCustomCarEnvMapPipeline
 * Signature: void SetFxSpecSpecularity(RpMaterial * pMaterial, float specularity)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: RpMaterial * | RpMaterial
 */

/* CustomCarEnvMapPipeline.cpp:966
   DWARF DIE: 45c3da
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCustomCarEnvMapPipeline::SetFxSpecSpecularity(RpMaterial *pMaterial,float specularity)

{
  float *pfVar1;
  
                    /* Unresolved local var: CustomSpecMapPipeMaterialData * pData@[???] */
  pfVar1 = *(float **)((long)&pMaterial->texture + (long)ms_specularMapPluginOffset);
  if (pfVar1 != (float *)0x0) {
    *pfVar1 = specularity;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48e008` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x95ebc8, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x48e00c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x48e00c` | **PTRSUB** | `(unique, 0x10000001, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x48e00c` | **INT_ADD** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (register, 0x4040, 8)` | Integer addition |
| 4 | `0x48e00c` | **CAST** | `(unique, 0x10000011, 8)` | `(unique, 0x10000001, 8)` | Type cast without changing bit representation |
| 5 | `0x48e00c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 6 | `0x48e010` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x48e010` | **CBRANCH** | `` | `(ram, 0x48e018, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x48e014` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 9 | `0x48e014` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x48e018` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x48e018` | **COPY** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4)` | Direct copy/assignment of a value |
| 12 | `0x48e018` | **MULTIEQUAL** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |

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
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| specularity | (register, 0x5000, 4) | ? | — | 14 | 14 | 0 |
| pMaterial | (register, 0x4000, 8) | ? | — | 22 | 22 | 0 |
| pfVar1 | (register, 0x4040, 8) | ? | — | 10 | 14 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| specularity | float | 1 |
| pMaterial | RpMaterial * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48e000 | — |
| block_1 | BlockNode | B1 | 0x48e014 | — |
| block_2 | BlockNode | B2 | 0x48e018 | — |
| stmt_0 | StmtNode | assignment | 0x48e008 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x95ebc8, 4) | — | — |
| stmt_2 | StmtNode | load | 0x48e00c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x48e00c | 2 |
| expr_5 | ExprNode | (unique, 0x10000001, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48e00c | 3 |
| expr_7 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48e00c | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000001, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48e00c | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000019, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48e010 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x48e010 | 7 |
| expr_15 | ExprNode | None (ram, 0x48e018, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | store | 0x48e014 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x48e014 | 9 |
| expr_19 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0xe, 4) | — | — |
| stmt_20 | StmtNode | return | 0x48e018 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x48e018 | 11 |
| expr_23 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x48e018 | 12 |
| expr_25 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48e008 | (register, 0x4040, 8) = int_sext((ram, 0x95ebc8, 4)) | (register, 0x4040, 8) | (ram, 0x95ebc8, 4) | inferred |
| 1 | 0x48e00c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x48e00c | (unique, 0x10000001, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000001, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x48e00c | (unique, 0x10000019, 8) = (unique, 0x10000011, 8) + (register, 0x4040, 8) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (register, 0x4040, 8) | exact |
| 4 | 0x48e00c | (unique, 0x10000011, 8) = cast((unique, 0x10000001, 8)) | (unique, 0x10000011, 8) | (unique, 0x10000001, 8) | inferred |
| 5 | 0x48e00c | (unique, 0xe300, 8) = cast((unique, 0x10000019, 8)) | (unique, 0xe300, 8) | (unique, 0x10000019, 8) | inferred |
| 6 | 0x48e010 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x48e010 | if ((unique, 0x31600, 1)) goto (ram, 0x48e018, 1) |  | (ram, 0x48e018, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x48e014 | *((register, 0x4040, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4) | exact |
| 9 | 0x48e014 | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0xe, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0xe, 4) | inferred |
| 10 | 0x48e018 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x48e018 | (ram, 0x95ebc8, 4) = copy((ram, 0x95ebc8, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4) | inferred |
| 12 | 0x48e018 | (ram, 0x95ebc8, 4) = phi((ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x48e000\n0x48e010"]
    BB1["Block 1\n0x48e014\n0x48e014"]
    BB2["Block 2\n0x48e018\n0x48e018"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48e000 | 0x48e010 | 0 | 2 |
| 1 | 0x48e014 | 0x48e014 | 1 | 1 |
| 2 | 0x48e018 | 0x48e018 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x48e000\n0x48e013"]
    BB1["Block 1\n0x48e014\n0x48e017"]
    BB2["Block 2\n0x48e018\n0x48e01b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48e000 | 0x48e013 | 5 |
| 1 | 0x48e014 | 0x48e017 | 1 |
| 2 | 0x48e018 | 0x48e01b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | specularity | float |
| parameter | pMaterial | RpMaterial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870670` | — | — | INDIRECTION | No | Yes |
| `0x8af070` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CCustomCarEnvMapPipeline::SetFxSpecSpecularity | CCustomCarEnvMapPipeline | DATA | Yes | Yes |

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

