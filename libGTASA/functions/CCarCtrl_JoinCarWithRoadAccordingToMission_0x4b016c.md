# Function: `JoinCarWithRoadAccordingToMission`

> **Qualified Name:** `CCarCtrl::JoinCarWithRoadAccordingToMission`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b016c` |
| **Signature** | `void JoinCarWithRoadAccordingToMission(CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x4b016c` .. `0x4b023f` |

## Function Metadata

**Comment:**

carctrl.cpp:6634
DWARF DIE: 4f11c2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b016c
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void JoinCarWithRoadAccordingToMission(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: JoinCarWithRoadSystemGotoCoors @ 0x4b5e00 | CCarCtrl
 * CALLEE: JoinCarWithRoadSystem @ 0x4afdd8 | CCarCtrl
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:6634
   DWARF DIE: 4f11c2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::JoinCarWithRoadAccordingToMission(CVehicle *pVehicle)

{
  int iVar1;
  CSimpleTransform *TargetCoors;
  CEntity *pCVar2;
  CMatrix *pCVar3;
  CVector CVar4;
  CVector local_30;
  
  switch((pVehicle->AutoPilot).Mission) {
  case '\0':
  case '\x01':
  case '\a':
  case '\n':
  case '\v':
  case '\"':
  case '-':
  case '.':
  case '1':
  case '2':
    JoinCarWithRoadSystem(pVehicle);
    return;
  case '\x02':
  case '\x03':
  case '\x04':
  case '\x05':
  case '\x06':
  case '\x15':
  case '\x18':
  case '\x19':
  case '\x1a':
  case '+':
  case ',':
  case '@':
    CVar4 = FindPlayerCoors(-1);
    local_30.super_RwV3d.z = CVar4.super_RwV3d.z;
    local_30.super_RwV3d.y = CVar4.super_RwV3d.y;
    local_30.super_RwV3d.x = CVar4.super_RwV3d.x;
    JoinCarWithRoadSystemGotoCoors(pVehicle,&local_30,false,pVehicle->m_vehicleType == 5);
    break;
  case '\b':
  case '\t':
  case '\f':
  case '\r':
  case '\x0e':
  case '!':
    iVar1 = pVehicle->m_vehicleType;
    TargetCoors = (CSimpleTransform *)&(pVehicle->AutoPilot).TargetCoors;
LAB_004b0224:
    JoinCarWithRoadSystemGotoCoors(pVehicle,&TargetCoors->m_translate,false,iVar1 == 5);
    return;
  case '\x0f':
  case '\x10':
  case '\x11':
  case '\x12':
  case '\x13':
  case '\x1b':
  case '\x1c':
  case '\x1d':
  case '\x1e':
  case '\x1f':
  case ' ':
  case '4':
  case '5':
  case '6':
  case '7':
  case '<':
  case '=':
  case 'A':
  case 'B':
  case 'C':
  case 'D':
    pCVar2 = (pVehicle->AutoPilot).pTargetEntity;
    if (pCVar2 != (CEntity *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar3 = (pCVar2->super_CPlaceable).m_pMat;
      iVar1 = pVehicle->m_vehicleType;
      TargetCoors = &(pCVar2->super_CPlaceable).m_transform;
      if (pCVar3 != (CMatrix *)0x0) {
        TargetCoors = (CSimpleTransform *)&pCVar3->tx;
      }
      goto LAB_004b0224;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b016c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4b0180` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x4b0180` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4b0180` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000057, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4b019c` | **BRANCHIND** | `` | `(unique, 0x4ab00, 1)` | Indirect (computed) branch; target from register/memory |
| 5 | `0x4b01a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x4b01a0` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4b01a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000067, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4b01a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x4b01a4` | **CBRANCH** | `` | `(ram, 0x4b01f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4b01a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x4b01a8` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4b01a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000077, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4b01ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x4b01ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4b01b0` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4b01b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000008f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4b01b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4b01b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x4b01bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4b01bc` | **COPY** | `(unique, 0x100000f7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 21 | `0x4b01bc` | **COPY** | `(unique, 0x100000ff, 8)` | `(unique, 0x10000107, 8)` | Direct copy/assignment of a value |
| 22 | `0x4b01bc` | **CAST** | `(unique, 0x10000107, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 23 | `0x4b01c0` | **INT_EQUAL** | `(register, 0x101, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 24 | `0x4b01cc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 25 | `0x4b01cc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x4b01cc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x4b01cc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x4b01d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x4b01d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4b01e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 31 | `0x4b01f0` | **CALL** | `` | `(ram, 0x4b5e00, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 32 | `0x4b01f0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x5000, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4b01f0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x5020, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4b01f0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x5040, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4b0200` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 36 | `0x4b0214` | **CALL** | `` | `(ram, 0x4afdd8, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x4b0214` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 38 | `0x4b0218` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x4b0218` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4b021c` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4b021c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000b7, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4b0220` | **COPY** | `(unique, 0x100000ef, 8)` | `(unique, 0x1000010f, 8)` | Direct copy/assignment of a value |
| 43 | `0x4b0220` | **CAST** | `(unique, 0x1000010f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 44 | `0x4b0224` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x100000ef, 8), (unique, 0x100000f7, 8), (unique, 0x100000ff...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4b0224` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4b023c` | **CALL** | `` | `(ram, 0x4b5e00, 8), (register, 0x4000, 8), (unique, 0x10000117, 8), (...` | Direct function call |
| 47 | `0x4b023c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 48 | `0x4b023c` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 115 | 403 | 288 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 190 | 403 | 213 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 80 | 403 | 323 |
| TargetCoors | (unique, 0x100000ef, 8) | ? | — | 321 | 457 | 136 |
| TargetCoors | (unique, 0x100000f7, 8) | ? | — | 321 | 458 | 137 |
| TargetCoors | (unique, 0x100000ff, 8) | ? | — | 321 | 459 | 138 |
| TargetCoors | (register, 0x4008, 8) | ? | — | 321 | 462 | 141 |
| local_30 | (register, 0x5000, 4) | ? | — | 222 | 406 | 184 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 406 | 406 | 0 |
| CVar4 | (VARIABLE, 0x0, 12) | ? | — | 144 | 222 | 78 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 74 | 445 | 371 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 78 | 447 | 369 |
| pVehicle | (register, 0x4000, 8) | ? | — | 140 | 450 | 310 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x48f00, 4) | 0x4b0224 | INT_EQUAL@0x4b01c0 |
| TargetCoors | (register, 0x4008, 8) | 0x4b0224 | PTRSUB@0x4b023c |

### SSA Def-Use Graph

Nodes: 13 | Edges: 38

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b016c | — |
| block_1 | BlockNode | B1 | 0x4b01a0 | — |
| block_2 | BlockNode | B2 | 0x4b01a8 | — |
| block_3 | BlockNode | B3 | 0x4b01bc | — |
| block_4 | BlockNode | B4 | 0x4b0218 | — |
| block_5 | BlockNode | B5 | 0x4b0224 | — |
| block_6 | BlockNode | B6 | 0x4b01c8 | — |
| block_7 | BlockNode | B7 | 0x4b01f4 | — |
| block_8 | BlockNode | B8 | 0x4b0204 | — |
| stmt_0 | StmtNode | assignment | 0x4b016c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4b0180 | 1 |
| expr_3 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b0180 | 2 |
| expr_5 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4b0180 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000057, 8), (const, 0x2a, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x4b019c | 4 |
| expr_9 | ExprNode | None (unique, 0x4ab00, 1) | — | — |
| stmt_10 | StmtNode | load | 0x4b01a0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b01a0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b01a0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000067, 8), (const, 0x90, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4b01a4 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x4b01a4 | 9 |
| expr_19 | ExprNode | None (ram, 0x4b01f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x4b01a8 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4b01a8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000077, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b01a8 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000077, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | load | 0x4b01ac | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b01ac | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4b01b0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4b01b0 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000008f, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4b01b4 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4b01b8 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x4b01bc | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4b01bc | 20 |
| expr_41 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4b01bc | 21 |
| expr_43 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x10000107, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4b01bc | 22 |
| expr_45 | ExprNode | (unique, 0x10000107, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4b01c0 | 23 |
| expr_47 | ExprNode | (register, 0x101, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_48 | StmtNode | call | 0x4b01cc | 24 |
| expr_49 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4b01cc | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b01cc | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4b01cc | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | load | 0x4b01d8 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b01d8 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4b01e8 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_62 | StmtNode | call | 0x4b01f0 | 31 |
| expr_63 | ExprNode | None (ram, 0x4b5e00, 8), (register, 0x4000, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_64 | StmtNode | assignment | 0x4b01f0 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x5000, 4), (const, 0xaa, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4b01f0 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffd4, 4) (register, 0x5020, 4), (const, 0xaa, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4b01f0 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x5040, 4), (const, 0xaa, 4) | — | — |
| stmt_70 | StmtNode | return | 0x4b0200 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | call | 0x4b0214 | 36 |
| expr_73 | ExprNode | None (ram, 0x4afdd8, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | return | 0x4b0214 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x4b0218 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4b0218 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4b021c | 40 |
| expr_81 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4b021c | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b7, 8), (const, 0x5c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4b0220 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x1000010f, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4b0220 | 43 |
| expr_87 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4b0224 | 44 |
| expr_89 | ExprNode | (register, 0x4008, 8) (unique, 0x100000ef, 8), (unique, 0x100000f7, 8), (uniq... | — | — |
| stmt_90 | StmtNode | assignment | 0x4b0224 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x4... | — | — |
| stmt_92 | StmtNode | call | 0x4b023c | 46 |
| expr_93 | ExprNode | None (ram, 0x4b5e00, 8), (register, 0x4000, 8), (unique, 0x10000117, 8), (con... | — | — |
| stmt_94 | StmtNode | return | 0x4b023c | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4b023c | 48 |
| expr_97 | ExprNode | (unique, 0x10000117, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b016c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x4b0180 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x4b0180 | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 3 | 0x4b0180 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000057, 8), (const, 0x2a, 8) | inferred |
| 4 | 0x4b019c | goto *((unique, 0x4ab00, 1)) |  | (unique, 0x4ab00, 1) | inferred |
| 5 | 0x4b01a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x4b01a0 | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 7 | 0x4b01a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x10000067, 8), (const, 0x90, 8) | inferred |
| 8 | 0x4b01a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4b01a4 | if ((unique, 0x31600, 1)) goto (ram, 0x4b01f4, 1) |  | (ram, 0x4b01f4, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x4b01a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x4b01a8 | (unique, 0x10000077, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4b01a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000077, 8), (const, 0x18, 8) | inferred |
| 13 | 0x4b01ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x4b01ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 15 | 0x4b01b0 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4b01b0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000008f, 8), (const, 0x8, 8) | inferred |
| 17 | 0x4b01b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 18 | 0x4b01b8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4b01bc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 20 | 0x4b01bc | (unique, 0x100000f7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000f7, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x4b01bc | (unique, 0x100000ff, 8) = copy((unique, 0x10000107, 8)) | (unique, 0x100000ff, 8) | (unique, 0x10000107, 8) | inferred |
| 22 | 0x4b01bc | (unique, 0x10000107, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000107, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x4b01c0 | (register, 0x101, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x101, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 24 | 0x4b01cc | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 25 | 0x4b01cc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 26 | 0x4b01cc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 27 | 0x4b01cc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 28 | 0x4b01d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x4b01d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 30 | 0x4b01e8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 31 | 0x4b01f0 | (ram, 0x4b5e00, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x0, 1), (register, 0x108, 1)) |  | (ram, 0x4b5e00, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 32 | 0x4b01f0 | (stack, 0xffffffffffffffd0, 4) = indirect((register, 0x5000, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x5000, 4), (const, 0xaa, 4) | inferred |
| 33 | 0x4b01f0 | (stack, 0xffffffffffffffd4, 4) = indirect((register, 0x5020, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffffd4, 4) | (register, 0x5020, 4), (const, 0xaa, 4) | inferred |
| 34 | 0x4b01f0 | (stack, 0xffffffffffffffd8, 4) = indirect((register, 0x5040, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x5040, 4), (const, 0xaa, 4) | inferred |
| 35 | 0x4b0200 | return  |  | (const, 0x0, 8) | inferred |
| 36 | 0x4b0214 | (ram, 0x4afdd8, 8)((register, 0x4000, 8)) |  | (ram, 0x4afdd8, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x4b0214 | return  |  | (const, 0x0, 8) | inferred |
| 38 | 0x4b0218 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x4b0218 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 40 | 0x4b021c | (unique, 0x100000b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 41 | 0x4b021c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x5c, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b7, 8), (const, 0x5c, 8) | inferred |
| 42 | 0x4b0220 | (unique, 0x100000ef, 8) = copy((unique, 0x1000010f, 8)) | (unique, 0x100000ef, 8) | (unique, 0x1000010f, 8) | inferred |
| 43 | 0x4b0220 | (unique, 0x1000010f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000010f, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x4b0224 | (register, 0x4008, 8) = phi((unique, 0x100000ef, 8), (unique, 0x100000f7, 8), (unique, 0x100000ff, 8)) | (register, 0x4008, 8) | (unique, 0x100000ef, 8), (unique, 0x100000f7, 8), (unique, 0x100000... | inferred |
| 45 | 0x4b0224 | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 46 | 0x4b023c | (ram, 0x4b5e00, 8)((register, 0x4000, 8), (unique, 0x10000117, 8), (const, 0x0, 1), (register, 0x101, 1)) |  | (ram, 0x4b5e00, 8), (register, 0x4000, 8), (unique, 0x10000117, 8),... | inferred |
| 47 | 0x4b023c | return  |  | (const, 0x0, 8) | inferred |
| 48 | 0x4b023c | (unique, 0x10000117, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000117, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4b016c\n0x4b019c"]
    BB1["Block 1\n0x4b01a0\n0x4b01a4"]
    BB2["Block 2\n0x4b01a8\n0x4b01bc"]
    BB3["Block 3\n0x4b01bc\n0x4b01bc"]
    BB4["Block 4\n0x4b0218\n0x4b0220"]
    BB5["Block 5\n0x4b0224\n0x4b023c"]
    BB6["Block 6\n0x4b01c8\n0x4b01f0"]
    BB7["Block 7\n0x4b01f4\n0x4b0200"]
    BB8["Block 8\n0x4b0204\n0x4b0214"]
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB7
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b016c | 0x4b019c | 0 | 5 |
| 1 | 0x4b01a0 | 0x4b01a4 | 1 | 2 |
| 2 | 0x4b01a8 | 0x4b01bc | 1 | 2 |
| 3 | 0x4b01bc | 0x4b01bc | 1 | 1 |
| 4 | 0x4b0218 | 0x4b0220 | 1 | 1 |
| 5 | 0x4b0224 | 0x4b023c | 3 | 0 |
| 6 | 0x4b01c8 | 0x4b01f0 | 1 | 1 |
| 7 | 0x4b01f4 | 0x4b0200 | 3 | 0 |
| 8 | 0x4b0204 | 0x4b0214 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4b016c\n0x4b018b"]
    BB1["Block 1\n0x4b018c\n0x4b019b"]
    BB2["Block 2\n0x4b019c\n0x4b019f"]
    BB3["Block 3\n0x4b01a0\n0x4b01a7"]
    BB4["Block 4\n0x4b01a8\n0x4b01c7"]
    BB5["Block 5\n0x4b01c8\n0x4b01f3"]
    BB6["Block 6\n0x4b01f4\n0x4b0203"]
    BB7["Block 7\n0x4b0204\n0x4b0217"]
    BB8["Block 8\n0x4b0218\n0x4b0223"]
    BB9["Block 9\n0x4b0224\n0x4b023f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b016c | 0x4b018b | 8 |
| 1 | 0x4b018c | 0x4b019b | 4 |
| 2 | 0x4b019c | 0x4b019f | 1 |
| 3 | 0x4b01a0 | 0x4b01a7 | 2 |
| 4 | 0x4b01a8 | 0x4b01c7 | 8 |
| 5 | 0x4b01c8 | 0x4b01f3 | 11 |
| 6 | 0x4b01f4 | 0x4b0203 | 4 |
| 7 | 0x4b0204 | 0x4b0217 | 5 |
| 8 | 0x4b0218 | 0x4b0223 | 3 |
| 9 | 0x4b0224 | 0x4b023f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |
| 0 | 8 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 5 | 0..4 | 8, 6, 4, 1, 7 | out_edges=5 |
| jump_table_candidate | 0 | 0x4b019c | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x4b5e00, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x4afdd8, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x4b5e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    JoinCarWithRoadAccordingToMission["JoinCarWithRoadAccordingToMission"]
    SteerAICarWithPhysics_caller["SteerAICarWithPhysics"]
    SteerAICarWithPhysics_caller --> JoinCarWithRoadAccordingToMission
    SetCoordsOfScriptCar_caller["SetCoordsOfScriptCar"]
    SetCoordsOfScriptCar_caller --> JoinCarWithRoadAccordingToMission
    FindPlayerCoors_callee["FindPlayerCoors"]
    JoinCarWithRoadAccordingToMission -->|"call"| FindPlayerCoors_callee
    JoinCarWithRoadSystemGotoCoors_callee["JoinCarWithRoadSystemGotoCoors"]
    JoinCarWithRoadAccordingToMission -->|"call"| JoinCarWithRoadSystemGotoCoors_callee
    JoinCarWithRoadSystem_callee["JoinCarWithRoadSystem"]
    JoinCarWithRoadAccordingToMission -->|"call"| JoinCarWithRoadSystem_callee
    JoinCarWithRoadSystemGotoCoors_callee["JoinCarWithRoadSystemGotoCoors"]
    JoinCarWithRoadAccordingToMission -->|"call"| JoinCarWithRoadSystemGotoCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SteerAICarWithPhysics` | `CCarCtrl` | `0x4b5f68` |
| `SetCoordsOfScriptCar` | `CCarCtrl` | `0x4b0000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4b01cc` | No | Yes | FindPlayerCoors |
| `JoinCarWithRoadSystemGotoCoors` | `CCarCtrl` | `0x4b5e00` | `0x4b01f0` | No | No |  |
| `JoinCarWithRoadSystem` | `CCarCtrl` | `0x4afdd8` | `0x4b0214` | No | No |  |
| `JoinCarWithRoadSystemGotoCoors` | `CCarCtrl` | `0x4b5e00` | `0x4b023c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8712f0` | — | — | INDIRECTION | No | Yes |
| `0x8b2630` | — | — | DATA | No | Yes |
| `0x4b0148` | CCarCtrl::SetCoordsOfScriptCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6120` | CCarCtrl::SteerAICarWithPhysics | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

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

