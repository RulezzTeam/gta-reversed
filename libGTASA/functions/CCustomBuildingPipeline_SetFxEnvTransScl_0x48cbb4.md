# Function: `SetFxEnvTransScl`

> **Qualified Name:** `CCustomBuildingPipeline::SetFxEnvTransScl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48cbb4` |
| **Signature** | `void SetFxEnvTransScl(RpMaterial * pMaterial, float envTransX, float envTransY)` |
| **Return Type** | `void` |
| **Namespace** | `CCustomBuildingPipeline` |
| **Class** | `CCustomBuildingPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x48cbb4` .. `0x48cbfb` |

## Function Metadata

**Comment:**

CustomBuildingPipeline.cpp:421
DWARF DIE: 454b0b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48cbb4
 * Qualified namespace: CCustomBuildingPipeline
 * Class / struct (namespace): CCustomBuildingPipeline
 * Signature: void SetFxEnvTransScl(RpMaterial * pMaterial, float envTransX, float envTransY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DuplicateCustomEnvMapPipeMaterialData @ 0x323ff0 | CCustomCarEnvMapPipeline
 * TYPE: CustomEnvMapPipeMaterialData * | CustomEnvMapPipeMaterialData
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: float | float
 */

/* CustomBuildingPipeline.cpp:421
   DWARF DIE: 454b0b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCustomBuildingPipeline::SetFxEnvTransScl
               (RpMaterial *pMaterial,float envTransX,float envTransY)

{
  CustomEnvMapPipeMaterialData *pCVar1;
  
                    /* Unresolved local var: CustomEnvMapPipeMaterialData * pData@[???] */
  pCVar1 = CCustomCarEnvMapPipeline::DuplicateCustomEnvMapPipeMaterialData
                     ((CustomEnvMapPipeMaterialData **)
                      ((long)&pMaterial->texture +
                      (long)CCustomCarEnvMapPipeline::ms_envMapPluginOffset));
  if (pCVar1 != (CustomEnvMapPipeMaterialData *)0x0) {
                    /* Begin: inline void SetfEnvTransSclX(CustomEnvMapPipeMaterialData * this,
                       float tx) */
                    /* Begin: inline void SetfEnvTransSclY(CustomEnvMapPipeMaterialData * this,
                       float ty) */
    pCVar1->cfEnvTransSclX = (CompressedFloat8)(int)(envTransX * 8.0);
    pCVar1->cfEnvTransSclY = (CompressedFloat8)(int)(envTransY * 8.0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48cbd0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x95ebc0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x48cbd4` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x48cbd4` | **INT_ADD** | `(unique, 0x10000042, 8)` | `(unique, 0x1000003a, 8), (register, 0x4040, 8)` | Integer addition |
| 3 | `0x48cbd4` | **CAST** | `(unique, 0x1000003a, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 4 | `0x48cbd4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 5 | `0x48cbd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323ff0, 8), (unique, 0x24100, 8)` | Direct function call |
| 6 | `0x48cbd8` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x48cbdc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x48cbdc` | **CBRANCH** | `` | `(ram, 0x48cbf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x48cbe0` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 10 | `0x48cbe0` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 11 | `0x48cbe4` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5020, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 12 | `0x48cbe4` | **TRUNC** | `(register, 0x4048, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 13 | `0x48cbe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 14 | `0x48cbe8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x48cbe8` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x48cbe8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x48cbec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 18 | `0x48cbec` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x48cbec` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x48cbec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x48cbf0` | **MULTIEQUAL** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x48cbf8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x48cbf8` | **COPY** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4)` | Direct copy/assignment of a value |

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
| pCVar1 | (register, 0x4000, 8) | ? | — | 37 | 132 | 95 |
| pMaterial | (register, 0x4000, 8) | ? | — | 129 | 129 | 0 |
| envTransY | (register, 0x5020, 4) | ? | — | 45 | 45 | 0 |
| envTransX | (register, 0x5000, 4) | ? | — | 41 | 41 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMaterial | RpMaterial * | 1 |
| envTransY | float | 1 |
| envTransX | float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48cbb4 | — |
| block_1 | BlockNode | B1 | 0x48cbe0 | — |
| block_2 | BlockNode | B2 | 0x48cbf0 | — |
| stmt_0 | StmtNode | assignment | 0x48cbd0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x95ebc0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x48cbd4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x48cbd4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000003a, 8), (register, 0x4040, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48cbd4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48cbd4 | 4 |
| expr_9 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000042, 8) | — | — |
| stmt_10 | StmtNode | call | 0x48cbd8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x323ff0, 8), (unique, 0x24100, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48cbd8 | 6 |
| expr_13 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x48cbdc | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x48cbdc | 8 |
| expr_17 | ExprNode | None (ram, 0x48cbf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x48cbe0 | 9 |
| expr_19 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x41000000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x48cbe0 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (unique, 0x170900, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x48cbe4 | 11 |
| expr_23 | ExprNode | (unique, 0x170900, 4) (register, 0x5020, 4), (const, 0x41000000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x48cbe4 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 4) (unique, 0x170900, 4) | — | — |
| stmt_26 | StmtNode | store | 0x48cbe8 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x48cbe8 | 14 |
| expr_29 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x48cbe8 | 15 |
| expr_31 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x32, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x48cbe8 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_34 | StmtNode | store | 0x48cbec | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x48cbec | 18 |
| expr_37 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x48cbec | 19 |
| expr_39 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x35, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x48cbec | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x48cbf0 | 21 |
| expr_43 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | — | — |
| stmt_44 | StmtNode | return | 0x48cbf8 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x48cbf8 | 23 |
| expr_47 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48cbd0 | (register, 0x4040, 8) = int_sext((ram, 0x95ebc0, 4)) | (register, 0x4040, 8) | (ram, 0x95ebc0, 4) | inferred |
| 1 | 0x48cbd4 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x48cbd4 | (unique, 0x10000042, 8) = (unique, 0x1000003a, 8) + (register, 0x4040, 8) | (unique, 0x10000042, 8) | (unique, 0x1000003a, 8), (register, 0x4040, 8) | exact |
| 3 | 0x48cbd4 | (unique, 0x1000003a, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x1000003a, 8) | (unique, 0x1000001a, 8) | inferred |
| 4 | 0x48cbd4 | (unique, 0x24100, 8) = cast((unique, 0x10000042, 8)) | (unique, 0x24100, 8) | (unique, 0x10000042, 8) | inferred |
| 5 | 0x48cbd8 | (register, 0x4000, 8) = (ram, 0x323ff0, 8)((unique, 0x24100, 8)) | (register, 0x4000, 8) | (ram, 0x323ff0, 8), (unique, 0x24100, 8) | inferred |
| 6 | 0x48cbd8 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x25, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x25, 4) | inferred |
| 7 | 0x48cbdc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x48cbdc | if ((unique, 0x31600, 1)) goto (ram, 0x48cbf0, 1) |  | (ram, 0x48cbf0, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x48cbe0 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 10 | 0x48cbe0 | (register, 0x4040, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4040, 4) | (unique, 0x170900, 4) | inferred |
| 11 | 0x48cbe4 | (unique, 0x170900, 4) = float_mult((register, 0x5020, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5020, 4), (const, 0x41000000, 4) | inferred |
| 12 | 0x48cbe4 | (register, 0x4048, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4048, 4) | (unique, 0x170900, 4) | inferred |
| 13 | 0x48cbe8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 14 | 0x48cbe8 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 15 | 0x48cbe8 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x32, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x32, 4) | inferred |
| 16 | 0x48cbe8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 17 | 0x48cbec | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 18 | 0x48cbec | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 19 | 0x48cbec | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x35, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x35, 4) | inferred |
| 20 | 0x48cbec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 21 | 0x48cbf0 | (ram, 0x95ebc0, 4) = phi((ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | inferred |
| 22 | 0x48cbf8 | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x48cbf8 | (ram, 0x95ebc0, 4) = copy((ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x48cbb4\n0x48cbdc"]
    BB1["Block 1\n0x48cbe0\n0x48cbec"]
    BB2["Block 2\n0x48cbf0\n0x48cbf8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48cbb4 | 0x48cbdc | 0 | 2 |
| 1 | 0x48cbe0 | 0x48cbec | 1 | 1 |
| 2 | 0x48cbf0 | 0x48cbf8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x48cbb4\n0x48cbdf"]
    BB1["Block 1\n0x48cbe0\n0x48cbef"]
    BB2["Block 2\n0x48cbf0\n0x48cbfb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48cbb4 | 0x48cbdf | 11 |
| 1 | 0x48cbe0 | 0x48cbef | 4 |
| 2 | 0x48cbf0 | 0x48cbfb | 3 |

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
| parameter | envTransY | float |
| parameter | envTransX | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323ff0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetFxEnvTransScl["SetFxEnvTransScl"]
    DuplicateCustomEnvMapPipeMaterialData_callee["DuplicateCustomEnvMapPipeMaterialData"]
    SetFxEnvTransScl -->|"call"| DuplicateCustomEnvMapPipeMaterialData_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DuplicateCustomEnvMapPipeMaterialData` | `CCustomCarEnvMapPipeline` | `0x323ff0` | `0x48cbd8` | No | Yes | DuplicateCustomEnvMapPipeMaterialData |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870590` | — | — | INDIRECTION | No | Yes |
| `0x8aed50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCustomBuildingPipeline::SetFxEnvTransScl | CCustomBuildingPipeline | WRITE | Yes | Yes |

## Class Context: `CCustomBuildingPipeline`

```mermaid
classDiagram
    class CCustomBuildingPipeline {
        undefined ?
        CustomPipeAtomicSetup()
        DestroyPipe()
        CreatePipe()
        CCustomBuildingPipeline()
        ~CCustomBuildingPipeline()
    }
    note "No inheritance relations found"
```

