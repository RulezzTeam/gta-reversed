# Function: `SetFxEnvShininess`

> **Qualified Name:** `CCustomBuildingPipeline::SetFxEnvShininess`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48cc5c` |
| **Signature** | `void SetFxEnvShininess(RpMaterial * pMaterial, float envShininess)` |
| **Return Type** | `void` |
| **Namespace** | `CCustomBuildingPipeline` |
| **Class** | `CCustomBuildingPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x48cc5c` .. `0x48cca3` |

## Function Metadata

**Comment:**

CustomBuildingPipeline.cpp:450
DWARF DIE: 454cdb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48cc5c
 * Qualified namespace: CCustomBuildingPipeline
 * Class / struct (namespace): CCustomBuildingPipeline
 * Signature: void SetFxEnvShininess(RpMaterial * pMaterial, float envShininess)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DuplicateCustomEnvMapPipeMaterialData @ 0x323ff0 | CCustomCarEnvMapPipeline
 * TYPE: float | float
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: CustomEnvMapPipeMaterialData * | CustomEnvMapPipeMaterialData
 */

/* CustomBuildingPipeline.cpp:450
   DWARF DIE: 454cdb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCustomBuildingPipeline::SetFxEnvShininess(RpMaterial *pMaterial,float envShininess)

{
  CustomEnvMapPipeMaterialData *pCVar1;
  
                    /* Unresolved local var: CustomEnvMapPipeMaterialData * pData@[???] */
  pCVar1 = CCustomCarEnvMapPipeline::DuplicateCustomEnvMapPipeMaterialData
                     ((CustomEnvMapPipeMaterialData **)
                      ((long)&pMaterial->texture +
                      (long)CCustomCarEnvMapPipeline::ms_envMapPluginOffset));
  if (pCVar1 != (CustomEnvMapPipeMaterialData *)0x0) {
                    /* Begin: inline void SetfShininess(CustomEnvMapPipeMaterialData * this, float
                       s) */
    pCVar1->cfShininess = (uint8)(int)(envShininess * 255.0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48cc74` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x95ebc0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x48cc78` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x48cc78` | **INT_ADD** | `(unique, 0x10000032, 8)` | `(unique, 0x1000002a, 8), (register, 0x4040, 8)` | Integer addition |
| 3 | `0x48cc78` | **CAST** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 4 | `0x48cc78` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000032, 8)` | Type cast without changing bit representation |
| 5 | `0x48cc7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323ff0, 8), (unique, 0x24100, 8)` | Direct function call |
| 6 | `0x48cc7c` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x48cc80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x48cc80` | **CBRANCH** | `` | `(ram, 0x48cc98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x48cc8c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 10 | `0x48cc90` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 11 | `0x48cc94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 12 | `0x48cc94` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x48cc94` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x48cc94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x48cc98` | **MULTIEQUAL** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x48cca0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x48cca0` | **COPY** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4)` | Direct copy/assignment of a value |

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
| envShininess | (register, 0x5000, 4) | ? | — | 42 | 42 | 0 |
| pMaterial | (register, 0x4000, 8) | ? | — | 111 | 111 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 32 | 113 | 81 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| envShininess | float | 1 |
| pMaterial | RpMaterial * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48cc5c | — |
| block_1 | BlockNode | B1 | 0x48cc84 | — |
| block_2 | BlockNode | B2 | 0x48cc98 | — |
| stmt_0 | StmtNode | assignment | 0x48cc74 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x95ebc0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x48cc78 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x48cc78 | 2 |
| expr_5 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000002a, 8), (register, 0x4040, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48cc78 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48cc78 | 4 |
| expr_9 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000032, 8) | — | — |
| stmt_10 | StmtNode | call | 0x48cc7c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x323ff0, 8), (unique, 0x24100, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48cc7c | 6 |
| expr_13 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x20, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x48cc80 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x48cc80 | 8 |
| expr_17 | ExprNode | None (ram, 0x48cc98, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x48cc8c | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x48cc90 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | store | 0x48cc94 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x48cc94 | 12 |
| expr_25 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x48cc94 | 13 |
| expr_27 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x33, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x48cc94 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x48cc98 | 15 |
| expr_31 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | — | — |
| stmt_32 | StmtNode | return | 0x48cca0 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x48cca0 | 17 |
| expr_35 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48cc74 | (register, 0x4040, 8) = int_sext((ram, 0x95ebc0, 4)) | (register, 0x4040, 8) | (ram, 0x95ebc0, 4) | inferred |
| 1 | 0x48cc78 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x48cc78 | (unique, 0x10000032, 8) = (unique, 0x1000002a, 8) + (register, 0x4040, 8) | (unique, 0x10000032, 8) | (unique, 0x1000002a, 8), (register, 0x4040, 8) | exact |
| 3 | 0x48cc78 | (unique, 0x1000002a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000012, 8) | inferred |
| 4 | 0x48cc78 | (unique, 0x24100, 8) = cast((unique, 0x10000032, 8)) | (unique, 0x24100, 8) | (unique, 0x10000032, 8) | inferred |
| 5 | 0x48cc7c | (register, 0x4000, 8) = (ram, 0x323ff0, 8)((unique, 0x24100, 8)) | (register, 0x4000, 8) | (ram, 0x323ff0, 8), (unique, 0x24100, 8) | inferred |
| 6 | 0x48cc7c | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x20, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x20, 4) | inferred |
| 7 | 0x48cc80 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x48cc80 | if ((unique, 0x31600, 1)) goto (ram, 0x48cc98, 1) |  | (ram, 0x48cc98, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x48cc8c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 10 | 0x48cc90 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 11 | 0x48cc94 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 12 | 0x48cc94 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 13 | 0x48cc94 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x33, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x33, 4) | inferred |
| 14 | 0x48cc94 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 15 | 0x48cc98 | (ram, 0x95ebc0, 4) = phi((ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | inferred |
| 16 | 0x48cca0 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x48cca0 | (ram, 0x95ebc0, 4) = copy((ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x48cc5c\n0x48cc80"]
    BB1["Block 1\n0x48cc84\n0x48cc94"]
    BB2["Block 2\n0x48cc98\n0x48cca0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48cc5c | 0x48cc80 | 0 | 2 |
| 1 | 0x48cc84 | 0x48cc94 | 1 | 1 |
| 2 | 0x48cc98 | 0x48cca0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x48cc5c\n0x48cc83"]
    BB1["Block 1\n0x48cc84\n0x48cc97"]
    BB2["Block 2\n0x48cc98\n0x48cca3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48cc5c | 0x48cc83 | 10 |
| 1 | 0x48cc84 | 0x48cc97 | 5 |
| 2 | 0x48cc98 | 0x48cca3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | envShininess | float |
| parameter | pMaterial | RpMaterial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323ff0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetFxEnvShininess["SetFxEnvShininess"]
    DuplicateCustomEnvMapPipeMaterialData_callee["DuplicateCustomEnvMapPipeMaterialData"]
    SetFxEnvShininess -->|"call"| DuplicateCustomEnvMapPipeMaterialData_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DuplicateCustomEnvMapPipeMaterialData` | `CCustomCarEnvMapPipeline` | `0x323ff0` | `0x48cc7c` | No | Yes | DuplicateCustomEnvMapPipeMaterialData |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8705a8` | — | — | INDIRECTION | No | Yes |
| `0x8aeda0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCustomBuildingPipeline::SetFxEnvShininess | CCustomBuildingPipeline | WRITE | Yes | Yes |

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

