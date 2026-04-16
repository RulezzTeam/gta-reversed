# Function: `FinishCutscene`

> **Qualified Name:** `CCutsceneMgr::FinishCutscene`

| Property | Value |
| -------- | ----- |
| **Address** | `0x650a60` |
| **Signature** | `void FinishCutscene(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x650a60` .. `0x650af7` |

## Function Metadata

**Comment:**

CutsceneMgr_overlay.cpp:2263
DWARF DIE: bed676
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x650a60
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: void FinishCutscene(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCutSceneFinishTime @ 0x322fd0 | CCamera
 * CALLEE: FinishCutscene @ 0x32c300 | CCamera
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: MakePlayerSafe @ 0x320e80 | CPlayerInfo
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: ulong | ulong
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* CutsceneMgr_overlay.cpp:2263
   DWARF DIE: bed676
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCutsceneMgr::FinishCutscene(void)

{
  UInt32 UVar1;
  CPlayerPed *pCVar2;
  ulong uVar3;
  
                    /* Unresolved local var: CPlayerPed * pPlayerPed@[???]
                       Unresolved local var: CPlayerInfo * pPlayer@[???] */
  if (bCameraAvailable) {
    UVar1 = CCamera::GetCutSceneFinishTime(&TheCamera);
    ms_cutsceneTimer = (float)UVar1 / 1000.0;
    CCamera::FinishCutscene(&TheCamera);
  }
  pCVar2 = FindPlayerPed(-1);
  uVar3 = (ulong)CWorld::PlayerInFocus;
  (pCVar2->super_CPed).super_CPhysical.super_CEntity.m_nFlags =
       (CFlags)((ulong)(pCVar2->super_CPed).super_CPhysical.super_CEntity.m_nFlags | 0x80);
  CPlayerInfo::MakePlayerSafe(CWorld::Players + uVar3,false,10000.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x650a74` | **CBRANCH** | `` | `(ram, 0x650aac, 1), (ram, 0xd45b00, 1)` | Conditional branch based on boolean condition |
| 1 | `0x650a84` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322fd0, 8), (unique, 0x10000025, 8)` | Direct function call |
| 2 | `0x650a84` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x650a84` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x650a84` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x650a84` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x650a98` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x650a98` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 8 | `0x650a9c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 9 | `0x650aa8` | **CALL** | `` | `(ram, 0x32c300, 8), (unique, 0x1000002d, 8)` | Direct function call |
| 10 | `0x650aa8` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x650aa8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x650aa8` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(register, 0x5000, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x650aa8` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x650aac` | **MULTIEQUAL** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (ram, 0xd45b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x650aac` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x650aac` | **MULTIEQUAL** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (ram, 0xd436ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x650ab0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 18 | `0x650ab0` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x650ab0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x650ab0` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x650ac8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x650ac8` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x650ac8` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x650ac8` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x650ac8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000085, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x650acc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x650adc` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x650adc` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000035, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x650ae0` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x100000b5, 8), (const, 0x80, 8)` | Bitwise OR |
| 30 | `0x650ae0` | **CAST** | `(unique, 0x100000b5, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 31 | `0x650ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000bd, 8)` | Store value to memory address |
| 32 | `0x650ae4` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x650ae4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x650ae4` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x650ae4` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x650ae4` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x650ae4` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x650ae4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000095, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x650ae4` | **CAST** | `(unique, 0x100000bd, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 40 | `0x650af4` | **CALL** | `` | `(ram, 0x320e80, 8), (register, 0x4040, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 41 | `0x650af4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x650af4` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x650af4` | **COPY** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1)` | Direct copy/assignment of a value |
| 44 | `0x650af4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x650af4` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 46 | `0x650af4` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x650af4` | **COPY** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar1 | (register, 0x4000, 4) | ? | — | 27 | 38 | 11 |
| uVar3 | (register, 0x4040, 8) | ? | — | 72 | 262 | 190 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 56 | 263 | 207 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x650a60 | — |
| block_1 | BlockNode | B1 | 0x650a78 | — |
| block_2 | BlockNode | B2 | 0x650aac | — |
| stmt_0 | StmtNode | branch | 0x650a74 | 0 |
| expr_1 | ExprNode | None (ram, 0x650aac, 1), (ram, 0xd45b00, 1) | — | — |
| stmt_2 | StmtNode | call | 0x650a84 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x322fd0, 8), (unique, 0x10000025, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x650a84 | 2 |
| expr_5 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x1b, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x650a84 | 3 |
| expr_7 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x1b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x650a84 | 4 |
| expr_9 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0x1b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x650a84 | 5 |
| expr_11 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x650a98 | 6 |
| expr_13 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x650a98 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x650a9c | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x447a0000, 4) | — | — |
| stmt_18 | StmtNode | call | 0x650aa8 | 9 |
| expr_19 | ExprNode | None (ram, 0x32c300, 8), (unique, 0x1000002d, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x650aa8 | 10 |
| expr_21 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x35, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x650aa8 | 11 |
| expr_23 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x35, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x650aa8 | 12 |
| expr_25 | ExprNode | (ram, 0xd436ac, 4) (register, 0x5000, 4), (const, 0x35, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x650aa8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x650aac | 14 |
| expr_29 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (ram, 0xd45b00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x650aac | 15 |
| expr_31 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x650aac | 16 |
| expr_33 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (ram, 0xd436ac, 4) | — | — |
| stmt_34 | StmtNode | call | 0x650ab0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x650ab0 | 18 |
| expr_37 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x38, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x650ab0 | 19 |
| expr_39 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x38, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x650ab0 | 20 |
| expr_41 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0x38, 4) | — | — |
| stmt_42 | StmtNode | load | 0x650ac8 | 21 |
| expr_43 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x650ac8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x650ac8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000065, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x650ac8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000085, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x650ac8 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000085, 8), (const, 0x28, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x650acc | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x650adc | 27 |
| expr_55 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x650adc | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (unique, 0x10000035, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_58 | StmtNode | assignment | 0x650ae0 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (unique, 0x100000b5, 8), (const, 0x80, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x650ae0 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4050, 8) | — | — |
| stmt_62 | StmtNode | store | 0x650ae4 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000bd, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x650ae4 | 32 |
| expr_65 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x52, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x650ae4 | 33 |
| expr_67 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x52, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x650ae4 | 34 |
| expr_69 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0x52, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x650ae4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x650ae4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000075, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x650ae4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000095, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x650ae4 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000095, 8), (const, 0x28, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x650ae4 | 39 |
| expr_79 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4048, 8) | — | — |
| stmt_80 | StmtNode | call | 0x650af4 | 40 |
| expr_81 | ExprNode | None (ram, 0x320e80, 8), (register, 0x4040, 8), (const, 0x0, 1), (const, 0x46... | — | — |
| stmt_82 | StmtNode | return | 0x650af4 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x650af4 | 42 |
| expr_85 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x5d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x650af4 | 43 |
| expr_87 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x650af4 | 44 |
| expr_89 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x5d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x650af4 | 45 |
| expr_91 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x650af4 | 46 |
| expr_93 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0x5d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x650af4 | 47 |
| expr_95 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x650a74 | if ((ram, 0xd45b00, 1)) goto (ram, 0x650aac, 1) |  | (ram, 0x650aac, 1), (ram, 0xd45b00, 1) | inferred |
| 1 | 0x650a84 | (register, 0x4000, 4) = (ram, 0x322fd0, 8)((unique, 0x10000025, 8)) | (register, 0x4000, 4) | (ram, 0x322fd0, 8), (unique, 0x10000025, 8) | inferred |
| 2 | 0x650a84 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x1b, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x1b, 4) | inferred |
| 3 | 0x650a84 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1b, 4) | inferred |
| 4 | 0x650a84 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x1b, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x1b, 4) | inferred |
| 5 | 0x650a84 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 6 | 0x650a98 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 7 | 0x650a98 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 8 | 0x650a9c | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x447a0000, 4) | inferred |
| 9 | 0x650aa8 | (ram, 0x32c300, 8)((unique, 0x1000002d, 8)) |  | (ram, 0x32c300, 8), (unique, 0x1000002d, 8) | inferred |
| 10 | 0x650aa8 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x35, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x35, 4) | inferred |
| 11 | 0x650aa8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x35, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x35, 4) | inferred |
| 12 | 0x650aa8 | (ram, 0xd436ac, 4) = indirect((register, 0x5000, 4), (const, 0x35, 4)) | (ram, 0xd436ac, 4) | (register, 0x5000, 4), (const, 0x35, 4) | inferred |
| 13 | 0x650aa8 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 14 | 0x650aac | (ram, 0xd45b00, 1) = phi((ram, 0xd45b00, 1), (ram, 0xd45b00, 1)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (ram, 0xd45b00, 1) | inferred |
| 15 | 0x650aac | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 16 | 0x650aac | (ram, 0xd436ac, 4) = phi((ram, 0xd436ac, 4), (ram, 0xd436ac, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (ram, 0xd436ac, 4) | inferred |
| 17 | 0x650ab0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 18 | 0x650ab0 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x38, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x38, 4) | inferred |
| 19 | 0x650ab0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x38, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x38, 4) | inferred |
| 20 | 0x650ab0 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x38, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x38, 4) | inferred |
| 21 | 0x650ac8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x650ac8 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x650ac8 | (unique, 0x10000065, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 24 | 0x650ac8 | (unique, 0x10000085, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 25 | 0x650ac8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000085, 8), (const, 0x28, 8) | inferred |
| 26 | 0x650acc | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 27 | 0x650adc | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 28 | 0x650adc | (register, 0x4040, 8) = ptradd((unique, 0x10000035, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (register, 0x4040, 8) | (unique, 0x10000035, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 29 | 0x650ae0 | (register, 0x4048, 8) = int_or((unique, 0x100000b5, 8), (const, 0x80, 8)) | (register, 0x4048, 8) | (unique, 0x100000b5, 8), (const, 0x80, 8) | inferred |
| 30 | 0x650ae0 | (unique, 0x100000b5, 8) = cast((register, 0x4050, 8)) | (unique, 0x100000b5, 8) | (register, 0x4050, 8) | inferred |
| 31 | 0x650ae4 | *((unique, 0xc200, 8)) = (unique, 0x100000bd, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000bd, 8) | exact |
| 32 | 0x650ae4 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x52, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x52, 4) | inferred |
| 33 | 0x650ae4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x52, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x52, 4) | inferred |
| 34 | 0x650ae4 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x52, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x52, 4) | inferred |
| 35 | 0x650ae4 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x650ae4 | (unique, 0x10000075, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 37 | 0x650ae4 | (unique, 0x10000095, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 38 | 0x650ae4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000095, 8), (const, 0x28, 8) | inferred |
| 39 | 0x650ae4 | (unique, 0x100000bd, 8) = cast((register, 0x4048, 8)) | (unique, 0x100000bd, 8) | (register, 0x4048, 8) | inferred |
| 40 | 0x650af4 | (ram, 0x320e80, 8)((register, 0x4040, 8), (const, 0x0, 1), (const, 0x461c4000, 4)) |  | (ram, 0x320e80, 8), (register, 0x4040, 8), (const, 0x0, 1), (const,... | inferred |
| 41 | 0x650af4 | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x650af4 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x5d, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x5d, 4) | inferred |
| 43 | 0x650af4 | (ram, 0xd45b00, 1) = copy((ram, 0xd45b00, 1)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1) | inferred |
| 44 | 0x650af4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x5d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x5d, 4) | inferred |
| 45 | 0x650af4 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 46 | 0x650af4 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x5d, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x5d, 4) | inferred |
| 47 | 0x650af4 | (ram, 0xd436ac, 4) = copy((ram, 0xd436ac, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x650a60\n0x650a74"]
    BB1["Block 1\n0x650a78\n0x650aa8"]
    BB2["Block 2\n0x650aac\n0x650af4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x650a60 | 0x650a74 | 0 | 2 |
| 1 | 0x650a78 | 0x650aa8 | 1 | 1 |
| 2 | 0x650aac | 0x650af4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x650a60\n0x650a77"]
    BB1["Block 1\n0x650a78\n0x650aab"]
    BB2["Block 2\n0x650aac\n0x650af7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x650a60 | 0x650a77 | 6 |
| 1 | 0x650a78 | 0x650aab | 13 |
| 2 | 0x650aac | 0x650af7 | 19 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322fd0, 8) |
| call_arg | callee: (ram, 0x32c300, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x320e80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FinishCutscene["FinishCutscene"]
    GetCutSceneFinishTime_callee["GetCutSceneFinishTime"]
    FinishCutscene -->|"call"| GetCutSceneFinishTime_callee
    FinishCutscene_callee["FinishCutscene"]
    FinishCutscene -->|"call"| FinishCutscene_callee
    FindPlayerPed_callee["FindPlayerPed"]
    FinishCutscene -->|"call"| FindPlayerPed_callee
    MakePlayerSafe_callee["MakePlayerSafe"]
    FinishCutscene -->|"call"| MakePlayerSafe_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCutSceneFinishTime` | `CCamera` | `0x322fd0` | `0x650a84` | No | Yes | GetCutSceneFinishTime |
| `FinishCutscene` | `CCamera` | `0x32c300` | `0x650aa8` | No | Yes | FinishCutscene |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x650ab0` | No | Yes | FindPlayerPed |
| `MakePlayerSafe` | `CPlayerInfo` | `0x320e80` | `0x650af4` | No | Yes | MakePlayerSafe |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b2d0` | — | — | INDIRECTION | No | Yes |
| `0x8db8e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCutsceneMgr::FinishCutscene | CCutsceneMgr | WRITE | Yes | Yes |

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

