# Function: `SetClump`

> **Qualified Name:** `CWeaponModelInfo::SetClump`

| Property | Value |
| -------- | ----- |
| **Address** | `0x560ba0` |
| **Signature** | `void SetClump(CWeaponModelInfo * this, RpClump * pClump)` |
| **Return Type** | `void` |
| **Namespace** | `CWeaponModelInfo` |
| **Class** | `CWeaponModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x560ba0` .. `0x560c1b` |

## Function Metadata

**Comment:**

WeaponModelInfo.cpp:23
DWARF DIE: 81e84e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetClump(CWeaponModelInfo * this, RpClump * pClump)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x560ba0
 * Qualified namespace: CWeaponModelInfo
 * Class / struct (namespace): CWeaponModelInfo
 * Signature: void SetClump(CWeaponModelInfo * this, RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetClump @ 0x318fa0 | CClumpModelInfo
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: GetFrameFromName @ 0x31db00 | CClumpModelInfo
 * CALLEE: GetFirstObject @ 0x32e6f0 | (global)
 * CALLEE: SetComponentAtomicAlpha @ 0x3267a0 | CVehicle
 * TYPE: RwFrame * | RwFrame
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: CWeaponModelInfo * | CWeaponModelInfo
 * TYPE: RpClump * | RpClump
 */

/* WeaponModelInfo.cpp:23
   DWARF DIE: 81e84e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetClump(CWeaponModelInfo * this, RpClump * pClump) */

void __thiscall CWeaponModelInfo::SetClump(CWeaponModelInfo *this,RpClump *pClump)

{
  RwFrame *pFrame;
  RpAtomic *pAtomic;
  RpGeometry *pRVar1;
  
                    /* Unresolved local var: RwFrame * pFlashFrame@[???] */
  CClumpModelInfo::SetClump(&this->super_CClumpModelInfo,pClump);
  RpClumpForAllAtomics
            (pClump,CClumpModelInfo::SetAtomicRendererCB,CVisibilityPlugins::RenderWeaponCB);
  pFrame = CClumpModelInfo::GetFrameFromName(pClump,"gunflash");
                    /* Begin: lexical_block_0
                       Unresolved local var: RpAtomic * pFlashAtomic@[???] */
  if ((pFrame != (RwFrame *)0x0) &&
     (pAtomic = (RpAtomic *)GetFirstObject(pFrame), pAtomic != (RpAtomic *)0x0)) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RpGeometry * pGeom@[???]
                       Unresolved local var: RpMaterial * pMat@[???] */
    CVehicle::SetComponentAtomicAlpha(pAtomic,0);
    pRVar1 = pAtomic->geometry;
    (pAtomic->object).object.flags = '\0';
    ((*(pRVar1->matList).materials)->surfaceProps).ambient = 16.0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x560bb0` | **CALL** | `` | `(ram, 0x318fa0, 8), (unique, 0x10000097, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x560bb0` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x560bc8` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4008, 8), (unique, 0x1000002f, 8), (...` | Direct function call |
| 3 | `0x560bc8` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0x55bc88, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x560bc8` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0x7fb4f4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x560bd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31db00, 8), (register, 0x4008, 8), (unique, 0x1000003f, 8)` | Direct function call |
| 6 | `0x560bd8` | **COPY** | `(unique, 0x1000003f, 8)` | `(const, 0x844430, 8)` | Direct copy/assignment of a value |
| 7 | `0x560bdc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x560bdc` | **CBRANCH** | `` | `(ram, 0x560c10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x560be0` | **CALL** | `(unique, 0x1000009f, 8)` | `(ram, 0x32e6f0, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x560be0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 11 | `0x560be8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x560be8` | **CBRANCH** | `` | `(ram, 0x560c10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x560bf4` | **CALL** | `` | `(ram, 0x3267a0, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 14 | `0x560bf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x560bf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x560bfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x560bfc` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x560bfc` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(unique, 0x1000004f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x560bfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006f, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x560c04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000067, 8)` | Load value from memory address |
| 21 | `0x560c04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x560c04` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x560c08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 24 | `0x560c0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000087, 8), (const, 0x41800000, 4)` | Store value to memory address |
| 25 | `0x560c0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x560c0c` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x560c18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFrame | (register, 0x4000, 8) | ? | — | 38 | 42 | 4 |
| pAtomic | (register, 0x4000, 8) | ? | — | 44 | 190 | 146 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 52 | 182 | 130 |
| this | (register, 0x4000, 8) | ? | — | 189 | 189 | 0 |
| pClump | (register, 0x4008, 8) | ? | — | 18 | 38 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWeaponModelInfo * | 1 |
| pClump | RpClump * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 14

## Decompiler AST

Nodes: 61 | Edges: 60

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x560ba0 | — |
| block_1 | BlockNode | B1 | 0x560be0 | — |
| block_2 | BlockNode | B2 | 0x560bec | — |
| block_3 | BlockNode | B3 | 0x560c10 | — |
| stmt_0 | StmtNode | call | 0x560bb0 | 0 |
| expr_1 | ExprNode | None (ram, 0x318fa0, 8), (unique, 0x10000097, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x560bb0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x560bc8 | 2 |
| expr_5 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4008, 8), (unique, 0x1000002f, 8), (uni... | — | — |
| stmt_6 | StmtNode | assignment | 0x560bc8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0x55bc88, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x560bc8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0x7fb4f4, 8) | — | — |
| stmt_10 | StmtNode | call | 0x560bd8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x31db00, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_12 | StmtNode | assignment | 0x560bd8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003f, 8) (const, 0x844430, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x560bdc | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x560bdc | 8 |
| expr_17 | ExprNode | None (ram, 0x560c10, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x560be0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000009f, 8) (ram, 0x32e6f0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x560be0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (unique, 0x1000009f, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x560be8 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x560be8 | 12 |
| expr_25 | ExprNode | None (ram, 0x560c10, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | call | 0x560bf4 | 13 |
| expr_27 | ExprNode | None (ram, 0x3267a0, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | load | 0x560bf8 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x560bf8 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | store | 0x560bfc | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x560bfc | 17 |
| expr_35 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x560bfc | 18 |
| expr_37 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x560bfc | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006f, 8), (const, 0x2, 8) | — | — |
| stmt_40 | StmtNode | load | 0x560c04 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000067, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x560c04 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x560c04 | 22 |
| expr_45 | ExprNode | (unique, 0x10000067, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x560c08 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | store | 0x560c0c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000087, 8), (const, 0x41800000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x560c0c | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x560c0c | 26 |
| expr_53 | ExprNode | (unique, 0x10000087, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | return | 0x560c18 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x560bb0 | (ram, 0x318fa0, 8)((unique, 0x10000097, 8), (register, 0x4008, 8)) |  | (ram, 0x318fa0, 8), (unique, 0x10000097, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x560bb0 | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x560bc8 | (ram, 0x31d940, 8)((register, 0x4008, 8), (unique, 0x1000002f, 8), (unique, 0x10000037, 8)) |  | (ram, 0x31d940, 8), (register, 0x4008, 8), (unique, 0x1000002f, 8),... | inferred |
| 3 | 0x560bc8 | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0x55bc88, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0x55bc88, 8) | inferred |
| 4 | 0x560bc8 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0x7fb4f4, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0x7fb4f4, 8) | inferred |
| 5 | 0x560bd8 | (register, 0x4000, 8) = (ram, 0x31db00, 8)((register, 0x4008, 8), (unique, 0x1000003f, 8)) | (register, 0x4000, 8) | (ram, 0x31db00, 8), (register, 0x4008, 8), (unique, 0x1000003f, 8) | inferred |
| 6 | 0x560bd8 | (unique, 0x1000003f, 8) = copy((const, 0x844430, 8)) | (unique, 0x1000003f, 8) | (const, 0x844430, 8) | inferred |
| 7 | 0x560bdc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x560bdc | if ((unique, 0x31600, 1)) goto (ram, 0x560c10, 1) |  | (ram, 0x560c10, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x560be0 | (unique, 0x1000009f, 8) = (ram, 0x32e6f0, 8)((register, 0x4000, 8)) | (unique, 0x1000009f, 8) | (ram, 0x32e6f0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x560be0 | (register, 0x4000, 8) = cast((unique, 0x1000009f, 8)) | (register, 0x4000, 8) | (unique, 0x1000009f, 8) | inferred |
| 11 | 0x560be8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x560be8 | if ((unique, 0x31600, 1)) goto (ram, 0x560c10, 1) |  | (ram, 0x560c10, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x560bf4 | (ram, 0x3267a0, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x3267a0, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 14 | 0x560bf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x560bf8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 16 | 0x560bfc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 17 | 0x560bfc | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x560bfc | (unique, 0x1000006f, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (unique, 0x1000004f, 8), (const, 0x0, 8) | inferred |
| 19 | 0x560bfc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006f, 8), (const, 0x2, 8) | inferred |
| 20 | 0x560c04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000067, 8) | exact |
| 21 | 0x560c04 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 22 | 0x560c04 | (unique, 0x10000067, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 23 | 0x560c08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 24 | 0x560c0c | *((unique, 0x10000087, 8)) = (const, 0x41800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000087, 8), (const, 0x41800000, 4) | exact |
| 25 | 0x560c0c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 26 | 0x560c0c | (unique, 0x10000087, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x560c18 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x560ba0\n0x560bdc"]
    BB1["Block 1\n0x560be0\n0x560be8"]
    BB2["Block 2\n0x560bec\n0x560c0c"]
    BB3["Block 3\n0x560c10\n0x560c18"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x560ba0 | 0x560bdc | 0 | 2 |
| 1 | 0x560be0 | 0x560be8 | 1 | 2 |
| 2 | 0x560bec | 0x560c0c | 1 | 1 |
| 3 | 0x560c10 | 0x560c18 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x560ba0\n0x560bdf"]
    BB1["Block 1\n0x560be0\n0x560beb"]
    BB2["Block 2\n0x560bec\n0x560c0f"]
    BB3["Block 3\n0x560c10\n0x560c1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x560ba0 | 0x560bdf | 16 |
| 1 | 0x560be0 | 0x560beb | 3 |
| 2 | 0x560bec | 0x560c0f | 9 |
| 3 | 0x560c10 | 0x560c1b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWeaponModelInfo * |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x318fa0, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x31db00, 8) |
| call_arg | callee: (ram, 0x32e6f0, 8) |
| call_arg | callee: (ram, 0x3267a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000087, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetClump["SetClump"]
    SetClump_callee["SetClump"]
    SetClump -->|"call"| SetClump_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    SetClump -->|"call"| RpClumpForAllAtomics_callee
    GetFrameFromName_callee["GetFrameFromName"]
    SetClump -->|"call"| GetFrameFromName_callee
    GetFirstObject_callee["GetFirstObject"]
    SetClump -->|"call"| GetFirstObject_callee
    SetComponentAtomicAlpha_callee["SetComponentAtomicAlpha"]
    SetClump -->|"call"| SetComponentAtomicAlpha_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetClump` | `CClumpModelInfo` | `0x318fa0` | `0x560bb0` | No | Yes | SetClump |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x560bc8` | No | Yes | RpClumpForAllAtomics |
| `GetFrameFromName` | `CClumpModelInfo` | `0x31db00` | `0x560bd8` | No | Yes | GetFrameFromName |
| `GetFirstObject` | `—` | `0x32e6f0` | `0x560be0` | No | Yes | GetFirstObject |
| `SetComponentAtomicAlpha` | `CVehicle` | `0x3267a0` | `0x560bf4` | No | Yes | SetComponentAtomicAlpha |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875b58` | — | — | INDIRECTION | No | Yes |
| `0x8c4b08` | — | — | DATA | No | Yes |
| `0x92f4d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWeaponModelInfo::SetClump | CWeaponModelInfo | WRITE | Yes | Yes |

## Class Context: `CWeaponModelInfo`

```mermaid
classDiagram
    class CWeaponModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        virtual Init()
        virtual SetClump()
        virtual ~CWeaponModelInfo()
        virtual GetModelType()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f440`
