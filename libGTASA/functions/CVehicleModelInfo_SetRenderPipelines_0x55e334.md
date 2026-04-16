# Function: `SetRenderPipelines`

> **Qualified Name:** `CVehicleModelInfo::SetRenderPipelines`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55e334` |
| **Signature** | `void SetRenderPipelines(CVehicleModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x55e334` .. `0x55e3af` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:2726
DWARF DIE: 8193b0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetRenderPipelines(CVehicleModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55e334
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void SetRenderPipelines(CVehicleModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CustomCarPipeClumpSetup @ 0x321180 | CCarFXRenderer
 * CALLEE: RwFrameCreate @ 0x3233b0 | (global)
 * CALLEE: RwMatrixRotate @ 0x31a630 | (global)
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 */

/* VehicleModelInfo.cpp:2726
   DWARF DIE: 8193b0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetRenderPipelines(CVehicleModelInfo * this) */

void __thiscall CVehicleModelInfo::SetRenderPipelines(CVehicleModelInfo *this)

{
  RwV3d local_30;
  
  CCarFXRenderer::CustomCarPipeClumpSetup
            ((RpClump *)(this->super_CClumpModelInfo).super_CBaseModelInfo.m_pRwObject);
  if (pMatFxIdentityFrame == (RwFrame *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwV3d axis@[???] */
    local_30.z = 0.0;
    local_30.x = 1.0;
    local_30.y = 0.0;
    pMatFxIdentityFrame = RwFrameCreate();
    RwMatrixRotate(&pMatFxIdentityFrame->modelling,&local_30,60.0,rwCOMBINEREPLACE);
    RwFrameUpdateObjects(pMatFxIdentityFrame);
    RwFrameGetLTM(pMatFxIdentityFrame);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55e334` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x55e344` | **LOAD** | `(unique, 0x1000006e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x55e344` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55e344` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0x1000003e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55e344` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000056, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x55e344` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000006e, 8)` | Type cast without changing bit representation |
| 6 | `0x55e348` | **CALL** | `` | `(ram, 0x321180, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x55e348` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x55e354` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xc8eb68, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x55e354` | **CBRANCH** | `` | `(ram, 0x55e3a0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x55e368` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x55e36c` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 12 | `0x55e36c` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 13 | `0x55e36c` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x55e370` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3233b0, 8)` | Direct function call |
| 15 | `0x55e370` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x55e370` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x55e370` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x55e380` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x55e38c` | **CALL** | `` | `(ram, 0x31a630, 8), (unique, 0x23700, 8), (register, 0x8, 8), (const,...` | Direct function call |
| 20 | `0x55e38c` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(register, 0x4000, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x55e38c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x55e38c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x55e394` | **CALL** | `` | `(ram, 0x321f90, 8), (ram, 0xc8eb68, 8)` | Direct function call |
| 24 | `0x55e394` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x55e394` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x55e394` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x55e39c` | **CALL** | `` | `(ram, 0x32d6e0, 8), (ram, 0xc8eb68, 8)` | Direct function call |
| 28 | `0x55e39c` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x55e39c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x55e39c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x55e3a0` | **MULTIEQUAL** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (ram, 0xc8eb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x55e3ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x55e3ac` | **COPY** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 206 | 243 | 37 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 206 | 207 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 207 | 208 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 208 | 209 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 209 | 209 | 0 |
| this | (register, 0x4000, 8) | ? | — | 237 | 237 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicleModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 10

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55e334 | — |
| block_1 | BlockNode | B1 | 0x55e358 | — |
| block_2 | BlockNode | B2 | 0x55e3a0 | — |
| stmt_0 | StmtNode | assignment | 0x55e334 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x55e344 | 1 |
| expr_3 | ExprNode | (unique, 0x1000006e, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55e344 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55e344 | 3 |
| expr_7 | ExprNode | (unique, 0x10000056, 8) (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55e344 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000056, 8), (const, 0x40, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55e344 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (unique, 0x1000006e, 8) | — | — |
| stmt_12 | StmtNode | call | 0x55e348 | 6 |
| expr_13 | ExprNode | None (ram, 0x321180, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55e348 | 7 |
| expr_15 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0x13, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x55e354 | 8 |
| expr_17 | ExprNode | (unique, 0x31400, 1) (ram, 0xc8eb68, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x55e354 | 9 |
| expr_19 | ExprNode | None (ram, 0x55e3a0, 1), (unique, 0x31400, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x55e368 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x55e36c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x55e36c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x55e36c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | call | 0x55e370 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x3233b0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55e370 | 15 |
| expr_31 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0x2b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x55e370 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x2b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x55e370 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x55e380 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | call | 0x55e38c | 19 |
| expr_39 | ExprNode | None (ram, 0x31a630, 8), (unique, 0x23700, 8), (register, 0x8, 8), (const, 0x... | — | — |
| stmt_40 | StmtNode | assignment | 0x55e38c | 20 |
| expr_41 | ExprNode | (ram, 0xc8eb68, 8) (register, 0x4000, 8), (const, 0x40, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x55e38c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x40, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x55e38c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x40, 4) | — | — |
| stmt_46 | StmtNode | call | 0x55e394 | 23 |
| expr_47 | ExprNode | None (ram, 0x321f90, 8), (ram, 0xc8eb68, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x55e394 | 24 |
| expr_49 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0x44, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x55e394 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x44, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x55e394 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x44, 4) | — | — |
| stmt_54 | StmtNode | call | 0x55e39c | 27 |
| expr_55 | ExprNode | None (ram, 0x32d6e0, 8), (ram, 0xc8eb68, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x55e39c | 28 |
| expr_57 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0x48, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x55e39c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x48, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x55e39c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x48, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x55e3a0 | 31 |
| expr_63 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (ram, 0xc8eb68, 8) | — | — |
| stmt_64 | StmtNode | return | 0x55e3ac | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x55e3ac | 33 |
| expr_67 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55e334 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x55e344 | (unique, 0x1000006e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000006e, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x55e344 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x55e344 | (unique, 0x10000056, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (unique, 0x1000003e, 8), (const, 0x0, 8) | inferred |
| 4 | 0x55e344 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x10000056, 8), (const, 0x40, 8) | inferred |
| 5 | 0x55e344 | (register, 0x4000, 8) = cast((unique, 0x1000006e, 8)) | (register, 0x4000, 8) | (unique, 0x1000006e, 8) | inferred |
| 6 | 0x55e348 | (ram, 0x321180, 8)((register, 0x4000, 8)) |  | (ram, 0x321180, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x55e348 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0x13, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0x13, 4) | inferred |
| 8 | 0x55e354 | (unique, 0x31400, 1) = int_equal((ram, 0xc8eb68, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xc8eb68, 8), (const, 0x0, 8) | inferred |
| 9 | 0x55e354 | if ((unique, 0x31400, 1)) goto (ram, 0x55e3a0, 1) |  | (ram, 0x55e3a0, 1), (unique, 0x31400, 1) | inferred |
| 10 | 0x55e368 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x55e36c | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 12 | 0x55e36c | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x3f800000, 4) | inferred |
| 13 | 0x55e36c | (stack, 0xffffffffffffffd4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x55e370 | (register, 0x4000, 8) = (ram, 0x3233b0, 8)() | (register, 0x4000, 8) | (ram, 0x3233b0, 8) | inferred |
| 15 | 0x55e370 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0x2b, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0x2b, 4) | inferred |
| 16 | 0x55e370 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x2b, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x2b, 4) | inferred |
| 17 | 0x55e370 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4) | inferred |
| 18 | 0x55e380 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 19 | 0x55e38c | (ram, 0x31a630, 8)((unique, 0x23700, 8), (register, 0x8, 8), (const, 0x42700000, 4), (const, 0x0, 4)) |  | (ram, 0x31a630, 8), (unique, 0x23700, 8), (register, 0x8, 8), (cons... | inferred |
| 20 | 0x55e38c | (ram, 0xc8eb68, 8) = indirect((register, 0x4000, 8), (const, 0x40, 4)) | (ram, 0xc8eb68, 8) | (register, 0x4000, 8), (const, 0x40, 4) | inferred |
| 21 | 0x55e38c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x40, 4) | inferred |
| 22 | 0x55e38c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x40, 4) | inferred |
| 23 | 0x55e394 | (ram, 0x321f90, 8)((ram, 0xc8eb68, 8)) |  | (ram, 0x321f90, 8), (ram, 0xc8eb68, 8) | inferred |
| 24 | 0x55e394 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0x44, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0x44, 4) | inferred |
| 25 | 0x55e394 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x44, 4) | inferred |
| 26 | 0x55e394 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x44, 4) | inferred |
| 27 | 0x55e39c | (ram, 0x32d6e0, 8)((ram, 0xc8eb68, 8)) |  | (ram, 0x32d6e0, 8), (ram, 0xc8eb68, 8) | inferred |
| 28 | 0x55e39c | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0x48, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0x48, 4) | inferred |
| 29 | 0x55e39c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x48, 4) | inferred |
| 30 | 0x55e39c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x48, 4) | inferred |
| 31 | 0x55e3a0 | (ram, 0xc8eb68, 8) = phi((ram, 0xc8eb68, 8), (ram, 0xc8eb68, 8)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (ram, 0xc8eb68, 8) | inferred |
| 32 | 0x55e3ac | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x55e3ac | (ram, 0xc8eb68, 8) = copy((ram, 0xc8eb68, 8)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x55e334\n0x55e354"]
    BB1["Block 1\n0x55e358\n0x55e39c"]
    BB2["Block 2\n0x55e3a0\n0x55e3ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55e334 | 0x55e354 | 0 | 2 |
| 1 | 0x55e358 | 0x55e39c | 1 | 1 |
| 2 | 0x55e3a0 | 0x55e3ac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x55e334\n0x55e357"]
    BB1["Block 1\n0x55e358\n0x55e39f"]
    BB2["Block 2\n0x55e3a0\n0x55e3af"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55e334 | 0x55e357 | 9 |
| 1 | 0x55e358 | 0x55e39f | 18 |
| 2 | 0x55e3a0 | 0x55e3af | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicleModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321180, 8) |
| call_arg | callee: (ram, 0x3233b0, 8) |
| call_arg | callee: (ram, 0x31a630, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRenderPipelines["SetRenderPipelines"]
    CustomCarPipeClumpSetup_callee["CustomCarPipeClumpSetup"]
    SetRenderPipelines -->|"call"| CustomCarPipeClumpSetup_callee
    RwFrameCreate_callee["RwFrameCreate"]
    SetRenderPipelines -->|"call"| RwFrameCreate_callee
    RwMatrixRotate_callee["RwMatrixRotate"]
    SetRenderPipelines -->|"call"| RwMatrixRotate_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    SetRenderPipelines -->|"call"| RwFrameUpdateObjects_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    SetRenderPipelines -->|"call"| RwFrameGetLTM_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CustomCarPipeClumpSetup` | `CCarFXRenderer` | `0x321180` | `0x55e348` | No | Yes | CustomCarPipeClumpSetup |
| `RwFrameCreate` | `—` | `0x3233b0` | `0x55e370` | No | Yes | RwFrameCreate |
| `RwMatrixRotate` | `—` | `0x31a630` | `0x55e38c` | No | Yes | RwMatrixRotate |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x55e394` | No | Yes | RwFrameUpdateObjects |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x55e39c` | No | Yes | RwFrameGetLTM |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875948` | — | — | INDIRECTION | No | Yes |
| `0x8c4328` | — | — | DATA | No | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`
