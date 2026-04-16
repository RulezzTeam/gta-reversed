# Function: `setMatColourAndTextureCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48f324` |
| **Signature** | `RpMaterial * setMatColourAndTextureCB(RpMaterial * pMat, void * pData)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x48f324` .. `0x48f367` |

## Function Metadata

**Comment:**

PC_GrassRenderer.cpp:197
DWARF DIE: 463bcc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48f324
 * Signature: RpMaterial * setMatColourAndTextureCB(RpMaterial * pMat, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMaterialSetTexture @ 0x318fe0 | (global)
 * TYPE: void * | void
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: RwTexture * | RwTexture
 */

/* PC_GrassRenderer.cpp:197
   DWARF DIE: 463bcc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterial * setMatColourAndTextureCB(RpMaterial *pMat,void *pData)

{
  RwTexture *pRVar1;
  
                    /* Unresolved local var: RwTexture * pOldTexture@[???]
                       Unresolved local var: RwRGBA * pCol@[???] */
  pRVar1 = pMat->texture;
  (pMat->color).super_RwRGBA_Base.field_0 = *(anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)pData;
  if (pRVar1 != _pPlantTexture) {
    RpMaterialSetTexture(pMat,_pPlantTexture);
  }
  return pMat;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48f330` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 1 | `0x48f330` | **CAST** | `(unique, 0x10000032, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2 | `0x48f338` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000012, 8)` | Load value from memory address |
| 3 | `0x48f338` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x48f33c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 5 | `0x48f33c` | **INDIRECT** | `(ram, 0x9eb980, 8)` | `(ram, 0x9eb980, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x48f33c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x48f33c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x48f33c` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x48f348` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (ram, 0x9eb980, 8)` | Integer inequality comparison (!=) |
| 10 | `0x48f34c` | **CBRANCH** | `` | `(ram, 0x48f358, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x48f354` | **CALL** | `` | `(ram, 0x318fe0, 8), (register, 0x4000, 8), (ram, 0x9eb980, 8)` | Direct function call |
| 12 | `0x48f354` | **INDIRECT** | `(ram, 0x9eb980, 8)` | `(ram, 0x9eb980, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x48f358` | **MULTIEQUAL** | `(ram, 0x9eb980, 8)` | `(ram, 0x9eb980, 8), (ram, 0x9eb980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x48f35c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 15 | `0x48f364` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 16 | `0x48f364` | **COPY** | `(ram, 0x9eb980, 8)` | `(ram, 0x9eb980, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | 98 | 98 | 0 |
| pMat | (register, 0x4000, 8) | ? | — | 39 | 95 | 56 |
| pRVar1 | (register, 0x4048, 8) | ? | — | 21 | 31 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pMat | RpMaterial * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pMat | RpMaterial * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48f324 | — |
| block_1 | BlockNode | B1 | 0x48f350 | — |
| block_2 | BlockNode | B2 | 0x48f358 | — |
| stmt_0 | StmtNode | load | 0x48f330 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48f330 | 1 |
| expr_3 | ExprNode | (unique, 0x10000032, 8) (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | load | 0x48f338 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000012, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48f338 | 3 |
| expr_7 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | store | 0x48f33c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x48f33c | 5 |
| expr_11 | ExprNode | (ram, 0x9eb980, 8) (ram, 0x9eb980, 8), (const, 0x17, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x48f33c | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48f33c | 7 |
| expr_15 | ExprNode | (unique, 0x10000022, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48f33c | 8 |
| expr_17 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x48f348 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (ram, 0x9eb980, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x48f34c | 10 |
| expr_21 | ExprNode | None (ram, 0x48f358, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | call | 0x48f354 | 11 |
| expr_23 | ExprNode | None (ram, 0x318fe0, 8), (register, 0x4000, 8), (ram, 0x9eb980, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48f354 | 12 |
| expr_25 | ExprNode | (ram, 0x9eb980, 8) (ram, 0x9eb980, 8), (const, 0x27, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x48f358 | 13 |
| expr_27 | ExprNode | (ram, 0x9eb980, 8) (ram, 0x9eb980, 8), (ram, 0x9eb980, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x48f35c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | return | 0x48f364 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x48f364 | 16 |
| expr_33 | ExprNode | (ram, 0x9eb980, 8) (ram, 0x9eb980, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48f330 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 1 | 0x48f330 | (unique, 0x10000032, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000032, 8) | (register, 0x4008, 8) | inferred |
| 2 | 0x48f338 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000012, 8) | exact |
| 3 | 0x48f338 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x48f33c | *((unique, 0x1000002a, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x48f00, 4) | exact |
| 5 | 0x48f33c | (ram, 0x9eb980, 8) = indirect((ram, 0x9eb980, 8), (const, 0x17, 4)) | (ram, 0x9eb980, 8) | (ram, 0x9eb980, 8), (const, 0x17, 4) | inferred |
| 6 | 0x48f33c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x48f33c | (unique, 0x10000022, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x48f33c | (unique, 0x1000002a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 9 | 0x48f348 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (ram, 0x9eb980, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (ram, 0x9eb980, 8) | inferred |
| 10 | 0x48f34c | if ((register, 0x108, 1)) goto (ram, 0x48f358, 1) |  | (ram, 0x48f358, 1), (register, 0x108, 1) | inferred |
| 11 | 0x48f354 | (ram, 0x318fe0, 8)((register, 0x4000, 8), (ram, 0x9eb980, 8)) |  | (ram, 0x318fe0, 8), (register, 0x4000, 8), (ram, 0x9eb980, 8) | inferred |
| 12 | 0x48f354 | (ram, 0x9eb980, 8) = indirect((ram, 0x9eb980, 8), (const, 0x27, 4)) | (ram, 0x9eb980, 8) | (ram, 0x9eb980, 8), (const, 0x27, 4) | inferred |
| 13 | 0x48f358 | (ram, 0x9eb980, 8) = phi((ram, 0x9eb980, 8), (ram, 0x9eb980, 8)) | (ram, 0x9eb980, 8) | (ram, 0x9eb980, 8), (ram, 0x9eb980, 8) | inferred |
| 14 | 0x48f35c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x48f364 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x48f364 | (ram, 0x9eb980, 8) = copy((ram, 0x9eb980, 8)) | (ram, 0x9eb980, 8) | (ram, 0x9eb980, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x48f324\n0x48f34c"]
    BB1["Block 1\n0x48f350\n0x48f354"]
    BB2["Block 2\n0x48f358\n0x48f364"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48f324 | 0x48f34c | 0 | 2 |
| 1 | 0x48f350 | 0x48f354 | 1 | 1 |
| 2 | 0x48f358 | 0x48f364 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x48f324\n0x48f34f"]
    BB1["Block 1\n0x48f350\n0x48f357"]
    BB2["Block 2\n0x48f358\n0x48f367"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48f324 | 0x48f34f | 11 |
| 1 | 0x48f350 | 0x48f357 | 2 |
| 2 | 0x48f358 | 0x48f367 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pMat | RpMaterial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000002a, 8) |
| call_arg | callee: (ram, 0x318fe0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    setMatColourAndTextureCB["setMatColourAndTextureCB"]
    RpMaterialSetTexture_callee["RpMaterialSetTexture"]
    setMatColourAndTextureCB -->|"call"| RpMaterialSetTexture_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMaterialSetTexture` | `—` | `0x318fe0` | `0x48f354` | No | Yes | RpMaterialSetTexture |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8707b0` | — | — | INDIRECTION | No | Yes |
| `0x8af518` | — | — | DATA | No | Yes |
| `0x48f0c4` | CGrassRenderer::DrawTriPlants | CGrassRenderer | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | setMatColourAndTextureCB | — | WRITE | Yes | Yes |
