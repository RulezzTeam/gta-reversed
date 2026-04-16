# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleCarForcePedOut::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7124f8` |
| **Signature** | `bool ProcessPed(CTaskSimpleCarForcePedOut * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarForcePedOut` |
| **Class** | `CTaskSimpleCarForcePedOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x7124f8` .. `0x7125bf` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:3888
DWARF DIE: f294b7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleCarForcePedOut * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7124f8
 * Qualified namespace: CTaskSimpleCarForcePedOut
 * Class / struct (namespace): CTaskSimpleCarForcePedOut
 * Signature: bool ProcessPed(CTaskSimpleCarForcePedOut * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsDriver @ 0x323c90 | CVehicle
 * CALLEE: ComputeOppositeDoorFlag @ 0x32c200 | CCarEnterExit
 * CALLEE: ComputePassengerIndexFromCarDoor @ 0x324ac0 | CCarEnterExit
 * CALLEE: PositionPedOutOfCollision @ 0x32e1a0 | CPed
 * TYPE: long | long
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskSimpleCarForcePedOut * | CTaskSimpleCarForcePedOut
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:3888
   DWARF DIE: f294b7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleCarForcePedOut * this, CPed * pPed) */

bool __thiscall CTaskSimpleCarForcePedOut::ProcessPed(CTaskSimpleCarForcePedOut *this,CPed *pPed)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  CVehicle *vehicle;
  long lVar4;
  long lVar5;
  
  if (this->m_pTargetVehicle != (CVehicle *)0x0) {
    bVar1 = CVehicle::IsDriver(this->m_pTargetVehicle,pPed);
    if (bVar1) {
      iVar3 = this->m_iTargetDoor;
      vehicle = this->m_pTargetVehicle;
    }
    else {
                    /* Begin: lexical_block_0
                       Unresolved local var: int iOppositeDoorFlag@[???]
                       Unresolved local var: CPed * pWaitForPed@[???] */
      uVar2 = CCarEnterExit::ComputeOppositeDoorFlag
                        (this->m_pTargetVehicle,this->m_iTargetDoor,false);
      vehicle = this->m_pTargetVehicle;
      if ((uVar2 & vehicle->m_nGettingOutFlags) != 0) {
        if (vehicle->pDriver != (CPed *)0x0) {
          return false;
        }
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int i@[???]
                       Unresolved local var: int N@[???] */
        iVar3 = CCarEnterExit::ComputePassengerIndexFromCarDoor(vehicle,this->m_iTargetDoor);
        vehicle = this->m_pTargetVehicle;
        if (0 < iVar3) {
          lVar4 = 0xb5;
          do {
            if ((&(vehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable)[lVar4]
                != (_func_int **)0x0) {
              return false;
            }
            lVar5 = lVar4 + -0xb4;
            lVar4 = lVar4 + 1;
          } while (lVar5 < iVar3);
        }
      }
      iVar3 = this->m_iTargetDoor;
    }
    CPed::PositionPedOutOfCollision(pPed,iVar3,vehicle,true);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x712508` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x712508` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x712510` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x712510` | **CBRANCH** | `` | `(ram, 0x71252c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x712518` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 5 | `0x71251c` | **CBRANCH** | `` | `(ram, 0x712534, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 6 | `0x712520` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x712520` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x712524` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x712524` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x712528` | **BRANCH** | `` | `(ram, 0x7125a0, 1)` | Unconditional jump to target address |
| 11 | `0x712534` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x712534` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x712538` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x712538` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x712540` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c200, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 16 | `0x712544` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x712544` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x712548` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x712548` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x5eb, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x71254c` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4000, 4), (register, 0x4040, 4)` | Bitwise AND |
| 21 | `0x71254c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x712550` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x712550` | **CBRANCH** | `` | `(ram, 0x71259c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x712554` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x712554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x712558` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x712558` | **CBRANCH** | `` | `(ram, 0x712564, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x712564` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x712564` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x71256c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324ac0, 8), (register, 0x4010, 8), (unique, 0x48f00, 4)` | Direct function call |
| 31 | `0x712570` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x712570` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x712578` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 34 | `0x712578` | **CBRANCH** | `` | `(ram, 0x71259c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 35 | `0x71257c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x712580` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xb5, 8)` | Direct copy/assignment of a value |
| 37 | `0x712584` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 38 | `0x712584` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x712584` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x712584` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x712584` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x712584` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x712584` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c3, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x712588` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x712588` | **CBRANCH** | `` | `(ram, 0x71255c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 46 | `0x71258c` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffff4c, 8)` | Integer addition |
| 47 | `0x712590` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 48 | `0x712598` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 49 | `0x712598` | **CBRANCH** | `` | `(ram, 0x712584, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 50 | `0x71259c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x71259c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x71259c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7125a0` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7125a0` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x7125ac` | **CALL** | `` | `(ram, 0x32e1a0, 8), (register, 0x4008, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 56 | `0x7125bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 57 | `0x7125bc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 58 | `0x7125bc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 59 | `0x7125bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 60 | `0x7125bc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 61 | `0x7125bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar5 | (register, 0x4050, 8) | ? | — | 114 | 131 | 17 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 118 | 378 | 260 |
| lVar4 | (register, 0x4048, 8) | ? | — | 114 | 476 | 362 |
| lVar4 | (register, 0x4048, 8) | ? | — | 106 | 378 | 272 |
| vehicle | (register, 0x4010, 8) | ? | — | 43 | 353 | 310 |
| vehicle | (register, 0x4010, 8) | ? | — | 37 | 353 | 316 |
| vehicle | (register, 0x4010, 8) | ? | — | 350 | 353 | 3 |
| vehicle | (register, 0x4010, 8) | ? | — | 70 | 464 | 394 |
| vehicle | (register, 0x4010, 8) | ? | — | 92 | 467 | 375 |
| this | (register, 0x4000, 8) | ? | — | 457 | 469 | 12 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 34 | 398 | 364 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 134 | 398 | 264 |
| iVar3 | (register, 0x4000, 4) | ? | — | 90 | 105 | 15 |
| iVar3 | (register, 0x4008, 4) | ? | — | 43 | 398 | 355 |
| pPed | (register, 0x4008, 8) | ? | — | 27 | 43 | 16 |
| uVar2 | (register, 0x4000, 4) | ? | — | 68 | 74 | 6 |
| bVar1 | (register, 0x4000, 1) | ? | — | 27 | 32 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarForcePedOut * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x4048, 8) | 0x712584 | PTRADD@0x712584, INT_ADD@0x71258c, INT_ADD@0x712590 |
| vehicle | (register, 0x4010, 8) | 0x7125a0 | CALL@0x7125ac |
| vehicle | (register, 0x4010, 8) | 0x71259c | MULTIEQUAL@0x7125a0 |
| iVar3 | (register, 0x4008, 4) | 0x7125a0 | CALL@0x7125ac |

### SSA Def-Use Graph

Nodes: 17 | Edges: 49

## Decompiler AST

Nodes: 139 | Edges: 138

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7124f8 | — |
| block_1 | BlockNode | B1 | 0x712514 | — |
| block_2 | BlockNode | B2 | 0x712534 | — |
| block_3 | BlockNode | B3 | 0x712554 | — |
| block_4 | BlockNode | B4 | 0x71255c | — |
| block_5 | BlockNode | B5 | 0x712564 | — |
| block_6 | BlockNode | B6 | 0x71257c | — |
| block_7 | BlockNode | B7 | 0x712584 | — |
| block_8 | BlockNode | B8 | 0x71255c | — |
| block_9 | BlockNode | B9 | 0x71258c | — |
| block_10 | BlockNode | B10 | 0x71259c | — |
| block_11 | BlockNode | B11 | 0x712520 | — |
| block_12 | BlockNode | B12 | 0x7125a0 | — |
| block_13 | BlockNode | B13 | 0x7125b0 | — |
| stmt_0 | StmtNode | load | 0x712508 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x712508 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x712510 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x712510 | 3 |
| expr_7 | ExprNode | None (ram, 0x71252c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x712518 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_10 | StmtNode | branch | 0x71251c | 5 |
| expr_11 | ExprNode | None (ram, 0x712534, 1), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | load | 0x712520 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x712520 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | load | 0x712524 | 8 |
| expr_17 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x712524 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x712528 | 10 |
| expr_21 | ExprNode | None (ram, 0x7125a0, 1) | — | — |
| stmt_22 | StmtNode | load | 0x712534 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x712534 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | load | 0x712538 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x712538 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | call | 0x712540 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x32c200, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_32 | StmtNode | load | 0x712544 | 16 |
| expr_33 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x712544 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | load | 0x712548 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x712548 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x5eb, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x71254c | 20 |
| expr_41 | ExprNode | (unique, 0x24900, 4) (register, 0x4000, 4), (register, 0x4040, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x71254c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x712550 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x712550 | 23 |
| expr_47 | ExprNode | None (ram, 0x71259c, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | load | 0x712554 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x712554 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x5a0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x712558 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x712558 | 27 |
| expr_55 | ExprNode | None (ram, 0x712564, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | load | 0x712564 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x712564 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | call | 0x71256c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (ram, 0x324ac0, 8), (register, 0x4010, 8), (unique, 0x4... | — | — |
| stmt_62 | StmtNode | load | 0x712570 | 31 |
| expr_63 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x712570 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x712578 | 33 |
| expr_67 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x712578 | 34 |
| expr_69 | ExprNode | None (ram, 0x71259c, 1), (unique, 0x2400, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x71257c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x712580 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (const, 0xb5, 8) | — | — |
| stmt_74 | StmtNode | load | 0x712584 | 37 |
| expr_75 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x712584 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x712584 | 39 |
| expr_79 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x712584 | 40 |
| expr_81 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x712584 | 41 |
| expr_83 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x712584 | 42 |
| expr_85 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x712584 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c3, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_88 | StmtNode | assignment | 0x712588 | 44 |
| expr_89 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x712588 | 45 |
| expr_91 | ExprNode | None (ram, 0x71255c, 1), (unique, 0x31400, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x71258c | 46 |
| expr_93 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (const, 0xffffffffffffff4c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x712590 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x712598 | 48 |
| expr_97 | ExprNode | (unique, 0x2400, 1) (register, 0x4050, 8), (register, 0x4040, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x712598 | 49 |
| expr_99 | ExprNode | None (ram, 0x712584, 1), (unique, 0x2400, 1) | — | — |
| stmt_100 | StmtNode | load | 0x71259c | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x71259c | 51 |
| expr_103 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8), (register... | — | — |
| stmt_104 | StmtNode | assignment | 0x71259c | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7125a0 | 53 |
| expr_107 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7125a0 | 54 |
| expr_109 | ExprNode | (register, 0x4008, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_110 | StmtNode | call | 0x7125ac | 55 |
| expr_111 | ExprNode | None (ram, 0x32e1a0, 8), (register, 0x4008, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_112 | StmtNode | return | 0x7125bc | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7125bc | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7125bc | 58 |
| expr_117 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | return | 0x7125bc | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x7125bc | 60 |
| expr_121 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | return | 0x7125bc | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x712508 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x712508 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x712510 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x712510 | if ((unique, 0x31600, 1)) goto (ram, 0x71252c, 1) |  | (ram, 0x71252c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x712518 | (register, 0x4000, 1) = (ram, 0x323c90, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x71251c | if ((register, 0x4000, 1)) goto (ram, 0x712534, 1) |  | (ram, 0x712534, 1), (register, 0x4000, 1) | inferred |
| 6 | 0x712520 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x712520 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x712524 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x712524 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 10 | 0x712528 | branch((ram, 0x7125a0, 1)) |  | (ram, 0x7125a0, 1) | inferred |
| 11 | 0x712534 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x712534 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x712538 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x712538 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 15 | 0x712540 | (register, 0x4000, 4) = (ram, 0x32c200, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x32c200, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 16 | 0x712544 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x712544 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 18 | 0x712548 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x712548 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x5eb, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x5eb, 8) | inferred |
| 20 | 0x71254c | (unique, 0x24900, 4) = int_and((register, 0x4000, 4), (register, 0x4040, 4)) | (unique, 0x24900, 4) | (register, 0x4000, 4), (register, 0x4040, 4) | inferred |
| 21 | 0x71254c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 22 | 0x712550 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 23 | 0x712550 | if ((unique, 0x31500, 1)) goto (ram, 0x71259c, 1) |  | (ram, 0x71259c, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x712554 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x712554 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x5a0, 8) | inferred |
| 26 | 0x712558 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x712558 | if ((unique, 0x31600, 1)) goto (ram, 0x712564, 1) |  | (ram, 0x712564, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x712564 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x712564 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 30 | 0x71256c | (register, 0x4000, 4) = (ram, 0x324ac0, 8)((register, 0x4010, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x324ac0, 8), (register, 0x4010, 8), (unique, 0x48f00, 4) | inferred |
| 31 | 0x712570 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x712570 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 33 | 0x712578 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 34 | 0x712578 | if ((unique, 0x2400, 1)) goto (ram, 0x71259c, 1) |  | (ram, 0x71259c, 1), (unique, 0x2400, 1) | inferred |
| 35 | 0x71257c | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 36 | 0x712580 | (register, 0x4048, 8) = copy((const, 0xb5, 8)) | (register, 0x4048, 8) | (const, 0xb5, 8) | inferred |
| 37 | 0x712584 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 38 | 0x712584 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x712584 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 40 | 0x712584 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 41 | 0x712584 | (unique, 0x100000b3, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 42 | 0x712584 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 43 | 0x712584 | (unique, 0xe300, 8) = ptradd((unique, 0x100000c3, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c3, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 44 | 0x712588 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 45 | 0x712588 | if ((unique, 0x31400, 1)) goto (ram, 0x71255c, 1) |  | (ram, 0x71255c, 1), (unique, 0x31400, 1) | inferred |
| 46 | 0x71258c | (register, 0x4050, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffff4c, 8) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0xffffffffffffff4c, 8) | exact |
| 47 | 0x712590 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 48 | 0x712598 | (unique, 0x2400, 1) = int_sless((register, 0x4050, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (register, 0x4050, 8), (register, 0x4040, 8) | inferred |
| 49 | 0x712598 | if ((unique, 0x2400, 1)) goto (ram, 0x712584, 1) |  | (ram, 0x712584, 1), (unique, 0x2400, 1) | inferred |
| 50 | 0x71259c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x71259c | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 52 | 0x71259c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 53 | 0x7125a0 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 54 | 0x7125a0 | (register, 0x4008, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4008, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 55 | 0x7125ac | (ram, 0x32e1a0, 8)((register, 0x4008, 8), (register, 0x4008, 4), (register, 0x4010, 8), (const, 0x1, 1)) |  | (ram, 0x32e1a0, 8), (register, 0x4008, 8), (register, 0x4008, 4), (... | inferred |
| 56 | 0x7125bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 57 | 0x7125bc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 58 | 0x7125bc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 59 | 0x7125bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 60 | 0x7125bc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 61 | 0x7125bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7124f8\n0x712510"]
    BB1["Block 1\n0x712514\n0x71251c"]
    BB2["Block 2\n0x712534\n0x712550"]
    BB3["Block 3\n0x712554\n0x712558"]
    BB4["Block 4\n0x71255c\n0x7125bc"]
    BB5["Block 5\n0x712564\n0x712578"]
    BB6["Block 6\n0x71257c\n0x712580"]
    BB7["Block 7\n0x712584\n0x712588"]
    BB8["Block 8\n0x71255c\n0x7125bc"]
    BB9["Block 9\n0x71258c\n0x712598"]
    BB10["Block 10\n0x71259c\n0x71259c"]
    BB11["Block 11\n0x712520\n0x712528"]
    BB12["Block 12\n0x7125a0\n0x7125ac"]
    BB13["Block 13\n0x7125b0\n0x7125bc"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB11
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7124f8 | 0x712510 | 0 | 2 |
| 1 | 0x712514 | 0x71251c | 1 | 2 |
| 2 | 0x712534 | 0x712550 | 1 | 2 |
| 3 | 0x712554 | 0x712558 | 1 | 2 |
| 4 | 0x71255c | 0x7125bc | 1 | 0 |
| 5 | 0x712564 | 0x712578 | 1 | 2 |
| 6 | 0x71257c | 0x712580 | 1 | 1 |
| 7 | 0x712584 | 0x712588 | 2 | 2 |
| 8 | 0x71255c | 0x7125bc | 1 | 0 |
| 9 | 0x71258c | 0x712598 | 1 | 2 |
| 10 | 0x71259c | 0x71259c | 3 | 1 |
| 11 | 0x712520 | 0x712528 | 1 | 1 |
| 12 | 0x7125a0 | 0x7125ac | 2 | 1 |
| 13 | 0x7125b0 | 0x7125bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7124f8\n0x712513"]
    BB1["Block 1\n0x712514\n0x71251f"]
    BB2["Block 2\n0x712520\n0x71252b"]
    BB3["Block 3\n0x71252c\n0x712533"]
    BB4["Block 4\n0x712534\n0x712553"]
    BB5["Block 5\n0x712554\n0x71255b"]
    BB6["Block 6\n0x71255c\n0x712563"]
    BB7["Block 7\n0x712564\n0x71257b"]
    BB8["Block 8\n0x71257c\n0x712583"]
    BB9["Block 9\n0x712584\n0x71258b"]
    BB10["Block 10\n0x71258c\n0x71259b"]
    BB11["Block 11\n0x71259c\n0x71259f"]
    BB12["Block 12\n0x7125a0\n0x7125af"]
    BB13["Block 13\n0x7125b0\n0x7125bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB12
    BB3 -->|"UNCONDITIONAL JUMP"| BB13
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB13
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB6
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7124f8 | 0x712513 | 7 |
| 1 | 0x712514 | 0x71251f | 3 |
| 2 | 0x712520 | 0x71252b | 3 |
| 3 | 0x71252c | 0x712533 | 2 |
| 4 | 0x712534 | 0x712553 | 8 |
| 5 | 0x712554 | 0x71255b | 2 |
| 6 | 0x71255c | 0x712563 | 2 |
| 7 | 0x712564 | 0x71257b | 6 |
| 8 | 0x71257c | 0x712583 | 2 |
| 9 | 0x712584 | 0x71258b | 2 |
| 10 | 0x71258c | 0x71259b | 4 |
| 11 | 0x71259c | 0x71259f | 1 |
| 12 | 0x7125a0 | 0x7125af | 4 |
| 13 | 0x7125b0 | 0x7125bf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 3 | 8 |
| 7 | 9 |
| 2 | 10 |
| 1 | 11 |
| 1 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarForcePedOut * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323c90, 8) |
| call_arg | callee: (ram, 0x32c200, 8) |
| call_arg | callee: (ram, 0x324ac0, 8) |
| call_arg | callee: (ram, 0x32e1a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    IsDriver_callee["IsDriver"]
    ProcessPed -->|"call"| IsDriver_callee
    ComputeOppositeDoorFlag_callee["ComputeOppositeDoorFlag"]
    ProcessPed -->|"call"| ComputeOppositeDoorFlag_callee
    ComputePassengerIndexFromCarDoor_callee["ComputePassengerIndexFromCarDoor"]
    ProcessPed -->|"call"| ComputePassengerIndexFromCarDoor_callee
    PositionPedOutOfCollision_callee["PositionPedOutOfCollision"]
    ProcessPed -->|"call"| PositionPedOutOfCollision_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsDriver` | `CVehicle` | `0x323c90` | `0x712518` | No | Yes | IsDriver |
| `ComputeOppositeDoorFlag` | `CCarEnterExit` | `0x32c200` | `0x712540` | No | Yes | ComputeOppositeDoorFlag |
| `ComputePassengerIndexFromCarDoor` | `CCarEnterExit` | `0x324ac0` | `0x71256c` | No | Yes | ComputePassengerIndexFromCarDoor |
| `PositionPedOutOfCollision` | `CPed` | `0x32e1a0` | `0x7125ac` | No | Yes | PositionPedOutOfCollision |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881248` | — | — | INDIRECTION | No | Yes |
| `0x8f4448` | — | — | DATA | No | Yes |
| `0x9372f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleCarForcePedOut::ProcessPed | CTaskSimpleCarForcePedOut | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarForcePedOut`

```mermaid
classDiagram
    class CTaskSimpleCarForcePedOut {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarForcePedOut()
        CTaskSimpleCarForcePedOut()
        virtual ~CTaskSimpleCarForcePedOut()
        virtual ~CTaskSimpleCarForcePedOut()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9372a0`
