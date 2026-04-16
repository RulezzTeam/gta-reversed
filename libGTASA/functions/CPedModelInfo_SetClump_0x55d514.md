# Function: `SetClump`

> **Qualified Name:** `CPedModelInfo::SetClump`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55d514` |
| **Signature** | `void SetClump(CPedModelInfo * this, RpClump * pClump)` |
| **Return Type** | `void` |
| **Namespace** | `CPedModelInfo` |
| **Class** | `CPedModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x55d514` .. `0x55d577` |

## Function Metadata

**Comment:**

PedModelInfo.cpp:82
DWARF DIE: 8109dc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetClump(CPedModelInfo * this, RpClump * pClump)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55d514
 * Qualified namespace: CPedModelInfo
 * Class / struct (namespace): CPedModelInfo
 * Signature: void SetClump(CPedModelInfo * this, RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetClump @ 0x318fa0 | CClumpModelInfo
 * CALLEE: SetFrameIds @ 0x3228e0 | CClumpModelInfo
 * CALLEE: CreateHitColModelSkinned @ 0x55d578 | CPedModelInfo
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: GetAnimHierarchyFromClump @ 0x3278a0 | (global)
 * TYPE: CPedModelInfo * | CPedModelInfo
 * TYPE: RpClump * | RpClump
 */

/* PedModelInfo.cpp:82
   DWARF DIE: 8109dc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetClump(CPedModelInfo * this, RpClump * pClump) */

void __thiscall CPedModelInfo::SetClump(CPedModelInfo *this,RpClump *pClump)

{
                    /* Unresolved local var: RpHAnimHierarchy * pHierarchy@[???] */
  CClumpModelInfo::SetClump(&this->super_CClumpModelInfo,pClump);
  CClumpModelInfo::SetFrameIds(&this->super_CClumpModelInfo,m_pPedIds);
  if (this->m_pHitColModel == (CColModel *)0x0) {
    CreateHitColModelSkinned(this,pClump);
  }
  RpClumpForAllAtomics
            ((RpClump *)(this->super_CClumpModelInfo).super_CBaseModelInfo.m_pRwObject,
             CClumpModelInfo::SetAtomicRendererCB,CVisibilityPlugins::RenderPedCB);
                    /* Begin: inline RpHAnimHierarchy * GETANIMHIERARCHYFROMCLUMP(RpClump * pClump)
                        */
  GetAnimHierarchyFromClump(pClump);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55d528` | **CALL** | `` | `(ram, 0x318fa0, 8), (unique, 0x10000076, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x55d528` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x55d538` | **CALL** | `` | `(ram, 0x3228e0, 8), (unique, 0x1000007e, 8), (unique, 0x1000003e, 8)` | Direct function call |
| 3 | `0x55d538` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0x95f950, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55d538` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x55d53c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x55d53c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x55d540` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x55d540` | **CBRANCH** | `` | `(ram, 0x55d550, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 9 | `0x55d54c` | **CALL** | `` | `(ram, 0x55d578, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 10 | `0x55d558` | **LOAD** | `(unique, 0x10000086, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x55d558` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x55d558` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x55d558` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005e, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x55d558` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000086, 8)` | Type cast without changing bit representation |
| 15 | `0x55d564` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000002e, 8), (...` | Direct function call |
| 16 | `0x55d564` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x55bc88, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x55d564` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0x7fb3cc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x55d574` | **CALL** | `` | `(ram, 0x3278a0, 8), (register, 0x4008, 8)` | Direct function call |
| 19 | `0x55d574` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 36 | 155 | 119 |
| pClump | (register, 0x4008, 8) | ? | — | 22 | 61 | 39 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedModelInfo * | 1 |
| pClump | RpClump * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55d514 | — |
| block_1 | BlockNode | B1 | 0x55d544 | — |
| block_2 | BlockNode | B2 | 0x55d550 | — |
| stmt_0 | StmtNode | call | 0x55d528 | 0 |
| expr_1 | ExprNode | None (ram, 0x318fa0, 8), (unique, 0x10000076, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55d528 | 1 |
| expr_3 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x55d538 | 2 |
| expr_5 | ExprNode | None (ram, 0x3228e0, 8), (unique, 0x1000007e, 8), (unique, 0x1000003e, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55d538 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0x95f950, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55d538 | 4 |
| expr_9 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | load | 0x55d53c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55d53c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55d540 | 7 |
| expr_15 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x55d540 | 8 |
| expr_17 | ExprNode | None (ram, 0x55d550, 1), (unique, 0x31400, 1) | — | — |
| stmt_18 | StmtNode | call | 0x55d54c | 9 |
| expr_19 | ExprNode | None (ram, 0x55d578, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | load | 0x55d558 | 10 |
| expr_21 | ExprNode | (unique, 0x10000086, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55d558 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55d558 | 12 |
| expr_25 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x55d558 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005e, 8), (const, 0x40, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x55d558 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x10000086, 8) | — | — |
| stmt_30 | StmtNode | call | 0x55d564 | 15 |
| expr_31 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000002e, 8), (uni... | — | — |
| stmt_32 | StmtNode | assignment | 0x55d564 | 16 |
| expr_33 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x55bc88, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x55d564 | 17 |
| expr_35 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0x7fb3cc, 8) | — | — |
| stmt_36 | StmtNode | call | 0x55d574 | 18 |
| expr_37 | ExprNode | None (ram, 0x3278a0, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | return | 0x55d574 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55d528 | (ram, 0x318fa0, 8)((unique, 0x10000076, 8), (register, 0x4008, 8)) |  | (ram, 0x318fa0, 8), (unique, 0x10000076, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x55d528 | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x55d538 | (ram, 0x3228e0, 8)((unique, 0x1000007e, 8), (unique, 0x1000003e, 8)) |  | (ram, 0x3228e0, 8), (unique, 0x1000007e, 8), (unique, 0x1000003e, 8) | inferred |
| 3 | 0x55d538 | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0x95f950, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0x95f950, 8) | inferred |
| 4 | 0x55d538 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 5 | 0x55d53c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x55d53c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 7 | 0x55d540 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x55d540 | if ((unique, 0x31400, 1)) goto (ram, 0x55d550, 1) |  | (ram, 0x55d550, 1), (unique, 0x31400, 1) | inferred |
| 9 | 0x55d54c | (ram, 0x55d578, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x55d578, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x55d558 | (unique, 0x10000086, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000086, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x55d558 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x55d558 | (unique, 0x1000005e, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 13 | 0x55d558 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005e, 8), (const, 0x40, 8) | inferred |
| 14 | 0x55d558 | (register, 0x4000, 8) = cast((unique, 0x10000086, 8)) | (register, 0x4000, 8) | (unique, 0x10000086, 8) | inferred |
| 15 | 0x55d564 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x1000002e, 8), (unique, 0x10000036, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000002e, 8),... | inferred |
| 16 | 0x55d564 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x55bc88, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x55bc88, 8) | inferred |
| 17 | 0x55d564 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0x7fb3cc, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0x7fb3cc, 8) | inferred |
| 18 | 0x55d574 | (ram, 0x3278a0, 8)((register, 0x4008, 8)) |  | (ram, 0x3278a0, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x55d574 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x55d514\n0x55d540"]
    BB1["Block 1\n0x55d544\n0x55d54c"]
    BB2["Block 2\n0x55d550\n0x55d574"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55d514 | 0x55d540 | 0 | 2 |
| 1 | 0x55d544 | 0x55d54c | 1 | 1 |
| 2 | 0x55d550 | 0x55d574 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x55d514\n0x55d543"]
    BB1["Block 1\n0x55d544\n0x55d54f"]
    BB2["Block 2\n0x55d550\n0x55d577"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55d514 | 0x55d543 | 12 |
| 1 | 0x55d544 | 0x55d54f | 3 |
| 2 | 0x55d550 | 0x55d577 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedModelInfo * |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x318fa0, 8) |
| call_arg | callee: (ram, 0x3228e0, 8) |
| call_arg | callee: (ram, 0x55d578, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x3278a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetClump["SetClump"]
    SetClump_callee["SetClump"]
    SetClump -->|"call"| SetClump_callee
    SetFrameIds_callee["SetFrameIds"]
    SetClump -->|"call"| SetFrameIds_callee
    CreateHitColModelSkinned_callee["CreateHitColModelSkinned"]
    SetClump -->|"call"| CreateHitColModelSkinned_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    SetClump -->|"call"| RpClumpForAllAtomics_callee
    GetAnimHierarchyFromClump_callee["GetAnimHierarchyFromClump"]
    SetClump -->|"call"| GetAnimHierarchyFromClump_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetClump` | `CClumpModelInfo` | `0x318fa0` | `0x55d528` | No | Yes | SetClump |
| `SetFrameIds` | `CClumpModelInfo` | `0x3228e0` | `0x55d538` | No | Yes | SetFrameIds |
| `CreateHitColModelSkinned` | `CPedModelInfo` | `0x55d578` | `0x55d54c` | No | No |  |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x55d564` | No | Yes | RpClumpForAllAtomics |
| `GetAnimHierarchyFromClump` | `—` | `0x3278a0` | `0x55d574` | No | Yes | GetAnimHierarchyFromClump |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875860` | — | — | INDIRECTION | No | Yes |
| `0x8c3f90` | — | — | DATA | No | Yes |
| `0x92f398` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedModelInfo::SetClump | CPedModelInfo | WRITE | Yes | Yes |

## Class Context: `CPedModelInfo`

```mermaid
classDiagram
    class CPedModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        AnimatePedColModelSkinnedWorld()
        IncrementVoice()
        CreateHitColModelSkinned()
        AnimatePedColModelSkinned()
        virtual SetClump()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f300`
