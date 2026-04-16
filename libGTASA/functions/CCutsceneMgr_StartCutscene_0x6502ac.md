# Function: `StartCutscene`

> **Qualified Name:** `CCutsceneMgr::StartCutscene`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6502ac` |
| **Signature** | `void StartCutscene(CCutsceneMgr * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x6502ac` .. `0x65033f` |

## Function Metadata

**Comment:**

CutsceneMgr_overlay.cpp:1971
DWARF DIE: bebc8e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6502ac
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: void StartCutscene(CCutsceneMgr * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetCamCutSceneOffSet @ 0x31f2e0 | CCamera
 * CALLEE: TakeControlWithSpline @ 0x31a130 | CCamera
 * CALLEE: SetWideScreenOn @ 0x329a70 | CCamera
 * CALLEE: SetHelpMessage @ 0x321a00 | CHud
 * CALLEE: PreUpdateOnceForNewCameraPos @ 0x31eed0 | CPlantMgr
 * TYPE: CCutsceneMgr * | CCutsceneMgr
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* CutsceneMgr_overlay.cpp:1971
   DWARF DIE: bebc8e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void __thiscall CCutsceneMgr::StartCutscene(CCutsceneMgr *this)

{
  CSimpleTransform *newCameraPos;
  
  ms_cutscenePlayStatus = 1;
  if (bCameraAvailable) {
    CCamera::SetCamCutSceneOffSet(&TheCamera,&ms_cutsceneOffset);
    CCamera::TakeControlWithSpline(&TheCamera,2);
    CCamera::SetWideScreenOn(&TheCamera);
    CHud::SetHelpMessage((char *)0x0,(GxtChar *)0x0,true,false,false,0);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    newCameraPos = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      newCameraPos = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    CPlantMgr::PreUpdateOnceForNewCameraPos(&newCameraPos->m_translate);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6502c0` | **COPY** | `(ram, 0xd436a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1 | `0x6502c4` | **CBRANCH** | `` | `(ram, 0x65033c, 1), (ram, 0xd45b00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6502e8` | **CALL** | `` | `(ram, 0x31f2e0, 8), (unique, 0x10000037, 8), (unique, 0x10000057, 8)` | Direct function call |
| 3 | `0x6502e8` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6502e8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6502e8` | **INDIRECT** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6502e8` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6502e8` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(const, 0x0, 8), (const, 0xd436b0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6502f4` | **CALL** | `` | `(ram, 0x31a130, 8), (unique, 0x1000003f, 8), (const, 0x2, 2)` | Direct function call |
| 9 | `0x6502f4` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6502f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6502f4` | **INDIRECT** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6502f4` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6502fc` | **CALL** | `` | `(ram, 0x329a70, 8), (unique, 0x10000047, 8)` | Direct function call |
| 14 | `0x6502fc` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6502fc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6502fc` | **INDIRECT** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6502fc` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x650318` | **CALL** | `` | `(ram, 0x321a00, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x1, 1)...` | Direct function call |
| 19 | `0x650318` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x650318` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x650318` | **INDIRECT** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x650324` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x650324` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(unique, 0x1000004f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x650324` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000005f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x650328` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x65032c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x650330` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x650330` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000007f, 8), (unique, 0x10000087, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x650330` | **COPY** | `(unique, 0x1000007f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 30 | `0x650330` | **COPY** | `(unique, 0x10000087, 8)` | `(unique, 0x1000008f, 8)` | Direct copy/assignment of a value |
| 31 | `0x650330` | **CAST** | `(unique, 0x1000008f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 32 | `0x650338` | **CALL** | `` | `(ram, 0x31eed0, 8), (unique, 0x10000097, 8)` | Direct function call |
| 33 | `0x650338` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x650338` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x650338` | **COPY** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1)` | Direct copy/assignment of a value |
| 36 | `0x650338` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x650338` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 38 | `0x650338` | **INDIRECT** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x650338` | **COPY** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4)` | Direct copy/assignment of a value |
| 40 | `0x650338` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x65033c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x65033c` | **COPY** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1)` | Direct copy/assignment of a value |
| 43 | `0x65033c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 44 | `0x65033c` | **COPY** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| newCameraPos | (unique, 0x3b500, 8) | ? | — | 109 | 265 | 156 |
| newCameraPos | (unique, 0x1000007f, 8) | ? | — | 109 | 262 | 153 |
| newCameraPos | (unique, 0x10000087, 8) | ? | — | 109 | 263 | 154 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCutsceneMgr * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| newCameraPos | (unique, 0x3b500, 8) | 0x650330 | PTRSUB@0x650338 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 6

## Decompiler AST

Nodes: 96 | Edges: 95

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6502ac | — |
| block_1 | BlockNode | B1 | 0x65033c | — |
| block_2 | BlockNode | B2 | 0x6502c8 | — |
| block_3 | BlockNode | B3 | 0x650330 | — |
| block_4 | BlockNode | B4 | 0x650330 | — |
| stmt_0 | StmtNode | assignment | 0x6502c0 | 0 |
| expr_1 | ExprNode | (ram, 0xd436a8, 4) (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6502c4 | 1 |
| expr_3 | ExprNode | None (ram, 0x65033c, 1), (ram, 0xd45b00, 1) | — | — |
| stmt_4 | StmtNode | call | 0x6502e8 | 2 |
| expr_5 | ExprNode | None (ram, 0x31f2e0, 8), (unique, 0x10000037, 8), (unique, 0x10000057, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6502e8 | 3 |
| expr_7 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x24, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6502e8 | 4 |
| expr_9 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x24, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6502e8 | 5 |
| expr_11 | ExprNode | (ram, 0xd436a8, 4) (ram, 0xd436a8, 4), (const, 0x24, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6502e8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6502e8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000057, 8) (const, 0x0, 8), (const, 0xd436b0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x6502f4 | 8 |
| expr_17 | ExprNode | None (ram, 0x31a130, 8), (unique, 0x1000003f, 8), (const, 0x2, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x6502f4 | 9 |
| expr_19 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x28, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6502f4 | 10 |
| expr_21 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x28, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6502f4 | 11 |
| expr_23 | ExprNode | (ram, 0xd436a8, 4) (ram, 0xd436a8, 4), (const, 0x28, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6502f4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6502fc | 13 |
| expr_27 | ExprNode | None (ram, 0x329a70, 8), (unique, 0x10000047, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6502fc | 14 |
| expr_29 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x2b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6502fc | 15 |
| expr_31 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x2b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6502fc | 16 |
| expr_33 | ExprNode | (ram, 0xd436a8, 4) (ram, 0xd436a8, 4), (const, 0x2b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6502fc | 17 |
| expr_35 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_36 | StmtNode | call | 0x650318 | 18 |
| expr_37 | ExprNode | None (ram, 0x321a00, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x1, 1), (... | — | — |
| stmt_38 | StmtNode | assignment | 0x650318 | 19 |
| expr_39 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x36, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x650318 | 20 |
| expr_41 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x36, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x650318 | 21 |
| expr_43 | ExprNode | (ram, 0xd436a8, 4) (ram, 0xd436a8, 4), (const, 0x36, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x650324 | 22 |
| expr_45 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x650324 | 23 |
| expr_47 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x650324 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000005f, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x650328 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x65032c | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x650330 | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x650330 | 28 |
| expr_57 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000007f, 8), (unique, 0x10000087, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x650330 | 29 |
| expr_59 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x650330 | 30 |
| expr_61 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000008f, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x650330 | 31 |
| expr_63 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | call | 0x650338 | 32 |
| expr_65 | ExprNode | None (ram, 0x31eed0, 8), (unique, 0x10000097, 8) | — | — |
| stmt_66 | StmtNode | return | 0x650338 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x650338 | 34 |
| expr_69 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x5e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x650338 | 35 |
| expr_71 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x650338 | 36 |
| expr_73 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x5e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x650338 | 37 |
| expr_75 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x650338 | 38 |
| expr_77 | ExprNode | (ram, 0xd436a8, 4) (ram, 0xd436a8, 4), (const, 0x5e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x650338 | 39 |
| expr_79 | ExprNode | (ram, 0xd436a8, 4) (ram, 0xd436a8, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x650338 | 40 |
| expr_81 | ExprNode | (unique, 0x10000097, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | return | 0x65033c | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x65033c | 42 |
| expr_85 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x65033c | 43 |
| expr_87 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x65033c | 44 |
| expr_89 | ExprNode | (ram, 0xd436a8, 4) (ram, 0xd436a8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6502c0 | (ram, 0xd436a8, 4) = copy((const, 0x1, 4)) | (ram, 0xd436a8, 4) | (const, 0x1, 4) | inferred |
| 1 | 0x6502c4 | if ((ram, 0xd45b00, 1)) goto (ram, 0x65033c, 1) |  | (ram, 0x65033c, 1), (ram, 0xd45b00, 1) | inferred |
| 2 | 0x6502e8 | (ram, 0x31f2e0, 8)((unique, 0x10000037, 8), (unique, 0x10000057, 8)) |  | (ram, 0x31f2e0, 8), (unique, 0x10000037, 8), (unique, 0x10000057, 8) | inferred |
| 3 | 0x6502e8 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x24, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x24, 4) | inferred |
| 4 | 0x6502e8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x24, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x24, 4) | inferred |
| 5 | 0x6502e8 | (ram, 0xd436a8, 4) = indirect((ram, 0xd436a8, 4), (const, 0x24, 4)) | (ram, 0xd436a8, 4) | (ram, 0xd436a8, 4), (const, 0x24, 4) | inferred |
| 6 | 0x6502e8 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 7 | 0x6502e8 | (unique, 0x10000057, 8) = ptrsub((const, 0x0, 8), (const, 0xd436b0, 8)) | (unique, 0x10000057, 8) | (const, 0x0, 8), (const, 0xd436b0, 8) | inferred |
| 8 | 0x6502f4 | (ram, 0x31a130, 8)((unique, 0x1000003f, 8), (const, 0x2, 2)) |  | (ram, 0x31a130, 8), (unique, 0x1000003f, 8), (const, 0x2, 2) | inferred |
| 9 | 0x6502f4 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x28, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x28, 4) | inferred |
| 10 | 0x6502f4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x28, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x28, 4) | inferred |
| 11 | 0x6502f4 | (ram, 0xd436a8, 4) = indirect((ram, 0xd436a8, 4), (const, 0x28, 4)) | (ram, 0xd436a8, 4) | (ram, 0xd436a8, 4), (const, 0x28, 4) | inferred |
| 12 | 0x6502f4 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 13 | 0x6502fc | (ram, 0x329a70, 8)((unique, 0x10000047, 8)) |  | (ram, 0x329a70, 8), (unique, 0x10000047, 8) | inferred |
| 14 | 0x6502fc | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x2b, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x2b, 4) | inferred |
| 15 | 0x6502fc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2b, 4) | inferred |
| 16 | 0x6502fc | (ram, 0xd436a8, 4) = indirect((ram, 0xd436a8, 4), (const, 0x2b, 4)) | (ram, 0xd436a8, 4) | (ram, 0xd436a8, 4), (const, 0x2b, 4) | inferred |
| 17 | 0x6502fc | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 18 | 0x650318 | (ram, 0x321a00, 8)((const, 0x0, 8), (const, 0x0, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 4)) |  | (ram, 0x321a00, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x1, ... | inferred |
| 19 | 0x650318 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x36, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x36, 4) | inferred |
| 20 | 0x650318 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x36, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x36, 4) | inferred |
| 21 | 0x650318 | (ram, 0xd436a8, 4) = indirect((ram, 0xd436a8, 4), (const, 0x36, 4)) | (ram, 0xd436a8, 4) | (ram, 0xd436a8, 4), (const, 0x36, 4) | inferred |
| 22 | 0x650324 | (unique, 0x1000004f, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 23 | 0x650324 | (unique, 0x1000005f, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (unique, 0x1000004f, 8), (const, 0x0, 8) | inferred |
| 24 | 0x650324 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000005f, 8), (const, 0x8, 8) | inferred |
| 25 | 0x650328 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 26 | 0x65032c | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 27 | 0x650330 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 28 | 0x650330 | (unique, 0x3b500, 8) = phi((unique, 0x1000007f, 8), (unique, 0x10000087, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000007f, 8), (unique, 0x10000087, 8) | inferred |
| 29 | 0x650330 | (unique, 0x1000007f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000007f, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x650330 | (unique, 0x10000087, 8) = copy((unique, 0x1000008f, 8)) | (unique, 0x10000087, 8) | (unique, 0x1000008f, 8) | inferred |
| 31 | 0x650330 | (unique, 0x1000008f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000008f, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x650338 | (ram, 0x31eed0, 8)((unique, 0x10000097, 8)) |  | (ram, 0x31eed0, 8), (unique, 0x10000097, 8) | inferred |
| 33 | 0x650338 | return  |  | (const, 0x0, 8) | inferred |
| 34 | 0x650338 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x5e, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x5e, 4) | inferred |
| 35 | 0x650338 | (ram, 0xd45b00, 1) = copy((ram, 0xd45b00, 1)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1) | inferred |
| 36 | 0x650338 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x5e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x5e, 4) | inferred |
| 37 | 0x650338 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 38 | 0x650338 | (ram, 0xd436a8, 4) = indirect((ram, 0xd436a8, 4), (const, 0x5e, 4)) | (ram, 0xd436a8, 4) | (ram, 0xd436a8, 4), (const, 0x5e, 4) | inferred |
| 39 | 0x650338 | (ram, 0xd436a8, 4) = copy((ram, 0xd436a8, 4)) | (ram, 0xd436a8, 4) | (ram, 0xd436a8, 4) | inferred |
| 40 | 0x650338 | (unique, 0x10000097, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000097, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 41 | 0x65033c | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x65033c | (ram, 0xd45b00, 1) = copy((ram, 0xd45b00, 1)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1) | inferred |
| 43 | 0x65033c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 44 | 0x65033c | (ram, 0xd436a8, 4) = copy((ram, 0xd436a8, 4)) | (ram, 0xd436a8, 4) | (ram, 0xd436a8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6502ac\n0x6502c4"]
    BB1["Block 1\n0x65033c\n0x65033c"]
    BB2["Block 2\n0x6502c8\n0x650330"]
    BB3["Block 3\n0x650330\n0x650330"]
    BB4["Block 4\n0x650330\n0x650338"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6502ac | 0x6502c4 | 0 | 2 |
| 1 | 0x65033c | 0x65033c | 1 | 0 |
| 2 | 0x6502c8 | 0x650330 | 1 | 2 |
| 3 | 0x650330 | 0x650330 | 1 | 1 |
| 4 | 0x650330 | 0x650338 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6502ac\n0x6502c7"]
    BB1["Block 1\n0x6502c8\n0x65033b"]
    BB2["Block 2\n0x65033c\n0x65033f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6502ac | 0x6502c7 | 7 |
| 1 | 0x6502c8 | 0x65033b | 29 |
| 2 | 0x65033c | 0x65033f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCutsceneMgr * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f2e0, 8) |
| call_arg | callee: (ram, 0x31a130, 8) |
| call_arg | callee: (ram, 0x329a70, 8) |
| call_arg | callee: (ram, 0x321a00, 8) |
| call_arg | callee: (ram, 0x31eed0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartCutscene["StartCutscene"]
    StartCutscene_caller["StartCutscene"]
    StartCutscene_caller --> StartCutscene
    SetCamCutSceneOffSet_callee["SetCamCutSceneOffSet"]
    StartCutscene -->|"call"| SetCamCutSceneOffSet_callee
    TakeControlWithSpline_callee["TakeControlWithSpline"]
    StartCutscene -->|"call"| TakeControlWithSpline_callee
    SetWideScreenOn_callee["SetWideScreenOn"]
    StartCutscene -->|"call"| SetWideScreenOn_callee
    SetHelpMessage_callee["SetHelpMessage"]
    StartCutscene -->|"call"| SetHelpMessage_callee
    PreUpdateOnceForNewCameraPos_callee["PreUpdateOnceForNewCameraPos"]
    StartCutscene -->|"call"| PreUpdateOnceForNewCameraPos_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartCutscene` | `CCutsceneMgr` | `0x329d10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetCamCutSceneOffSet` | `CCamera` | `0x31f2e0` | `0x6502e8` | No | Yes | SetCamCutSceneOffSet |
| `TakeControlWithSpline` | `CCamera` | `0x31a130` | `0x6502f4` | No | Yes | TakeControlWithSpline |
| `SetWideScreenOn` | `CCamera` | `0x329a70` | `0x6502fc` | No | Yes | SetWideScreenOn |
| `SetHelpMessage` | `CHud` | `0x321a00` | `0x650318` | No | Yes | SetHelpMessage |
| `PreUpdateOnceForNewCameraPos` | `CPlantMgr` | `0x31eed0` | `0x650338` | No | Yes | PreUpdateOnceForNewCameraPos |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945f38` | — | — | DATA | No | Yes |
| `0x329d1c` | CCutsceneMgr::StartCutscene | CCutsceneMgr | COMPUTED_CALL | Yes | Yes |
| `0x87b2a8` | — | — | INDIRECTION | No | Yes |
| `0x8db828` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xd45000` | — | CCutsceneMgr::StartCutscene | CCutsceneMgr | DATA | Yes | Yes |

## Class Context: `CCutsceneMgr`

```mermaid
classDiagram
    class CCutsceneMgr {
        undefined ?
        LoadAnimationUncompressed()
        HasCutsceneFinished()
        IsCutsceneSkipButtonBeingPressed()
        DeleteCutsceneData()
        Initialise()
    }
    note "No inheritance relations found"
```

