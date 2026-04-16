# Function: `RenderOneRoad`

> **Qualified Name:** `CRenderer::RenderOneRoad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f501c` |
| **Signature** | `void RenderOneRoad(CEntity * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x5f501c` .. `0x5f506b` |

## Function Metadata

**Comment:**

Renderer.cpp:823
DWARF DIE: a819e0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f501c
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: void RenderOneRoad(CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsVisionFXActive @ 0x3260e0 | CPostEffects
 * CALLEE: FilterFX_StoreAndSetDayNightBalance @ 0x321120 | CPostEffects
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: FilterFX_RestoreDayNightBalance @ 0x31be80 | CPostEffects
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 */

/* Renderer.cpp:823
   DWARF DIE: a819e0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRenderer::RenderOneRoad(CEntity *pEntity)

{
  bool bVar1;
  
  bVar1 = CPostEffects::IsVisionFXActive();
  if (bVar1) {
    CPostEffects::FilterFX_StoreAndSetDayNightBalance();
    (*(pEntity->super_CPlaceable)._vptr_CPlaceable[0x13])(pEntity);
    CPostEffects::FilterFX_RestoreDayNightBalance();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x005f5068. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pEntity->super_CPlaceable)._vptr_CPlaceable[0x13])(pEntity);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f502c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3260e0, 8)` | Direct function call |
| 1 | `0x5f5030` | **CBRANCH** | `` | `(ram, 0x5f5054, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5f5034` | **CALL** | `` | `(ram, 0x321120, 8)` | Direct function call |
| 3 | `0x5f5038` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003e, 8)` | Load value from memory address |
| 4 | `0x5f5038` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5f5038` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(unique, 0x1000002e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5f5040` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x5f5040` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x5f5044` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x5f5050` | **CALL** | `` | `(ram, 0x31be80, 8)` | Direct function call |
| 10 | `0x5f5050` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x5f5054` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000046, 8)` | Load value from memory address |
| 12 | `0x5f5054` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5f5054` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(unique, 0x10000036, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5f5060` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x5f5060` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5f5068` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 17 | `0x5f5068` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntity | (register, 0x4000, 8) | ? | — | 33 | 142 | 109 |
| bVar1 | (register, 0x4000, 1) | ? | — | 18 | 23 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f501c | — |
| block_1 | BlockNode | B1 | 0x5f5054 | — |
| block_2 | BlockNode | B2 | 0x5f5034 | — |
| stmt_0 | StmtNode | call | 0x5f502c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x3260e0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x5f5030 | 1 |
| expr_3 | ExprNode | None (ram, 0x5f5054, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | call | 0x5f5034 | 2 |
| expr_5 | ExprNode | None (ram, 0x321120, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5f5038 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003e, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f5038 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f5038 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003e, 8) (unique, 0x1000002e, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5f5040 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f5040 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x5f5044 | 8 |
| expr_17 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | call | 0x5f5050 | 9 |
| expr_19 | ExprNode | None (ram, 0x31be80, 8) | — | — |
| stmt_20 | StmtNode | return | 0x5f5050 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5f5054 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000046, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f5054 | 12 |
| expr_25 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f5054 | 13 |
| expr_27 | ExprNode | (unique, 0x10000046, 8) (unique, 0x10000036, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x5f5060 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f5060 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x5f5068 | 16 |
| expr_33 | ExprNode | None (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | return | 0x5f5068 | 17 |
| expr_35 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f502c | (register, 0x4000, 1) = (ram, 0x3260e0, 8)() | (register, 0x4000, 1) | (ram, 0x3260e0, 8) | inferred |
| 1 | 0x5f5030 | if ((register, 0x4000, 1)) goto (ram, 0x5f5054, 1) |  | (ram, 0x5f5054, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x5f5034 | (ram, 0x321120, 8)() |  | (ram, 0x321120, 8) | inferred |
| 3 | 0x5f5038 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003e, 8) | exact |
| 4 | 0x5f5038 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5f5038 | (unique, 0x1000003e, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (unique, 0x1000002e, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5f5040 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x5f5040 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 8 | 0x5f5044 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x5f5050 | (ram, 0x31be80, 8)() |  | (ram, 0x31be80, 8) | inferred |
| 10 | 0x5f5050 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x5f5054 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000046, 8) | exact |
| 12 | 0x5f5054 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5f5054 | (unique, 0x10000046, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (unique, 0x10000036, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5f5060 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x5f5060 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 16 | 0x5f5068 | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x5f5068 | return  |  | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5f501c\n0x5f5030"]
    BB1["Block 1\n0x5f5054\n0x5f5068"]
    BB2["Block 2\n0x5f5034\n0x5f5050"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f501c | 0x5f5030 | 0 | 2 |
| 1 | 0x5f5054 | 0x5f5068 | 1 | 0 |
| 2 | 0x5f5034 | 0x5f5050 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5f501c\n0x5f5033"]
    BB1["Block 1\n0x5f5034\n0x5f5053"]
    BB2["Block 2\n0x5f5054\n0x5f506b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f501c | 0x5f5033 | 6 |
| 1 | 0x5f5034 | 0x5f5053 | 8 |
| 2 | 0x5f5054 | 0x5f506b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3260e0, 8) |
| call_arg | callee: (ram, 0x321120, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31be80, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    RenderOneRoad["RenderOneRoad"]
    IsVisionFXActive_callee["IsVisionFXActive"]
    RenderOneRoad -->|"call"| IsVisionFXActive_callee
    FilterFX_StoreAndSetDayNightBalance_callee["FilterFX_StoreAndSetDayNightBalance"]
    RenderOneRoad -->|"call"| FilterFX_StoreAndSetDayNightBalance_callee
    None_callee[""]
    RenderOneRoad --->|"indirect"| None_callee
    FilterFX_RestoreDayNightBalance_callee["FilterFX_RestoreDayNightBalance"]
    RenderOneRoad -->|"call"| FilterFX_RestoreDayNightBalance_callee
    None_callee[""]
    RenderOneRoad --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsVisionFXActive` | `CPostEffects` | `0x3260e0` | `0x5f502c` | No | Yes | IsVisionFXActive |
| `FilterFX_StoreAndSetDayNightBalance` | `CPostEffects` | `0x321120` | `0x5f5034` | No | Yes | FilterFX_StoreAndSetDayNightBalance |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5f5044` | Yes | No |  |
| `FilterFX_RestoreDayNightBalance` | `CPostEffects` | `0x31be80` | `0x5f5050` | No | Yes | FilterFX_RestoreDayNightBalance |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x5f5068` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879400` | — | — | INDIRECTION | No | Yes |
| `0x8d3258` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CRenderer::RenderOneRoad | CRenderer | WRITE | Yes | Yes |

## Class Context: `CRenderer`

```mermaid
classDiagram
    class CRenderer {
        undefined ?
        RenderFirstPersonVehicle()
        RenderOneNonRoad()
        ConstructRenderList()
        Shutdown()
        RequestObjectsInDirection()
    }
    note "No inheritance relations found"
```

