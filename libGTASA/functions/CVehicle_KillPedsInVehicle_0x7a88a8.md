# Function: `KillPedsInVehicle`

> **Qualified Name:** `CVehicle::KillPedsInVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a88a8` |
| **Signature** | `void KillPedsInVehicle(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x7a88a8` .. `0x7a898f` |

## Function Metadata

**Comment:**

Vehicle.cpp:2793
DWARF DIE: 11c1cf3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void KillPedsInVehicle(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a88a8
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void KillPedsInVehicle(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsCoopGameGoingOn @ 0x322b10 | CGameLogic
 * CALLEE: RegisterKillByPlayer @ 0x31ed90 | CDarkel
 * CALLEE: CEventVehicleDied @ 0x31b670 | CEventVehicleDied
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventVehicleDied @ 0x32f1f0 | CEventVehicleDied
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: CVehicle * | CVehicle
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:2793
   DWARF DIE: 11c1cf3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void KillPedsInVehicle(CVehicle * this) */

void __thiscall CVehicle::KillPedsInVehicle(CVehicle *this)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  CEventVehicleDied CStack_40;
  
  if (this->pDriver != (CPed *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CEventVehicleDied event@[???] */
    bVar1 = CGameLogic::IsCoopGameGoingOn();
    if (!bVar1) {
      CDarkel::RegisterKillByPlayer(this->pDriver,WEAPONTYPE_EXPLOSION,false,0);
    }
    CEventVehicleDied::CEventVehicleDied(&CStack_40,this);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
    CEventGroup::Add(&this->pDriver->m_pPedIntelligence->m_eventGroup,&CStack_40.super_CEvent,false)
    ;
    CEventVehicleDied::~CEventVehicleDied(&CStack_40);
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 Pass@[???] */
  uVar2 = (ulong)this->m_nMaxPassengers;
  if (this->m_nMaxPassengers != 0) {
    lVar4 = 0xb5;
    do {
      if ((&(this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable)[lVar4] !=
          (_func_int **)0x0) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: CEventVehicleDied event@[???] */
        bVar1 = CGameLogic::IsCoopGameGoingOn();
        if (!bVar1) {
          CDarkel::RegisterKillByPlayer
                    ((CPed *)(&(this->super_CPhysical).super_CEntity.super_CPlaceable.
                               _vptr_CPlaceable)[lVar4],WEAPONTYPE_EXPLOSION,false,0);
        }
        CEventVehicleDied::CEventVehicleDied(&CStack_40,this);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
        CEventGroup::Add((CEventGroup *)
                         ((&(this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable)
                          [lVar4][0xa7] + 200),&CStack_40.super_CEvent,false);
        CEventVehicleDied::~CEventVehicleDied(&CStack_40);
        uVar2 = (ulong)this->m_nMaxPassengers;
      }
      lVar3 = lVar4 + -0xb4;
      lVar4 = lVar4 + 1;
    } while (lVar3 < (long)uVar2);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a88a8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7a88a8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a88a8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7a88a8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a88a8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7a88a8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7a88bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x7a88bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7a88c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x7a88c0` | **CBRANCH** | `` | `(ram, 0x7a890c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7a88c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322b10, 8)` | Direct function call |
| 11 | `0x7a88c8` | **CBRANCH** | `` | `(ram, 0x7a88e0, 1), (unique, 0x10000073, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7a88c8` | **BOOL_NEGATE** | `(unique, 0x10000073, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 13 | `0x7a88cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x7a88cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7a88dc` | **CALL** | `` | `(ram, 0x31ed90, 8), (register, 0x4000, 8), (const, 0x33, 4), (const, ...` | Direct function call |
| 16 | `0x7a88e8` | **CALL** | `` | `(ram, 0x31b670, 8), (register, 0x8, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x7a88ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x7a88ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7a88f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x7a88f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7a88fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7a8900` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100001bf, 8), (c...` | Direct function call |
| 23 | `0x7a8900` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x7a8908` | **CALL** | `` | `(ram, 0x32f1f0, 8), (register, 0x8, 8)` | Direct function call |
| 25 | `0x7a890c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x7a890c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x7a890c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7a8910` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 29 | `0x7a8910` | **CBRANCH** | `` | `(ram, 0x7a8980, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7a8914` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0xb5, 8)` | Direct copy/assignment of a value |
| 31 | `0x7a8918` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 32 | `0x7a8918` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7a8918` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7a8918` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7a8918` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7a8918` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7a8918` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7a8918` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000016f, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x7a891c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x7a891c` | **CBRANCH** | `` | `(ram, 0x7a896c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7a8920` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322b10, 8)` | Direct function call |
| 42 | `0x7a8924` | **CBRANCH** | `` | `(ram, 0x7a893c, 1), (unique, 0x10000076, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7a8924` | **BOOL_NEGATE** | `(unique, 0x10000076, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 44 | `0x7a8928` | **LOAD** | `(unique, 0x100001c7, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x7a8928` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7a8928` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x100000e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7a8928` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7a8928` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7a8928` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000017f, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x7a8928` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001c7, 8)` | Type cast without changing bit representation |
| 51 | `0x7a8938` | **CALL** | `` | `(ram, 0x31ed90, 8), (register, 0x4000, 8), (const, 0x33, 4), (const, ...` | Direct function call |
| 52 | `0x7a8944` | **CALL** | `` | `(ram, 0x31b670, 8), (register, 0x8, 8), (register, 0x4000, 8)` | Direct function call |
| 53 | `0x7a8948` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 54 | `0x7a8948` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7a8948` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x100000f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7a8948` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7a8948` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7a8948` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000018f, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x7a8954` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x7a8954` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x7a8958` | **PTRADD** | `(unique, 0x100001cf, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x7a8958` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001cf, 8)` | Type cast without changing bit representation |
| 63 | `0x7a895c` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100001d7, 8), (c...` | Direct function call |
| 64 | `0x7a895c` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x7a8964` | **CALL** | `` | `(ram, 0x32f1f0, 8), (register, 0x8, 8)` | Direct function call |
| 66 | `0x7a8968` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x7a8968` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 68 | `0x7a8968` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7a896c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x7a8970` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffff4c, 8)` | Integer addition |
| 71 | `0x7a8974` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 72 | `0x7a897c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4050, 8), (unique, 0x100001df, 8)` | Signed integer less-than (<) |
| 73 | `0x7a897c` | **CBRANCH** | `` | `(ram, 0x7a8918, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 74 | `0x7a897c` | **CAST** | `(unique, 0x100001df, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 75 | `0x7a898c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 26 | 610 | 584 |
| bVar1 | (register, 0x4000, 1) | ? | — | 78 | 613 | 535 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 131 | 523 | 392 |
| lVar4 | (register, 0x40a0, 8) | ? | — | 127 | 653 | 526 |
| lVar4 | (register, 0x40a0, 8) | ? | — | 69 | 523 | 454 |
| this | (register, 0x4000, 8) | ? | — | 44 | 632 | 588 |
| uVar2 | (register, 0x4040, 8) | ? | — | 485 | 659 | 174 |
| uVar2 | (register, 0x4040, 8) | ? | — | 485 | 487 | 2 |
| uVar2 | (register, 0x4040, 8) | ? | — | 124 | 485 | 361 |
| uVar2 | (register, 0x4040, 8) | ? | — | 66 | 487 | 421 |
| lVar3 | (register, 0x4050, 8) | ? | — | 127 | 144 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x40a0, 8) | 0x7a8918 | PTRADD@0x7a8918, PTRADD@0x7a8928, PTRADD@0x7a8948, INT_ADD@0x7a8970, INT_ADD@0x7a8974 |
| uVar2 | (register, 0x4040, 8) | 0x7a896c | MULTIEQUAL@0x7a8918, CAST@0x7a897c |
| uVar2 | (register, 0x4040, 8) | 0x7a8918 | MULTIEQUAL@0x7a896c |

### SSA Def-Use Graph

Nodes: 11 | Edges: 35

## Decompiler AST

Nodes: 165 | Edges: 164

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a88a8 | — |
| block_1 | BlockNode | B1 | 0x7a88c4 | — |
| block_2 | BlockNode | B2 | 0x7a88cc | — |
| block_3 | BlockNode | B3 | 0x7a88e0 | — |
| block_4 | BlockNode | B4 | 0x7a890c | — |
| block_5 | BlockNode | B5 | 0x7a8914 | — |
| block_6 | BlockNode | B6 | 0x7a8918 | — |
| block_7 | BlockNode | B7 | 0x7a8920 | — |
| block_8 | BlockNode | B8 | 0x7a8928 | — |
| block_9 | BlockNode | B9 | 0x7a893c | — |
| block_10 | BlockNode | B10 | 0x7a896c | — |
| block_11 | BlockNode | B11 | 0x7a8980 | — |
| stmt_0 | StmtNode | assignment | 0x7a88a8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a88a8 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a88a8 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a88a8 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a88a8 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a88a8 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7a88bc | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a88bc | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a88c0 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x7a88c0 | 9 |
| expr_19 | ExprNode | None (ram, 0x7a890c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x7a88c4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (ram, 0x322b10, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x7a88c8 | 11 |
| expr_23 | ExprNode | None (ram, 0x7a88e0, 1), (unique, 0x10000073, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a88c8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000073, 1) (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | load | 0x7a88cc | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a88cc | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_30 | StmtNode | call | 0x7a88dc | 15 |
| expr_31 | ExprNode | None (ram, 0x31ed90, 8), (register, 0x4000, 8), (const, 0x33, 4), (const, 0x0... | — | — |
| stmt_32 | StmtNode | call | 0x7a88e8 | 16 |
| expr_33 | ExprNode | None (ram, 0x31b670, 8), (register, 0x8, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7a88ec | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a88ec | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x7a88f8 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a88f8 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a88fc | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x7a8900 | 22 |
| expr_45 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100001bf, 8), (cons... | — | — |
| stmt_46 | StmtNode | assignment | 0x7a8900 | 23 |
| expr_47 | ExprNode | (unique, 0x100001bf, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | call | 0x7a8908 | 24 |
| expr_49 | ExprNode | None (ram, 0x32f1f0, 8), (register, 0x8, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7a890c | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a890c | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a890c | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5ec, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a8910 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x7a8910 | 29 |
| expr_59 | ExprNode | None (ram, 0x7a8980, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a8914 | 30 |
| expr_61 | ExprNode | (register, 0x40a0, 8) (const, 0xb5, 8) | — | — |
| stmt_62 | StmtNode | load | 0x7a8918 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a8918 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a8918 | 33 |
| expr_67 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a8918 | 34 |
| expr_69 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a8918 | 35 |
| expr_71 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a8918 | 36 |
| expr_73 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a8918 | 37 |
| expr_75 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a8918 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000016f, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x7a891c | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x7a891c | 40 |
| expr_81 | ExprNode | None (ram, 0x7a896c, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | call | 0x7a8920 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (ram, 0x322b10, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x7a8924 | 42 |
| expr_85 | ExprNode | None (ram, 0x7a893c, 1), (unique, 0x10000076, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a8924 | 43 |
| expr_87 | ExprNode | (unique, 0x10000076, 1) (register, 0x4000, 1) | — | — |
| stmt_88 | StmtNode | load | 0x7a8928 | 44 |
| expr_89 | ExprNode | (unique, 0x100001c7, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a8928 | 45 |
| expr_91 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a8928 | 46 |
| expr_93 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x100000e7, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a8928 | 47 |
| expr_95 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a8928 | 48 |
| expr_97 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a8928 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000017f, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_100 | StmtNode | assignment | 0x7a8928 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (unique, 0x100001c7, 8) | — | — |
| stmt_102 | StmtNode | call | 0x7a8938 | 51 |
| expr_103 | ExprNode | None (ram, 0x31ed90, 8), (register, 0x4000, 8), (const, 0x33, 4), (const, 0x0... | — | — |
| stmt_104 | StmtNode | call | 0x7a8944 | 52 |
| expr_105 | ExprNode | None (ram, 0x31b670, 8), (register, 0x8, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | load | 0x7a8948 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a8948 | 54 |
| expr_109 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a8948 | 55 |
| expr_111 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x100000f7, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a8948 | 56 |
| expr_113 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7a8948 | 57 |
| expr_115 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7a8948 | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000018f, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_118 | StmtNode | load | 0x7a8954 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a8954 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa7, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a8958 | 61 |
| expr_123 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4040, 8), (const, 0xc8, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7a8958 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001cf, 8) | — | — |
| stmt_126 | StmtNode | call | 0x7a895c | 63 |
| expr_127 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100001d7, 8), (cons... | — | — |
| stmt_128 | StmtNode | assignment | 0x7a895c | 64 |
| expr_129 | ExprNode | (unique, 0x100001d7, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | call | 0x7a8964 | 65 |
| expr_131 | ExprNode | None (ram, 0x32f1f0, 8), (register, 0x8, 8) | — | — |
| stmt_132 | StmtNode | load | 0x7a8968 | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a8968 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x7a8968 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5ec, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a896c | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a8970 | 70 |
| expr_141 | ExprNode | (register, 0x4050, 8) (register, 0x40a0, 8), (const, 0xffffffffffffff4c, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7a8974 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7a897c | 72 |
| expr_145 | ExprNode | (unique, 0x2400, 1) (register, 0x4050, 8), (unique, 0x100001df, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x7a897c | 73 |
| expr_147 | ExprNode | None (ram, 0x7a8918, 1), (unique, 0x2400, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7a897c | 74 |
| expr_149 | ExprNode | (unique, 0x100001df, 8) (register, 0x4040, 8) | — | — |
| stmt_150 | StmtNode | return | 0x7a898c | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a88a8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x7a88a8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x7a88a8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 3 | 0x7a88a8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 4 | 0x7a88a8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 5 | 0x7a88a8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 6 | 0x7a88bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x7a88bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 8 | 0x7a88c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7a88c0 | if ((unique, 0x31600, 1)) goto (ram, 0x7a890c, 1) |  | (ram, 0x7a890c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x7a88c4 | (register, 0x4000, 1) = (ram, 0x322b10, 8)() | (register, 0x4000, 1) | (ram, 0x322b10, 8) | inferred |
| 11 | 0x7a88c8 | if ((unique, 0x10000073, 1)) goto (ram, 0x7a88e0, 1) |  | (ram, 0x7a88e0, 1), (unique, 0x10000073, 1) | inferred |
| 12 | 0x7a88c8 | (unique, 0x10000073, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000073, 1) | (register, 0x4000, 1) | inferred |
| 13 | 0x7a88cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x7a88cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 15 | 0x7a88dc | (ram, 0x31ed90, 8)((register, 0x4000, 8), (const, 0x33, 4), (const, 0x0, 1), (const, 0x0, 4)) |  | (ram, 0x31ed90, 8), (register, 0x4000, 8), (const, 0x33, 4), (const... | inferred |
| 16 | 0x7a88e8 | (ram, 0x31b670, 8)((register, 0x8, 8), (register, 0x4000, 8)) |  | (ram, 0x31b670, 8), (register, 0x8, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x7a88ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x7a88ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 19 | 0x7a88f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x7a88f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 21 | 0x7a88fc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 22 | 0x7a8900 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x100001bf, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100001bf, 8), ... | inferred |
| 23 | 0x7a8900 | (unique, 0x100001bf, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x100001bf, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 24 | 0x7a8908 | (ram, 0x32f1f0, 8)((register, 0x8, 8)) |  | (ram, 0x32f1f0, 8), (register, 0x8, 8) | inferred |
| 25 | 0x7a890c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x7a890c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 27 | 0x7a890c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ec, 8) | inferred |
| 28 | 0x7a8910 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 29 | 0x7a8910 | if ((unique, 0x31500, 1)) goto (ram, 0x7a8980, 1) |  | (ram, 0x7a8980, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x7a8914 | (register, 0x40a0, 8) = copy((const, 0xb5, 8)) | (register, 0x40a0, 8) | (const, 0xb5, 8) | inferred |
| 31 | 0x7a8918 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 32 | 0x7a8918 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 33 | 0x7a8918 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x7a8918 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7a8918 | (unique, 0x1000010f, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7a8918 | (unique, 0x1000013f, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7a8918 | (unique, 0x1000016f, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7a8918 | (unique, 0xe300, 8) = ptradd((unique, 0x1000016f, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000016f, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 39 | 0x7a891c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7a891c | if ((unique, 0x31600, 1)) goto (ram, 0x7a896c, 1) |  | (ram, 0x7a896c, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x7a8920 | (register, 0x4000, 1) = (ram, 0x322b10, 8)() | (register, 0x4000, 1) | (ram, 0x322b10, 8) | inferred |
| 42 | 0x7a8924 | if ((unique, 0x10000076, 1)) goto (ram, 0x7a893c, 1) |  | (ram, 0x7a893c, 1), (unique, 0x10000076, 1) | inferred |
| 43 | 0x7a8924 | (unique, 0x10000076, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000076, 1) | (register, 0x4000, 1) | inferred |
| 44 | 0x7a8928 | (unique, 0x100001c7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001c7, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x7a8928 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7a8928 | (unique, 0x1000011f, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (unique, 0x100000e7, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7a8928 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7a8928 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7a8928 | (unique, 0xe300, 8) = ptradd((unique, 0x1000017f, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000017f, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 50 | 0x7a8928 | (register, 0x4000, 8) = cast((unique, 0x100001c7, 8)) | (register, 0x4000, 8) | (unique, 0x100001c7, 8) | inferred |
| 51 | 0x7a8938 | (ram, 0x31ed90, 8)((register, 0x4000, 8), (const, 0x33, 4), (const, 0x0, 1), (const, 0x0, 4)) |  | (ram, 0x31ed90, 8), (register, 0x4000, 8), (const, 0x33, 4), (const... | inferred |
| 52 | 0x7a8944 | (ram, 0x31b670, 8)((register, 0x8, 8), (register, 0x4000, 8)) |  | (ram, 0x31b670, 8), (register, 0x8, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x7a8948 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 54 | 0x7a8948 | (unique, 0x100000f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7a8948 | (unique, 0x1000012f, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0x100000f7, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7a8948 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7a8948 | (unique, 0x1000018f, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7a8948 | (unique, 0xe300, 8) = ptradd((unique, 0x1000018f, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000018f, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 59 | 0x7a8954 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x7a8954 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xa7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa7, 8), (const, 0x8, 8) | inferred |
| 61 | 0x7a8958 | (unique, 0x100001cf, 8) = ptradd((register, 0x4040, 8), (const, 0xc8, 8), (const, 0x1, 8)) | (unique, 0x100001cf, 8) | (register, 0x4040, 8), (const, 0xc8, 8), (const, 0x1, 8) | inferred |
| 62 | 0x7a8958 | (unique, 0x23700, 8) = cast((unique, 0x100001cf, 8)) | (unique, 0x23700, 8) | (unique, 0x100001cf, 8) | inferred |
| 63 | 0x7a895c | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x100001d7, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100001d7, 8), ... | inferred |
| 64 | 0x7a895c | (unique, 0x100001d7, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x100001d7, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 65 | 0x7a8964 | (ram, 0x32f1f0, 8)((register, 0x8, 8)) |  | (ram, 0x32f1f0, 8), (register, 0x8, 8) | inferred |
| 66 | 0x7a8968 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 67 | 0x7a8968 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 68 | 0x7a8968 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ec, 8) | inferred |
| 69 | 0x7a896c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 70 | 0x7a8970 | (register, 0x4050, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffff4c, 8) | (register, 0x4050, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffff4c, 8) | exact |
| 71 | 0x7a8974 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 72 | 0x7a897c | (unique, 0x2400, 1) = int_sless((register, 0x4050, 8), (unique, 0x100001df, 8)) | (unique, 0x2400, 1) | (register, 0x4050, 8), (unique, 0x100001df, 8) | inferred |
| 73 | 0x7a897c | if ((unique, 0x2400, 1)) goto (ram, 0x7a8918, 1) |  | (ram, 0x7a8918, 1), (unique, 0x2400, 1) | inferred |
| 74 | 0x7a897c | (unique, 0x100001df, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001df, 8) | (register, 0x4040, 8) | inferred |
| 75 | 0x7a898c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7a88a8\n0x7a88c0"]
    BB1["Block 1\n0x7a88c4\n0x7a88c8"]
    BB2["Block 2\n0x7a88cc\n0x7a88dc"]
    BB3["Block 3\n0x7a88e0\n0x7a8908"]
    BB4["Block 4\n0x7a890c\n0x7a8910"]
    BB5["Block 5\n0x7a8914\n0x7a8914"]
    BB6["Block 6\n0x7a8918\n0x7a891c"]
    BB7["Block 7\n0x7a8920\n0x7a8924"]
    BB8["Block 8\n0x7a8928\n0x7a8938"]
    BB9["Block 9\n0x7a893c\n0x7a8968"]
    BB10["Block 10\n0x7a896c\n0x7a897c"]
    BB11["Block 11\n0x7a8980\n0x7a898c"]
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
| 0 | 0x7a88a8 | 0x7a88c0 | 0 | 2 |
| 1 | 0x7a88c4 | 0x7a88c8 | 1 | 2 |
| 2 | 0x7a88cc | 0x7a88dc | 1 | 1 |
| 3 | 0x7a88e0 | 0x7a8908 | 2 | 1 |
| 4 | 0x7a890c | 0x7a8910 | 2 | 2 |
| 5 | 0x7a8914 | 0x7a8914 | 1 | 1 |
| 6 | 0x7a8918 | 0x7a891c | 2 | 2 |
| 7 | 0x7a8920 | 0x7a8924 | 1 | 2 |
| 8 | 0x7a8928 | 0x7a8938 | 1 | 1 |
| 9 | 0x7a893c | 0x7a8968 | 2 | 1 |
| 10 | 0x7a896c | 0x7a897c | 2 | 2 |
| 11 | 0x7a8980 | 0x7a898c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7a88a8\n0x7a88c3"]
    BB1["Block 1\n0x7a88c4\n0x7a88cb"]
    BB2["Block 2\n0x7a88cc\n0x7a88df"]
    BB3["Block 3\n0x7a88e0\n0x7a890b"]
    BB4["Block 4\n0x7a890c\n0x7a8913"]
    BB5["Block 5\n0x7a8914\n0x7a8917"]
    BB6["Block 6\n0x7a8918\n0x7a891f"]
    BB7["Block 7\n0x7a8920\n0x7a8927"]
    BB8["Block 8\n0x7a8928\n0x7a893b"]
    BB9["Block 9\n0x7a893c\n0x7a896b"]
    BB10["Block 10\n0x7a896c\n0x7a897f"]
    BB11["Block 11\n0x7a8980\n0x7a898f"]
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
| 0 | 0x7a88a8 | 0x7a88c3 | 7 |
| 1 | 0x7a88c4 | 0x7a88cb | 2 |
| 2 | 0x7a88cc | 0x7a88df | 5 |
| 3 | 0x7a88e0 | 0x7a890b | 11 |
| 4 | 0x7a890c | 0x7a8913 | 2 |
| 5 | 0x7a8914 | 0x7a8917 | 1 |
| 6 | 0x7a8918 | 0x7a891f | 2 |
| 7 | 0x7a8920 | 0x7a8927 | 2 |
| 8 | 0x7a8928 | 0x7a893b | 5 |
| 9 | 0x7a893c | 0x7a896b | 12 |
| 10 | 0x7a896c | 0x7a897f | 5 |
| 11 | 0x7a8980 | 0x7a898f | 4 |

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
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322b10, 8) |
| call_arg | callee: (ram, 0x31ed90, 8) |
| call_arg | callee: (ram, 0x31b670, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x32f1f0, 8) |
| call_arg | callee: (ram, 0x322b10, 8) |
| call_arg | callee: (ram, 0x31ed90, 8) |
| call_arg | callee: (ram, 0x31b670, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x32f1f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    KillPedsInVehicle["KillPedsInVehicle"]
    KillPedsInVehicle_caller["KillPedsInVehicle"]
    KillPedsInVehicle_caller --> KillPedsInVehicle
    IsCoopGameGoingOn_callee["IsCoopGameGoingOn"]
    KillPedsInVehicle -->|"call"| IsCoopGameGoingOn_callee
    RegisterKillByPlayer_callee["RegisterKillByPlayer"]
    KillPedsInVehicle -->|"call"| RegisterKillByPlayer_callee
    CEventVehicleDied_callee["CEventVehicleDied"]
    KillPedsInVehicle -->|"call"| CEventVehicleDied_callee
    Add_callee["Add"]
    KillPedsInVehicle -->|"call"| Add_callee
    _CEventVehicleDied_callee["~CEventVehicleDied"]
    KillPedsInVehicle -->|"call"| _CEventVehicleDied_callee
    IsCoopGameGoingOn_callee["IsCoopGameGoingOn"]
    KillPedsInVehicle -->|"call"| IsCoopGameGoingOn_callee
    RegisterKillByPlayer_callee["RegisterKillByPlayer"]
    KillPedsInVehicle -->|"call"| RegisterKillByPlayer_callee
    CEventVehicleDied_callee["CEventVehicleDied"]
    KillPedsInVehicle -->|"call"| CEventVehicleDied_callee
    Add_callee["Add"]
    KillPedsInVehicle -->|"call"| Add_callee
    _CEventVehicleDied_callee["~CEventVehicleDied"]
    KillPedsInVehicle -->|"call"| _CEventVehicleDied_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `KillPedsInVehicle` | `CVehicle` | `0x327310` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsCoopGameGoingOn` | `CGameLogic` | `0x322b10` | `0x7a88c4` | No | Yes | IsCoopGameGoingOn |
| `RegisterKillByPlayer` | `CDarkel` | `0x31ed90` | `0x7a88dc` | No | Yes | RegisterKillByPlayer |
| `CEventVehicleDied` | `CEventVehicleDied` | `0x31b670` | `0x7a88e8` | No | Yes | CEventVehicleDied |
| `Add` | `CEventGroup` | `0x3196e0` | `0x7a8900` | No | Yes | Add |
| `~CEventVehicleDied` | `CEventVehicleDied` | `0x32f1f0` | `0x7a8908` | No | Yes | ~CEventVehicleDied |
| `IsCoopGameGoingOn` | `CGameLogic` | `0x322b10` | `0x7a8920` | No | Yes | IsCoopGameGoingOn |
| `RegisterKillByPlayer` | `CDarkel` | `0x31ed90` | `0x7a8938` | No | Yes | RegisterKillByPlayer |
| `CEventVehicleDied` | `CEventVehicleDied` | `0x31b670` | `0x7a8944` | No | Yes | CEventVehicleDied |
| `Add` | `CEventGroup` | `0x3196e0` | `0x7a895c` | No | Yes | Add |
| `~CEventVehicleDied` | `CEventVehicleDied` | `0x32f1f0` | `0x7a8964` | No | Yes | ~CEventVehicleDied |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944a38` | — | — | DATA | No | Yes |
| `0x32731c` | CVehicle::KillPedsInVehicle | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x8858d8` | — | — | INDIRECTION | No | Yes |
| `0x906c00` | — | — | DATA | No | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
