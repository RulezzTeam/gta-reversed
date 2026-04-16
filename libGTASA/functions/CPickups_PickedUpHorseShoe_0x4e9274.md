# Function: `PickedUpHorseShoe`

> **Qualified Name:** `CPickups::PickedUpHorseShoe`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e9274` |
| **Signature** | `void PickedUpHorseShoe(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x4e9274` .. `0x4e936b` |

## Function Metadata

**Comment:**

pickups.cpp:4691
DWARF DIE: 5c497c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e9274
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: void PickedUpHorseShoe(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * CALLEE: GetStatValue @ 0x32a930 | CStats
 * CALLEE: TriggerMessage @ 0x32bea0 | CGarages
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* pickups.cpp:4691
   DWARF DIE: 5c497c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPickups::PickedUpHorseShoe(void)

{
  float fVar1;
  float fVar2;
  
  CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0xd,0.0,1.0);
  CStats::IncrementStat(0xf1,1.0);
  fVar1 = CStats::GetStatValue(0xf2);
  CStats::IncrementStat(0xe9,1000.0 / fVar1);
  CWorld::Players[0].Score = CWorld::Players[0].Score + 100;
  fVar1 = CStats::GetStatValue(0xf1);
  fVar2 = CStats::GetStatValue(0xf2);
  if (fVar1 == fVar2) {
    CGarages::TriggerMessage("HO_ALL",-1,5000,-1);
    CWorld::Players[0].Score = CWorld::Players[0].Score + 100000;
    return;
  }
  fVar1 = CStats::GetStatValue(0xf1);
  fVar2 = CStats::GetStatValue(0xf2);
  CGarages::TriggerMessage("HO_ONE",(Int16)(int)fVar1,5000,(Int16)(int)fVar2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e929c` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000081, 8), (const, 0xd, 4), (const,...` | Direct function call |
| 1 | `0x4e929c` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4e929c` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4e92a8` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0xf1, 2), (const, 0x3f800000, 4)` | Direct function call |
| 4 | `0x4e92a8` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4e92b0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0xf2, 2)` | Direct function call |
| 6 | `0x4e92b0` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4e92c0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x447a0000, 4), (register, 0x5000, 4)` | Floating-point division |
| 8 | `0x4e92c4` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0xe9, 2), (register, 0x5000, 4)` | Direct function call |
| 9 | `0x4e92c4` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4e92d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc828, 4), (const, 0x64, 4)` | Integer addition |
| 11 | `0x4e92e0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0xf1, 2)` | Direct function call |
| 12 | `0x4e92e0` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(unique, 0x22f00, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4e92ec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0xf2, 2)` | Direct function call |
| 14 | `0x4e92ec` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4e92f0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point equality comparison |
| 16 | `0x4e92f4` | **CBRANCH** | `` | `(ram, 0x4e9334, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4e930c` | **CALL** | `` | `(ram, 0x32bea0, 8), (unique, 0x10000071, 8), (const, 0xffff, 2), (con...` | Direct function call |
| 18 | `0x4e930c` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4e930c` | **COPY** | `(unique, 0x10000071, 8)` | `(const, 0x840de0, 8)` | Direct copy/assignment of a value |
| 20 | `0x4e931c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc828, 4), (const, 0x186a0, 4)` | Integer addition |
| 21 | `0x4e9320` | **COPY** | `(ram, 0xcdc828, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 22 | `0x4e9330` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x4e9330` | **COPY** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4)` | Direct copy/assignment of a value |
| 24 | `0x4e9338` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0xf1, 2)` | Direct function call |
| 25 | `0x4e9338` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4e9340` | **TRUNC** | `(register, 0x4098, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 27 | `0x4e9344` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0xf2, 2)` | Direct function call |
| 28 | `0x4e9344` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4e9358` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 30 | `0x4e9368` | **CALL** | `` | `(ram, 0x32bea0, 8), (unique, 0x10000079, 8), (register, 0x4008, 2), (...` | Direct function call |
| 31 | `0x4e9368` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x4e9368` | **SUBPIECE** | `(register, 0x4008, 2)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x4e9368` | **SUBPIECE** | `(register, 0x4018, 2)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x4e9368` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4e9368` | **COPY** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4)` | Direct copy/assignment of a value |
| 36 | `0x4e9368` | **COPY** | `(unique, 0x10000079, 8)` | `(const, 0x840de7, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_DIV | Floating-point division |
| INT_ADD | Integer addition |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 45 | 54 | 9 |
| fVar1 | (register, 0x5000, 4) | ? | — | 78 | 567 | 489 |
| fVar1 | (register, 0x5000, 4) | ? | — | 150 | 152 | 2 |
| fVar2 | (register, 0x5000, 4) | ? | — | 84 | 567 | 483 |
| fVar2 | (register, 0x5000, 4) | ? | — | 155 | 166 | 11 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e9274 | — |
| block_1 | BlockNode | B1 | 0x4e9334 | — |
| block_2 | BlockNode | B2 | 0x4e92f8 | — |
| stmt_0 | StmtNode | call | 0x4e929c | 0 |
| expr_1 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x10000081, 8), (const, 0xd, 4), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x4e929c | 1 |
| expr_3 | ExprNode | (ram, 0xcdc828, 4) (ram, 0xcdc828, 4), (const, 0x24, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e929c | 2 |
| expr_5 | ExprNode | (unique, 0x10000081, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x4e92a8 | 3 |
| expr_7 | ExprNode | None (ram, 0x324570, 8), (const, 0xf1, 2), (const, 0x3f800000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e92a8 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc828, 4) (ram, 0xcdc828, 4), (const, 0x2a, 4) | — | — |
| stmt_10 | StmtNode | call | 0x4e92b0 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0xf2, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e92b0 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc828, 4) (ram, 0xcdc828, 4), (const, 0x2d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e92c0 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x447a0000, 4), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | call | 0x4e92c4 | 8 |
| expr_17 | ExprNode | None (ram, 0x324570, 8), (const, 0xe9, 2), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e92c4 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc828, 4) (ram, 0xcdc828, 4), (const, 0x3c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e92d8 | 10 |
| expr_21 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcdc828, 4), (const, 0x64, 4) | — | — |
| stmt_22 | StmtNode | call | 0x4e92e0 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0xf1, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e92e0 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc828, 4) (unique, 0x22f00, 4), (const, 0x4e, 4) | — | — |
| stmt_26 | StmtNode | call | 0x4e92ec | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0xf2, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e92ec | 14 |
| expr_29 | ExprNode | (ram, 0xcdc828, 4) (ram, 0xcdc828, 4), (const, 0x54, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e92f0 | 15 |
| expr_31 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4e92f4 | 16 |
| expr_33 | ExprNode | None (ram, 0x4e9334, 1), (register, 0x101, 1) | — | — |
| stmt_34 | StmtNode | call | 0x4e930c | 17 |
| expr_35 | ExprNode | None (ram, 0x32bea0, 8), (unique, 0x10000071, 8), (const, 0xffff, 2), (const,... | — | — |
| stmt_36 | StmtNode | assignment | 0x4e930c | 18 |
| expr_37 | ExprNode | (ram, 0xcdc828, 4) (ram, 0xcdc828, 4), (const, 0x73, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e930c | 19 |
| expr_39 | ExprNode | (unique, 0x10000071, 8) (const, 0x840de0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e931c | 20 |
| expr_41 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc828, 4), (const, 0x186a0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e9320 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc828, 4) (unique, 0x23d00, 4) | — | — |
| stmt_44 | StmtNode | return | 0x4e9330 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e9330 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc828, 4) (ram, 0xcdc828, 4) | — | — |
| stmt_48 | StmtNode | call | 0x4e9338 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0xf1, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e9338 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc828, 4) (ram, 0xcdc828, 4), (const, 0x96, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e9340 | 26 |
| expr_53 | ExprNode | (register, 0x4098, 4) (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | call | 0x4e9344 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0xf2, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e9344 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc828, 4) (ram, 0xcdc828, 4), (const, 0x9b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e9358 | 29 |
| expr_59 | ExprNode | (register, 0x4018, 4) (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | call | 0x4e9368 | 30 |
| expr_61 | ExprNode | None (ram, 0x32bea0, 8), (unique, 0x10000079, 8), (register, 0x4008, 2), (con... | — | — |
| stmt_62 | StmtNode | return | 0x4e9368 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e9368 | 32 |
| expr_65 | ExprNode | (register, 0x4008, 2) (register, 0x4098, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e9368 | 33 |
| expr_67 | ExprNode | (register, 0x4018, 2) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4e9368 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc828, 4) (ram, 0xcdc828, 4), (const, 0xb6, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e9368 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc828, 4) (ram, 0xcdc828, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4e9368 | 36 |
| expr_73 | ExprNode | (unique, 0x10000079, 8) (const, 0x840de7, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e929c | (ram, 0x31f390, 8)((unique, 0x10000081, 8), (const, 0xd, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x10000081, 8), (const, 0xd, 4), (cons... | inferred |
| 1 | 0x4e929c | (ram, 0xcdc828, 4) = indirect((ram, 0xcdc828, 4), (const, 0x24, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4), (const, 0x24, 4) | inferred |
| 2 | 0x4e929c | (unique, 0x10000081, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000081, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 3 | 0x4e92a8 | (ram, 0x324570, 8)((const, 0xf1, 2), (const, 0x3f800000, 4)) |  | (ram, 0x324570, 8), (const, 0xf1, 2), (const, 0x3f800000, 4) | inferred |
| 4 | 0x4e92a8 | (ram, 0xcdc828, 4) = indirect((ram, 0xcdc828, 4), (const, 0x2a, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4), (const, 0x2a, 4) | inferred |
| 5 | 0x4e92b0 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0xf2, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0xf2, 2) | inferred |
| 6 | 0x4e92b0 | (ram, 0xcdc828, 4) = indirect((ram, 0xcdc828, 4), (const, 0x2d, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4), (const, 0x2d, 4) | inferred |
| 7 | 0x4e92c0 | (register, 0x5000, 4) = float_div((const, 0x447a0000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x447a0000, 4), (register, 0x5000, 4) | inferred |
| 8 | 0x4e92c4 | (ram, 0x324570, 8)((const, 0xe9, 2), (register, 0x5000, 4)) |  | (ram, 0x324570, 8), (const, 0xe9, 2), (register, 0x5000, 4) | inferred |
| 9 | 0x4e92c4 | (ram, 0xcdc828, 4) = indirect((ram, 0xcdc828, 4), (const, 0x3c, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4), (const, 0x3c, 4) | inferred |
| 10 | 0x4e92d8 | (unique, 0x22f00, 4) = (ram, 0xcdc828, 4) + (const, 0x64, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc828, 4), (const, 0x64, 4) | exact |
| 11 | 0x4e92e0 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0xf1, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0xf1, 2) | inferred |
| 12 | 0x4e92e0 | (ram, 0xcdc828, 4) = indirect((unique, 0x22f00, 4), (const, 0x4e, 4)) | (ram, 0xcdc828, 4) | (unique, 0x22f00, 4), (const, 0x4e, 4) | inferred |
| 13 | 0x4e92ec | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0xf2, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0xf2, 2) | inferred |
| 14 | 0x4e92ec | (ram, 0xcdc828, 4) = indirect((ram, 0xcdc828, 4), (const, 0x54, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4), (const, 0x54, 4) | inferred |
| 15 | 0x4e92f0 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x4e92f4 | if ((register, 0x101, 1)) goto (ram, 0x4e9334, 1) |  | (ram, 0x4e9334, 1), (register, 0x101, 1) | inferred |
| 17 | 0x4e930c | (ram, 0x32bea0, 8)((unique, 0x10000071, 8), (const, 0xffff, 2), (const, 0x1388, 2), (const, 0xffff, 2)) |  | (ram, 0x32bea0, 8), (unique, 0x10000071, 8), (const, 0xffff, 2), (c... | inferred |
| 18 | 0x4e930c | (ram, 0xcdc828, 4) = indirect((ram, 0xcdc828, 4), (const, 0x73, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4), (const, 0x73, 4) | inferred |
| 19 | 0x4e930c | (unique, 0x10000071, 8) = copy((const, 0x840de0, 8)) | (unique, 0x10000071, 8) | (const, 0x840de0, 8) | inferred |
| 20 | 0x4e931c | (unique, 0x23d00, 4) = (ram, 0xcdc828, 4) + (const, 0x186a0, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc828, 4), (const, 0x186a0, 4) | exact |
| 21 | 0x4e9320 | (ram, 0xcdc828, 4) = copy((unique, 0x23d00, 4)) | (ram, 0xcdc828, 4) | (unique, 0x23d00, 4) | inferred |
| 22 | 0x4e9330 | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x4e9330 | (ram, 0xcdc828, 4) = copy((ram, 0xcdc828, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4) | inferred |
| 24 | 0x4e9338 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0xf1, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0xf1, 2) | inferred |
| 25 | 0x4e9338 | (ram, 0xcdc828, 4) = indirect((ram, 0xcdc828, 4), (const, 0x96, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4), (const, 0x96, 4) | inferred |
| 26 | 0x4e9340 | (register, 0x4098, 4) = trunc((register, 0x5000, 4)) | (register, 0x4098, 4) | (register, 0x5000, 4) | inferred |
| 27 | 0x4e9344 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0xf2, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0xf2, 2) | inferred |
| 28 | 0x4e9344 | (ram, 0xcdc828, 4) = indirect((ram, 0xcdc828, 4), (const, 0x9b, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4), (const, 0x9b, 4) | inferred |
| 29 | 0x4e9358 | (register, 0x4018, 4) = trunc((register, 0x5000, 4)) | (register, 0x4018, 4) | (register, 0x5000, 4) | inferred |
| 30 | 0x4e9368 | (ram, 0x32bea0, 8)((unique, 0x10000079, 8), (register, 0x4008, 2), (const, 0x1388, 2), (register, 0x4018, 2)) |  | (ram, 0x32bea0, 8), (unique, 0x10000079, 8), (register, 0x4008, 2),... | inferred |
| 31 | 0x4e9368 | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x4e9368 | (register, 0x4008, 2) = subpiece((register, 0x4098, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 33 | 0x4e9368 | (register, 0x4018, 2) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (register, 0x4018, 2) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 34 | 0x4e9368 | (ram, 0xcdc828, 4) = indirect((ram, 0xcdc828, 4), (const, 0xb6, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4), (const, 0xb6, 4) | inferred |
| 35 | 0x4e9368 | (ram, 0xcdc828, 4) = copy((ram, 0xcdc828, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4) | inferred |
| 36 | 0x4e9368 | (unique, 0x10000079, 8) = copy((const, 0x840de7, 8)) | (unique, 0x10000079, 8) | (const, 0x840de7, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4e9274\n0x4e92f4"]
    BB1["Block 1\n0x4e9334\n0x4e9368"]
    BB2["Block 2\n0x4e92f8\n0x4e9330"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e9274 | 0x4e92f4 | 0 | 2 |
| 1 | 0x4e9334 | 0x4e9368 | 1 | 0 |
| 2 | 0x4e92f8 | 0x4e9330 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4e9274\n0x4e92f7"]
    BB1["Block 1\n0x4e92f8\n0x4e9333"]
    BB2["Block 2\n0x4e9334\n0x4e936b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e9274 | 0x4e92f7 | 33 |
| 1 | 0x4e92f8 | 0x4e9333 | 15 |
| 2 | 0x4e9334 | 0x4e936b | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f390, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32bea0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32bea0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PickedUpHorseShoe["PickedUpHorseShoe"]
    GivePlayerGoodiesWithPickUpMI_caller["GivePlayerGoodiesWithPickUpMI"]
    GivePlayerGoodiesWithPickUpMI_caller --> PickedUpHorseShoe
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    PickedUpHorseShoe -->|"call"| ReportFrontendAudioEvent_callee
    IncrementStat_callee["IncrementStat"]
    PickedUpHorseShoe -->|"call"| IncrementStat_callee
    GetStatValue_callee["GetStatValue"]
    PickedUpHorseShoe -->|"call"| GetStatValue_callee
    IncrementStat_callee["IncrementStat"]
    PickedUpHorseShoe -->|"call"| IncrementStat_callee
    GetStatValue_callee["GetStatValue"]
    PickedUpHorseShoe -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    PickedUpHorseShoe -->|"call"| GetStatValue_callee
    TriggerMessage_callee["TriggerMessage"]
    PickedUpHorseShoe -->|"call"| TriggerMessage_callee
    GetStatValue_callee["GetStatValue"]
    PickedUpHorseShoe -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    PickedUpHorseShoe -->|"call"| GetStatValue_callee
    TriggerMessage_callee["TriggerMessage"]
    PickedUpHorseShoe -->|"call"| TriggerMessage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GivePlayerGoodiesWithPickUpMI` | `CPickups` | `0x4e7098` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x4e929c` | No | Yes | ReportFrontendAudioEvent |
| `IncrementStat` | `CStats` | `0x324570` | `0x4e92a8` | No | Yes | IncrementStat |
| `GetStatValue` | `CStats` | `0x32a930` | `0x4e92b0` | No | Yes | GetStatValue |
| `IncrementStat` | `CStats` | `0x324570` | `0x4e92c4` | No | Yes | IncrementStat |
| `GetStatValue` | `CStats` | `0x32a930` | `0x4e92e0` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x4e92ec` | No | Yes | GetStatValue |
| `TriggerMessage` | `CGarages` | `0x32bea0` | `0x4e930c` | No | Yes | TriggerMessage |
| `GetStatValue` | `CStats` | `0x32a930` | `0x4e9338` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x4e9344` | No | Yes | GetStatValue |
| `TriggerMessage` | `CGarages` | `0x32bea0` | `0x4e9368` | No | Yes | TriggerMessage |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872680` | — | — | INDIRECTION | No | Yes |
| `0x8b7b68` | — | — | DATA | No | Yes |
| `0x4e7364` | CPickups::GivePlayerGoodiesWithPickUpMI | CPickups | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPickups::PickedUpHorseShoe | CPickups | WRITE | Yes | Yes |

## Class Context: `CPickups`

```mermaid
classDiagram
    class CPickups {
        undefined ?
        Update()
        GetActualPickupIndex()
        DoPickUpEffects()
        IsPickUpPickedUp()
        DoMoneyEffects()
    }
    note "No inheritance relations found"
```

