# Function: `PruneVehiclesOfInterest`

> **Qualified Name:** `CCarCtrl::PruneVehiclesOfInterest`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bed40` |
| **Signature** | `void PruneVehiclesOfInterest(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x4bed40` .. `0x4bede3` |

## Function Metadata

**Comment:**

carctrl.cpp:11787
DWARF DIE: 503519
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4bed40
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void PruneVehiclesOfInterest(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:11787
   DWARF DIE: 503519
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::PruneVehiclesOfInterest(void)

{
  CVector CVar1;
  
  if (((CTimer::m_FrameCounter & 0x3f) == 0x13) &&
     (CVar1 = FindPlayerCoors(-1), CVar1.super_RwV3d.z < 950.0)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
    if ((apCarsToKeep[0] != (CVehicle *)0x0) &&
       (aCarsToKeepTime[0] + 180000 < CTimer::m_snTimeInMilliseconds)) {
      apCarsToKeep[0] = (CVehicle *)0x0;
    }
    if ((apCarsToKeep[1] != (CVehicle *)0x0) &&
       (aCarsToKeepTime[1] + 180000 < CTimer::m_snTimeInMilliseconds)) {
      apCarsToKeep[1] = (CVehicle *)0x0;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bed4c` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc590, 4), (const, 0x3f, 4)` | Bitwise AND |
| 1 | `0x4bed50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x13, 4)` | Integer equality comparison (==) |
| 2 | `0x4bed54` | **CBRANCH** | `` | `(ram, 0x4bede0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4bed64` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 4 | `0x4bed64` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x4bed64` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4bed64` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4bed64` | **INDIRECT** | `(ram, 0xa76870, 4)` | `(ram, 0xa76870, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4bed64` | **INDIRECT** | `(ram, 0xa76874, 4)` | `(ram, 0xa76874, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4bed64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4bed64` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4bed70` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x446d8000, 4)` | Floating-point less-than |
| 12 | `0x4bed78` | **CBRANCH** | `` | `(ram, 0x4bede0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4bed9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa76860, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x4bed9c` | **CBRANCH** | `` | `(ram, 0x4bedbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4bedac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xa76870, 4), (const, 0x2bf20, 4)` | Integer addition |
| 16 | `0x4bedb4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 17 | `0x4bedb4` | **CBRANCH** | `` | `(ram, 0x4bedbc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4bedb8` | **COPY** | `(ram, 0xa76860, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x4bedbc` | **MULTIEQUAL** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4bedc0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa76868, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x4bedc0` | **CBRANCH** | `` | `(ram, 0x4bede0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4bedd0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xa76874, 4), (const, 0x2bf20, 4)` | Integer addition |
| 23 | `0x4bedd8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 24 | `0x4bedd8` | **CBRANCH** | `` | `(ram, 0x4bede0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4beddc` | **COPY** | `(ram, 0xa76868, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x4bede0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x4bede0` | **COPY** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8)` | Direct copy/assignment of a value |
| 28 | `0x4bede0` | **MULTIEQUAL** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4bede0` | **COPY** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8)` | Direct copy/assignment of a value |
| 30 | `0x4bede0` | **MULTIEQUAL** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4bede0` | **COPY** | `(ram, 0xa76870, 4)` | `(ram, 0xa76870, 4)` | Direct copy/assignment of a value |
| 32 | `0x4bede0` | **MULTIEQUAL** | `(ram, 0xa76870, 4)` | `(ram, 0xa76870, 4), (ram, 0xa76870, 4), (ram, 0xa76870, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4bede0` | **COPY** | `(ram, 0xa76874, 4)` | `(ram, 0xa76874, 4)` | Direct copy/assignment of a value |
| 34 | `0x4bede0` | **MULTIEQUAL** | `(ram, 0xa76874, 4)` | `(ram, 0xa76874, 4), (ram, 0xa76874, 4), (ram, 0xa76874, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4bede0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 36 | `0x4bede0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4bede0` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 38 | `0x4bede0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESS | Floating-point less-than |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar1 | (VARIABLE, 0x0, 12) | ? | — | 29 | 139 | 110 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4bed40 | — |
| block_1 | BlockNode | B1 | 0x4bed58 | — |
| block_2 | BlockNode | B2 | 0x4bed7c | — |
| block_3 | BlockNode | B3 | 0x4beda0 | — |
| block_4 | BlockNode | B4 | 0x4bedb8 | — |
| block_5 | BlockNode | B5 | 0x4bedbc | — |
| block_6 | BlockNode | B6 | 0x4bedc4 | — |
| block_7 | BlockNode | B7 | 0x4beddc | — |
| block_8 | BlockNode | B8 | 0x4bede0 | — |
| stmt_0 | StmtNode | assignment | 0x4bed4c | 0 |
| expr_1 | ExprNode | (unique, 0x24300, 4) (ram, 0xcdc590, 4), (const, 0x3f, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4bed50 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x13, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x4bed54 | 2 |
| expr_5 | ExprNode | None (ram, 0x4bede0, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | call | 0x4bed64 | 3 |
| expr_7 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4bed64 | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4bed64 | 5 |
| expr_11 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (const, 0x1d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4bed64 | 6 |
| expr_13 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8), (const, 0x1d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4bed64 | 7 |
| expr_15 | ExprNode | (ram, 0xa76870, 4) (ram, 0xa76870, 4), (const, 0x1d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4bed64 | 8 |
| expr_17 | ExprNode | (ram, 0xa76874, 4) (ram, 0xa76874, 4), (const, 0x1d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4bed64 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4bed64 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x1d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4bed70 | 11 |
| expr_23 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x446d8000, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x4bed78 | 12 |
| expr_25 | ExprNode | None (ram, 0x4bede0, 1), (register, 0x100, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4bed9c | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (ram, 0xa76860, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x4bed9c | 14 |
| expr_29 | ExprNode | None (ram, 0x4bedbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4bedac | 15 |
| expr_31 | ExprNode | (unique, 0x23d00, 4) (ram, 0xa76870, 4), (const, 0x2bf20, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4bedb4 | 16 |
| expr_33 | ExprNode | (unique, 0x2000, 1) (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4bedb4 | 17 |
| expr_35 | ExprNode | None (ram, 0x4bedbc, 1), (unique, 0x2000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4bedb8 | 18 |
| expr_37 | ExprNode | (ram, 0xa76860, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4bedbc | 19 |
| expr_39 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4bedc0 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (ram, 0xa76868, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x4bedc0 | 21 |
| expr_43 | ExprNode | None (ram, 0x4bede0, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4bedd0 | 22 |
| expr_45 | ExprNode | (unique, 0x23d00, 4) (ram, 0xa76874, 4), (const, 0x2bf20, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4bedd8 | 23 |
| expr_47 | ExprNode | (unique, 0x2000, 1) (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x4bedd8 | 24 |
| expr_49 | ExprNode | None (ram, 0x4bede0, 1), (unique, 0x2000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4beddc | 25 |
| expr_51 | ExprNode | (ram, 0xa76868, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | return | 0x4bede0 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4bede0 | 27 |
| expr_55 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4bede0 | 28 |
| expr_57 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8)... | — | — |
| stmt_58 | StmtNode | assignment | 0x4bede0 | 29 |
| expr_59 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4bede0 | 30 |
| expr_61 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8)... | — | — |
| stmt_62 | StmtNode | assignment | 0x4bede0 | 31 |
| expr_63 | ExprNode | (ram, 0xa76870, 4) (ram, 0xa76870, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4bede0 | 32 |
| expr_65 | ExprNode | (ram, 0xa76870, 4) (ram, 0xa76870, 4), (ram, 0xa76870, 4), (ram, 0xa76870, 4)... | — | — |
| stmt_66 | StmtNode | assignment | 0x4bede0 | 33 |
| expr_67 | ExprNode | (ram, 0xa76874, 4) (ram, 0xa76874, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4bede0 | 34 |
| expr_69 | ExprNode | (ram, 0xa76874, 4) (ram, 0xa76874, 4), (ram, 0xa76874, 4), (ram, 0xa76874, 4)... | — | — |
| stmt_70 | StmtNode | assignment | 0x4bede0 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4bede0 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_74 | StmtNode | assignment | 0x4bede0 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4bede0 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4bed4c | (unique, 0x24300, 4) = int_and((ram, 0xcdc590, 4), (const, 0x3f, 4)) | (unique, 0x24300, 4) | (ram, 0xcdc590, 4), (const, 0x3f, 4) | inferred |
| 1 | 0x4bed50 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x13, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x13, 4) | inferred |
| 2 | 0x4bed54 | if ((register, 0x108, 1)) goto (ram, 0x4bede0, 1) |  | (ram, 0x4bede0, 1), (register, 0x108, 1) | inferred |
| 3 | 0x4bed64 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 4 | 0x4bed64 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 5 | 0x4bed64 | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0x1d, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0x1d, 4) | inferred |
| 6 | 0x4bed64 | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0x1d, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0x1d, 4) | inferred |
| 7 | 0x4bed64 | (ram, 0xa76870, 4) = indirect((ram, 0xa76870, 4), (const, 0x1d, 4)) | (ram, 0xa76870, 4) | (ram, 0xa76870, 4), (const, 0x1d, 4) | inferred |
| 8 | 0x4bed64 | (ram, 0xa76874, 4) = indirect((ram, 0xa76874, 4), (const, 0x1d, 4)) | (ram, 0xa76874, 4) | (ram, 0xa76874, 4), (const, 0x1d, 4) | inferred |
| 9 | 0x4bed64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d, 4) | inferred |
| 10 | 0x4bed64 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1d, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1d, 4) | inferred |
| 11 | 0x4bed70 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x446d8000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x446d8000, 4) | inferred |
| 12 | 0x4bed78 | if ((register, 0x100, 1)) goto (ram, 0x4bede0, 1) |  | (ram, 0x4bede0, 1), (register, 0x100, 1) | inferred |
| 13 | 0x4bed9c | (unique, 0x31600, 1) = int_notequal((ram, 0xa76860, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa76860, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4bed9c | if ((unique, 0x31600, 1)) goto (ram, 0x4bedbc, 1) |  | (ram, 0x4bedbc, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x4bedac | (unique, 0x23d00, 4) = (ram, 0xa76870, 4) + (const, 0x2bf20, 4) | (unique, 0x23d00, 4) | (ram, 0xa76870, 4), (const, 0x2bf20, 4) | exact |
| 16 | 0x4bedb4 | (unique, 0x2000, 1) = int_less((unique, 0x23d00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | inferred |
| 17 | 0x4bedb4 | if ((unique, 0x2000, 1)) goto (ram, 0x4bedbc, 1) |  | (ram, 0x4bedbc, 1), (unique, 0x2000, 1) | inferred |
| 18 | 0x4bedb8 | (ram, 0xa76860, 8) = copy((const, 0x0, 8)) | (ram, 0xa76860, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x4bedbc | (ram, 0xa76860, 8) = phi((ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8) | inferred |
| 20 | 0x4bedc0 | (unique, 0x31600, 1) = int_notequal((ram, 0xa76868, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa76868, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4bedc0 | if ((unique, 0x31600, 1)) goto (ram, 0x4bede0, 1) |  | (ram, 0x4bede0, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x4bedd0 | (unique, 0x23d00, 4) = (ram, 0xa76874, 4) + (const, 0x2bf20, 4) | (unique, 0x23d00, 4) | (ram, 0xa76874, 4), (const, 0x2bf20, 4) | exact |
| 23 | 0x4bedd8 | (unique, 0x2000, 1) = int_less((unique, 0x23d00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | inferred |
| 24 | 0x4bedd8 | if ((unique, 0x2000, 1)) goto (ram, 0x4bede0, 1) |  | (ram, 0x4bede0, 1), (unique, 0x2000, 1) | inferred |
| 25 | 0x4beddc | (ram, 0xa76868, 8) = copy((const, 0x0, 8)) | (ram, 0xa76868, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x4bede0 | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x4bede0 | (ram, 0xa76860, 8) = copy((ram, 0xa76860, 8)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8) | inferred |
| 28 | 0x4bede0 | (ram, 0xa76860, 8) = phi((ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0... | inferred |
| 29 | 0x4bede0 | (ram, 0xa76868, 8) = copy((ram, 0xa76868, 8)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8) | inferred |
| 30 | 0x4bede0 | (ram, 0xa76868, 8) = phi((ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0... | inferred |
| 31 | 0x4bede0 | (ram, 0xa76870, 4) = copy((ram, 0xa76870, 4)) | (ram, 0xa76870, 4) | (ram, 0xa76870, 4) | inferred |
| 32 | 0x4bede0 | (ram, 0xa76870, 4) = phi((ram, 0xa76870, 4), (ram, 0xa76870, 4), (ram, 0xa76870, 4), (ram, 0xa76870, 4), (ram, 0xa76870, 4)) | (ram, 0xa76870, 4) | (ram, 0xa76870, 4), (ram, 0xa76870, 4), (ram, 0xa76870, 4), (ram, 0... | inferred |
| 33 | 0x4bede0 | (ram, 0xa76874, 4) = copy((ram, 0xa76874, 4)) | (ram, 0xa76874, 4) | (ram, 0xa76874, 4) | inferred |
| 34 | 0x4bede0 | (ram, 0xa76874, 4) = phi((ram, 0xa76874, 4), (ram, 0xa76874, 4), (ram, 0xa76874, 4), (ram, 0xa76874, 4), (ram, 0xa76874, 4)) | (ram, 0xa76874, 4) | (ram, 0xa76874, 4), (ram, 0xa76874, 4), (ram, 0xa76874, 4), (ram, 0... | inferred |
| 35 | 0x4bede0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 36 | 0x4bede0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 37 | 0x4bede0 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 38 | 0x4bede0 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4bed40\n0x4bed54"]
    BB1["Block 1\n0x4bed58\n0x4bed78"]
    BB2["Block 2\n0x4bed7c\n0x4bed9c"]
    BB3["Block 3\n0x4beda0\n0x4bedb4"]
    BB4["Block 4\n0x4bedb8\n0x4bedb8"]
    BB5["Block 5\n0x4bedbc\n0x4bedc0"]
    BB6["Block 6\n0x4bedc4\n0x4bedd8"]
    BB7["Block 7\n0x4beddc\n0x4beddc"]
    BB8["Block 8\n0x4bede0\n0x4bede0"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bed40 | 0x4bed54 | 0 | 2 |
| 1 | 0x4bed58 | 0x4bed78 | 1 | 2 |
| 2 | 0x4bed7c | 0x4bed9c | 1 | 2 |
| 3 | 0x4beda0 | 0x4bedb4 | 1 | 2 |
| 4 | 0x4bedb8 | 0x4bedb8 | 1 | 1 |
| 5 | 0x4bedbc | 0x4bedc0 | 3 | 2 |
| 6 | 0x4bedc4 | 0x4bedd8 | 1 | 2 |
| 7 | 0x4beddc | 0x4beddc | 1 | 1 |
| 8 | 0x4bede0 | 0x4bede0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4bed40\n0x4bed57"]
    BB1["Block 1\n0x4bed58\n0x4bed7b"]
    BB2["Block 2\n0x4bed7c\n0x4bed9f"]
    BB3["Block 3\n0x4beda0\n0x4bedb7"]
    BB4["Block 4\n0x4bedb8\n0x4bedbb"]
    BB5["Block 5\n0x4bedbc\n0x4bedc3"]
    BB6["Block 6\n0x4bedc4\n0x4beddb"]
    BB7["Block 7\n0x4beddc\n0x4beddf"]
    BB8["Block 8\n0x4bede0\n0x4bede3"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4bed40 | 0x4bed57 | 6 |
| 1 | 0x4bed58 | 0x4bed7b | 9 |
| 2 | 0x4bed7c | 0x4bed9f | 9 |
| 3 | 0x4beda0 | 0x4bedb7 | 6 |
| 4 | 0x4bedb8 | 0x4bedbb | 1 |
| 5 | 0x4bedbc | 0x4bedc3 | 2 |
| 6 | 0x4bedc4 | 0x4beddb | 6 |
| 7 | 0x4beddc | 0x4beddf | 1 |
| 8 | 0x4bede0 | 0x4bede3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eb90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PruneVehiclesOfInterest["PruneVehiclesOfInterest"]
    PruneVehiclesOfInterest_caller["PruneVehiclesOfInterest"]
    PruneVehiclesOfInterest_caller --> PruneVehiclesOfInterest
    FindPlayerCoors_callee["FindPlayerCoors"]
    PruneVehiclesOfInterest -->|"call"| FindPlayerCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PruneVehiclesOfInterest` | `CCarCtrl` | `0x31b7f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4bed64` | No | Yes | FindPlayerCoors |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eca8` | — | — | DATA | No | Yes |
| `0x31b7fc` | CCarCtrl::PruneVehiclesOfInterest | CCarCtrl | COMPUTED_CALL | Yes | Yes |
| `0x8715b0` | — | — | INDIRECTION | No | Yes |
| `0x8b3618` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CCarCtrl::PruneVehiclesOfInterest | CCarCtrl | DATA | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

