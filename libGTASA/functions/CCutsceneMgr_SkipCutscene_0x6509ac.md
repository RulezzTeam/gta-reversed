# Function: `SkipCutscene`

> **Qualified Name:** `CCutsceneMgr::SkipCutscene`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6509ac` |
| **Signature** | `void SkipCutscene(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x6509ac` .. `0x650a5f` |

## Function Metadata

**Comment:**

CutsceneMgr_overlay.cpp:2252
DWARF DIE: bed64c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6509ac
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: void SkipCutscene(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCutSceneFinishTime @ 0x322fd0 | CCamera
 * CALLEE: FinishCutscene @ 0x32c300 | CCamera
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: MakePlayerSafe @ 0x320e80 | CPlayerInfo
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* CutsceneMgr_overlay.cpp:2252
   DWARF DIE: bed64c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCutsceneMgr::SkipCutscene(void)

{
  UInt32 UVar1;
  CPlayerPed *pCVar2;
  ulong uVar3;
  
                    /* Begin: inline void FinishCutscene(void)
                       Unresolved local var: CPlayerPed * pPlayerPed@[???] */
  CHud::m_BigMessage[1][0] = 0;
  ms_wasCutsceneSkipped = true;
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
| 0 | `0x6509cc` | **COPY** | `(ram, 0xd1fe80, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1 | `0x6509d8` | **COPY** | `(ram, 0xca8928, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2 | `0x6509dc` | **CBRANCH** | `` | `(ram, 0x650a14, 1), (ram, 0xd45b00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6509ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322fd0, 8), (unique, 0x10000025, 8)` | Direct function call |
| 4 | `0x6509ec` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6509ec` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6509ec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6509ec` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6509ec` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6509ec` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x650a00` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x650a00` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 12 | `0x650a04` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 13 | `0x650a10` | **CALL** | `` | `(ram, 0x32c300, 8), (unique, 0x1000002d, 8)` | Direct function call |
| 14 | `0x650a10` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x650a10` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x650a10` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x650a10` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x650a10` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(register, 0x5000, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x650a10` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x650a14` | **MULTIEQUAL** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (ram, 0xd45b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x650a14` | **MULTIEQUAL** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (ram, 0xca8928, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x650a14` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x650a14` | **MULTIEQUAL** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x650a14` | **MULTIEQUAL** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (ram, 0xd436ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x650a18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 26 | `0x650a18` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x650a18` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x650a18` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x650a18` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x650a18` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x650a30` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x650a30` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x650a30` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x650a30` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x650a30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000085, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x650a34` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 37 | `0x650a44` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x650a44` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000035, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x650a48` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x100000b5, 8), (const, 0x80, 8)` | Bitwise OR |
| 40 | `0x650a48` | **CAST** | `(unique, 0x100000b5, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 41 | `0x650a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000bd, 8)` | Store value to memory address |
| 42 | `0x650a4c` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x650a4c` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x650a4c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x650a4c` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x650a4c` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x650a4c` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x650a4c` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x650a4c` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x650a4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000095, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x650a4c` | **CAST** | `(unique, 0x100000bd, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 52 | `0x650a5c` | **CALL** | `` | `(ram, 0x320e80, 8), (register, 0x4040, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 53 | `0x650a5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 54 | `0x650a5c` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x650a5c` | **COPY** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1)` | Direct copy/assignment of a value |
| 56 | `0x650a5c` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x650a5c` | **COPY** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1)` | Direct copy/assignment of a value |
| 58 | `0x650a5c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x650a5c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 60 | `0x650a5c` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x650a5c` | **COPY** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2)` | Direct copy/assignment of a value |
| 62 | `0x650a5c` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x650a5c` | **COPY** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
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

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar1 | (register, 0x4000, 4) | ? | — | 41 | 52 | 11 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 70 | 299 | 229 |
| uVar3 | (register, 0x4040, 8) | ? | — | 86 | 298 | 212 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 132 | Edges: 131

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6509ac | — |
| block_1 | BlockNode | B1 | 0x6509e0 | — |
| block_2 | BlockNode | B2 | 0x650a14 | — |
| stmt_0 | StmtNode | assignment | 0x6509cc | 0 |
| expr_1 | ExprNode | (ram, 0xd1fe80, 2) (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x6509d8 | 1 |
| expr_3 | ExprNode | (ram, 0xca8928, 1) (const, 0x1, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x6509dc | 2 |
| expr_5 | ExprNode | None (ram, 0x650a14, 1), (ram, 0xd45b00, 1) | — | — |
| stmt_6 | StmtNode | call | 0x6509ec | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x322fd0, 8), (unique, 0x10000025, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6509ec | 4 |
| expr_9 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x29, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6509ec | 5 |
| expr_11 | ExprNode | (ram, 0xca8928, 1) (ram, 0xca8928, 1), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6509ec | 6 |
| expr_13 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6509ec | 7 |
| expr_15 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6509ec | 8 |
| expr_17 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6509ec | 9 |
| expr_19 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x650a00 | 10 |
| expr_21 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x650a00 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x650a04 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x447a0000, 4) | — | — |
| stmt_26 | StmtNode | call | 0x650a10 | 13 |
| expr_27 | ExprNode | None (ram, 0x32c300, 8), (unique, 0x1000002d, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x650a10 | 14 |
| expr_29 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x43, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x650a10 | 15 |
| expr_31 | ExprNode | (ram, 0xca8928, 1) (ram, 0xca8928, 1), (const, 0x43, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x650a10 | 16 |
| expr_33 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x43, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x650a10 | 17 |
| expr_35 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x43, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x650a10 | 18 |
| expr_37 | ExprNode | (ram, 0xd436ac, 4) (register, 0x5000, 4), (const, 0x43, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x650a10 | 19 |
| expr_39 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x650a14 | 20 |
| expr_41 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (ram, 0xd45b00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x650a14 | 21 |
| expr_43 | ExprNode | (ram, 0xca8928, 1) (ram, 0xca8928, 1), (ram, 0xca8928, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x650a14 | 22 |
| expr_45 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x650a14 | 23 |
| expr_47 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x650a14 | 24 |
| expr_49 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (ram, 0xd436ac, 4) | — | — |
| stmt_50 | StmtNode | call | 0x650a18 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x650a18 | 26 |
| expr_53 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x46, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x650a18 | 27 |
| expr_55 | ExprNode | (ram, 0xca8928, 1) (ram, 0xca8928, 1), (const, 0x46, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x650a18 | 28 |
| expr_57 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x46, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x650a18 | 29 |
| expr_59 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x46, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x650a18 | 30 |
| expr_61 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0x46, 4) | — | — |
| stmt_62 | StmtNode | load | 0x650a30 | 31 |
| expr_63 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x650a30 | 32 |
| expr_65 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x650a30 | 33 |
| expr_67 | ExprNode | (unique, 0x10000065, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x650a30 | 34 |
| expr_69 | ExprNode | (unique, 0x10000085, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x650a30 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000085, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x650a34 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x650a44 | 37 |
| expr_75 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x650a44 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (unique, 0x10000035, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_78 | StmtNode | assignment | 0x650a48 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 8) (unique, 0x100000b5, 8), (const, 0x80, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x650a48 | 40 |
| expr_81 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4050, 8) | — | — |
| stmt_82 | StmtNode | store | 0x650a4c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000bd, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x650a4c | 42 |
| expr_85 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x60, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x650a4c | 43 |
| expr_87 | ExprNode | (ram, 0xca8928, 1) (ram, 0xca8928, 1), (const, 0x60, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x650a4c | 44 |
| expr_89 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x60, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x650a4c | 45 |
| expr_91 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x60, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x650a4c | 46 |
| expr_93 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0x60, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x650a4c | 47 |
| expr_95 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x650a4c | 48 |
| expr_97 | ExprNode | (unique, 0x10000075, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x650a4c | 49 |
| expr_99 | ExprNode | (unique, 0x10000095, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x650a4c | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000095, 8), (const, 0x28, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x650a4c | 51 |
| expr_103 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4048, 8) | — | — |
| stmt_104 | StmtNode | call | 0x650a5c | 52 |
| expr_105 | ExprNode | None (ram, 0x320e80, 8), (register, 0x4040, 8), (const, 0x0, 1), (const, 0x46... | — | — |
| stmt_106 | StmtNode | return | 0x650a5c | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x650a5c | 54 |
| expr_109 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x6b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x650a5c | 55 |
| expr_111 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x650a5c | 56 |
| expr_113 | ExprNode | (ram, 0xca8928, 1) (ram, 0xca8928, 1), (const, 0x6b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x650a5c | 57 |
| expr_115 | ExprNode | (ram, 0xca8928, 1) (ram, 0xca8928, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x650a5c | 58 |
| expr_117 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x6b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x650a5c | 59 |
| expr_119 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x650a5c | 60 |
| expr_121 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x6b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x650a5c | 61 |
| expr_123 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x650a5c | 62 |
| expr_125 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0x6b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x650a5c | 63 |
| expr_127 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6509cc | (ram, 0xd1fe80, 2) = copy((const, 0x0, 2)) | (ram, 0xd1fe80, 2) | (const, 0x0, 2) | inferred |
| 1 | 0x6509d8 | (ram, 0xca8928, 1) = copy((const, 0x1, 1)) | (ram, 0xca8928, 1) | (const, 0x1, 1) | inferred |
| 2 | 0x6509dc | if ((ram, 0xd45b00, 1)) goto (ram, 0x650a14, 1) |  | (ram, 0x650a14, 1), (ram, 0xd45b00, 1) | inferred |
| 3 | 0x6509ec | (register, 0x4000, 4) = (ram, 0x322fd0, 8)((unique, 0x10000025, 8)) | (register, 0x4000, 4) | (ram, 0x322fd0, 8), (unique, 0x10000025, 8) | inferred |
| 4 | 0x6509ec | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x29, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x29, 4) | inferred |
| 5 | 0x6509ec | (ram, 0xca8928, 1) = indirect((ram, 0xca8928, 1), (const, 0x29, 4)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (const, 0x29, 4) | inferred |
| 6 | 0x6509ec | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x29, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x29, 4) | inferred |
| 7 | 0x6509ec | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x29, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x29, 4) | inferred |
| 8 | 0x6509ec | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x29, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x29, 4) | inferred |
| 9 | 0x6509ec | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 10 | 0x650a00 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 11 | 0x650a00 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 12 | 0x650a04 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x447a0000, 4) | inferred |
| 13 | 0x650a10 | (ram, 0x32c300, 8)((unique, 0x1000002d, 8)) |  | (ram, 0x32c300, 8), (unique, 0x1000002d, 8) | inferred |
| 14 | 0x650a10 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x43, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x43, 4) | inferred |
| 15 | 0x650a10 | (ram, 0xca8928, 1) = indirect((ram, 0xca8928, 1), (const, 0x43, 4)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (const, 0x43, 4) | inferred |
| 16 | 0x650a10 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x43, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x43, 4) | inferred |
| 17 | 0x650a10 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x43, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x43, 4) | inferred |
| 18 | 0x650a10 | (ram, 0xd436ac, 4) = indirect((register, 0x5000, 4), (const, 0x43, 4)) | (ram, 0xd436ac, 4) | (register, 0x5000, 4), (const, 0x43, 4) | inferred |
| 19 | 0x650a10 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 20 | 0x650a14 | (ram, 0xd45b00, 1) = phi((ram, 0xd45b00, 1), (ram, 0xd45b00, 1)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (ram, 0xd45b00, 1) | inferred |
| 21 | 0x650a14 | (ram, 0xca8928, 1) = phi((ram, 0xca8928, 1), (ram, 0xca8928, 1)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (ram, 0xca8928, 1) | inferred |
| 22 | 0x650a14 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 23 | 0x650a14 | (ram, 0xd1fe80, 2) = phi((ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2) | inferred |
| 24 | 0x650a14 | (ram, 0xd436ac, 4) = phi((ram, 0xd436ac, 4), (ram, 0xd436ac, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (ram, 0xd436ac, 4) | inferred |
| 25 | 0x650a18 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 26 | 0x650a18 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x46, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x46, 4) | inferred |
| 27 | 0x650a18 | (ram, 0xca8928, 1) = indirect((ram, 0xca8928, 1), (const, 0x46, 4)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (const, 0x46, 4) | inferred |
| 28 | 0x650a18 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x46, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x46, 4) | inferred |
| 29 | 0x650a18 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x46, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x46, 4) | inferred |
| 30 | 0x650a18 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x46, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x46, 4) | inferred |
| 31 | 0x650a30 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x650a30 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x650a30 | (unique, 0x10000065, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 34 | 0x650a30 | (unique, 0x10000085, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 35 | 0x650a30 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000085, 8), (const, 0x28, 8) | inferred |
| 36 | 0x650a34 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 37 | 0x650a44 | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 38 | 0x650a44 | (register, 0x4040, 8) = ptradd((unique, 0x10000035, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (register, 0x4040, 8) | (unique, 0x10000035, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 39 | 0x650a48 | (register, 0x4048, 8) = int_or((unique, 0x100000b5, 8), (const, 0x80, 8)) | (register, 0x4048, 8) | (unique, 0x100000b5, 8), (const, 0x80, 8) | inferred |
| 40 | 0x650a48 | (unique, 0x100000b5, 8) = cast((register, 0x4050, 8)) | (unique, 0x100000b5, 8) | (register, 0x4050, 8) | inferred |
| 41 | 0x650a4c | *((unique, 0xc200, 8)) = (unique, 0x100000bd, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000bd, 8) | exact |
| 42 | 0x650a4c | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x60, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x60, 4) | inferred |
| 43 | 0x650a4c | (ram, 0xca8928, 1) = indirect((ram, 0xca8928, 1), (const, 0x60, 4)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (const, 0x60, 4) | inferred |
| 44 | 0x650a4c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x60, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x60, 4) | inferred |
| 45 | 0x650a4c | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x60, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x60, 4) | inferred |
| 46 | 0x650a4c | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x60, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x60, 4) | inferred |
| 47 | 0x650a4c | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x650a4c | (unique, 0x10000075, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 49 | 0x650a4c | (unique, 0x10000095, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 50 | 0x650a4c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000095, 8), (const, 0x28, 8) | inferred |
| 51 | 0x650a4c | (unique, 0x100000bd, 8) = cast((register, 0x4048, 8)) | (unique, 0x100000bd, 8) | (register, 0x4048, 8) | inferred |
| 52 | 0x650a5c | (ram, 0x320e80, 8)((register, 0x4040, 8), (const, 0x0, 1), (const, 0x461c4000, 4)) |  | (ram, 0x320e80, 8), (register, 0x4040, 8), (const, 0x0, 1), (const,... | inferred |
| 53 | 0x650a5c | return  |  | (const, 0x0, 8) | inferred |
| 54 | 0x650a5c | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x6b, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x6b, 4) | inferred |
| 55 | 0x650a5c | (ram, 0xd45b00, 1) = copy((ram, 0xd45b00, 1)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1) | inferred |
| 56 | 0x650a5c | (ram, 0xca8928, 1) = indirect((ram, 0xca8928, 1), (const, 0x6b, 4)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (const, 0x6b, 4) | inferred |
| 57 | 0x650a5c | (ram, 0xca8928, 1) = copy((ram, 0xca8928, 1)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1) | inferred |
| 58 | 0x650a5c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x6b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x6b, 4) | inferred |
| 59 | 0x650a5c | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 60 | 0x650a5c | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x6b, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x6b, 4) | inferred |
| 61 | 0x650a5c | (ram, 0xd1fe80, 2) = copy((ram, 0xd1fe80, 2)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2) | inferred |
| 62 | 0x650a5c | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x6b, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x6b, 4) | inferred |
| 63 | 0x650a5c | (ram, 0xd436ac, 4) = copy((ram, 0xd436ac, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6509ac\n0x6509dc"]
    BB1["Block 1\n0x6509e0\n0x650a10"]
    BB2["Block 2\n0x650a14\n0x650a5c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6509ac | 0x6509dc | 0 | 2 |
| 1 | 0x6509e0 | 0x650a10 | 1 | 1 |
| 2 | 0x650a14 | 0x650a5c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6509ac\n0x6509df"]
    BB1["Block 1\n0x6509e0\n0x650a13"]
    BB2["Block 2\n0x650a14\n0x650a5f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6509ac | 0x6509df | 13 |
| 1 | 0x6509e0 | 0x650a13 | 13 |
| 2 | 0x650a14 | 0x650a5f | 19 |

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
    SkipCutscene["SkipCutscene"]
    SkipCutscene_caller["SkipCutscene"]
    SkipCutscene_caller --> SkipCutscene
    GetCutSceneFinishTime_callee["GetCutSceneFinishTime"]
    SkipCutscene -->|"call"| GetCutSceneFinishTime_callee
    FinishCutscene_callee["FinishCutscene"]
    SkipCutscene -->|"call"| FinishCutscene_callee
    FindPlayerPed_callee["FindPlayerPed"]
    SkipCutscene -->|"call"| FindPlayerPed_callee
    MakePlayerSafe_callee["MakePlayerSafe"]
    SkipCutscene -->|"call"| MakePlayerSafe_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SkipCutscene` | `CCutsceneMgr` | `0x32afc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCutSceneFinishTime` | `CCamera` | `0x322fd0` | `0x6509ec` | No | Yes | GetCutSceneFinishTime |
| `FinishCutscene` | `CCamera` | `0x32c300` | `0x650a10` | No | Yes | FinishCutscene |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x650a18` | No | Yes | FindPlayerPed |
| `MakePlayerSafe` | `CPlayerInfo` | `0x320e80` | `0x650a5c` | No | Yes | MakePlayerSafe |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946890` | — | — | DATA | No | Yes |
| `0x32afcc` | CCutsceneMgr::SkipCutscene | CCutsceneMgr | COMPUTED_CALL | Yes | Yes |
| `0x87b2c8` | — | — | INDIRECTION | No | Yes |
| `0x8db8c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCutsceneMgr::SkipCutscene | CCutsceneMgr | WRITE | Yes | Yes |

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

