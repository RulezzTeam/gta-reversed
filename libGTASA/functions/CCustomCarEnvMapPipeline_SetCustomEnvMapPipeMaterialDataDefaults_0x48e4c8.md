# Function: `SetCustomEnvMapPipeMaterialDataDefaults`

> **Qualified Name:** `CCustomCarEnvMapPipeline::SetCustomEnvMapPipeMaterialDataDefaults`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48e4c8` |
| **Signature** | `void SetCustomEnvMapPipeMaterialDataDefaults(CustomEnvMapPipeMaterialData * pData)` |
| **Return Type** | `void` |
| **Namespace** | `CCustomCarEnvMapPipeline` |
| **Class** | `CCustomCarEnvMapPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x48e4c8` .. `0x48e4e3` |

## Function Metadata

**Comment:**

CustomCarEnvMapPipeline.cpp:1040
DWARF DIE: 45cbed
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48e4c8
 * Qualified namespace: CCustomCarEnvMapPipeline
 * Class / struct (namespace): CCustomCarEnvMapPipeline
 * Signature: void SetCustomEnvMapPipeMaterialDataDefaults(CustomEnvMapPipeMaterialData * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CustomEnvMapPipeMaterialData * | CustomEnvMapPipeMaterialData
 */

/* CustomCarEnvMapPipeline.cpp:1040
   DWARF DIE: 45cbed
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCustomCarEnvMapPipeline::SetCustomEnvMapPipeMaterialDataDefaults
               (CustomEnvMapPipeMaterialData *pData)

{
                    /* Begin: inline void SetfEnvScaleY(CustomEnvMapPipeMaterialData * this, float
                       sy) */
                    /* Begin: inline void SetfShininess(CustomEnvMapPipeMaterialData * this, float
                       s) */
  pData->pEnvTexture = (RwTexture *)0x0;
  pData->cfEnvScaleX = '\b';
  pData->cfEnvScaleY = '\b';
  pData->cfEnvTransSclX = '\b';
  pData->cfEnvTransSclY = '\b';
  pData->cfShininess = 0xff;
  pData->nCurrentRenderFrame = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48e4d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x48e4d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x48e4d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x8, 1)` | Store value to memory address |
| 3 | `0x48e4d4` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x48e4d4` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x48e4d4` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x48e4d4` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x48e4d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x8, 1)` | Store value to memory address |
| 8 | `0x48e4d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x8, 1)` | Store value to memory address |
| 9 | `0x48e4d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x8, 1)` | Store value to memory address |
| 10 | `0x48e4d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 11 | `0x48e4d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x48e4dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 13 | `0x48e4dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x48e4e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4000, 8) | ? | — | 26 | 32 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | CustomEnvMapPipeMaterialData * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 7

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48e4c8 | — |
| stmt_0 | StmtNode | store | 0x48e4d0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48e4d0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | store | 0x48e4d4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x8, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x48e4d4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48e4d4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48e4d4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48e4d4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x3, 8) | — | — |
| stmt_14 | StmtNode | store | 0x48e4d4 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x8, 1) | — | — |
| stmt_16 | StmtNode | store | 0x48e4d4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x8, 1) | — | — |
| stmt_18 | StmtNode | store | 0x48e4d4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x8, 1) | — | — |
| stmt_20 | StmtNode | store | 0x48e4d8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x48e4d8 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | store | 0x48e4dc | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x48e4dc | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_28 | StmtNode | return | 0x48e4e0 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48e4d0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 1 | 0x48e4d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x48e4d4 | *((unique, 0x10000018, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x8, 1) | exact |
| 3 | 0x48e4d4 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x48e4d4 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 5 | 0x48e4d4 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 6 | 0x48e4d4 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x3, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 7 | 0x48e4d4 | *((unique, 0x10000020, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x8, 1) | exact |
| 8 | 0x48e4d4 | *((unique, 0x10000028, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x8, 1) | exact |
| 9 | 0x48e4d4 | *((unique, 0x10000030, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x8, 1) | exact |
| 10 | 0x48e4d8 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 11 | 0x48e4d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 12 | 0x48e4dc | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 13 | 0x48e4dc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 14 | 0x48e4e0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48e4c8\n0x48e4e0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48e4c8 | 0x48e4e0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48e4c8\n0x48e4e3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48e4c8 | 0x48e4e3 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | CustomEnvMapPipeMaterialData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000018, 8) |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0x10000030, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8706b0` | — | — | INDIRECTION | No | Yes |
| `0x8af158` | — | — | DATA | No | Yes |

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

