# Function: `Update`

> **Qualified Name:** `CCullZones::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f3b98` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCullZones` |
| **Class** | `CCullZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x7f3b98` .. `0x7f3c43` |

## Function Metadata

**Comment:**

zonecull.cpp:84
DWARF DIE: 12c573d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f3b98
 * Qualified namespace: CCullZones
 * Class / struct (namespace): CCullZones
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetGameCamPosition @ 0x31c270 | CCamera
 * CALLEE: FindAttributesForCoors @ 0x7f3c44 | CCullZones
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: SetWantedLevelNoDrop @ 0x320410 | CPlayerPed
 * TYPE: CPlayerPed * | CPlayerPed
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
 * TYPE: bool | bool
 * TYPE: RwV3d * | RwV3d
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* zonecull.cpp:84
   DWARF DIE: 12c573d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCullZones::Update(void)

{
  bool bVar1;
  RwV3d *pRVar2;
  CPlayerPed *pCVar3;
  CVector TestCoors;
  
                    /* Unresolved local var: CVector TestCoors@[???] */
  if ((CTimer::m_FrameCounter & 7) == 6) {
    TestCoors = FindPlayerCoors(-1);
    CurrentFlags_Player = FindAttributesForCoors(TestCoors);
    if ((((uint)CurrentFlags_Player >> 0xc & 1) != 0) && (bMilitaryZonesDisabled == false)) {
      pCVar3 = FindPlayerPed(-1);
      bVar1 = CPed::IsAlive(&pCVar3->super_CPed);
      if (bVar1) {
        pCVar3 = FindPlayerPed(-1);
        CPlayerPed::SetWantedLevelNoDrop(pCVar3,5);
        return;
      }
    }
  }
  else if ((CTimer::m_FrameCounter & 7) == 2) {
    pRVar2 = &CCamera::GetGameCamPosition(&TheCamera)->super_RwV3d;
    CurrentFlags_Camera = FindAttributesForCoors((CVector)*pRVar2);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f3bac` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc590, 4), (const, 0x7, 4)` | Bitwise AND |
| 1 | `0x7f3bb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 2 | `0x7f3bb4` | **CBRANCH** | `` | `(ram, 0x7f3bec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7f3bb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 4 | `0x7f3bbc` | **CBRANCH** | `` | `(ram, 0x7f3c3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7f3bc8` | **CALL** | `(unique, 0x100000a4, 8)` | `(ram, 0x31c270, 8), (unique, 0x10000090, 8)` | Direct function call |
| 6 | `0x7f3bc8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7f3bc8` | **INDIRECT** | `(ram, 0xe2196c, 4)` | `(ram, 0xe2196c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7f3bc8` | **INDIRECT** | `(ram, 0xe21970, 4)` | `(ram, 0xe21970, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7f3bc8` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7f3bc8` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7f3bc8` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x7f3bd0` | **LOAD** | `(unique, 0x10000080, 12)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 13 | `0x7f3bd4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7f3c44, 8), (unique, 0x100000ac, 12)` | Direct function call |
| 14 | `0x7f3bd4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7f3bd4` | **INDIRECT** | `(ram, 0xe2196c, 4)` | `(ram, 0xe2196c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7f3bd4` | **INDIRECT** | `(ram, 0xe21970, 4)` | `(ram, 0xe21970, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7f3bd4` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7f3bd4` | **CAST** | `(unique, 0x100000ac, 12)` | `(unique, 0x10000080, 12)` | Type cast without changing bit representation |
| 19 | `0x7f3be0` | **COPY** | `(ram, 0xe2196c, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 20 | `0x7f3be8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x7f3be8` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 22 | `0x7f3be8` | **COPY** | `(ram, 0xe2196c, 4)` | `(ram, 0xe2196c, 4)` | Direct copy/assignment of a value |
| 23 | `0x7f3be8` | **COPY** | `(ram, 0xe21970, 4)` | `(ram, 0xe21970, 4)` | Direct copy/assignment of a value |
| 24 | `0x7f3be8` | **COPY** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1)` | Direct copy/assignment of a value |
| 25 | `0x7f3bf0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 26 | `0x7f3bf0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7f3bf0` | **INDIRECT** | `(ram, 0xe2196c, 4)` | `(ram, 0xe2196c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7f3bf0` | **INDIRECT** | `(ram, 0xe21970, 4)` | `(ram, 0xe21970, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7f3bf0` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7f3bf4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7f3c44, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 31 | `0x7f3bf4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7f3bf4` | **INDIRECT** | `(ram, 0xe2196c, 4)` | `(ram, 0xe2196c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7f3bf4` | **INDIRECT** | `(ram, 0xe21970, 4)` | `(ram, 0xe21970, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7f3bf4` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7f3c04` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000098, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 36 | `0x7f3c04` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 37 | `0x7f3c04` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x7f3c04` | **CBRANCH** | `` | `(ram, 0x7f3c3c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7f3c04` | **CAST** | `(unique, 0x10000098, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 40 | `0x7f3c14` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xe21975, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 41 | `0x7f3c14` | **CBRANCH** | `` | `(ram, 0x7f3c3c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7f3c1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 43 | `0x7f3c1c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7f3c1c` | **INDIRECT** | `(ram, 0xe2196c, 4)` | `(ram, 0xe2196c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7f3c1c` | **INDIRECT** | `(ram, 0xe21970, 4)` | `(register, 0x4000, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7f3c1c` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7f3c20` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (unique, 0x1000009c, 8)` | Direct function call |
| 48 | `0x7f3c20` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7f3c20` | **INDIRECT** | `(ram, 0xe2196c, 4)` | `(ram, 0xe2196c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7f3c20` | **INDIRECT** | `(ram, 0xe21970, 4)` | `(ram, 0xe21970, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7f3c20` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7f3c20` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x7f3c24` | **CBRANCH** | `` | `(ram, 0x7f3c3c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 54 | `0x7f3c2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 55 | `0x7f3c2c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7f3c2c` | **INDIRECT** | `(ram, 0xe2196c, 4)` | `(ram, 0xe2196c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7f3c2c` | **INDIRECT** | `(ram, 0xe21970, 4)` | `(ram, 0xe21970, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7f3c2c` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7f3c38` | **CALL** | `` | `(ram, 0x320410, 8), (register, 0x4000, 8), (const, 0x5, 4)` | Direct function call |
| 60 | `0x7f3c38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 61 | `0x7f3c38` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7f3c38` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 63 | `0x7f3c38` | **INDIRECT** | `(ram, 0xe2196c, 4)` | `(ram, 0xe2196c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7f3c38` | **COPY** | `(ram, 0xe2196c, 4)` | `(ram, 0xe2196c, 4)` | Direct copy/assignment of a value |
| 65 | `0x7f3c38` | **INDIRECT** | `(ram, 0xe21970, 4)` | `(ram, 0xe21970, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7f3c38` | **COPY** | `(ram, 0xe21970, 4)` | `(ram, 0xe21970, 4)` | Direct copy/assignment of a value |
| 67 | `0x7f3c38` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7f3c38` | **COPY** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1)` | Direct copy/assignment of a value |
| 69 | `0x7f3c3c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x7f3c3c` | **MULTIEQUAL** | `(ram, 0xe2196c, 4)` | `(ram, 0xe2196c, 4), (ram, 0xe2196c, 4), (ram, 0xe2196c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7f3c3c` | **MULTIEQUAL** | `(ram, 0xe21970, 4)` | `(ram, 0xe21970, 4), (register, 0x4000, 4), (register, 0x4000, 4), (ra...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x7f3c3c` | **MULTIEQUAL** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (ram, 0xe21975, 1), (ram, 0xe21975, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x7f3c40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 74 | `0x7f3c40` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 75 | `0x7f3c40` | **COPY** | `(ram, 0xe2196c, 4)` | `(ram, 0xe2196c, 4)` | Direct copy/assignment of a value |
| 76 | `0x7f3c40` | **COPY** | `(ram, 0xe21970, 4)` | `(ram, 0xe21970, 4)` | Direct copy/assignment of a value |
| 77 | `0x7f3c40` | **COPY** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | ? | — | 111 | 527 | 416 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 121 | 130 | 9 |
| TestCoors | (VARIABLE, 0x0, 12) | ? | — | 88 | 90 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 113 | 118 | 5 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 454 | 528 | 74 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 165 | Edges: 164

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f3b98 | — |
| block_1 | BlockNode | B1 | 0x7f3bec | — |
| block_2 | BlockNode | B2 | 0x7f3c08 | — |
| block_3 | BlockNode | B3 | 0x7f3c18 | — |
| block_4 | BlockNode | B4 | 0x7f3c28 | — |
| block_5 | BlockNode | B5 | 0x7f3bb8 | — |
| block_6 | BlockNode | B6 | 0x7f3c3c | — |
| block_7 | BlockNode | B7 | 0x7f3bc0 | — |
| stmt_0 | StmtNode | assignment | 0x7f3bac | 0 |
| expr_1 | ExprNode | (unique, 0x24300, 4) (ram, 0xcdc590, 4), (const, 0x7, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f3bb0 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x6, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x7f3bb4 | 2 |
| expr_5 | ExprNode | None (ram, 0x7f3bec, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f3bb8 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x7f3bbc | 4 |
| expr_9 | ExprNode | None (ram, 0x7f3c3c, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | call | 0x7f3bc8 | 5 |
| expr_11 | ExprNode | (unique, 0x100000a4, 8) (ram, 0x31c270, 8), (unique, 0x10000090, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f3bc8 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x2a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f3bc8 | 7 |
| expr_15 | ExprNode | (ram, 0xe2196c, 4) (ram, 0xe2196c, 4), (const, 0x2a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f3bc8 | 8 |
| expr_17 | ExprNode | (ram, 0xe21970, 4) (ram, 0xe21970, 4), (const, 0x2a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f3bc8 | 9 |
| expr_19 | ExprNode | (ram, 0xe21975, 1) (ram, 0xe21975, 1), (const, 0x2a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f3bc8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f3bc8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (unique, 0x100000a4, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | load | 0x7f3bd0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000080, 12) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | call | 0x7f3bd4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x7f3c44, 8), (unique, 0x100000ac, 12) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f3bd4 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x3e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f3bd4 | 15 |
| expr_31 | ExprNode | (ram, 0xe2196c, 4) (ram, 0xe2196c, 4), (const, 0x3e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f3bd4 | 16 |
| expr_33 | ExprNode | (ram, 0xe21970, 4) (ram, 0xe21970, 4), (const, 0x3e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f3bd4 | 17 |
| expr_35 | ExprNode | (ram, 0xe21975, 1) (ram, 0xe21975, 1), (const, 0x3e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f3bd4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ac, 12) (unique, 0x10000080, 12) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f3be0 | 19 |
| expr_39 | ExprNode | (ram, 0xe2196c, 4) (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | return | 0x7f3be8 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f3be8 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f3be8 | 22 |
| expr_45 | ExprNode | (ram, 0xe2196c, 4) (ram, 0xe2196c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f3be8 | 23 |
| expr_47 | ExprNode | (ram, 0xe21970, 4) (ram, 0xe21970, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f3be8 | 24 |
| expr_49 | ExprNode | (ram, 0xe21975, 1) (ram, 0xe21975, 1) | — | — |
| stmt_50 | StmtNode | call | 0x7f3bf0 | 25 |
| expr_51 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f3bf0 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x58, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f3bf0 | 27 |
| expr_55 | ExprNode | (ram, 0xe2196c, 4) (ram, 0xe2196c, 4), (const, 0x58, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f3bf0 | 28 |
| expr_57 | ExprNode | (ram, 0xe21970, 4) (ram, 0xe21970, 4), (const, 0x58, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f3bf0 | 29 |
| expr_59 | ExprNode | (ram, 0xe21975, 1) (ram, 0xe21975, 1), (const, 0x58, 4) | — | — |
| stmt_60 | StmtNode | call | 0x7f3bf4 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (ram, 0x7f3c44, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f3bf4 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x5a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f3bf4 | 32 |
| expr_65 | ExprNode | (ram, 0xe2196c, 4) (ram, 0xe2196c, 4), (const, 0x5a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f3bf4 | 33 |
| expr_67 | ExprNode | (ram, 0xe21970, 4) (ram, 0xe21970, 4), (const, 0x5a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f3bf4 | 34 |
| expr_69 | ExprNode | (ram, 0xe21975, 1) (ram, 0xe21975, 1), (const, 0x5a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f3c04 | 35 |
| expr_71 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000098, 4), (const, 0xc, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f3c04 | 36 |
| expr_73 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f3c04 | 37 |
| expr_75 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x7f3c04 | 38 |
| expr_77 | ExprNode | None (ram, 0x7f3c3c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f3c04 | 39 |
| expr_79 | ExprNode | (unique, 0x10000098, 4) (register, 0x4000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f3c14 | 40 |
| expr_81 | ExprNode | (unique, 0x31300, 1) (ram, 0xe21975, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x7f3c14 | 41 |
| expr_83 | ExprNode | None (ram, 0x7f3c3c, 1), (unique, 0x31300, 1) | — | — |
| stmt_84 | StmtNode | call | 0x7f3c1c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f3c1c | 43 |
| expr_87 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x6f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f3c1c | 44 |
| expr_89 | ExprNode | (ram, 0xe2196c, 4) (ram, 0xe2196c, 4), (const, 0x6f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f3c1c | 45 |
| expr_91 | ExprNode | (ram, 0xe21970, 4) (register, 0x4000, 4), (const, 0x6f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f3c1c | 46 |
| expr_93 | ExprNode | (ram, 0xe21975, 1) (ram, 0xe21975, 1), (const, 0x6f, 4) | — | — |
| stmt_94 | StmtNode | call | 0x7f3c20 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (unique, 0x1000009c, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f3c20 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x71, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f3c20 | 49 |
| expr_99 | ExprNode | (ram, 0xe2196c, 4) (ram, 0xe2196c, 4), (const, 0x71, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f3c20 | 50 |
| expr_101 | ExprNode | (ram, 0xe21970, 4) (ram, 0xe21970, 4), (const, 0x71, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f3c20 | 51 |
| expr_103 | ExprNode | (ram, 0xe21975, 1) (ram, 0xe21975, 1), (const, 0x71, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f3c20 | 52 |
| expr_105 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x7f3c24 | 53 |
| expr_107 | ExprNode | None (ram, 0x7f3c3c, 1), (register, 0x4000, 1) | — | — |
| stmt_108 | StmtNode | call | 0x7f3c2c | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f3c2c | 55 |
| expr_111 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x79, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f3c2c | 56 |
| expr_113 | ExprNode | (ram, 0xe2196c, 4) (ram, 0xe2196c, 4), (const, 0x79, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f3c2c | 57 |
| expr_115 | ExprNode | (ram, 0xe21970, 4) (ram, 0xe21970, 4), (const, 0x79, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f3c2c | 58 |
| expr_117 | ExprNode | (ram, 0xe21975, 1) (ram, 0xe21975, 1), (const, 0x79, 4) | — | — |
| stmt_118 | StmtNode | call | 0x7f3c38 | 59 |
| expr_119 | ExprNode | None (ram, 0x320410, 8), (register, 0x4000, 8), (const, 0x5, 4) | — | — |
| stmt_120 | StmtNode | return | 0x7f3c38 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f3c38 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x82, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f3c38 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f3c38 | 63 |
| expr_127 | ExprNode | (ram, 0xe2196c, 4) (ram, 0xe2196c, 4), (const, 0x82, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f3c38 | 64 |
| expr_129 | ExprNode | (ram, 0xe2196c, 4) (ram, 0xe2196c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f3c38 | 65 |
| expr_131 | ExprNode | (ram, 0xe21970, 4) (ram, 0xe21970, 4), (const, 0x82, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f3c38 | 66 |
| expr_133 | ExprNode | (ram, 0xe21970, 4) (ram, 0xe21970, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f3c38 | 67 |
| expr_135 | ExprNode | (ram, 0xe21975, 1) (ram, 0xe21975, 1), (const, 0x82, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f3c38 | 68 |
| expr_137 | ExprNode | (ram, 0xe21975, 1) (ram, 0xe21975, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f3c3c | 69 |
| expr_139 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)... | — | — |
| stmt_140 | StmtNode | assignment | 0x7f3c3c | 70 |
| expr_141 | ExprNode | (ram, 0xe2196c, 4) (ram, 0xe2196c, 4), (ram, 0xe2196c, 4), (ram, 0xe2196c, 4)... | — | — |
| stmt_142 | StmtNode | assignment | 0x7f3c3c | 71 |
| expr_143 | ExprNode | (ram, 0xe21970, 4) (ram, 0xe21970, 4), (register, 0x4000, 4), (register, 0x40... | — | — |
| stmt_144 | StmtNode | assignment | 0x7f3c3c | 72 |
| expr_145 | ExprNode | (ram, 0xe21975, 1) (ram, 0xe21975, 1), (ram, 0xe21975, 1), (ram, 0xe21975, 1)... | — | — |
| stmt_146 | StmtNode | return | 0x7f3c40 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f3c40 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f3c40 | 75 |
| expr_151 | ExprNode | (ram, 0xe2196c, 4) (ram, 0xe2196c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f3c40 | 76 |
| expr_153 | ExprNode | (ram, 0xe21970, 4) (ram, 0xe21970, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7f3c40 | 77 |
| expr_155 | ExprNode | (ram, 0xe21975, 1) (ram, 0xe21975, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f3bac | (unique, 0x24300, 4) = int_and((ram, 0xcdc590, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (ram, 0xcdc590, 4), (const, 0x7, 4) | inferred |
| 1 | 0x7f3bb0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x6, 4) | inferred |
| 2 | 0x7f3bb4 | if ((register, 0x108, 1)) goto (ram, 0x7f3bec, 1) |  | (ram, 0x7f3bec, 1), (register, 0x108, 1) | inferred |
| 3 | 0x7f3bb8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 4 | 0x7f3bbc | if ((register, 0x108, 1)) goto (ram, 0x7f3c3c, 1) |  | (ram, 0x7f3c3c, 1), (register, 0x108, 1) | inferred |
| 5 | 0x7f3bc8 | (unique, 0x100000a4, 8) = (ram, 0x31c270, 8)((unique, 0x10000090, 8)) | (unique, 0x100000a4, 8) | (ram, 0x31c270, 8), (unique, 0x10000090, 8) | inferred |
| 6 | 0x7f3bc8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2a, 4) | inferred |
| 7 | 0x7f3bc8 | (ram, 0xe2196c, 4) = indirect((ram, 0xe2196c, 4), (const, 0x2a, 4)) | (ram, 0xe2196c, 4) | (ram, 0xe2196c, 4), (const, 0x2a, 4) | inferred |
| 8 | 0x7f3bc8 | (ram, 0xe21970, 4) = indirect((ram, 0xe21970, 4), (const, 0x2a, 4)) | (ram, 0xe21970, 4) | (ram, 0xe21970, 4), (const, 0x2a, 4) | inferred |
| 9 | 0x7f3bc8 | (ram, 0xe21975, 1) = indirect((ram, 0xe21975, 1), (const, 0x2a, 4)) | (ram, 0xe21975, 1) | (ram, 0xe21975, 1), (const, 0x2a, 4) | inferred |
| 10 | 0x7f3bc8 | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 11 | 0x7f3bc8 | (register, 0x4000, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (unique, 0x100000a4, 8), (const, 0x0, 4) | inferred |
| 12 | 0x7f3bd0 | (unique, 0x10000080, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000080, 12) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 13 | 0x7f3bd4 | (register, 0x4000, 4) = (ram, 0x7f3c44, 8)((unique, 0x100000ac, 12)) | (register, 0x4000, 4) | (ram, 0x7f3c44, 8), (unique, 0x100000ac, 12) | inferred |
| 14 | 0x7f3bd4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x3e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x3e, 4) | inferred |
| 15 | 0x7f3bd4 | (ram, 0xe2196c, 4) = indirect((ram, 0xe2196c, 4), (const, 0x3e, 4)) | (ram, 0xe2196c, 4) | (ram, 0xe2196c, 4), (const, 0x3e, 4) | inferred |
| 16 | 0x7f3bd4 | (ram, 0xe21970, 4) = indirect((ram, 0xe21970, 4), (const, 0x3e, 4)) | (ram, 0xe21970, 4) | (ram, 0xe21970, 4), (const, 0x3e, 4) | inferred |
| 17 | 0x7f3bd4 | (ram, 0xe21975, 1) = indirect((ram, 0xe21975, 1), (const, 0x3e, 4)) | (ram, 0xe21975, 1) | (ram, 0xe21975, 1), (const, 0x3e, 4) | inferred |
| 18 | 0x7f3bd4 | (unique, 0x100000ac, 12) = cast((unique, 0x10000080, 12)) | (unique, 0x100000ac, 12) | (unique, 0x10000080, 12) | inferred |
| 19 | 0x7f3be0 | (ram, 0xe2196c, 4) = copy((register, 0x4000, 4)) | (ram, 0xe2196c, 4) | (register, 0x4000, 4) | inferred |
| 20 | 0x7f3be8 | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x7f3be8 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 22 | 0x7f3be8 | (ram, 0xe2196c, 4) = copy((ram, 0xe2196c, 4)) | (ram, 0xe2196c, 4) | (ram, 0xe2196c, 4) | inferred |
| 23 | 0x7f3be8 | (ram, 0xe21970, 4) = copy((ram, 0xe21970, 4)) | (ram, 0xe21970, 4) | (ram, 0xe21970, 4) | inferred |
| 24 | 0x7f3be8 | (ram, 0xe21975, 1) = copy((ram, 0xe21975, 1)) | (ram, 0xe21975, 1) | (ram, 0xe21975, 1) | inferred |
| 25 | 0x7f3bf0 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 26 | 0x7f3bf0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x58, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x58, 4) | inferred |
| 27 | 0x7f3bf0 | (ram, 0xe2196c, 4) = indirect((ram, 0xe2196c, 4), (const, 0x58, 4)) | (ram, 0xe2196c, 4) | (ram, 0xe2196c, 4), (const, 0x58, 4) | inferred |
| 28 | 0x7f3bf0 | (ram, 0xe21970, 4) = indirect((ram, 0xe21970, 4), (const, 0x58, 4)) | (ram, 0xe21970, 4) | (ram, 0xe21970, 4), (const, 0x58, 4) | inferred |
| 29 | 0x7f3bf0 | (ram, 0xe21975, 1) = indirect((ram, 0xe21975, 1), (const, 0x58, 4)) | (ram, 0xe21975, 1) | (ram, 0xe21975, 1), (const, 0x58, 4) | inferred |
| 30 | 0x7f3bf4 | (register, 0x4000, 4) = (ram, 0x7f3c44, 8)((VARIABLE, 0x0, 12)) | (register, 0x4000, 4) | (ram, 0x7f3c44, 8), (VARIABLE, 0x0, 12) | inferred |
| 31 | 0x7f3bf4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x5a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x5a, 4) | inferred |
| 32 | 0x7f3bf4 | (ram, 0xe2196c, 4) = indirect((ram, 0xe2196c, 4), (const, 0x5a, 4)) | (ram, 0xe2196c, 4) | (ram, 0xe2196c, 4), (const, 0x5a, 4) | inferred |
| 33 | 0x7f3bf4 | (ram, 0xe21970, 4) = indirect((ram, 0xe21970, 4), (const, 0x5a, 4)) | (ram, 0xe21970, 4) | (ram, 0xe21970, 4), (const, 0x5a, 4) | inferred |
| 34 | 0x7f3bf4 | (ram, 0xe21975, 1) = indirect((ram, 0xe21975, 1), (const, 0x5a, 4)) | (ram, 0xe21975, 1) | (ram, 0xe21975, 1), (const, 0x5a, 4) | inferred |
| 35 | 0x7f3c04 | (unique, 0x30900, 4) = int_right((unique, 0x10000098, 4), (const, 0xc, 4)) | (unique, 0x30900, 4) | (unique, 0x10000098, 4), (const, 0xc, 4) | inferred |
| 36 | 0x7f3c04 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 37 | 0x7f3c04 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 38 | 0x7f3c04 | if ((unique, 0x30c00, 1)) goto (ram, 0x7f3c3c, 1) |  | (ram, 0x7f3c3c, 1), (unique, 0x30c00, 1) | inferred |
| 39 | 0x7f3c04 | (unique, 0x10000098, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000098, 4) | (register, 0x4000, 4) | inferred |
| 40 | 0x7f3c14 | (unique, 0x31300, 1) = int_equal((ram, 0xe21975, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xe21975, 1), (const, 0x0, 1) | inferred |
| 41 | 0x7f3c14 | if ((unique, 0x31300, 1)) goto (ram, 0x7f3c3c, 1) |  | (ram, 0x7f3c3c, 1), (unique, 0x31300, 1) | inferred |
| 42 | 0x7f3c1c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 43 | 0x7f3c1c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x6f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x6f, 4) | inferred |
| 44 | 0x7f3c1c | (ram, 0xe2196c, 4) = indirect((ram, 0xe2196c, 4), (const, 0x6f, 4)) | (ram, 0xe2196c, 4) | (ram, 0xe2196c, 4), (const, 0x6f, 4) | inferred |
| 45 | 0x7f3c1c | (ram, 0xe21970, 4) = indirect((register, 0x4000, 4), (const, 0x6f, 4)) | (ram, 0xe21970, 4) | (register, 0x4000, 4), (const, 0x6f, 4) | inferred |
| 46 | 0x7f3c1c | (ram, 0xe21975, 1) = indirect((ram, 0xe21975, 1), (const, 0x6f, 4)) | (ram, 0xe21975, 1) | (ram, 0xe21975, 1), (const, 0x6f, 4) | inferred |
| 47 | 0x7f3c20 | (register, 0x4000, 1) = (ram, 0x326350, 8)((unique, 0x1000009c, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (unique, 0x1000009c, 8) | inferred |
| 48 | 0x7f3c20 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x71, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x71, 4) | inferred |
| 49 | 0x7f3c20 | (ram, 0xe2196c, 4) = indirect((ram, 0xe2196c, 4), (const, 0x71, 4)) | (ram, 0xe2196c, 4) | (ram, 0xe2196c, 4), (const, 0x71, 4) | inferred |
| 50 | 0x7f3c20 | (ram, 0xe21970, 4) = indirect((ram, 0xe21970, 4), (const, 0x71, 4)) | (ram, 0xe21970, 4) | (ram, 0xe21970, 4), (const, 0x71, 4) | inferred |
| 51 | 0x7f3c20 | (ram, 0xe21975, 1) = indirect((ram, 0xe21975, 1), (const, 0x71, 4)) | (ram, 0xe21975, 1) | (ram, 0xe21975, 1), (const, 0x71, 4) | inferred |
| 52 | 0x7f3c20 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 53 | 0x7f3c24 | if ((register, 0x4000, 1)) goto (ram, 0x7f3c3c, 1) |  | (ram, 0x7f3c3c, 1), (register, 0x4000, 1) | inferred |
| 54 | 0x7f3c2c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 55 | 0x7f3c2c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x79, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x79, 4) | inferred |
| 56 | 0x7f3c2c | (ram, 0xe2196c, 4) = indirect((ram, 0xe2196c, 4), (const, 0x79, 4)) | (ram, 0xe2196c, 4) | (ram, 0xe2196c, 4), (const, 0x79, 4) | inferred |
| 57 | 0x7f3c2c | (ram, 0xe21970, 4) = indirect((ram, 0xe21970, 4), (const, 0x79, 4)) | (ram, 0xe21970, 4) | (ram, 0xe21970, 4), (const, 0x79, 4) | inferred |
| 58 | 0x7f3c2c | (ram, 0xe21975, 1) = indirect((ram, 0xe21975, 1), (const, 0x79, 4)) | (ram, 0xe21975, 1) | (ram, 0xe21975, 1), (const, 0x79, 4) | inferred |
| 59 | 0x7f3c38 | (ram, 0x320410, 8)((register, 0x4000, 8), (const, 0x5, 4)) |  | (ram, 0x320410, 8), (register, 0x4000, 8), (const, 0x5, 4) | inferred |
| 60 | 0x7f3c38 | return  |  | (const, 0x0, 8) | inferred |
| 61 | 0x7f3c38 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x82, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x82, 4) | inferred |
| 62 | 0x7f3c38 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 63 | 0x7f3c38 | (ram, 0xe2196c, 4) = indirect((ram, 0xe2196c, 4), (const, 0x82, 4)) | (ram, 0xe2196c, 4) | (ram, 0xe2196c, 4), (const, 0x82, 4) | inferred |
| 64 | 0x7f3c38 | (ram, 0xe2196c, 4) = copy((ram, 0xe2196c, 4)) | (ram, 0xe2196c, 4) | (ram, 0xe2196c, 4) | inferred |
| 65 | 0x7f3c38 | (ram, 0xe21970, 4) = indirect((ram, 0xe21970, 4), (const, 0x82, 4)) | (ram, 0xe21970, 4) | (ram, 0xe21970, 4), (const, 0x82, 4) | inferred |
| 66 | 0x7f3c38 | (ram, 0xe21970, 4) = copy((ram, 0xe21970, 4)) | (ram, 0xe21970, 4) | (ram, 0xe21970, 4) | inferred |
| 67 | 0x7f3c38 | (ram, 0xe21975, 1) = indirect((ram, 0xe21975, 1), (const, 0x82, 4)) | (ram, 0xe21975, 1) | (ram, 0xe21975, 1), (const, 0x82, 4) | inferred |
| 68 | 0x7f3c38 | (ram, 0xe21975, 1) = copy((ram, 0xe21975, 1)) | (ram, 0xe21975, 1) | (ram, 0xe21975, 1) | inferred |
| 69 | 0x7f3c3c | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 70 | 0x7f3c3c | (ram, 0xe2196c, 4) = phi((ram, 0xe2196c, 4), (ram, 0xe2196c, 4), (ram, 0xe2196c, 4), (ram, 0xe2196c, 4)) | (ram, 0xe2196c, 4) | (ram, 0xe2196c, 4), (ram, 0xe2196c, 4), (ram, 0xe2196c, 4), (ram, 0... | inferred |
| 71 | 0x7f3c3c | (ram, 0xe21970, 4) = phi((ram, 0xe21970, 4), (register, 0x4000, 4), (register, 0x4000, 4), (ram, 0xe21970, 4)) | (ram, 0xe21970, 4) | (ram, 0xe21970, 4), (register, 0x4000, 4), (register, 0x4000, 4), (... | inferred |
| 72 | 0x7f3c3c | (ram, 0xe21975, 1) = phi((ram, 0xe21975, 1), (ram, 0xe21975, 1), (ram, 0xe21975, 1), (ram, 0xe21975, 1)) | (ram, 0xe21975, 1) | (ram, 0xe21975, 1), (ram, 0xe21975, 1), (ram, 0xe21975, 1), (ram, 0... | inferred |
| 73 | 0x7f3c40 | return  |  | (const, 0x0, 8) | inferred |
| 74 | 0x7f3c40 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 75 | 0x7f3c40 | (ram, 0xe2196c, 4) = copy((ram, 0xe2196c, 4)) | (ram, 0xe2196c, 4) | (ram, 0xe2196c, 4) | inferred |
| 76 | 0x7f3c40 | (ram, 0xe21970, 4) = copy((ram, 0xe21970, 4)) | (ram, 0xe21970, 4) | (ram, 0xe21970, 4) | inferred |
| 77 | 0x7f3c40 | (ram, 0xe21975, 1) = copy((ram, 0xe21975, 1)) | (ram, 0xe21975, 1) | (ram, 0xe21975, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7f3b98\n0x7f3bb4"]
    BB1["Block 1\n0x7f3bec\n0x7f3c04"]
    BB2["Block 2\n0x7f3c08\n0x7f3c14"]
    BB3["Block 3\n0x7f3c18\n0x7f3c24"]
    BB4["Block 4\n0x7f3c28\n0x7f3c38"]
    BB5["Block 5\n0x7f3bb8\n0x7f3bbc"]
    BB6["Block 6\n0x7f3c3c\n0x7f3c40"]
    BB7["Block 7\n0x7f3bc0\n0x7f3be8"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f3b98 | 0x7f3bb4 | 0 | 2 |
| 1 | 0x7f3bec | 0x7f3c04 | 1 | 2 |
| 2 | 0x7f3c08 | 0x7f3c14 | 1 | 2 |
| 3 | 0x7f3c18 | 0x7f3c24 | 1 | 2 |
| 4 | 0x7f3c28 | 0x7f3c38 | 1 | 0 |
| 5 | 0x7f3bb8 | 0x7f3bbc | 1 | 2 |
| 6 | 0x7f3c3c | 0x7f3c40 | 4 | 0 |
| 7 | 0x7f3bc0 | 0x7f3be8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7f3b98\n0x7f3bb7"]
    BB1["Block 1\n0x7f3bb8\n0x7f3bbf"]
    BB2["Block 2\n0x7f3bc0\n0x7f3beb"]
    BB3["Block 3\n0x7f3bec\n0x7f3c07"]
    BB4["Block 4\n0x7f3c08\n0x7f3c17"]
    BB5["Block 5\n0x7f3c18\n0x7f3c27"]
    BB6["Block 6\n0x7f3c28\n0x7f3c3b"]
    BB7["Block 7\n0x7f3c3c\n0x7f3c43"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f3b98 | 0x7f3bb7 | 8 |
| 1 | 0x7f3bb8 | 0x7f3bbf | 2 |
| 2 | 0x7f3bc0 | 0x7f3beb | 11 |
| 3 | 0x7f3bec | 0x7f3c07 | 7 |
| 4 | 0x7f3c08 | 0x7f3c17 | 4 |
| 5 | 0x7f3c18 | 0x7f3c27 | 4 |
| 6 | 0x7f3c28 | 0x7f3c3b | 5 |
| 7 | 0x7f3c3c | 0x7f3c43 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 0 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c270, 8) |
| call_arg | callee: (ram, 0x7f3c44, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x7f3c44, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x320410, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    GetGameCamPosition_callee["GetGameCamPosition"]
    Update -->|"call"| GetGameCamPosition_callee
    FindAttributesForCoors_callee["FindAttributesForCoors"]
    Update -->|"call"| FindAttributesForCoors_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    Update -->|"call"| FindPlayerCoors_callee
    FindAttributesForCoors_callee["FindAttributesForCoors"]
    Update -->|"call"| FindAttributesForCoors_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    IsAlive_callee["IsAlive"]
    Update -->|"call"| IsAlive_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    SetWantedLevelNoDrop_callee["SetWantedLevelNoDrop"]
    Update -->|"call"| SetWantedLevelNoDrop_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CCullZones` | `0x325250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetGameCamPosition` | `CCamera` | `0x31c270` | `0x7f3bc8` | No | Yes | GetGameCamPosition |
| `FindAttributesForCoors` | `CCullZones` | `0x7f3c44` | `0x7f3bd4` | No | No |  |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x7f3bf0` | No | Yes | FindPlayerCoors |
| `FindAttributesForCoors` | `CCullZones` | `0x7f3c44` | `0x7f3bf4` | No | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7f3c1c` | No | Yes | FindPlayerPed |
| `IsAlive` | `CPed` | `0x326350` | `0x7f3c20` | No | Yes | IsAlive |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7f3c2c` | No | Yes | FindPlayerPed |
| `SetWantedLevelNoDrop` | `CPlayerPed` | `0x320410` | `0x7f3c38` | No | Yes | SetWantedLevelNoDrop |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9439d8` | — | — | DATA | No | Yes |
| `0x32525c` | CCullZones::Update | CCullZones | COMPUTED_CALL | Yes | Yes |
| `0x887060` | — | — | INDIRECTION | No | Yes |
| `0x90d858` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CCullZones::Update | CCullZones | WRITE | Yes | Yes |

## Class Context: `CCullZones`

```mermaid
classDiagram
    class CCullZones {
        undefined ?
        Cam1stPersonForPlayer()
        FindTunnelAttributesForCoors()
        FewerPeds()
        PlayerNoRain()
        FewerCars()
    }
    note "No inheritance relations found"
```

