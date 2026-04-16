# Function: `SetFxEnvScale`

> **Qualified Name:** `CCustomBuildingDNPipeline::SetFxEnvScale`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48c3d4` |
| **Signature** | `void SetFxEnvScale(RpMaterial * pMaterial, float envScaleX, float envScaleY)` |
| **Return Type** | `void` |
| **Namespace** | `CCustomBuildingDNPipeline` |
| **Class** | `CCustomBuildingDNPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x48c3d4` .. `0x48c41b` |

## Function Metadata

**Comment:**

CustomBuildingDNPipeline.cpp:597
DWARF DIE: 450dfd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48c3d4
 * Qualified namespace: CCustomBuildingDNPipeline
 * Class / struct (namespace): CCustomBuildingDNPipeline
 * Signature: void SetFxEnvScale(RpMaterial * pMaterial, float envScaleX, float envScaleY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DuplicateCustomEnvMapPipeMaterialData @ 0x323ff0 | CCustomCarEnvMapPipeline
 * TYPE: CustomEnvMapPipeMaterialData * | CustomEnvMapPipeMaterialData
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: float | float
 */

/* CustomBuildingDNPipeline.cpp:597
   DWARF DIE: 450dfd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCustomBuildingDNPipeline::SetFxEnvScale(RpMaterial *pMaterial,float envScaleX,float envScaleY)

{
  CustomEnvMapPipeMaterialData *pCVar1;
  
                    /* Unresolved local var: CustomEnvMapPipeMaterialData * pData@[???] */
  pCVar1 = CCustomCarEnvMapPipeline::DuplicateCustomEnvMapPipeMaterialData
                     ((CustomEnvMapPipeMaterialData **)
                      ((long)&pMaterial->texture +
                      (long)CCustomCarEnvMapPipeline::ms_envMapPluginOffset));
  if (pCVar1 != (CustomEnvMapPipeMaterialData *)0x0) {
                    /* Begin: inline void SetfEnvScaleX(CustomEnvMapPipeMaterialData * this, float
                       sx) */
                    /* Begin: inline void SetfEnvScaleY(CustomEnvMapPipeMaterialData * this, float
                       sy) */
    pCVar1->cfEnvScaleX = (CompressedFloat8)(int)(envScaleX * 8.0);
    pCVar1->cfEnvScaleY = (CompressedFloat8)(int)(envScaleY * 8.0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48c3f0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x95ebc0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x48c3f4` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x48c3f4` | **INT_ADD** | `(unique, 0x10000042, 8)` | `(unique, 0x1000003a, 8), (register, 0x4040, 8)` | Integer addition |
| 3 | `0x48c3f4` | **CAST** | `(unique, 0x1000003a, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 4 | `0x48c3f4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 5 | `0x48c3f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323ff0, 8), (unique, 0x24100, 8)` | Direct function call |
| 6 | `0x48c3f8` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x48c3fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x48c3fc` | **CBRANCH** | `` | `(ram, 0x48c410, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x48c400` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 10 | `0x48c400` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 11 | `0x48c404` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5020, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 12 | `0x48c404` | **TRUNC** | `(register, 0x4048, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 13 | `0x48c408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 14 | `0x48c408` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x48c408` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x48c408` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x48c40c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 18 | `0x48c40c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x48c40c` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x48c40c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x48c410` | **MULTIEQUAL** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x48c418` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x48c418` | **COPY** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 37 | 133 | 96 |
| pMaterial | (register, 0x4000, 8) | ? | — | 130 | 130 | 0 |
| envScaleY | (register, 0x5020, 4) | ? | — | 45 | 45 | 0 |
| envScaleX | (register, 0x5000, 4) | ? | — | 41 | 41 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMaterial | RpMaterial * | 1 |
| envScaleY | float | 1 |
| envScaleX | float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48c3d4 | — |
| block_1 | BlockNode | B1 | 0x48c400 | — |
| block_2 | BlockNode | B2 | 0x48c410 | — |
| stmt_0 | StmtNode | assignment | 0x48c3f0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x95ebc0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x48c3f4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x48c3f4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000003a, 8), (register, 0x4040, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48c3f4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48c3f4 | 4 |
| expr_9 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000042, 8) | — | — |
| stmt_10 | StmtNode | call | 0x48c3f8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x323ff0, 8), (unique, 0x24100, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48c3f8 | 6 |
| expr_13 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x48c3fc | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x48c3fc | 8 |
| expr_17 | ExprNode | None (ram, 0x48c410, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x48c400 | 9 |
| expr_19 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x41000000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x48c400 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (unique, 0x170900, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x48c404 | 11 |
| expr_23 | ExprNode | (unique, 0x170900, 4) (register, 0x5020, 4), (const, 0x41000000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x48c404 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 4) (unique, 0x170900, 4) | — | — |
| stmt_26 | StmtNode | store | 0x48c408 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x74700, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x48c408 | 14 |
| expr_29 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x48c408 | 15 |
| expr_31 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x32, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x48c408 | 16 |
| expr_33 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | store | 0x48c40c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x48c40c | 18 |
| expr_37 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x48c40c | 19 |
| expr_39 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x35, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x48c40c | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x48c410 | 21 |
| expr_43 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | — | — |
| stmt_44 | StmtNode | return | 0x48c418 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x48c418 | 23 |
| expr_47 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48c3f0 | (register, 0x4040, 8) = int_sext((ram, 0x95ebc0, 4)) | (register, 0x4040, 8) | (ram, 0x95ebc0, 4) | inferred |
| 1 | 0x48c3f4 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x48c3f4 | (unique, 0x10000042, 8) = (unique, 0x1000003a, 8) + (register, 0x4040, 8) | (unique, 0x10000042, 8) | (unique, 0x1000003a, 8), (register, 0x4040, 8) | exact |
| 3 | 0x48c3f4 | (unique, 0x1000003a, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x1000003a, 8) | (unique, 0x1000001a, 8) | inferred |
| 4 | 0x48c3f4 | (unique, 0x24100, 8) = cast((unique, 0x10000042, 8)) | (unique, 0x24100, 8) | (unique, 0x10000042, 8) | inferred |
| 5 | 0x48c3f8 | (register, 0x4000, 8) = (ram, 0x323ff0, 8)((unique, 0x24100, 8)) | (register, 0x4000, 8) | (ram, 0x323ff0, 8), (unique, 0x24100, 8) | inferred |
| 6 | 0x48c3f8 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x25, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x25, 4) | inferred |
| 7 | 0x48c3fc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x48c3fc | if ((unique, 0x31600, 1)) goto (ram, 0x48c410, 1) |  | (ram, 0x48c410, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x48c400 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 10 | 0x48c400 | (register, 0x4040, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4040, 4) | (unique, 0x170900, 4) | inferred |
| 11 | 0x48c404 | (unique, 0x170900, 4) = float_mult((register, 0x5020, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5020, 4), (const, 0x41000000, 4) | inferred |
| 12 | 0x48c404 | (register, 0x4048, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4048, 4) | (unique, 0x170900, 4) | inferred |
| 13 | 0x48c408 | *((unique, 0x1000002a, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x74700, 1) | exact |
| 14 | 0x48c408 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 15 | 0x48c408 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x32, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x32, 4) | inferred |
| 16 | 0x48c408 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x48c40c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 18 | 0x48c40c | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 19 | 0x48c40c | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x35, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x35, 4) | inferred |
| 20 | 0x48c40c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 21 | 0x48c410 | (ram, 0x95ebc0, 4) = phi((ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | inferred |
| 22 | 0x48c418 | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x48c418 | (ram, 0x95ebc0, 4) = copy((ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x48c3d4\n0x48c3fc"]
    BB1["Block 1\n0x48c400\n0x48c40c"]
    BB2["Block 2\n0x48c410\n0x48c418"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48c3d4 | 0x48c3fc | 0 | 2 |
| 1 | 0x48c400 | 0x48c40c | 1 | 1 |
| 2 | 0x48c410 | 0x48c418 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x48c3d4\n0x48c3ff"]
    BB1["Block 1\n0x48c400\n0x48c40f"]
    BB2["Block 2\n0x48c410\n0x48c41b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48c3d4 | 0x48c3ff | 11 |
| 1 | 0x48c400 | 0x48c40f | 4 |
| 2 | 0x48c410 | 0x48c41b | 3 |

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
| parameter | envScaleY | float |
| parameter | envScaleX | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323ff0, 8) |
| global_write | addr: (unique, 0x1000002a, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetFxEnvScale["SetFxEnvScale"]
    DuplicateCustomEnvMapPipeMaterialData_callee["DuplicateCustomEnvMapPipeMaterialData"]
    SetFxEnvScale -->|"call"| DuplicateCustomEnvMapPipeMaterialData_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DuplicateCustomEnvMapPipeMaterialData` | `CCustomCarEnvMapPipeline` | `0x323ff0` | `0x48c3f8` | No | Yes | DuplicateCustomEnvMapPipeMaterialData |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8704d8` | — | — | INDIRECTION | No | Yes |
| `0x8aea88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCustomBuildingDNPipeline::SetFxEnvScale | CCustomBuildingDNPipeline | WRITE | Yes | Yes |

## Class Context: `CCustomBuildingDNPipeline`

```mermaid
classDiagram
    class CCustomBuildingDNPipeline {
        undefined ?
        ExtraVertColourPluginAttach()
        DestroyPipe()
        CustomPipeAtomicSetup()
        GetExtraVertColourPtr()
        CreatePipe()
    }
    note "No inheritance relations found"
```

