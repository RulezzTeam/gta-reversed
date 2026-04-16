# Function: `GetFxEnvScaleX`

> **Qualified Name:** `CCustomBuildingDNPipeline::GetFxEnvScaleX`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48c41c` |
| **Signature** | `float GetFxEnvScaleX(RpMaterial * pMaterial)` |
| **Return Type** | `float` |
| **Namespace** | `CCustomBuildingDNPipeline` |
| **Class** | `CCustomBuildingDNPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x48c41c` .. `0x48c44b` |

## Function Metadata

**Comment:**

CustomBuildingDNPipeline.cpp:608
DWARF DIE: 450eba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48c41c
 * Qualified namespace: CCustomBuildingDNPipeline
 * Class / struct (namespace): CCustomBuildingDNPipeline
 * Signature: float GetFxEnvScaleX(RpMaterial * pMaterial)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: char * | char
 * TYPE: RpMaterial * | RpMaterial
 */

/* CustomBuildingDNPipeline.cpp:608
   DWARF DIE: 450eba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CCustomBuildingDNPipeline::GetFxEnvScaleX(RpMaterial *pMaterial)

{
  char *pcVar1;
  
                    /* Unresolved local var: CustomEnvMapPipeMaterialData * pData@[???] */
  pcVar1 = *(char **)((long)&pMaterial->texture +
                     (long)CCustomCarEnvMapPipeline::ms_envMapPluginOffset);
  if (pcVar1 != (char *)0x0) {
                    /* Begin: inline float GetfEnvScaleX(CustomEnvMapPipeMaterialData * this) */
                    /* Begin: inline float DecompressTranslationFloat8(CompressedFloat8 i) */
    return (float)(int)*pcVar1 * 0.125;
  }
  return 0.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48c424` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x95ebc0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x48c428` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x48c428` | **PTRSUB** | `(unique, 0x10000001, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x48c428` | **INT_ADD** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (register, 0x4040, 8)` | Integer addition |
| 4 | `0x48c428` | **CAST** | `(unique, 0x10000011, 8)` | `(unique, 0x10000001, 8)` | Type cast without changing bit representation |
| 5 | `0x48c428` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 6 | `0x48c42c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x48c42c` | **CBRANCH** | `` | `(ram, 0x48c444, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x48c430` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 9 | `0x48c438` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 10 | `0x48c438` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 11 | `0x48c43c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 12 | `0x48c440` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 13 | `0x48c440` | **COPY** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4)` | Direct copy/assignment of a value |
| 14 | `0x48c444` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x48c448` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 16 | `0x48c448` | **COPY** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4)` | Direct copy/assignment of a value |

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
| pcVar1 | (register, 0x4040, 8) | ? | — | 10 | 14 | 4 |
| pMaterial | (register, 0x4000, 8) | ? | — | 45 | 45 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMaterial | RpMaterial * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48c41c | — |
| block_1 | BlockNode | B1 | 0x48c444 | — |
| block_2 | BlockNode | B2 | 0x48c430 | — |
| stmt_0 | StmtNode | assignment | 0x48c424 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x95ebc0, 4) | — | — |
| stmt_2 | StmtNode | load | 0x48c428 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x48c428 | 2 |
| expr_5 | ExprNode | (unique, 0x10000001, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48c428 | 3 |
| expr_7 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48c428 | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000001, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48c428 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000019, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48c42c | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x48c42c | 7 |
| expr_15 | ExprNode | None (ram, 0x48c444, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x48c430 | 8 |
| expr_17 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x48c438 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x4040, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x48c438 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x48c43c | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e000000, 4) | — | — |
| stmt_24 | StmtNode | return | 0x48c440 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x48c440 | 13 |
| expr_27 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x48c444 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | return | 0x48c448 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x48c448 | 16 |
| expr_33 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48c424 | (register, 0x4040, 8) = int_sext((ram, 0x95ebc0, 4)) | (register, 0x4040, 8) | (ram, 0x95ebc0, 4) | inferred |
| 1 | 0x48c428 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x48c428 | (unique, 0x10000001, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000001, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x48c428 | (unique, 0x10000019, 8) = (unique, 0x10000011, 8) + (register, 0x4040, 8) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (register, 0x4040, 8) | exact |
| 4 | 0x48c428 | (unique, 0x10000011, 8) = cast((unique, 0x10000001, 8)) | (unique, 0x10000011, 8) | (unique, 0x10000001, 8) | inferred |
| 5 | 0x48c428 | (unique, 0xe300, 8) = cast((unique, 0x10000019, 8)) | (unique, 0xe300, 8) | (unique, 0x10000019, 8) | inferred |
| 6 | 0x48c42c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x48c42c | if ((unique, 0x31600, 1)) goto (ram, 0x48c444, 1) |  | (ram, 0x48c444, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x48c430 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 9 | 0x48c438 | (register, 0x5000, 4) = int2float((register, 0x4040, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4) | inferred |
| 10 | 0x48c438 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 11 | 0x48c43c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 12 | 0x48c440 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 13 | 0x48c440 | (ram, 0x95ebc0, 4) = copy((ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4) | inferred |
| 14 | 0x48c444 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x48c448 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 16 | 0x48c448 | (ram, 0x95ebc0, 4) = copy((ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x48c41c\n0x48c42c"]
    BB1["Block 1\n0x48c444\n0x48c448"]
    BB2["Block 2\n0x48c430\n0x48c440"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48c41c | 0x48c42c | 0 | 2 |
| 1 | 0x48c444 | 0x48c448 | 1 | 0 |
| 2 | 0x48c430 | 0x48c440 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x48c41c\n0x48c42f"]
    BB1["Block 1\n0x48c430\n0x48c443"]
    BB2["Block 2\n0x48c444\n0x48c44b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48c41c | 0x48c42f | 5 |
| 1 | 0x48c430 | 0x48c443 | 5 |
| 2 | 0x48c444 | 0x48c44b | 2 |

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
| `0x8704e0` | — | — | INDIRECTION | No | Yes |
| `0x8aeaa8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CCustomBuildingDNPipeline::GetFxEnvScaleX | CCustomBuildingDNPipeline | DATA | Yes | Yes |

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

