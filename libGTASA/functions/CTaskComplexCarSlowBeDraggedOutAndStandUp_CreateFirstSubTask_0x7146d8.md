# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexCarSlowBeDraggedOutAndStandUp::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7146d8` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexCarSlowBeDraggedOutAndStandUp * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexCarSlowBeDraggedOutAndStandUp` |
| **Class** | `CTaskComplexCarSlowBeDraggedOutAndStandUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x7146d8` .. `0x714817` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:5187
DWARF DIE: f2bd6c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexCarSlowBeDraggedOutAndStandUp * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7146d8
 * Qualified namespace: CTaskComplexCarSlowBeDraggedOutAndStandUp
 * Class / struct (namespace): CTaskComplexCarSlowBeDraggedOutAndStandUp
 * Signature: CTask * CreateFirstSubTask(CTaskComplexCarSlowBeDraggedOutAndStandUp * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: SetRadioStation @ 0x32d6a0 | CPed
 * CALLEE: PlayerAboutToExitVehicleAsDriver @ 0x31c880 | CAEVehicleAudioEntity
 * CALLEE: AddAudioEvent @ 0x324910 | CAEPedAudioEntity
 * CALLEE: CreateSubTask @ 0x7144b4 | CTaskComplexCarSlowBeDraggedOutAndStandUp
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: uint | uint
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: byte | byte
 * TYPE: CTaskComplexCarSlowBeDraggedOutAndStandUp * | CTaskComplexCarSlowBeDraggedOutAndStandUp
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:5187
   DWARF DIE: f2bd6c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexCarSlowBeDraggedOutAndStandUp *
   this, CPed * pPed) */

CTask * __thiscall
CTaskComplexCarSlowBeDraggedOutAndStandUp::CreateFirstSubTask
          (CTaskComplexCarSlowBeDraggedOutAndStandUp *this,CPed *pPed)

{
  UInt8 UVar1;
  byte bVar2;
  CPlayerPed *pCVar3;
  CTask *pCVar4;
  int iSubTaskType;
  tAudioEvent AudioEvent;
  uint uVar5;
  CVehicle *pCVar6;
  
  pCVar3 = FindPlayerPed(0);
  pCVar6 = pPed->m_pMyVehicle;
  if (pCVar3 == (CPlayerPed *)pPed) {
    CAEVehicleAudioEntity::PlayerAboutToExitVehicleAsDriver(&pCVar6->m_VehicleAudioEntity);
LAB_00714720:
    pCVar6 = pPed->m_pMyVehicle;
  }
  else if (pCVar6->pDriver == pPed) {
    CPed::SetRadioStation(pPed);
    goto LAB_00714720;
  }
  iSubTaskType = 0x2c0;
  UVar1 = pCVar6->pHandling->AnimGroup;
  if ((UVar1 == '\x0f') || (UVar1 == '\x18')) goto LAB_00714804;
  if ((this->m_iTargetDoor == 8) && (UVar1 == '\x10')) {
    iSubTaskType = 0x2c0;
    goto LAB_00714804;
  }
  iSubTaskType = 0x337;
  bVar2 = pCVar6->pHandling->AnimGroup;
  if (0x1c < bVar2) goto LAB_00714804;
  uVar5 = (uint)bVar2;
  if ((1 << (ulong)(uVar5 & 0x1f) & 0x10cc6001U) == 0) {
    if (uVar5 == 1) {
      AudioEvent = 0x47;
    }
    else {
      if (uVar5 != 0x11) goto LAB_00714804;
      AudioEvent = 0x49;
    }
LAB_007147e8:
    CAEPedAudioEntity::AddAudioEvent
              (&pPed->m_PedAudioEntity,AudioEvent,0.0,1.0,(CPhysical *)0x0,'\0',0,0);
  }
  else {
    if (this->m_iTargetDoor == 8) {
      AudioEvent = 0x46;
      goto LAB_007147e8;
    }
    if (this->m_iTargetDoor == 10) {
      AudioEvent = 0x45;
      goto LAB_007147e8;
    }
  }
  iSubTaskType = 0x337;
LAB_00714804:
  pCVar4 = CreateSubTask(this,iSubTaskType,pPed);
  return pCVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7146f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x7146f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x7146f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7146f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x100000bd, 8)` | Integer equality comparison (==) |
| 4 | `0x7146f8` | **CAST** | `(unique, 0x100000bd, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 5 | `0x7146fc` | **CBRANCH** | `` | `(ram, 0x714718, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x714700` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x714700` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x714704` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 9 | `0x714708` | **CBRANCH** | `` | `(ram, 0x714724, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x714710` | **CALL** | `` | `(ram, 0x32d6a0, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x714714` | **BRANCH** | `` | `(ram, 0x714720, 1)` | Unconditional jump to target address |
| 12 | `0x714718` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x71471c` | **CALL** | `` | `(ram, 0x31c880, 8), (unique, 0x23700, 8)` | Direct function call |
| 14 | `0x714720` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x714720` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x714724` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x714724` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x714724` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x714728` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2c0, 4)` | Direct copy/assignment of a value |
| 20 | `0x71472c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x71472c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x714730` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Integer equality comparison (==) |
| 23 | `0x714734` | **CBRANCH** | `` | `(ram, 0x714804, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x714738` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x18, 1)` | Integer equality comparison (==) |
| 25 | `0x71473c` | **CBRANCH** | `` | `(ram, 0x714804, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x714740` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x714740` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x714744` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 29 | `0x714748` | **CBRANCH** | `` | `(ram, 0x71475c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x71474c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 31 | `0x714750` | **CBRANCH** | `` | `(ram, 0x71475c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x714754` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2c0, 4)` | Direct copy/assignment of a value |
| 33 | `0x714758` | **BRANCH** | `` | `(ram, 0x714804, 1)` | Unconditional jump to target address |
| 34 | `0x71475c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x71475c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x714760` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x337, 4)` | Direct copy/assignment of a value |
| 37 | `0x714764` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x714764` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x71476c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1c, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 40 | `0x71476c` | **CBRANCH** | `` | `(ram, 0x714804, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x714778` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 42 | `0x714778` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 43 | `0x714778` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 44 | `0x714778` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 45 | `0x714780` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x10cc6001, 4)` | Bitwise AND |
| 46 | `0x714784` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 47 | `0x714784` | **CBRANCH** | `` | `(ram, 0x7147bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x714788` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x714788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x71478c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 51 | `0x714790` | **CBRANCH** | `` | `(ram, 0x7147ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x714794` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 53 | `0x714798` | **CBRANCH** | `` | `(ram, 0x714800, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x7147a4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x45, 4)` | Direct copy/assignment of a value |
| 55 | `0x7147a8` | **BRANCH** | `` | `(ram, 0x7147e8, 1)` | Unconditional jump to target address |
| 56 | `0x7147b4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x46, 4)` | Direct copy/assignment of a value |
| 57 | `0x7147b8` | **BRANCH** | `` | `(ram, 0x7147e8, 1)` | Unconditional jump to target address |
| 58 | `0x7147bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 59 | `0x7147c0` | **CBRANCH** | `` | `(ram, 0x7147dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x7147c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x11, 4)` | Integer inequality comparison (!=) |
| 61 | `0x7147c8` | **CBRANCH** | `` | `(ram, 0x714804, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7147d4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x49, 4)` | Direct copy/assignment of a value |
| 63 | `0x7147d8` | **BRANCH** | `` | `(ram, 0x7147e8, 1)` | Unconditional jump to target address |
| 64 | `0x7147e4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x47, 4)` | Direct copy/assignment of a value |
| 65 | `0x7147e8` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x7147e8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4008, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7147fc` | **CALL** | `` | `(ram, 0x324910, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 68 | `0x714800` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x337, 4)` | Direct copy/assignment of a value |
| 69 | `0x714804` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x714814` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7144b4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 71 | `0x714814` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar6 | (register, 0x4040, 8) | ? | — | 523 | 736 | 213 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 26 | 731 | 705 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 55 | 523 | 468 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 128 | 687 | 559 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 683 | 687 | 4 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 684 | 687 | 3 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 685 | 687 | 2 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 686 | 687 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 128 | 129 | 1 |
| uVar5 | (register, 0x4040, 4) | ? | — | 151 | 501 | 350 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 216 | 682 | 466 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 678 | 682 | 4 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 679 | 682 | 3 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 680 | 682 | 2 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 681 | 682 | 1 |
| UVar1 | (unique, 0x4a100, 1) | ? | — | 60 | 104 | 44 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 24 | 31 | 7 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 134 | 501 | 367 |
| this | (register, 0x4000, 8) | ? | — | 128 | 738 | 610 |
| pPed | (register, 0x4008, 8) | ? | — | 43 | 740 | 697 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexCarSlowBeDraggedOutAndStandUp * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar4 | CTask * | (register, 0x4000, 8) |
| pCVar3 | CPlayerPed * | (register, 0x4000, 8) |
| this | CTaskComplexCarSlowBeDraggedOutAndStandUp * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar6 | (register, 0x4040, 8) | 0x714724 | PTRSUB@0x714724, PTRSUB@0x71475c |
| iSubTaskType | (register, 0x4008, 4) | 0x714804 | CALL@0x714814 |
| AudioEvent | (register, 0x4008, 4) | 0x7147e8 | CALL@0x7147fc |

### SSA Def-Use Graph

Nodes: 20 | Edges: 56

## Decompiler AST

Nodes: 168 | Edges: 167

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7146d8 | — |
| block_1 | BlockNode | B1 | 0x714718 | — |
| block_2 | BlockNode | B2 | 0x714700 | — |
| block_3 | BlockNode | B3 | 0x71470c | — |
| block_4 | BlockNode | B4 | 0x714720 | — |
| block_5 | BlockNode | B5 | 0x714724 | — |
| block_6 | BlockNode | B6 | 0x714738 | — |
| block_7 | BlockNode | B7 | 0x714740 | — |
| block_8 | BlockNode | B8 | 0x71474c | — |
| block_9 | BlockNode | B9 | 0x71475c | — |
| block_10 | BlockNode | B10 | 0x714770 | — |
| block_11 | BlockNode | B11 | 0x7147bc | — |
| block_12 | BlockNode | B12 | 0x7147dc | — |
| block_13 | BlockNode | B13 | 0x7147c4 | — |
| block_14 | BlockNode | B14 | 0x7147cc | — |
| block_15 | BlockNode | B15 | 0x714788 | — |
| block_16 | BlockNode | B16 | 0x7147ac | — |
| block_17 | BlockNode | B17 | 0x714794 | — |
| block_18 | BlockNode | B18 | 0x71479c | — |
| block_19 | BlockNode | B19 | 0x7147e8 | — |
| block_20 | BlockNode | B20 | 0x714800 | — |
| block_21 | BlockNode | B21 | 0x714754 | — |
| block_22 | BlockNode | B22 | 0x714804 | — |
| stmt_0 | StmtNode | call | 0x7146f0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | load | 0x7146f4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7146f4 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7146f8 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x100000bd, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7146f8 | 4 |
| expr_9 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x7146fc | 5 |
| expr_11 | ExprNode | None (ram, 0x714718, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x714700 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x714700 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x714704 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x714708 | 9 |
| expr_19 | ExprNode | None (ram, 0x714724, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | call | 0x714710 | 10 |
| expr_21 | ExprNode | None (ram, 0x32d6a0, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x714714 | 11 |
| expr_23 | ExprNode | None (ram, 0x714720, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x714718 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x198, 8) | — | — |
| stmt_26 | StmtNode | call | 0x71471c | 13 |
| expr_27 | ExprNode | None (ram, 0x31c880, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | load | 0x714720 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x714720 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_32 | StmtNode | load | 0x714724 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x714724 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x714724 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x714728 | 19 |
| expr_39 | ExprNode | (register, 0x4008, 4) (const, 0x2c0, 4) | — | — |
| stmt_40 | StmtNode | load | 0x71472c | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x71472c | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0xde, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x714730 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x714734 | 23 |
| expr_47 | ExprNode | None (ram, 0x714804, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x714738 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x18, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x71473c | 25 |
| expr_51 | ExprNode | None (ram, 0x714804, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | load | 0x714740 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x714740 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x714744 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x714748 | 29 |
| expr_59 | ExprNode | None (ram, 0x71475c, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x71474c | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x10, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x714750 | 31 |
| expr_63 | ExprNode | None (ram, 0x71475c, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x714754 | 32 |
| expr_65 | ExprNode | (register, 0x4008, 4) (const, 0x2c0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x714758 | 33 |
| expr_67 | ExprNode | None (ram, 0x714804, 1) | — | — |
| stmt_68 | StmtNode | load | 0x71475c | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x71475c | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x714760 | 36 |
| expr_73 | ExprNode | (register, 0x4008, 4) (const, 0x337, 4) | — | — |
| stmt_74 | StmtNode | load | 0x714764 | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x714764 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x71476c | 39 |
| expr_79 | ExprNode | (unique, 0x1d00, 1) (const, 0x1c, 1), (unique, 0x4a100, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x71476c | 40 |
| expr_81 | ExprNode | None (ram, 0x714804, 1), (unique, 0x1d00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x714778 | 41 |
| expr_83 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x714778 | 42 |
| expr_85 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x714778 | 43 |
| expr_87 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x714778 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x714780 | 45 |
| expr_91 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x10cc6001, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x714784 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x714784 | 47 |
| expr_95 | ExprNode | None (ram, 0x7147bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | load | 0x714788 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x714788 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x71478c | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x714790 | 51 |
| expr_103 | ExprNode | None (ram, 0x7147ac, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x714794 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x714798 | 53 |
| expr_107 | ExprNode | None (ram, 0x714800, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x7147a4 | 54 |
| expr_109 | ExprNode | (register, 0x4008, 4) (const, 0x45, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x7147a8 | 55 |
| expr_111 | ExprNode | None (ram, 0x7147e8, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x7147b4 | 56 |
| expr_113 | ExprNode | (register, 0x4008, 4) (const, 0x46, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x7147b8 | 57 |
| expr_115 | ExprNode | None (ram, 0x7147e8, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7147bc | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x7147c0 | 59 |
| expr_119 | ExprNode | None (ram, 0x7147dc, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x7147c4 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x11, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x7147c8 | 61 |
| expr_123 | ExprNode | None (ram, 0x714804, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7147d4 | 62 |
| expr_125 | ExprNode | (register, 0x4008, 4) (const, 0x49, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x7147d8 | 63 |
| expr_127 | ExprNode | None (ram, 0x7147e8, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7147e4 | 64 |
| expr_129 | ExprNode | (register, 0x4008, 4) (const, 0x47, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7147e8 | 65 |
| expr_131 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_132 | StmtNode | assignment | 0x7147e8 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8), (const, 0x198, 8) | — | — |
| stmt_134 | StmtNode | call | 0x7147fc | 67 |
| expr_135 | ExprNode | None (ram, 0x324910, 8), (register, 0x4000, 8), (register, 0x4008, 4), (const... | — | — |
| stmt_136 | StmtNode | assignment | 0x714800 | 68 |
| expr_137 | ExprNode | (register, 0x4008, 4) (const, 0x337, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x714804 | 69 |
| expr_139 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_140 | StmtNode | call | 0x714814 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (ram, 0x7144b4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_142 | StmtNode | return | 0x714814 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7146f0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x0, 4) | inferred |
| 1 | 0x7146f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x7146f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 3 | 0x7146f8 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x100000bd, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x100000bd, 8) | inferred |
| 4 | 0x7146f8 | (unique, 0x100000bd, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000bd, 8) | (register, 0x4008, 8) | inferred |
| 5 | 0x7146fc | if ((register, 0x108, 1)) goto (ram, 0x714718, 1) |  | (ram, 0x714718, 1), (register, 0x108, 1) | inferred |
| 6 | 0x714700 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x714700 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 8 | 0x714704 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x714708 | if ((register, 0x108, 1)) goto (ram, 0x714724, 1) |  | (ram, 0x714724, 1), (register, 0x108, 1) | inferred |
| 10 | 0x714710 | (ram, 0x32d6a0, 8)((register, 0x4008, 8)) |  | (ram, 0x32d6a0, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x714714 | branch((ram, 0x714720, 1)) |  | (ram, 0x714720, 1) | inferred |
| 12 | 0x714718 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x198, 8) | inferred |
| 13 | 0x71471c | (ram, 0x31c880, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c880, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x714720 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x714720 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 16 | 0x714724 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x714724 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 18 | 0x714724 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 19 | 0x714728 | (register, 0x4008, 4) = copy((const, 0x2c0, 4)) | (register, 0x4008, 4) | (const, 0x2c0, 4) | inferred |
| 20 | 0x71472c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x71472c | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0xde, 8) | inferred |
| 22 | 0x714730 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xf, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 23 | 0x714734 | if ((register, 0x108, 1)) goto (ram, 0x714804, 1) |  | (ram, 0x714804, 1), (register, 0x108, 1) | inferred |
| 24 | 0x714738 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x18, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x18, 1) | inferred |
| 25 | 0x71473c | if ((register, 0x108, 1)) goto (ram, 0x714804, 1) |  | (ram, 0x714804, 1), (register, 0x108, 1) | inferred |
| 26 | 0x714740 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x714740 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 28 | 0x714744 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 29 | 0x714748 | if ((register, 0x108, 1)) goto (ram, 0x71475c, 1) |  | (ram, 0x71475c, 1), (register, 0x108, 1) | inferred |
| 30 | 0x71474c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 31 | 0x714750 | if ((register, 0x108, 1)) goto (ram, 0x71475c, 1) |  | (ram, 0x71475c, 1), (register, 0x108, 1) | inferred |
| 32 | 0x714754 | (register, 0x4008, 4) = copy((const, 0x2c0, 4)) | (register, 0x4008, 4) | (const, 0x2c0, 4) | inferred |
| 33 | 0x714758 | branch((ram, 0x714804, 1)) |  | (ram, 0x714804, 1) | inferred |
| 34 | 0x71475c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x71475c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 36 | 0x714760 | (register, 0x4008, 4) = copy((const, 0x337, 4)) | (register, 0x4008, 4) | (const, 0x337, 4) | inferred |
| 37 | 0x714764 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x714764 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 39 | 0x71476c | (unique, 0x1d00, 1) = int_less((const, 0x1c, 1), (unique, 0x4a100, 1)) | (unique, 0x1d00, 1) | (const, 0x1c, 1), (unique, 0x4a100, 1) | inferred |
| 40 | 0x71476c | if ((unique, 0x1d00, 1)) goto (ram, 0x714804, 1) |  | (ram, 0x714804, 1), (unique, 0x1d00, 1) | inferred |
| 41 | 0x714778 | (unique, 0x4ee00, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 42 | 0x714778 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 43 | 0x714778 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 44 | 0x714778 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 45 | 0x714780 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x10cc6001, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x10cc6001, 4) | inferred |
| 46 | 0x714784 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 47 | 0x714784 | if ((unique, 0x31500, 1)) goto (ram, 0x7147bc, 1) |  | (ram, 0x7147bc, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x714788 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x714788 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 50 | 0x71478c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 51 | 0x714790 | if ((register, 0x108, 1)) goto (ram, 0x7147ac, 1) |  | (ram, 0x7147ac, 1), (register, 0x108, 1) | inferred |
| 52 | 0x714794 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 53 | 0x714798 | if ((register, 0x108, 1)) goto (ram, 0x714800, 1) |  | (ram, 0x714800, 1), (register, 0x108, 1) | inferred |
| 54 | 0x7147a4 | (register, 0x4008, 4) = copy((const, 0x45, 4)) | (register, 0x4008, 4) | (const, 0x45, 4) | inferred |
| 55 | 0x7147a8 | branch((ram, 0x7147e8, 1)) |  | (ram, 0x7147e8, 1) | inferred |
| 56 | 0x7147b4 | (register, 0x4008, 4) = copy((const, 0x46, 4)) | (register, 0x4008, 4) | (const, 0x46, 4) | inferred |
| 57 | 0x7147b8 | branch((ram, 0x7147e8, 1)) |  | (ram, 0x7147e8, 1) | inferred |
| 58 | 0x7147bc | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 59 | 0x7147c0 | if ((register, 0x108, 1)) goto (ram, 0x7147dc, 1) |  | (ram, 0x7147dc, 1), (register, 0x108, 1) | inferred |
| 60 | 0x7147c4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x11, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x11, 4) | inferred |
| 61 | 0x7147c8 | if ((register, 0x108, 1)) goto (ram, 0x714804, 1) |  | (ram, 0x714804, 1), (register, 0x108, 1) | inferred |
| 62 | 0x7147d4 | (register, 0x4008, 4) = copy((const, 0x49, 4)) | (register, 0x4008, 4) | (const, 0x49, 4) | inferred |
| 63 | 0x7147d8 | branch((ram, 0x7147e8, 1)) |  | (ram, 0x7147e8, 1) | inferred |
| 64 | 0x7147e4 | (register, 0x4008, 4) = copy((const, 0x47, 4)) | (register, 0x4008, 4) | (const, 0x47, 4) | inferred |
| 65 | 0x7147e8 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 66 | 0x7147e8 | (register, 0x4000, 8) = ptrsub((register, 0x4008, 8), (const, 0x198, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8), (const, 0x198, 8) | inferred |
| 67 | 0x7147fc | (ram, 0x324910, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 8), (const, 0x0, 1), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x324910, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 68 | 0x714800 | (register, 0x4008, 4) = copy((const, 0x337, 4)) | (register, 0x4008, 4) | (const, 0x337, 4) | inferred |
| 69 | 0x714804 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 70 | 0x714814 | (register, 0x4000, 8) = (ram, 0x7144b4, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x7144b4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 71 | 0x714814 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x7146d8\n0x7146fc"]
    BB1["Block 1\n0x714718\n0x71471c"]
    BB2["Block 2\n0x714700\n0x714708"]
    BB3["Block 3\n0x71470c\n0x714714"]
    BB4["Block 4\n0x714720\n0x714720"]
    BB5["Block 5\n0x714724\n0x714734"]
    BB6["Block 6\n0x714738\n0x71473c"]
    BB7["Block 7\n0x714740\n0x714748"]
    BB8["Block 8\n0x71474c\n0x714750"]
    BB9["Block 9\n0x71475c\n0x71476c"]
    BB10["Block 10\n0x714770\n0x714784"]
    BB11["Block 11\n0x7147bc\n0x7147c0"]
    BB12["Block 12\n0x7147dc\n0x7147e4"]
    BB13["Block 13\n0x7147c4\n0x7147c8"]
    BB14["Block 14\n0x7147cc\n0x7147d8"]
    BB15["Block 15\n0x714788\n0x714790"]
    BB16["Block 16\n0x7147ac\n0x7147b8"]
    BB17["Block 17\n0x714794\n0x714798"]
    BB18["Block 18\n0x71479c\n0x7147a8"]
    BB19["Block 19\n0x7147e8\n0x7147fc"]
    BB20["Block 20\n0x714800\n0x714800"]
    BB21["Block 21\n0x714754\n0x714758"]
    BB22["Block 22\n0x714804\n0x714814"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB22
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB22
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB21
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB22
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB19
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB22
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7146d8 | 0x7146fc | 0 | 2 |
| 1 | 0x714718 | 0x71471c | 1 | 1 |
| 2 | 0x714700 | 0x714708 | 1 | 2 |
| 3 | 0x71470c | 0x714714 | 1 | 1 |
| 4 | 0x714720 | 0x714720 | 2 | 1 |
| 5 | 0x714724 | 0x714734 | 2 | 2 |
| 6 | 0x714738 | 0x71473c | 1 | 2 |
| 7 | 0x714740 | 0x714748 | 1 | 2 |
| 8 | 0x71474c | 0x714750 | 1 | 2 |
| 9 | 0x71475c | 0x71476c | 2 | 2 |
| 10 | 0x714770 | 0x714784 | 1 | 2 |
| 11 | 0x7147bc | 0x7147c0 | 1 | 2 |
| 12 | 0x7147dc | 0x7147e4 | 1 | 1 |
| 13 | 0x7147c4 | 0x7147c8 | 1 | 2 |
| 14 | 0x7147cc | 0x7147d8 | 1 | 1 |
| 15 | 0x714788 | 0x714790 | 1 | 2 |
| 16 | 0x7147ac | 0x7147b8 | 1 | 1 |
| 17 | 0x714794 | 0x714798 | 1 | 2 |
| 18 | 0x71479c | 0x7147a8 | 1 | 1 |
| 19 | 0x7147e8 | 0x7147fc | 4 | 1 |
| 20 | 0x714800 | 0x714800 | 2 | 1 |
| 21 | 0x714754 | 0x714758 | 1 | 1 |
| 22 | 0x714804 | 0x714814 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x7146d8\n0x7146ff"]
    BB1["Block 1\n0x714700\n0x71470b"]
    BB2["Block 2\n0x71470c\n0x714717"]
    BB3["Block 3\n0x714718\n0x71471f"]
    BB4["Block 4\n0x714720\n0x714723"]
    BB5["Block 5\n0x714724\n0x714737"]
    BB6["Block 6\n0x714738\n0x71473f"]
    BB7["Block 7\n0x714740\n0x71474b"]
    BB8["Block 8\n0x71474c\n0x714753"]
    BB9["Block 9\n0x714754\n0x71475b"]
    BB10["Block 10\n0x71475c\n0x71476f"]
    BB11["Block 11\n0x714770\n0x714787"]
    BB12["Block 12\n0x714788\n0x714793"]
    BB13["Block 13\n0x714794\n0x71479b"]
    BB14["Block 14\n0x71479c\n0x7147ab"]
    BB15["Block 15\n0x7147ac\n0x7147bb"]
    BB16["Block 16\n0x7147bc\n0x7147c3"]
    BB17["Block 17\n0x7147c4\n0x7147cb"]
    BB18["Block 18\n0x7147cc\n0x7147db"]
    BB19["Block 19\n0x7147dc\n0x7147e7"]
    BB20["Block 20\n0x7147e8\n0x7147ff"]
    BB21["Block 21\n0x714800\n0x714803"]
    BB22["Block 22\n0x714804\n0x714817"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB22
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB22
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB22
    BB10 -->|"CONDITIONAL JUMP"| BB22
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB20
    BB15 -->|"UNCONDITIONAL JUMP"| BB20
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7146d8 | 0x7146ff | 10 |
| 1 | 0x714700 | 0x71470b | 3 |
| 2 | 0x71470c | 0x714717 | 3 |
| 3 | 0x714718 | 0x71471f | 2 |
| 4 | 0x714720 | 0x714723 | 1 |
| 5 | 0x714724 | 0x714737 | 5 |
| 6 | 0x714738 | 0x71473f | 2 |
| 7 | 0x714740 | 0x71474b | 3 |
| 8 | 0x71474c | 0x714753 | 2 |
| 9 | 0x714754 | 0x71475b | 2 |
| 10 | 0x71475c | 0x71476f | 5 |
| 11 | 0x714770 | 0x714787 | 6 |
| 12 | 0x714788 | 0x714793 | 3 |
| 13 | 0x714794 | 0x71479b | 2 |
| 14 | 0x71479c | 0x7147ab | 4 |
| 15 | 0x7147ac | 0x7147bb | 4 |
| 16 | 0x7147bc | 0x7147c3 | 2 |
| 17 | 0x7147c4 | 0x7147cb | 2 |
| 18 | 0x7147cc | 0x7147db | 4 |
| 19 | 0x7147dc | 0x7147e7 | 3 |
| 20 | 0x7147e8 | 0x7147ff | 6 |
| 21 | 0x714800 | 0x714803 | 1 |
| 22 | 0x714804 | 0x714817 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 10 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 10 | 19 |
| 10 | 20 |
| 8 | 21 |
| 5 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexCarSlowBeDraggedOutAndSta... |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32d6a0, 8) |
| call_arg | callee: (ram, 0x31c880, 8) |
| call_arg | callee: (ram, 0x324910, 8) |
| call_arg | callee: (ram, 0x7144b4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    FindPlayerPed_callee["FindPlayerPed"]
    CreateFirstSubTask -->|"call"| FindPlayerPed_callee
    SetRadioStation_callee["SetRadioStation"]
    CreateFirstSubTask -->|"call"| SetRadioStation_callee
    PlayerAboutToExitVehicleAsDriver_callee["PlayerAboutToExitVehicleAsDriver"]
    CreateFirstSubTask -->|"call"| PlayerAboutToExitVehicleAsDriver_callee
    AddAudioEvent_callee["AddAudioEvent"]
    CreateFirstSubTask -->|"call"| AddAudioEvent_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7146f0` | No | Yes | FindPlayerPed |
| `SetRadioStation` | `CPed` | `0x32d6a0` | `0x714710` | No | Yes | SetRadioStation |
| `PlayerAboutToExitVehicleAsDriver` | `CAEVehicleAudioEntity` | `0x31c880` | `0x71471c` | No | Yes | PlayerAboutToExitVehicleAsDriver |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x324910` | `0x7147fc` | No | Yes | AddAudioEvent |
| `CreateSubTask` | `CTaskComplexCarSlowBeDraggedOutAndStandUp` | `0x7144b4` | `0x714814` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8813b8` | — | — | INDIRECTION | No | Yes |
| `0x8f4a68` | — | — | DATA | No | Yes |
| `0x937588` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexCarSlowBeDraggedOutAndStandUp::CreateFirstSubTask | CTaskComplexCarSlowBeDraggedOutAndStandUp | WRITE | Yes | Yes |

## Class Context: `CTaskComplexCarSlowBeDraggedOutAndStandUp`

```mermaid
classDiagram
    class CTaskComplexCarSlowBeDraggedOutAndStandUp {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskComplexCarSlowBeDraggedOutAndStandUp()
        CTaskComplexCarSlowBeDraggedOutAndStandUp()
        virtual ~CTaskComplexCarSlowBeDraggedOutAndStandUp()
        virtual ~CTaskComplexCarSlowBeDraggedOutAndStandUp()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937520`
