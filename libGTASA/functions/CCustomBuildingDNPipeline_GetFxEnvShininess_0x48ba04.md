# Function: `GetFxEnvShininess`

> **Qualified Name:** `CCustomBuildingDNPipeline::GetFxEnvShininess`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48ba04` |
| **Signature** | `float GetFxEnvShininess(RpMaterial * pMaterial)` |
| **Return Type** | `float` |
| **Namespace** | `CCustomBuildingDNPipeline` |
| **Class** | `CCustomBuildingDNPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x48ba04` .. `0x48ba37` |

## Function Metadata

**Comment:**

CustomBuildingDNPipeline.cpp:667
DWARF DIE: 45053b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48ba04
 * Qualified namespace: CCustomBuildingDNPipeline
 * Class / struct (namespace): CCustomBuildingDNPipeline
 * Signature: float GetFxEnvShininess(RpMaterial * pMaterial)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: float | float
 * TYPE: long | long
 */

/* CustomBuildingDNPipeline.cpp:667
   DWARF DIE: 45053b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CCustomBuildingDNPipeline::GetFxEnvShininess(RpMaterial *pMaterial)

{
  long lVar1;
  float fVar2;
  
                    /* Unresolved local var: CustomEnvMapPipeMaterialData * pData@[???] */
  lVar1 = *(long *)((long)&pMaterial->texture +
                   (long)CCustomCarEnvMapPipeline::ms_envMapPluginOffset);
  if (lVar1 != 0) {
                    /* Begin: inline float GetfShininess(CustomEnvMapPipeMaterialData * this) */
    fVar2 = (float)NEON_ucvtf((uint)*(byte *)(lVar1 + 4));
    return fVar2 * 0.003921569;
  }
  return 0.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48ba0c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x95ebc0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x48ba10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x48ba10` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x48ba10` | **INT_ADD** | `(unique, 0x10000020, 8)` | `(unique, 0x10000018, 8), (register, 0x4040, 8)` | Integer addition |
| 4 | `0x48ba10` | **CAST** | `(unique, 0x10000018, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 5 | `0x48ba10` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000020, 8)` | Type cast without changing bit representation |
| 6 | `0x48ba14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x48ba14` | **CBRANCH** | `` | `(ram, 0x48ba30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x48ba18` | **INT_ADD** | `(unique, 0x10000028, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 9 | `0x48ba18` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x48ba18` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x48ba18` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 12 | `0x48ba24` | **CALLOTHER** | `(unique, 0x10000030, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 13 | `0x48ba24` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| 14 | `0x48ba28` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 15 | `0x48ba2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 16 | `0x48ba2c` | **COPY** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4)` | Direct copy/assignment of a value |
| 17 | `0x48ba30` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x48ba34` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 19 | `0x48ba34` | **COPY** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4)` | Direct copy/assignment of a value |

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
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMaterial | (register, 0x4000, 8) | ? | — | 52 | 52 | 0 |
| fVar2 | (register, 0x5000, 4) | ? | — | 27 | 57 | 30 |
| lVar1 | (register, 0x4040, 8) | ? | — | 10 | 13 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMaterial | RpMaterial * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar2 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48ba04 | — |
| block_1 | BlockNode | B1 | 0x48ba30 | — |
| block_2 | BlockNode | B2 | 0x48ba18 | — |
| stmt_0 | StmtNode | assignment | 0x48ba0c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x95ebc0, 4) | — | — |
| stmt_2 | StmtNode | load | 0x48ba10 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x48ba10 | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48ba10 | 3 |
| expr_7 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000018, 8), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48ba10 | 4 |
| expr_9 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48ba10 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000020, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48ba14 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x48ba14 | 7 |
| expr_15 | ExprNode | None (ram, 0x48ba30, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x48ba18 | 8 |
| expr_17 | ExprNode | (unique, 0x10000028, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | load | 0x48ba18 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x48ba18 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x48ba18 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000028, 8) | — | — |
| stmt_24 | StmtNode | call | 0x48ba24 | 12 |
| expr_25 | ExprNode | (unique, 0x10000030, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x48ba24 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (unique, 0x10000030, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x48ba28 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3b808081, 4) | — | — |
| stmt_30 | StmtNode | return | 0x48ba2c | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x48ba2c | 16 |
| expr_33 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x48ba30 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | return | 0x48ba34 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x48ba34 | 19 |
| expr_39 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48ba0c | (register, 0x4040, 8) = int_sext((ram, 0x95ebc0, 4)) | (register, 0x4040, 8) | (ram, 0x95ebc0, 4) | inferred |
| 1 | 0x48ba10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x48ba10 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x48ba10 | (unique, 0x10000020, 8) = (unique, 0x10000018, 8) + (register, 0x4040, 8) | (unique, 0x10000020, 8) | (unique, 0x10000018, 8), (register, 0x4040, 8) | exact |
| 4 | 0x48ba10 | (unique, 0x10000018, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000008, 8) | inferred |
| 5 | 0x48ba10 | (unique, 0xe300, 8) = cast((unique, 0x10000020, 8)) | (unique, 0xe300, 8) | (unique, 0x10000020, 8) | inferred |
| 6 | 0x48ba14 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x48ba14 | if ((unique, 0x31600, 1)) goto (ram, 0x48ba30, 1) |  | (ram, 0x48ba30, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x48ba18 | (unique, 0x10000028, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x10000028, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 9 | 0x48ba18 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x48ba18 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 11 | 0x48ba18 | (unique, 0xbc00, 8) = cast((unique, 0x10000028, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000028, 8) | inferred |
| 12 | 0x48ba24 | (unique, 0x10000030, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000030, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 13 | 0x48ba24 | (register, 0x5000, 4) = cast((unique, 0x10000030, 4)) | (register, 0x5000, 4) | (unique, 0x10000030, 4) | inferred |
| 14 | 0x48ba28 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3b808081, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3b808081, 4) | inferred |
| 15 | 0x48ba2c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 16 | 0x48ba2c | (ram, 0x95ebc0, 4) = copy((ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4) | inferred |
| 17 | 0x48ba30 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x48ba34 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 19 | 0x48ba34 | (ram, 0x95ebc0, 4) = copy((ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x48ba04\n0x48ba14"]
    BB1["Block 1\n0x48ba30\n0x48ba34"]
    BB2["Block 2\n0x48ba18\n0x48ba2c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48ba04 | 0x48ba14 | 0 | 2 |
| 1 | 0x48ba30 | 0x48ba34 | 1 | 0 |
| 2 | 0x48ba18 | 0x48ba2c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x48ba04\n0x48ba17"]
    BB1["Block 1\n0x48ba18\n0x48ba2f"]
    BB2["Block 2\n0x48ba30\n0x48ba37"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48ba04 | 0x48ba17 | 5 |
| 1 | 0x48ba18 | 0x48ba2f | 6 |
| 2 | 0x48ba30 | 0x48ba37 | 2 |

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
| call_arg | callee: (const, 0x10a, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetFxEnvShininess["GetFxEnvShininess"]
    None_callee[""]
    GetFxEnvShininess -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x48ba24` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870450` | — | — | INDIRECTION | No | Yes |
| `0x8ae868` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CCustomBuildingDNPipeline::GetFxEnvShininess | CCustomBuildingDNPipeline | DATA | Yes | Yes |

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

