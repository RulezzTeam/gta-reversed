# Function: `DestroyVehicleAndDriverAndPassengers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a9220` |
| **Signature** | `void DestroyVehicleAndDriverAndPassengers(CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x7a9220` .. `0x7a92e3` |

## Function Metadata

**Comment:**

Vehicle.cpp:3170
DWARF DIE: 11c28fd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a9220
 * Signature: void DestroyVehicleAndDriverAndPassengers(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsCoopGameGoingOn @ 0x322b10 | CGameLogic
 * CALLEE: RegisterKillByPlayer @ 0x31ed90 | CDarkel
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:3170
   DWARF DIE: 11c28fd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void DestroyVehicleAndDriverAndPassengers(CVehicle *pVehicle)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  
                    /* Unresolved local var: Int32 Passenger@[???] */
  if (pVehicle->pDriver != (CPed *)0x0) {
    bVar1 = CGameLogic::IsCoopGameGoingOn();
    if (!bVar1) {
      CDarkel::RegisterKillByPlayer(pVehicle->pDriver,WEAPONTYPE_UNIDENTIFIED,false,0);
    }
    (*(pVehicle->pDriver->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x16])();
  }
  uVar2 = (ulong)pVehicle->m_nMaxPassengers;
  if (pVehicle->m_nMaxPassengers != 0) {
    lVar3 = 0;
    do {
      if (pVehicle->pPassengers[lVar3] != (CPed *)0x0) {
        bVar1 = CGameLogic::IsCoopGameGoingOn();
        if (!bVar1) {
          CDarkel::RegisterKillByPlayer
                    (pVehicle->pPassengers[lVar3],WEAPONTYPE_UNIDENTIFIED,false,0);
        }
        (*(pVehicle->pPassengers[lVar3]->super_CPhysical).super_CEntity.super_CPlaceable.
          _vptr_CPlaceable[0x16])();
        uVar2 = (ulong)pVehicle->m_nMaxPassengers;
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)uVar2);
  }
  CWorld::Remove((CEntity *)pVehicle);
                    /* WARNING: Could not recover jumptable at 0x007a92e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[1])(pVehicle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a9234` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7a9234` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a9238` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x7a9238` | **CBRANCH** | `` | `(ram, 0x7a9268, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7a923c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322b10, 8)` | Direct function call |
| 5 | `0x7a9240` | **CBRANCH** | `` | `(ram, 0x7a9258, 1), (unique, 0x10000051, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7a9240` | **BOOL_NEGATE** | `(unique, 0x10000051, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 7 | `0x7a9244` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x7a9244` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7a9254` | **CALL** | `` | `(ram, 0x31ed90, 8), (register, 0x4000, 8), (const, 0x37, 4), (const, ...` | Direct function call |
| 10 | `0x7a9258` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x7a9258` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7a925c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013d, 8)` | Load value from memory address |
| 13 | `0x7a925c` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7a925c` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7a925c` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7a925c` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7a9260` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x7a9260` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x7a9264` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x7a9268` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x7a9268` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x7a9268` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7a926c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x7a926c` | **CBRANCH** | `` | `(ram, 0x7a92c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7a9270` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x7a9278` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x7a9278` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x7a9278` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7a9278` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7a9278` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000009d, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7a927c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x7a927c` | **CBRANCH** | `` | `(ram, 0x7a92b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7a9280` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322b10, 8)` | Direct function call |
| 34 | `0x7a9284` | **CBRANCH** | `` | `(ram, 0x7a929c, 1), (unique, 0x10000054, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7a9284` | **BOOL_NEGATE** | `(unique, 0x10000054, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 36 | `0x7a9288` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 37 | `0x7a9288` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7a9288` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000bd, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x7a9298` | **CALL** | `` | `(ram, 0x31ed90, 8), (register, 0x4000, 8), (const, 0x37, 4), (const, ...` | Direct function call |
| 40 | `0x7a929c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 41 | `0x7a929c` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7a929c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000dd, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x7a92a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000145, 8)` | Load value from memory address |
| 44 | `0x7a92a0` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7a92a0` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x100000f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7a92a0` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7a92a0` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7a92a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x7a92a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x7a92a8` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 51 | `0x7a92ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 52 | `0x7a92ac` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x7a92ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7a92b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 55 | `0x7a92b0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x7a92bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x1000016d, 8)` | Signed integer less-than (<) |
| 57 | `0x7a92bc` | **CBRANCH** | `` | `(ram, 0x7a9278, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 58 | `0x7a92bc` | **CAST** | `(unique, 0x1000016d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 59 | `0x7a92c4` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x10000175, 8)` | Direct function call |
| 60 | `0x7a92c4` | **CAST** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 61 | `0x7a92c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014d, 8)` | Load value from memory address |
| 62 | `0x7a92c8` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7a92c8` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7a92c8` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7a92c8` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7a92d8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x7a92d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x7a92e0` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 69 | `0x7a92e0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (register, 0x4040, 8) | ? | — | 450 | 593 | 143 |
| uVar2 | (register, 0x4040, 8) | ? | — | 450 | 452 | 2 |
| uVar2 | (register, 0x4040, 8) | ? | — | 105 | 450 | 345 |
| uVar2 | (register, 0x4040, 8) | ? | — | 54 | 452 | 398 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 109 | 470 | 361 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 109 | 577 | 468 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 57 | 470 | 413 |
| bVar1 | (register, 0x4000, 1) | ? | — | 28 | 554 | 526 |
| bVar1 | (register, 0x4000, 1) | ? | — | 73 | 557 | 484 |
| pVehicle | (register, 0x4000, 8) | ? | — | 150 | 594 | 444 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4040, 8) | 0x7a92b0 | MULTIEQUAL@0x7a9278, CAST@0x7a92bc |
| uVar2 | (register, 0x4040, 8) | 0x7a9278 | MULTIEQUAL@0x7a92b0 |
| lVar3 | (register, 0x40a0, 8) | 0x7a9278 | PTRADD@0x7a9278, PTRADD@0x7a9288, PTRADD@0x7a929c, INT_ADD@0x7a92b0 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 34

## Decompiler AST

Nodes: 153 | Edges: 152

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a9220 | — |
| block_1 | BlockNode | B1 | 0x7a923c | — |
| block_2 | BlockNode | B2 | 0x7a9244 | — |
| block_3 | BlockNode | B3 | 0x7a9258 | — |
| block_4 | BlockNode | B4 | 0x7a9268 | — |
| block_5 | BlockNode | B5 | 0x7a9270 | — |
| block_6 | BlockNode | B6 | 0x7a9278 | — |
| block_7 | BlockNode | B7 | 0x7a9280 | — |
| block_8 | BlockNode | B8 | 0x7a9288 | — |
| block_9 | BlockNode | B9 | 0x7a929c | — |
| block_10 | BlockNode | B10 | 0x7a92b0 | — |
| block_11 | BlockNode | B11 | 0x7a92c0 | — |
| stmt_0 | StmtNode | load | 0x7a9234 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a9234 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a9238 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7a9238 | 3 |
| expr_7 | ExprNode | None (ram, 0x7a9268, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x7a923c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x322b10, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x7a9240 | 5 |
| expr_11 | ExprNode | None (ram, 0x7a9258, 1), (unique, 0x10000051, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a9240 | 6 |
| expr_13 | ExprNode | (unique, 0x10000051, 1) (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | load | 0x7a9244 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a9244 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x7a9254 | 9 |
| expr_19 | ExprNode | None (ram, 0x31ed90, 8), (register, 0x4000, 8), (const, 0x37, 4), (const, 0x0... | — | — |
| stmt_20 | StmtNode | load | 0x7a9258 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a9258 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7a925c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000013d, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a925c | 13 |
| expr_27 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a925c | 14 |
| expr_29 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a925c | 15 |
| expr_31 | ExprNode | (unique, 0x10000125, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a925c | 16 |
| expr_33 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7a9260 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a9260 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x7a9264 | 19 |
| expr_39 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | load | 0x7a9268 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a9268 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a9268 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5ec, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a926c | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x7a926c | 24 |
| expr_49 | ExprNode | None (ram, 0x7a92c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a9270 | 25 |
| expr_51 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x7a9278 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a9278 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a9278 | 28 |
| expr_57 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a9278 | 29 |
| expr_59 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a9278 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000009d, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_62 | StmtNode | assignment | 0x7a927c | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x7a927c | 32 |
| expr_65 | ExprNode | None (ram, 0x7a92b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | call | 0x7a9280 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (ram, 0x322b10, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x7a9284 | 34 |
| expr_69 | ExprNode | None (ram, 0x7a929c, 1), (unique, 0x10000054, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a9284 | 35 |
| expr_71 | ExprNode | (unique, 0x10000054, 1) (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | load | 0x7a9288 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a9288 | 37 |
| expr_75 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a9288 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000bd, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_78 | StmtNode | call | 0x7a9298 | 39 |
| expr_79 | ExprNode | None (ram, 0x31ed90, 8), (register, 0x4000, 8), (const, 0x37, 4), (const, 0x0... | — | — |
| stmt_80 | StmtNode | load | 0x7a929c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a929c | 41 |
| expr_83 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a929c | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000dd, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_86 | StmtNode | load | 0x7a92a0 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000145, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a92a0 | 44 |
| expr_89 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a92a0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000115, 8) (unique, 0x100000f5, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a92a0 | 46 |
| expr_93 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a92a0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000145, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x7a92a4 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a92a4 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | call | 0x7a92a8 | 50 |
| expr_101 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_102 | StmtNode | load | 0x7a92ac | 51 |
| expr_103 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7a92ac | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a92ac | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5ec, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a92b0 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a92b0 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a92bc | 56 |
| expr_113 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x1000016d, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x7a92bc | 57 |
| expr_115 | ExprNode | None (ram, 0x7a9278, 1), (unique, 0x2400, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7a92bc | 58 |
| expr_117 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4040, 8) | — | — |
| stmt_118 | StmtNode | call | 0x7a92c4 | 59 |
| expr_119 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x10000175, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a92c4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | load | 0x7a92c8 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000014d, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7a92c8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7a92c8 | 63 |
| expr_127 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a92c8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000135, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7a92c8 | 65 |
| expr_131 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | load | 0x7a92d8 | 66 |
| expr_133 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a92d8 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | call | 0x7a92e0 | 68 |
| expr_137 | ExprNode | None (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | return | 0x7a92e0 | 69 |
| expr_139 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a9234 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7a9234 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 2 | 0x7a9238 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7a9238 | if ((unique, 0x31600, 1)) goto (ram, 0x7a9268, 1) |  | (ram, 0x7a9268, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x7a923c | (register, 0x4000, 1) = (ram, 0x322b10, 8)() | (register, 0x4000, 1) | (ram, 0x322b10, 8) | inferred |
| 5 | 0x7a9240 | if ((unique, 0x10000051, 1)) goto (ram, 0x7a9258, 1) |  | (ram, 0x7a9258, 1), (unique, 0x10000051, 1) | inferred |
| 6 | 0x7a9240 | (unique, 0x10000051, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000051, 1) | (register, 0x4000, 1) | inferred |
| 7 | 0x7a9244 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x7a9244 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 9 | 0x7a9254 | (ram, 0x31ed90, 8)((register, 0x4000, 8), (const, 0x37, 4), (const, 0x0, 1), (const, 0x0, 4)) |  | (ram, 0x31ed90, 8), (register, 0x4000, 8), (const, 0x37, 4), (const... | inferred |
| 10 | 0x7a9258 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x7a9258 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 12 | 0x7a925c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000013d, 8) | exact |
| 13 | 0x7a925c | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7a925c | (unique, 0x1000010d, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7a925c | (unique, 0x10000125, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7a925c | (unique, 0x1000013d, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7a9260 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x7a9260 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 19 | 0x7a9264 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 20 | 0x7a9268 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x7a9268 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 22 | 0x7a9268 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ec, 8) | inferred |
| 23 | 0x7a926c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 24 | 0x7a926c | if ((unique, 0x31500, 1)) goto (ram, 0x7a92c0, 1) |  | (ram, 0x7a92c0, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x7a9270 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x7a9278 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x7a9278 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 28 | 0x7a9278 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x7a9278 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 30 | 0x7a9278 | (unique, 0xe300, 8) = ptradd((unique, 0x1000009d, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000009d, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 31 | 0x7a927c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7a927c | if ((unique, 0x31600, 1)) goto (ram, 0x7a92b0, 1) |  | (ram, 0x7a92b0, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x7a9280 | (register, 0x4000, 1) = (ram, 0x322b10, 8)() | (register, 0x4000, 1) | (ram, 0x322b10, 8) | inferred |
| 34 | 0x7a9284 | if ((unique, 0x10000054, 1)) goto (ram, 0x7a929c, 1) |  | (ram, 0x7a929c, 1), (unique, 0x10000054, 1) | inferred |
| 35 | 0x7a9284 | (unique, 0x10000054, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000054, 1) | (register, 0x4000, 1) | inferred |
| 36 | 0x7a9288 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 37 | 0x7a9288 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 38 | 0x7a9288 | (unique, 0xe300, 8) = ptradd((unique, 0x100000bd, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000bd, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 39 | 0x7a9298 | (ram, 0x31ed90, 8)((register, 0x4000, 8), (const, 0x37, 4), (const, 0x0, 1), (const, 0x0, 4)) |  | (ram, 0x31ed90, 8), (register, 0x4000, 8), (const, 0x37, 4), (const... | inferred |
| 40 | 0x7a929c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 41 | 0x7a929c | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 42 | 0x7a929c | (unique, 0xe300, 8) = ptradd((unique, 0x100000dd, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000dd, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 43 | 0x7a92a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000145, 8) | exact |
| 44 | 0x7a92a0 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7a92a0 | (unique, 0x10000115, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x100000f5, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7a92a0 | (unique, 0x1000012d, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7a92a0 | (unique, 0x10000145, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7a92a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x7a92a4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 50 | 0x7a92a8 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 51 | 0x7a92ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 52 | 0x7a92ac | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 53 | 0x7a92ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ec, 8) | inferred |
| 54 | 0x7a92b0 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 55 | 0x7a92b0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 56 | 0x7a92bc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x1000016d, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x1000016d, 8) | inferred |
| 57 | 0x7a92bc | if ((unique, 0x2400, 1)) goto (ram, 0x7a9278, 1) |  | (ram, 0x7a9278, 1), (unique, 0x2400, 1) | inferred |
| 58 | 0x7a92bc | (unique, 0x1000016d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000016d, 8) | (register, 0x4040, 8) | inferred |
| 59 | 0x7a92c4 | (ram, 0x32e6a0, 8)((unique, 0x10000175, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x10000175, 8) | inferred |
| 60 | 0x7a92c4 | (unique, 0x10000175, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8) | inferred |
| 61 | 0x7a92c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000014d, 8) | exact |
| 62 | 0x7a92c8 | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7a92c8 | (unique, 0x1000011d, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7a92c8 | (unique, 0x10000135, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7a92c8 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7a92d8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x7a92d8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 68 | 0x7a92e0 | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x7a92e0 | return  |  | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7a9220\n0x7a9238"]
    BB1["Block 1\n0x7a923c\n0x7a9240"]
    BB2["Block 2\n0x7a9244\n0x7a9254"]
    BB3["Block 3\n0x7a9258\n0x7a9264"]
    BB4["Block 4\n0x7a9268\n0x7a926c"]
    BB5["Block 5\n0x7a9270\n0x7a9274"]
    BB6["Block 6\n0x7a9278\n0x7a927c"]
    BB7["Block 7\n0x7a9280\n0x7a9284"]
    BB8["Block 8\n0x7a9288\n0x7a9298"]
    BB9["Block 9\n0x7a929c\n0x7a92ac"]
    BB10["Block 10\n0x7a92b0\n0x7a92bc"]
    BB11["Block 11\n0x7a92c0\n0x7a92e0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a9220 | 0x7a9238 | 0 | 2 |
| 1 | 0x7a923c | 0x7a9240 | 1 | 2 |
| 2 | 0x7a9244 | 0x7a9254 | 1 | 1 |
| 3 | 0x7a9258 | 0x7a9264 | 2 | 1 |
| 4 | 0x7a9268 | 0x7a926c | 2 | 2 |
| 5 | 0x7a9270 | 0x7a9274 | 1 | 1 |
| 6 | 0x7a9278 | 0x7a927c | 2 | 2 |
| 7 | 0x7a9280 | 0x7a9284 | 1 | 2 |
| 8 | 0x7a9288 | 0x7a9298 | 1 | 1 |
| 9 | 0x7a929c | 0x7a92ac | 2 | 1 |
| 10 | 0x7a92b0 | 0x7a92bc | 2 | 2 |
| 11 | 0x7a92c0 | 0x7a92e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7a9220\n0x7a923b"]
    BB1["Block 1\n0x7a923c\n0x7a9243"]
    BB2["Block 2\n0x7a9244\n0x7a9257"]
    BB3["Block 3\n0x7a9258\n0x7a9267"]
    BB4["Block 4\n0x7a9268\n0x7a926f"]
    BB5["Block 5\n0x7a9270\n0x7a9277"]
    BB6["Block 6\n0x7a9278\n0x7a927f"]
    BB7["Block 7\n0x7a9280\n0x7a9287"]
    BB8["Block 8\n0x7a9288\n0x7a929b"]
    BB9["Block 9\n0x7a929c\n0x7a92af"]
    BB10["Block 10\n0x7a92b0\n0x7a92bf"]
    BB11["Block 11\n0x7a92c0\n0x7a92e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB6
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a9220 | 0x7a923b | 7 |
| 1 | 0x7a923c | 0x7a9243 | 2 |
| 2 | 0x7a9244 | 0x7a9257 | 5 |
| 3 | 0x7a9258 | 0x7a9267 | 4 |
| 4 | 0x7a9268 | 0x7a926f | 2 |
| 5 | 0x7a9270 | 0x7a9277 | 2 |
| 6 | 0x7a9278 | 0x7a927f | 2 |
| 7 | 0x7a9280 | 0x7a9287 | 2 |
| 8 | 0x7a9288 | 0x7a929b | 5 |
| 9 | 0x7a929c | 0x7a92af | 5 |
| 10 | 0x7a92b0 | 0x7a92bf | 4 |
| 11 | 0x7a92c0 | 0x7a92e3 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |
| 4 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322b10, 8) |
| call_arg | callee: (ram, 0x31ed90, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x322b10, 8) |
| call_arg | callee: (ram, 0x31ed90, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    DestroyVehicleAndDriverAndPassengers["DestroyVehicleAndDriverAndPassengers"]
    DestroyVehicleAndDriverAndPassengers_caller["DestroyVehicleAndDriverAndPassengers"]
    DestroyVehicleAndDriverAndPassengers_caller --> DestroyVehicleAndDriverAndPassengers
    IsCoopGameGoingOn_callee["IsCoopGameGoingOn"]
    DestroyVehicleAndDriverAndPassengers -->|"call"| IsCoopGameGoingOn_callee
    RegisterKillByPlayer_callee["RegisterKillByPlayer"]
    DestroyVehicleAndDriverAndPassengers -->|"call"| RegisterKillByPlayer_callee
    None_callee[""]
    DestroyVehicleAndDriverAndPassengers --->|"indirect"| None_callee
    IsCoopGameGoingOn_callee["IsCoopGameGoingOn"]
    DestroyVehicleAndDriverAndPassengers -->|"call"| IsCoopGameGoingOn_callee
    RegisterKillByPlayer_callee["RegisterKillByPlayer"]
    DestroyVehicleAndDriverAndPassengers -->|"call"| RegisterKillByPlayer_callee
    None_callee[""]
    DestroyVehicleAndDriverAndPassengers --->|"indirect"| None_callee
    Remove_callee["Remove"]
    DestroyVehicleAndDriverAndPassengers -->|"call"| Remove_callee
    None_callee[""]
    DestroyVehicleAndDriverAndPassengers --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DestroyVehicleAndDriverAndPassengers` | `—` | `0x3272d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsCoopGameGoingOn` | `CGameLogic` | `0x322b10` | `0x7a923c` | No | Yes | IsCoopGameGoingOn |
| `RegisterKillByPlayer` | `CDarkel` | `0x31ed90` | `0x7a9254` | No | Yes | RegisterKillByPlayer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7a9264` | Yes | No |  |
| `IsCoopGameGoingOn` | `CGameLogic` | `0x322b10` | `0x7a9280` | No | Yes | IsCoopGameGoingOn |
| `RegisterKillByPlayer` | `CDarkel` | `0x31ed90` | `0x7a9298` | No | Yes | RegisterKillByPlayer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7a92a8` | Yes | No |  |
| `Remove` | `CWorld` | `0x32e6a0` | `0x7a92c4` | No | Yes | Remove |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x7a92e0` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944a18` | — | — | DATA | No | Yes |
| `0x3272dc` | DestroyVehicleAndDriverAndPassengers | — | COMPUTED_CALL | Yes | Yes |
| `0x885940` | — | — | INDIRECTION | No | Yes |
| `0x906d78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | DestroyVehicleAndDriverAndPassengers | — | WRITE | Yes | Yes |
