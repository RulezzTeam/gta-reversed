# Function: `SortOutStreamingAndMemory`

> **Qualified Name:** `CGameLogic::SortOutStreamingAndMemory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cd5b0` |
| **Signature** | `void SortOutStreamingAndMemory(CVector * posn, float heading)` |
| **Return Type** | `void` |
| **Namespace** | `CGameLogic` |
| **Class** | `CGameLogic` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x4cd5b0` .. `0x4cd62f` |

## Function Metadata

**Comment:**

gamelogic.cpp:1058
DWARF DIE: 559619
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cd5b0
 * Qualified namespace: CGameLogic
 * Class / struct (namespace): CGameLogic
 * Signature: void SortOutStreamingAndMemory(CVector * posn, float heading)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Stop @ 0x31f1d0 | CTimer
 * CALLEE: FindFarClipForCoors @ 0x326f20 | CTimeCycle
 * CALLEE: RwCameraSetFarClipPlane @ 0x32b960 | (global)
 * CALLEE: FlushRequestList @ 0x32b3f0 | CStreaming
 * CALLEE: DeleteRwObjectsAfterDeath @ 0x3265e0 | CStreaming
 * CALLEE: RemoveUnusedModelsInLoadedList @ 0x319680 | CStreaming
 * CALLEE: DrasticTidyUpMemory @ 0x32fb50 | CGame
 * CALLEE: LoadSceneCollision @ 0x31ec80 | CStreaming
 * CALLEE: RequestObjectsInDirection @ 0x324d50 | CRenderer
 * CALLEE: LoadScene @ 0x3281b0 | CStreaming
 * CALLEE: Update @ 0x321fd0 | CTimer
 * TYPE: float | float
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* gamelogic.cpp:1058
   DWARF DIE: 559619
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGameLogic::SortOutStreamingAndMemory(CVector *posn,float heading)

{
  CVector *posn_00;
  float farClip;
  
                    /* Unresolved local var: float farClip@[???] */
  CTimer::Stop();
  farClip = CTimeCycle::FindFarClipForCoors((CVector)posn->super_RwV3d);
                    /* Begin: inline RwCamera * operator_RwCamera_*(CCamera * this) */
  RwCameraSetFarClipPlane(TheCamera.m_pRwCamera,farClip);
  CStreaming::FlushRequestList();
  CStreaming::DeleteRwObjectsAfterDeath(posn);
  CStreaming::RemoveUnusedModelsInLoadedList();
  CGame::DrasticTidyUpMemory(true);
  CStreaming::LoadSceneCollision((CStreaming *)posn,posn_00);
  CRenderer::RequestObjectsInDirection(posn,heading,0x20);
  CStreaming::LoadScene(posn);
  CTimer::Update();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cd5c8` | **CALL** | `` | `(ram, 0x31f1d0, 8)` | Direct function call |
| 1 | `0x4cd5c8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4cd5d0` | **LOAD** | `(unique, 0x1000007b, 12)` | `(const, 0x1b1, 4), (unique, 0x10000087, 8)` | Load value from memory address |
| 3 | `0x4cd5d0` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4cd5d4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x326f20, 8), (unique, 0x1000008f, 12)` | Direct function call |
| 5 | `0x4cd5d4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4cd5d4` | **CAST** | `(unique, 0x1000008f, 12)` | `(unique, 0x1000007b, 12)` | Type cast without changing bit representation |
| 7 | `0x4cd5e4` | **CALL** | `` | `(ram, 0x32b960, 8), (ram, 0xcbb200, 8), (register, 0x5000, 4)` | Direct function call |
| 8 | `0x4cd5e4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4cd5e8` | **CALL** | `` | `(ram, 0x32b3f0, 8)` | Direct function call |
| 10 | `0x4cd5e8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4cd5f0` | **CALL** | `` | `(ram, 0x3265e0, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x4cd5f0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4cd5f4` | **CALL** | `` | `(ram, 0x319680, 8)` | Direct function call |
| 14 | `0x4cd5f4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4cd5fc` | **CALL** | `` | `(ram, 0x32fb50, 8), (const, 0x1, 1)` | Direct function call |
| 16 | `0x4cd5fc` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4cd5fc` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4cd604` | **CALL** | `` | `(ram, 0x31ec80, 8), (unique, 0x1000009b, 8), (register, 0x4008, 8)` | Direct function call |
| 19 | `0x4cd604` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4cd604` | **CAST** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x4cd614` | **CALL** | `` | `(ram, 0x324d50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (co...` | Direct function call |
| 22 | `0x4cd614` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4cd61c` | **CALL** | `` | `(ram, 0x3281b0, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x4cd61c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4cd62c` | **CALL** | `` | `(ram, 0x321fd0, 8)` | Direct function call |
| 26 | `0x4cd62c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x4cd62c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4cd62c` | **COPY** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| farClip | (register, 0x5000, 4) | ? | — | 42 | 49 | 7 |
| posn_00 | (register, 0x4008, 8) | ? | — | 62 | 183 | 121 |
| posn | (register, 0x4000, 8) | ? | — | 54 | 461 | 407 |
| heading | (register, 0x5000, 4) | ? | — | 69 | 69 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector * | 1 |
| heading | float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cd5b0 | — |
| stmt_0 | StmtNode | call | 0x4cd5c8 | 0 |
| expr_1 | ExprNode | None (ram, 0x31f1d0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4cd5c8 | 1 |
| expr_3 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x16, 4) | — | — |
| stmt_4 | StmtNode | load | 0x4cd5d0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000007b, 12) (const, 0x1b1, 4), (unique, 0x10000087, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4cd5d0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x4cd5d4 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (ram, 0x326f20, 8), (unique, 0x1000008f, 12) | — | — |
| stmt_10 | StmtNode | assignment | 0x4cd5d4 | 5 |
| expr_11 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x2a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4cd5d4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000008f, 12) (unique, 0x1000007b, 12) | — | — |
| stmt_14 | StmtNode | call | 0x4cd5e4 | 7 |
| expr_15 | ExprNode | None (ram, 0x32b960, 8), (ram, 0xcbb200, 8), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4cd5e4 | 8 |
| expr_17 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x31, 4) | — | — |
| stmt_18 | StmtNode | call | 0x4cd5e8 | 9 |
| expr_19 | ExprNode | None (ram, 0x32b3f0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4cd5e8 | 10 |
| expr_21 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x33, 4) | — | — |
| stmt_22 | StmtNode | call | 0x4cd5f0 | 11 |
| expr_23 | ExprNode | None (ram, 0x3265e0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4cd5f0 | 12 |
| expr_25 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x36, 4) | — | — |
| stmt_26 | StmtNode | call | 0x4cd5f4 | 13 |
| expr_27 | ExprNode | None (ram, 0x319680, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4cd5f4 | 14 |
| expr_29 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x38, 4) | — | — |
| stmt_30 | StmtNode | call | 0x4cd5fc | 15 |
| expr_31 | ExprNode | None (ram, 0x32fb50, 8), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4cd5fc | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x3b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4cd5fc | 17 |
| expr_35 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x3b, 4) | — | — |
| stmt_36 | StmtNode | call | 0x4cd604 | 18 |
| expr_37 | ExprNode | None (ram, 0x31ec80, 8), (unique, 0x1000009b, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4cd604 | 19 |
| expr_39 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x3e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4cd604 | 20 |
| expr_41 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | call | 0x4cd614 | 21 |
| expr_43 | ExprNode | None (ram, 0x324d50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (const... | — | — |
| stmt_44 | StmtNode | assignment | 0x4cd614 | 22 |
| expr_45 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x45, 4) | — | — |
| stmt_46 | StmtNode | call | 0x4cd61c | 23 |
| expr_47 | ExprNode | None (ram, 0x3281b0, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4cd61c | 24 |
| expr_49 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x48, 4) | — | — |
| stmt_50 | StmtNode | call | 0x4cd62c | 25 |
| expr_51 | ExprNode | None (ram, 0x321fd0, 8) | — | — |
| stmt_52 | StmtNode | return | 0x4cd62c | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4cd62c | 27 |
| expr_55 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x57, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4cd62c | 28 |
| expr_57 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cd5c8 | (ram, 0x31f1d0, 8)() |  | (ram, 0x31f1d0, 8) | inferred |
| 1 | 0x4cd5c8 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x16, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x16, 4) | inferred |
| 2 | 0x4cd5d0 | (unique, 0x1000007b, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000007b, 12) | (const, 0x1b1, 4), (unique, 0x10000087, 8) | exact |
| 3 | 0x4cd5d0 | (unique, 0x10000087, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4cd5d4 | (register, 0x5000, 4) = (ram, 0x326f20, 8)((unique, 0x1000008f, 12)) | (register, 0x5000, 4) | (ram, 0x326f20, 8), (unique, 0x1000008f, 12) | inferred |
| 5 | 0x4cd5d4 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x2a, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x2a, 4) | inferred |
| 6 | 0x4cd5d4 | (unique, 0x1000008f, 12) = cast((unique, 0x1000007b, 12)) | (unique, 0x1000008f, 12) | (unique, 0x1000007b, 12) | inferred |
| 7 | 0x4cd5e4 | (ram, 0x32b960, 8)((ram, 0xcbb200, 8), (register, 0x5000, 4)) |  | (ram, 0x32b960, 8), (ram, 0xcbb200, 8), (register, 0x5000, 4) | inferred |
| 8 | 0x4cd5e4 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x31, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x31, 4) | inferred |
| 9 | 0x4cd5e8 | (ram, 0x32b3f0, 8)() |  | (ram, 0x32b3f0, 8) | inferred |
| 10 | 0x4cd5e8 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x33, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x33, 4) | inferred |
| 11 | 0x4cd5f0 | (ram, 0x3265e0, 8)((register, 0x4000, 8)) |  | (ram, 0x3265e0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x4cd5f0 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x36, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x36, 4) | inferred |
| 13 | 0x4cd5f4 | (ram, 0x319680, 8)() |  | (ram, 0x319680, 8) | inferred |
| 14 | 0x4cd5f4 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x38, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x38, 4) | inferred |
| 15 | 0x4cd5fc | (ram, 0x32fb50, 8)((const, 0x1, 1)) |  | (ram, 0x32fb50, 8), (const, 0x1, 1) | inferred |
| 16 | 0x4cd5fc | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x3b, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x3b, 4) | inferred |
| 17 | 0x4cd5fc | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x3b, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x3b, 4) | inferred |
| 18 | 0x4cd604 | (ram, 0x31ec80, 8)((unique, 0x1000009b, 8), (register, 0x4008, 8)) |  | (ram, 0x31ec80, 8), (unique, 0x1000009b, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x4cd604 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x3e, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x3e, 4) | inferred |
| 20 | 0x4cd604 | (unique, 0x1000009b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x4cd614 | (ram, 0x324d50, 8)((register, 0x4000, 8), (register, 0x5000, 4), (const, 0x20, 4)) |  | (ram, 0x324d50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 22 | 0x4cd614 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x45, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x45, 4) | inferred |
| 23 | 0x4cd61c | (ram, 0x3281b0, 8)((register, 0x4000, 8)) |  | (ram, 0x3281b0, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x4cd61c | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x48, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x48, 4) | inferred |
| 25 | 0x4cd62c | (ram, 0x321fd0, 8)() |  | (ram, 0x321fd0, 8) | inferred |
| 26 | 0x4cd62c | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x4cd62c | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x57, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x57, 4) | inferred |
| 28 | 0x4cd62c | (ram, 0xcbb200, 8) = copy((ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4cd5b0\n0x4cd62c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cd5b0 | 0x4cd62c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4cd5b0\n0x4cd62f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cd5b0 | 0x4cd62f | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | posn | CVector * |
| parameter | heading | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f1d0, 8) |
| call_arg | callee: (ram, 0x326f20, 8) |
| call_arg | callee: (ram, 0x32b960, 8) |
| call_arg | callee: (ram, 0x32b3f0, 8) |
| call_arg | callee: (ram, 0x3265e0, 8) |
| call_arg | callee: (ram, 0x319680, 8) |
| call_arg | callee: (ram, 0x32fb50, 8) |
| call_arg | callee: (ram, 0x31ec80, 8) |
| call_arg | callee: (ram, 0x324d50, 8) |
| call_arg | callee: (ram, 0x3281b0, 8) |
| call_arg | callee: (ram, 0x321fd0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SortOutStreamingAndMemory["SortOutStreamingAndMemory"]
    Update_caller["Update"]
    Update_caller --> SortOutStreamingAndMemory
    ResetStuffUponResurrection_caller["ResetStuffUponResurrection"]
    ResetStuffUponResurrection_caller --> SortOutStreamingAndMemory
    Stop_callee["Stop"]
    SortOutStreamingAndMemory -->|"call"| Stop_callee
    FindFarClipForCoors_callee["FindFarClipForCoors"]
    SortOutStreamingAndMemory -->|"call"| FindFarClipForCoors_callee
    RwCameraSetFarClipPlane_callee["RwCameraSetFarClipPlane"]
    SortOutStreamingAndMemory -->|"call"| RwCameraSetFarClipPlane_callee
    FlushRequestList_callee["FlushRequestList"]
    SortOutStreamingAndMemory -->|"call"| FlushRequestList_callee
    DeleteRwObjectsAfterDeath_callee["DeleteRwObjectsAfterDeath"]
    SortOutStreamingAndMemory -->|"call"| DeleteRwObjectsAfterDeath_callee
    RemoveUnusedModelsInLoadedList_callee["RemoveUnusedModelsInLoadedList"]
    SortOutStreamingAndMemory -->|"call"| RemoveUnusedModelsInLoadedList_callee
    DrasticTidyUpMemory_callee["DrasticTidyUpMemory"]
    SortOutStreamingAndMemory -->|"call"| DrasticTidyUpMemory_callee
    LoadSceneCollision_callee["LoadSceneCollision"]
    SortOutStreamingAndMemory -->|"call"| LoadSceneCollision_callee
    RequestObjectsInDirection_callee["RequestObjectsInDirection"]
    SortOutStreamingAndMemory -->|"call"| RequestObjectsInDirection_callee
    LoadScene_callee["LoadScene"]
    SortOutStreamingAndMemory -->|"call"| LoadScene_callee
    Update_callee["Update"]
    SortOutStreamingAndMemory -->|"call"| Update_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGameLogic` | `0x4cd630` |
| `ResetStuffUponResurrection` | `CGameLogic` | `0x4ccfbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Stop` | `CTimer` | `0x31f1d0` | `0x4cd5c8` | No | Yes | Stop |
| `FindFarClipForCoors` | `CTimeCycle` | `0x326f20` | `0x4cd5d4` | No | Yes | FindFarClipForCoors |
| `RwCameraSetFarClipPlane` | `—` | `0x32b960` | `0x4cd5e4` | No | Yes | RwCameraSetFarClipPlane |
| `FlushRequestList` | `CStreaming` | `0x32b3f0` | `0x4cd5e8` | No | Yes | FlushRequestList |
| `DeleteRwObjectsAfterDeath` | `CStreaming` | `0x3265e0` | `0x4cd5f0` | No | Yes | DeleteRwObjectsAfterDeath |
| `RemoveUnusedModelsInLoadedList` | `CStreaming` | `0x319680` | `0x4cd5f4` | No | Yes | RemoveUnusedModelsInLoadedList |
| `DrasticTidyUpMemory` | `CGame` | `0x32fb50` | `0x4cd5fc` | No | Yes | DrasticTidyUpMemory |
| `LoadSceneCollision` | `CStreaming` | `0x31ec80` | `0x4cd604` | No | Yes | LoadSceneCollision |
| `RequestObjectsInDirection` | `CRenderer` | `0x324d50` | `0x4cd614` | No | Yes | RequestObjectsInDirection |
| `LoadScene` | `CStreaming` | `0x3281b0` | `0x4cd61c` | No | Yes | LoadScene |
| `Update` | `CTimer` | `0x321fd0` | `0x4cd62c` | No | Yes | Update |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871d20` | — | — | INDIRECTION | No | Yes |
| `0x8b5378` | — | — | DATA | No | Yes |
| `0x4cd098` | CGameLogic::ResetStuffUponResurrection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cdf6c` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce20c` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce4dc` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGameLogic::SortOutStreamingAndMemory | CGameLogic | WRITE | Yes | Yes |

## Class Context: `CGameLogic`

```mermaid
classDiagram
    class CGameLogic {
        undefined ?
        PassTime()
        InitAtStartOfGame()
        IsPlayerUse2PlayerControls()
        SetPlayerWantedLevelForForbiddenTerritories()
        IsPlayerAllowedToGoInThisDirection()
    }
    note "No inheritance relations found"
```

