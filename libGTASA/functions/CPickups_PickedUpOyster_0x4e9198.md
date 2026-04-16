# Function: `PickedUpOyster`

> **Qualified Name:** `CPickups::PickedUpOyster`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e9198` |
| **Signature** | `void PickedUpOyster(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x4e9198` .. `0x4e9273` |

## Function Metadata

**Comment:**

pickups.cpp:4664
DWARF DIE: 5c4965
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e9198
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: void PickedUpOyster(void)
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
/* pickups.cpp:4664
   DWARF DIE: 5c4965
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPickups::PickedUpOyster(void)

{
  float fVar1;
  float fVar2;
  
  CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0xd,0.0,1.0);
  CStats::IncrementStat(0xf3,1.0);
  CWorld::Players[0].Score = CWorld::Players[0].Score + 100;
  fVar1 = CStats::GetStatValue(0xf3);
  fVar2 = CStats::GetStatValue(0xf4);
  if (fVar1 == fVar2) {
    CGarages::TriggerMessage("OY_ALL",-1,5000,-1);
    CWorld::Players[0].Score = CWorld::Players[0].Score + 100000;
    return;
  }
  fVar1 = CStats::GetStatValue(0xf3);
  fVar2 = CStats::GetStatValue(0xf4);
  CGarages::TriggerMessage("OY_ONE",(Int16)(int)fVar1,5000,(Int16)(int)fVar2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e91c0` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x1000006f, 8), (const, 0xd, 4), (const,...` | Direct function call |
| 1 | `0x4e91c0` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4e91c0` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4e91cc` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0xf3, 2), (const, 0x3f800000, 4)` | Direct function call |
| 4 | `0x4e91cc` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4e91e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc828, 4), (const, 0x64, 4)` | Integer addition |
| 6 | `0x4e91e8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0xf3, 2)` | Direct function call |
| 7 | `0x4e91e8` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(unique, 0x22f00, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4e91f4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0xf4, 2)` | Direct function call |
| 9 | `0x4e91f4` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4e91f8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point equality comparison |
| 11 | `0x4e91fc` | **CBRANCH** | `` | `(ram, 0x4e923c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4e9214` | **CALL** | `` | `(ram, 0x32bea0, 8), (unique, 0x1000005f, 8), (const, 0xffff, 2), (con...` | Direct function call |
| 13 | `0x4e9214` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4e9214` | **COPY** | `(unique, 0x1000005f, 8)` | `(const, 0x840dd2, 8)` | Direct copy/assignment of a value |
| 15 | `0x4e9224` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc828, 4), (const, 0x186a0, 4)` | Integer addition |
| 16 | `0x4e9228` | **COPY** | `(ram, 0xcdc828, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 17 | `0x4e9238` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x4e9238` | **COPY** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4)` | Direct copy/assignment of a value |
| 19 | `0x4e9240` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0xf3, 2)` | Direct function call |
| 20 | `0x4e9240` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4e9248` | **TRUNC** | `(register, 0x4098, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 22 | `0x4e924c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0xf4, 2)` | Direct function call |
| 23 | `0x4e924c` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4e9260` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 25 | `0x4e9270` | **CALL** | `` | `(ram, 0x32bea0, 8), (unique, 0x10000067, 8), (register, 0x4008, 2), (...` | Direct function call |
| 26 | `0x4e9270` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x4e9270` | **SUBPIECE** | `(register, 0x4008, 2)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x4e9270` | **SUBPIECE** | `(register, 0x4018, 2)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x4e9270` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4e9270` | **COPY** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4)` | Direct copy/assignment of a value |
| 31 | `0x4e9270` | **COPY** | `(unique, 0x10000067, 8)` | `(const, 0x840dd9, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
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
| fVar1 | (register, 0x5000, 4) | ? | — | 60 | 473 | 413 |
| fVar1 | (register, 0x5000, 4) | ? | — | 132 | 134 | 2 |
| fVar2 | (register, 0x5000, 4) | ? | — | 66 | 473 | 407 |
| fVar2 | (register, 0x5000, 4) | ? | — | 137 | 148 | 11 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e9198 | — |
| block_1 | BlockNode | B1 | 0x4e923c | — |
| block_2 | BlockNode | B2 | 0x4e9200 | — |
| stmt_0 | StmtNode | call | 0x4e91c0 | 0 |
| expr_1 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x1000006f, 8), (const, 0xd, 4), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x4e91c0 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc828, 4) (ram, 0xcdc828, 4), (const, 0x24, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e91c0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000006f, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x4e91cc | 3 |
| expr_7 | ExprNode | None (ram, 0x324570, 8), (const, 0xf3, 2), (const, 0x3f800000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e91cc | 4 |
| expr_9 | ExprNode | (ram, 0xcdc828, 4) (ram, 0xcdc828, 4), (const, 0x2a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e91e0 | 5 |
| expr_11 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcdc828, 4), (const, 0x64, 4) | — | — |
| stmt_12 | StmtNode | call | 0x4e91e8 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0xf3, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e91e8 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc828, 4) (unique, 0x22f00, 4), (const, 0x3c, 4) | — | — |
| stmt_16 | StmtNode | call | 0x4e91f4 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0xf4, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e91f4 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc828, 4) (ram, 0xcdc828, 4), (const, 0x42, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e91f8 | 10 |
| expr_21 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x4e91fc | 11 |
| expr_23 | ExprNode | None (ram, 0x4e923c, 1), (register, 0x101, 1) | — | — |
| stmt_24 | StmtNode | call | 0x4e9214 | 12 |
| expr_25 | ExprNode | None (ram, 0x32bea0, 8), (unique, 0x1000005f, 8), (const, 0xffff, 2), (const,... | — | — |
| stmt_26 | StmtNode | assignment | 0x4e9214 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc828, 4) (ram, 0xcdc828, 4), (const, 0x61, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e9214 | 14 |
| expr_29 | ExprNode | (unique, 0x1000005f, 8) (const, 0x840dd2, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e9224 | 15 |
| expr_31 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc828, 4), (const, 0x186a0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e9228 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc828, 4) (unique, 0x23d00, 4) | — | — |
| stmt_34 | StmtNode | return | 0x4e9238 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e9238 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc828, 4) (ram, 0xcdc828, 4) | — | — |
| stmt_38 | StmtNode | call | 0x4e9240 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0xf3, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e9240 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc828, 4) (ram, 0xcdc828, 4), (const, 0x84, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e9248 | 21 |
| expr_43 | ExprNode | (register, 0x4098, 4) (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | call | 0x4e924c | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0xf4, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e924c | 23 |
| expr_47 | ExprNode | (ram, 0xcdc828, 4) (ram, 0xcdc828, 4), (const, 0x89, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e9260 | 24 |
| expr_49 | ExprNode | (register, 0x4018, 4) (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | call | 0x4e9270 | 25 |
| expr_51 | ExprNode | None (ram, 0x32bea0, 8), (unique, 0x10000067, 8), (register, 0x4008, 2), (con... | — | — |
| stmt_52 | StmtNode | return | 0x4e9270 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e9270 | 27 |
| expr_55 | ExprNode | (register, 0x4008, 2) (register, 0x4098, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e9270 | 28 |
| expr_57 | ExprNode | (register, 0x4018, 2) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e9270 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc828, 4) (ram, 0xcdc828, 4), (const, 0xa4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e9270 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc828, 4) (ram, 0xcdc828, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e9270 | 31 |
| expr_63 | ExprNode | (unique, 0x10000067, 8) (const, 0x840dd9, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e91c0 | (ram, 0x31f390, 8)((unique, 0x1000006f, 8), (const, 0xd, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x1000006f, 8), (const, 0xd, 4), (cons... | inferred |
| 1 | 0x4e91c0 | (ram, 0xcdc828, 4) = indirect((ram, 0xcdc828, 4), (const, 0x24, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4), (const, 0x24, 4) | inferred |
| 2 | 0x4e91c0 | (unique, 0x1000006f, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000006f, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 3 | 0x4e91cc | (ram, 0x324570, 8)((const, 0xf3, 2), (const, 0x3f800000, 4)) |  | (ram, 0x324570, 8), (const, 0xf3, 2), (const, 0x3f800000, 4) | inferred |
| 4 | 0x4e91cc | (ram, 0xcdc828, 4) = indirect((ram, 0xcdc828, 4), (const, 0x2a, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4), (const, 0x2a, 4) | inferred |
| 5 | 0x4e91e0 | (unique, 0x22f00, 4) = (ram, 0xcdc828, 4) + (const, 0x64, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc828, 4), (const, 0x64, 4) | exact |
| 6 | 0x4e91e8 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0xf3, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0xf3, 2) | inferred |
| 7 | 0x4e91e8 | (ram, 0xcdc828, 4) = indirect((unique, 0x22f00, 4), (const, 0x3c, 4)) | (ram, 0xcdc828, 4) | (unique, 0x22f00, 4), (const, 0x3c, 4) | inferred |
| 8 | 0x4e91f4 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0xf4, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0xf4, 2) | inferred |
| 9 | 0x4e91f4 | (ram, 0xcdc828, 4) = indirect((ram, 0xcdc828, 4), (const, 0x42, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4), (const, 0x42, 4) | inferred |
| 10 | 0x4e91f8 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x4e91fc | if ((register, 0x101, 1)) goto (ram, 0x4e923c, 1) |  | (ram, 0x4e923c, 1), (register, 0x101, 1) | inferred |
| 12 | 0x4e9214 | (ram, 0x32bea0, 8)((unique, 0x1000005f, 8), (const, 0xffff, 2), (const, 0x1388, 2), (const, 0xffff, 2)) |  | (ram, 0x32bea0, 8), (unique, 0x1000005f, 8), (const, 0xffff, 2), (c... | inferred |
| 13 | 0x4e9214 | (ram, 0xcdc828, 4) = indirect((ram, 0xcdc828, 4), (const, 0x61, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4), (const, 0x61, 4) | inferred |
| 14 | 0x4e9214 | (unique, 0x1000005f, 8) = copy((const, 0x840dd2, 8)) | (unique, 0x1000005f, 8) | (const, 0x840dd2, 8) | inferred |
| 15 | 0x4e9224 | (unique, 0x23d00, 4) = (ram, 0xcdc828, 4) + (const, 0x186a0, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc828, 4), (const, 0x186a0, 4) | exact |
| 16 | 0x4e9228 | (ram, 0xcdc828, 4) = copy((unique, 0x23d00, 4)) | (ram, 0xcdc828, 4) | (unique, 0x23d00, 4) | inferred |
| 17 | 0x4e9238 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x4e9238 | (ram, 0xcdc828, 4) = copy((ram, 0xcdc828, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4) | inferred |
| 19 | 0x4e9240 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0xf3, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0xf3, 2) | inferred |
| 20 | 0x4e9240 | (ram, 0xcdc828, 4) = indirect((ram, 0xcdc828, 4), (const, 0x84, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4), (const, 0x84, 4) | inferred |
| 21 | 0x4e9248 | (register, 0x4098, 4) = trunc((register, 0x5000, 4)) | (register, 0x4098, 4) | (register, 0x5000, 4) | inferred |
| 22 | 0x4e924c | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0xf4, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0xf4, 2) | inferred |
| 23 | 0x4e924c | (ram, 0xcdc828, 4) = indirect((ram, 0xcdc828, 4), (const, 0x89, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4), (const, 0x89, 4) | inferred |
| 24 | 0x4e9260 | (register, 0x4018, 4) = trunc((register, 0x5000, 4)) | (register, 0x4018, 4) | (register, 0x5000, 4) | inferred |
| 25 | 0x4e9270 | (ram, 0x32bea0, 8)((unique, 0x10000067, 8), (register, 0x4008, 2), (const, 0x1388, 2), (register, 0x4018, 2)) |  | (ram, 0x32bea0, 8), (unique, 0x10000067, 8), (register, 0x4008, 2),... | inferred |
| 26 | 0x4e9270 | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x4e9270 | (register, 0x4008, 2) = subpiece((register, 0x4098, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 28 | 0x4e9270 | (register, 0x4018, 2) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (register, 0x4018, 2) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 29 | 0x4e9270 | (ram, 0xcdc828, 4) = indirect((ram, 0xcdc828, 4), (const, 0xa4, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4), (const, 0xa4, 4) | inferred |
| 30 | 0x4e9270 | (ram, 0xcdc828, 4) = copy((ram, 0xcdc828, 4)) | (ram, 0xcdc828, 4) | (ram, 0xcdc828, 4) | inferred |
| 31 | 0x4e9270 | (unique, 0x10000067, 8) = copy((const, 0x840dd9, 8)) | (unique, 0x10000067, 8) | (const, 0x840dd9, 8) | inferred |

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
    BB0["Block 0\n0x4e9198\n0x4e91fc"]
    BB1["Block 1\n0x4e923c\n0x4e9270"]
    BB2["Block 2\n0x4e9200\n0x4e9238"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e9198 | 0x4e91fc | 0 | 2 |
| 1 | 0x4e923c | 0x4e9270 | 1 | 0 |
| 2 | 0x4e9200 | 0x4e9238 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4e9198\n0x4e91ff"]
    BB1["Block 1\n0x4e9200\n0x4e923b"]
    BB2["Block 2\n0x4e923c\n0x4e9273"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e9198 | 0x4e91ff | 26 |
| 1 | 0x4e9200 | 0x4e923b | 15 |
| 2 | 0x4e923c | 0x4e9273 | 14 |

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
    PickedUpOyster["PickedUpOyster"]
    GivePlayerGoodiesWithPickUpMI_caller["GivePlayerGoodiesWithPickUpMI"]
    GivePlayerGoodiesWithPickUpMI_caller --> PickedUpOyster
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    PickedUpOyster -->|"call"| ReportFrontendAudioEvent_callee
    IncrementStat_callee["IncrementStat"]
    PickedUpOyster -->|"call"| IncrementStat_callee
    GetStatValue_callee["GetStatValue"]
    PickedUpOyster -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    PickedUpOyster -->|"call"| GetStatValue_callee
    TriggerMessage_callee["TriggerMessage"]
    PickedUpOyster -->|"call"| TriggerMessage_callee
    GetStatValue_callee["GetStatValue"]
    PickedUpOyster -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    PickedUpOyster -->|"call"| GetStatValue_callee
    TriggerMessage_callee["TriggerMessage"]
    PickedUpOyster -->|"call"| TriggerMessage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GivePlayerGoodiesWithPickUpMI` | `CPickups` | `0x4e7098` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x4e91c0` | No | Yes | ReportFrontendAudioEvent |
| `IncrementStat` | `CStats` | `0x324570` | `0x4e91cc` | No | Yes | IncrementStat |
| `GetStatValue` | `CStats` | `0x32a930` | `0x4e91e8` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x4e91f4` | No | Yes | GetStatValue |
| `TriggerMessage` | `CGarages` | `0x32bea0` | `0x4e9214` | No | Yes | TriggerMessage |
| `GetStatValue` | `CStats` | `0x32a930` | `0x4e9240` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x4e924c` | No | Yes | GetStatValue |
| `TriggerMessage` | `CGarages` | `0x32bea0` | `0x4e9270` | No | Yes | TriggerMessage |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872678` | — | — | INDIRECTION | No | Yes |
| `0x8b7b48` | — | — | DATA | No | Yes |
| `0x4e7348` | CPickups::GivePlayerGoodiesWithPickUpMI | CPickups | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPickups::PickedUpOyster | CPickups | WRITE | Yes | Yes |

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

