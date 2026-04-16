# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexRoadRage::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ebbcc` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexRoadRage * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexRoadRage` |
| **Class** | `CTaskComplexRoadRage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x6ebbcc` .. `0x6ebd1b` |

## Function Metadata

**Comment:**

TaskAttack.cpp:9686
DWARF DIE: eb94e5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexRoadRage * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ebbcc
 * Qualified namespace: CTaskComplexRoadRage
 * Class / struct (namespace): CTaskComplexRoadRage
 * Signature: CTask * CreateFirstSubTask(CTaskComplexRoadRage * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GiveDelayedWeapon @ 0x324140 | CPed
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: SetCurrentWeapon @ 0x320d90 | CPed
 * CALLEE: Add @ 0x329860 | CInterestingEvents
 * CALLEE: CreateSubTask @ 0x6ebd1c | CTaskComplexRoadRage
 * TYPE: CTaskComplexRoadRage * | CTaskComplexRoadRage
 * TYPE: eWeaponType | eWeaponType
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:9686
   DWARF DIE: eb94e5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexRoadRage * this, CPed * pPed) */

CTask * __thiscall CTaskComplexRoadRage::CreateFirstSubTask(CTaskComplexRoadRage *this,CPed *pPed)

{
  uint uVar1;
  CTask *pCVar2;
  eWeaponType weaponType;
  int iVar3;
  eWeaponType eVar4;
  
                    /* Unresolved local var: CTask * pFirstSubTask@[???] */
  if ((((this->m_pTargetPed == (CPed *)0x0) || (pPed->m_pMyVehicle == (CVehicle *)0x0)) ||
      (((pPed->m_nPedFlags).field_0x1 & 1) == 0)) || (this->m_pTargetPed->m_nPedType == 6)) {
    return (CTask *)0x0;
  }
  if (pPed->m_nPedType - 7U < 10) {
    CPed::GiveDelayedWeapon(pPed,WEAPONTYPE_PISTOL,2000);
    weaponType = WEAPONTYPE_PISTOL;
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 rand@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar1 = rand();
    if (0x31 < (int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * 100.0)) goto LAB_006ebcd0;
                    /* Begin: lexical_block_1_1
                       Unresolved local var: eWeaponType weaponType@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar1 = rand();
    iVar3 = (int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * 100.0);
    eVar4 = WEAPONTYPE_GOLFCLUB;
    if (0x42 < iVar3) {
      eVar4 = WEAPONTYPE_SHOVEL;
    }
    weaponType = WEAPONTYPE_BASEBALLBAT;
    if (0x21 < iVar3) {
      weaponType = eVar4;
    }
    CPed::GiveDelayedWeapon(pPed,weaponType,1);
  }
  CPed::SetCurrentWeapon(pPed,weaponType);
LAB_006ebcd0:
  CInterestingEvents::Add(&g_InterestingEvents,ERoadRage,(CEntity *)pPed);
  iVar3 = 1000;
  if (((undefined1  [16])this->m_pTargetPed->m_nPedFlags & (undefined1  [16])0x100) !=
      (undefined1  [16])0x0) {
    iVar3 = 0x2c0;
  }
  pCVar2 = CreateSubTask(this,iVar3,pPed);
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ebbe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6ebbe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ebbec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x6ebbec` | **CBRANCH** | `` | `(ram, 0x6ebc0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6ebbf0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6ebbf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6ebbf4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x6ebbf4` | **CBRANCH** | `` | `(ram, 0x6ebc0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6ebbf8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x6ebbf8` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6ebbf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007c, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6ebbfc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000005f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x6ebbfc` | **CBRANCH** | `` | `(ram, 0x6ebc0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6ebbfc` | **INT_AND** | `(unique, 0x1000005f, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 14 | `0x6ebc00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x6ebc00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6ebc04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 17 | `0x6ebc08` | **CBRANCH** | `` | `(ram, 0x6ebc24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6ebc18` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x6ebc20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 20 | `0x6ebc24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x6ebc24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6ebc28` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 23 | `0x6ebc30` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 24 | `0x6ebc30` | **CBRANCH** | `` | `(ram, 0x6ebc50, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6ebc40` | **CALL** | `` | `(ram, 0x324140, 8), (register, 0x4008, 8), (const, 0x16, 4), (const, ...` | Direct function call |
| 26 | `0x6ebc44` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 27 | `0x6ebc4c` | **BRANCH** | `` | `(ram, 0x6ebccc, 1)` | Unconditional jump to target address |
| 28 | `0x6ebc50` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 29 | `0x6ebc64` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 30 | `0x6ebc68` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 31 | `0x6ebc6c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 32 | `0x6ebc70` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 33 | `0x6ebc74` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 34 | `0x6ebc7c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x31, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 35 | `0x6ebc7c` | **CBRANCH** | `` | `(ram, 0x6ebcd0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6ebc80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 37 | `0x6ebc84` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 38 | `0x6ebc88` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 39 | `0x6ebc8c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 40 | `0x6ebc90` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 41 | `0x6ebc94` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 42 | `0x6ebca4` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x42, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 43 | `0x6ebca4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6ebca4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 45 | `0x6ebca4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6ebca4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 47 | `0x6ebcb0` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x21, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 48 | `0x6ebcb0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6ebcb0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000c4, 4), (unique, 0x100000c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6ebcb0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 51 | `0x6ebcb0` | **COPY** | `(unique, 0x100000c4, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 52 | `0x6ebcb0` | **COPY** | `(unique, 0x100000c8, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 53 | `0x6ebcc0` | **CALL** | `` | `(ram, 0x324140, 8), (register, 0x4008, 8), (unique, 0x3b200, 4), (con...` | Direct function call |
| 54 | `0x6ebccc` | **CALL** | `` | `(ram, 0x320d90, 8), (register, 0x4008, 8), (register, 0x4008, 4)` | Direct function call |
| 55 | `0x6ebccc` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6ebce0` | **CALL** | `` | `(ram, 0x329860, 8), (unique, 0x10000064, 8), (const, 0x12, 4), (uniqu...` | Direct function call |
| 57 | `0x6ebce0` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0xd8c180, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6ebce0` | **CAST** | `(unique, 0x100000cc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 59 | `0x6ebce4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x6ebce4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6ebcf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6ebcf8` | **LOAD** | `(unique, 0x100000b4, 16)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 63 | `0x6ebd08` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x100000d4, 16), (const, 0x100, 16)` | Bitwise AND |
| 64 | `0x6ebd08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 16)` | Integer inequality comparison (!=) |
| 65 | `0x6ebd08` | **CAST** | `(unique, 0x100000d4, 16)` | `(unique, 0x100000b4, 16)` | Type cast without changing bit representation |
| 66 | `0x6ebd10` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6ebd10` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x6ebd10` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 69 | `0x6ebd10` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2c0, 4)` | Direct copy/assignment of a value |
| 70 | `0x6ebd18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6ebd1c, 8), (register, 0x4000, 8), (unique, 0x3b200, 4), (reg...` | Direct function call |
| 71 | `0x6ebd18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 172 | 760 | 588 |
| weaponType | (unique, 0x3b200, 4) | ? | — | 283 | 682 | 399 |
| weaponType | (unique, 0x100000c4, 4) | ? | — | 330 | 763 | 433 |
| weaponType | (unique, 0x100000c8, 4) | ? | — | 330 | 764 | 434 |
| weaponType | (register, 0x4008, 4) | ? | — | 113 | 682 | 569 |
| weaponType | (register, 0x4008, 4) | ? | — | 680 | 682 | 2 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 172 | 333 | 161 |
| iVar3 | (register, 0x4040, 4) | ? | — | 242 | 274 | 32 |
| iVar3 | (register, 0x4040, 4) | ? | — | 333 | 477 | 144 |
| iVar3 | (register, 0x4048, 4) | ? | — | 333 | 509 | 176 |
| uVar1 | (register, 0x4000, 4) | ? | — | 175 | 190 | 15 |
| uVar1 | (register, 0x4000, 4) | ? | — | 224 | 225 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 172 | 173 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 108 | 765 | 657 |
| eVar4 | (unique, 0x3b200, 4) | ? | — | 332 | 764 | 432 |
| eVar4 | (unique, 0x3b200, 4) | ? | — | 261 | 332 | 71 |
| eVar4 | (register, 0x4050, 4) | ? | — | 332 | 522 | 190 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexRoadRage * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexRoadRage * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| weaponType | (unique, 0x3b200, 4) | 0x6ebcb0 | CALL@0x6ebcc0, MULTIEQUAL@0x6ebccc |
| weaponType | (register, 0x4008, 4) | 0x6ebccc | CALL@0x6ebccc |
| iVar3 | (unique, 0x3b200, 4) | 0x6ebd10 | CALL@0x6ebd18 |
| eVar4 | (unique, 0x3b200, 4) | 0x6ebca4 | COPY@0x6ebcb0 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 43

## Decompiler AST

Nodes: 162 | Edges: 161

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ebbcc | — |
| block_1 | BlockNode | B1 | 0x6ebbf0 | — |
| block_2 | BlockNode | B2 | 0x6ebbf8 | — |
| block_3 | BlockNode | B3 | 0x6ebc00 | — |
| block_4 | BlockNode | B4 | 0x6ebc24 | — |
| block_5 | BlockNode | B5 | 0x6ebc50 | — |
| block_6 | BlockNode | B6 | 0x6ebc80 | — |
| block_7 | BlockNode | B7 | 0x6ebca4 | — |
| block_8 | BlockNode | B8 | 0x6ebca4 | — |
| block_9 | BlockNode | B9 | 0x6ebcb0 | — |
| block_10 | BlockNode | B10 | 0x6ebcb0 | — |
| block_11 | BlockNode | B11 | 0x6ebc34 | — |
| block_12 | BlockNode | B12 | 0x6ebccc | — |
| block_13 | BlockNode | B13 | 0x6ebcd0 | — |
| block_14 | BlockNode | B14 | 0x6ebd10 | — |
| block_15 | BlockNode | B15 | 0x6ebd10 | — |
| block_16 | BlockNode | B16 | 0x6ebc0c | — |
| stmt_0 | StmtNode | load | 0x6ebbe4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ebbe4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ebbec | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6ebbec | 3 |
| expr_7 | ExprNode | None (ram, 0x6ebc0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6ebbf0 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ebbf0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ebbf4 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6ebbf4 | 7 |
| expr_15 | ExprNode | None (ram, 0x6ebc0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x6ebbf8 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ebbf8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ebbf8 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007c, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ebbfc | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000005f, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x6ebbfc | 12 |
| expr_25 | ExprNode | None (ram, 0x6ebc0c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ebbfc | 13 |
| expr_27 | ExprNode | (unique, 0x1000005f, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | load | 0x6ebc00 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ebc00 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ebc04 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x6ebc08 | 17 |
| expr_35 | ExprNode | None (ram, 0x6ebc24, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ebc18 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | return | 0x6ebc20 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6ebc24 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ebc24 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ebc28 | 22 |
| expr_45 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ebc30 | 23 |
| expr_47 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xa, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x6ebc30 | 24 |
| expr_49 | ExprNode | None (ram, 0x6ebc50, 1), (unique, 0x1d00, 1) | — | — |
| stmt_50 | StmtNode | call | 0x6ebc40 | 25 |
| expr_51 | ExprNode | None (ram, 0x324140, 8), (register, 0x4008, 8), (const, 0x16, 4), (const, 0x7... | — | — |
| stmt_52 | StmtNode | assignment | 0x6ebc44 | 26 |
| expr_53 | ExprNode | (register, 0x4008, 4) (const, 0x16, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x6ebc4c | 27 |
| expr_55 | ExprNode | None (ram, 0x6ebccc, 1) | — | — |
| stmt_56 | StmtNode | call | 0x6ebc50 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ebc64 | 29 |
| expr_59 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ebc68 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ebc6c | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ebc70 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ebc74 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ebc7c | 34 |
| expr_69 | ExprNode | (unique, 0x2800, 1) (const, 0x31, 4), (register, 0x4040, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x6ebc7c | 35 |
| expr_71 | ExprNode | None (ram, 0x6ebcd0, 1), (unique, 0x2800, 1) | — | — |
| stmt_72 | StmtNode | call | 0x6ebc80 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ebc84 | 37 |
| expr_75 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ebc88 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ebc8c | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ebc90 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ebc94 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ebca4 | 42 |
| expr_85 | ExprNode | (unique, 0x3d00, 1) (const, 0x42, 4), (register, 0x4040, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x6ebca4 | 43 |
| expr_87 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ebca4 | 44 |
| expr_89 | ExprNode | (unique, 0x3b200, 4) (const, 0x6, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ebca4 | 45 |
| expr_91 | ExprNode | (unique, 0x3b200, 4) (register, 0x4050, 4), (unique, 0x3b200, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ebca4 | 46 |
| expr_93 | ExprNode | (register, 0x4050, 4) (const, 0x2, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ebcb0 | 47 |
| expr_95 | ExprNode | (unique, 0x3d00, 1) (const, 0x21, 4), (register, 0x4040, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x6ebcb0 | 48 |
| expr_97 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ebcb0 | 49 |
| expr_99 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000c4, 4), (unique, 0x100000c8, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ebcb0 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 4) (const, 0x5, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ebcb0 | 51 |
| expr_103 | ExprNode | (unique, 0x100000c4, 4) (register, 0x4040, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ebcb0 | 52 |
| expr_105 | ExprNode | (unique, 0x100000c8, 4) (unique, 0x3b200, 4) | — | — |
| stmt_106 | StmtNode | call | 0x6ebcc0 | 53 |
| expr_107 | ExprNode | None (ram, 0x324140, 8), (register, 0x4008, 8), (unique, 0x3b200, 4), (const,... | — | — |
| stmt_108 | StmtNode | call | 0x6ebccc | 54 |
| expr_109 | ExprNode | None (ram, 0x320d90, 8), (register, 0x4008, 8), (register, 0x4008, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ebccc | 55 |
| expr_111 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (unique, 0x3b200, 4) | — | — |
| stmt_112 | StmtNode | call | 0x6ebce0 | 56 |
| expr_113 | ExprNode | None (ram, 0x329860, 8), (unique, 0x10000064, 8), (const, 0x12, 4), (unique, ... | — | — |
| stmt_114 | StmtNode | assignment | 0x6ebce0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8), (const, 0xd8c180, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ebce0 | 58 |
| expr_117 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4008, 8) | — | — |
| stmt_118 | StmtNode | load | 0x6ebce4 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6ebce4 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ebcf4 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_124 | StmtNode | load | 0x6ebcf8 | 62 |
| expr_125 | ExprNode | (unique, 0x100000b4, 16) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ebd08 | 63 |
| expr_127 | ExprNode | (unique, 0x7e500, 8) (unique, 0x100000d4, 16), (const, 0x100, 16) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ebd08 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x7e500, 8), (const, 0x0, 16) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ebd08 | 65 |
| expr_131 | ExprNode | (unique, 0x100000d4, 16) (unique, 0x100000b4, 16) | — | — |
| stmt_132 | StmtNode | branch | 0x6ebd10 | 66 |
| expr_133 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ebd10 | 67 |
| expr_135 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6ebd10 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 4) (const, 0x3e8, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ebd10 | 69 |
| expr_139 | ExprNode | (register, 0x4048, 4) (const, 0x2c0, 4) | — | — |
| stmt_140 | StmtNode | call | 0x6ebd18 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (ram, 0x6ebd1c, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_142 | StmtNode | return | 0x6ebd18 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ebbe4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6ebbe4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6ebbec | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6ebbec | if ((unique, 0x31600, 1)) goto (ram, 0x6ebc0c, 1) |  | (ram, 0x6ebc0c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6ebbf0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6ebbf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 6 | 0x6ebbf4 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6ebbf4 | if ((unique, 0x31600, 1)) goto (ram, 0x6ebc0c, 1) |  | (ram, 0x6ebc0c, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x6ebbf8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x6ebbf8 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000007c, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 10 | 0x6ebbf8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007c, 8), (const, 0x1, 8) | inferred |
| 11 | 0x6ebbfc | (unique, 0x30c00, 1) = int_equal((unique, 0x1000005f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000005f, 1), (const, 0x0, 1) | inferred |
| 12 | 0x6ebbfc | if ((unique, 0x30c00, 1)) goto (ram, 0x6ebc0c, 1) |  | (ram, 0x6ebc0c, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x6ebbfc | (unique, 0x1000005f, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000005f, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 14 | 0x6ebc00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x6ebc00 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 16 | 0x6ebc04 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 17 | 0x6ebc08 | if ((register, 0x108, 1)) goto (ram, 0x6ebc24, 1) |  | (ram, 0x6ebc24, 1), (register, 0x108, 1) | inferred |
| 18 | 0x6ebc18 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x6ebc20 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x6ebc24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x6ebc24 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 22 | 0x6ebc28 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 23 | 0x6ebc30 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xa, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xa, 4) | inferred |
| 24 | 0x6ebc30 | if ((unique, 0x1d00, 1)) goto (ram, 0x6ebc50, 1) |  | (ram, 0x6ebc50, 1), (unique, 0x1d00, 1) | inferred |
| 25 | 0x6ebc40 | (ram, 0x324140, 8)((register, 0x4008, 8), (const, 0x16, 4), (const, 0x7d0, 4)) |  | (ram, 0x324140, 8), (register, 0x4008, 8), (const, 0x16, 4), (const... | inferred |
| 26 | 0x6ebc44 | (register, 0x4008, 4) = copy((const, 0x16, 4)) | (register, 0x4008, 4) | (const, 0x16, 4) | inferred |
| 27 | 0x6ebc4c | branch((ram, 0x6ebccc, 1)) |  | (ram, 0x6ebccc, 1) | inferred |
| 28 | 0x6ebc50 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 29 | 0x6ebc64 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 30 | 0x6ebc68 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 31 | 0x6ebc6c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 32 | 0x6ebc70 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 33 | 0x6ebc74 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 34 | 0x6ebc7c | (unique, 0x2800, 1) = int_sless((const, 0x31, 4), (register, 0x4040, 4)) | (unique, 0x2800, 1) | (const, 0x31, 4), (register, 0x4040, 4) | inferred |
| 35 | 0x6ebc7c | if ((unique, 0x2800, 1)) goto (ram, 0x6ebcd0, 1) |  | (ram, 0x6ebcd0, 1), (unique, 0x2800, 1) | inferred |
| 36 | 0x6ebc80 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 37 | 0x6ebc84 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 38 | 0x6ebc88 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 39 | 0x6ebc8c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 40 | 0x6ebc90 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 41 | 0x6ebc94 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 42 | 0x6ebca4 | (unique, 0x3d00, 1) = int_sless((const, 0x42, 4), (register, 0x4040, 4)) | (unique, 0x3d00, 1) | (const, 0x42, 4), (register, 0x4040, 4) | inferred |
| 43 | 0x6ebca4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 44 | 0x6ebca4 | (unique, 0x3b200, 4) = copy((const, 0x6, 4)) | (unique, 0x3b200, 4) | (const, 0x6, 4) | inferred |
| 45 | 0x6ebca4 | (unique, 0x3b200, 4) = phi((register, 0x4050, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4050, 4), (unique, 0x3b200, 4) | inferred |
| 46 | 0x6ebca4 | (register, 0x4050, 4) = copy((const, 0x2, 4)) | (register, 0x4050, 4) | (const, 0x2, 4) | inferred |
| 47 | 0x6ebcb0 | (unique, 0x3d00, 1) = int_sless((const, 0x21, 4), (register, 0x4040, 4)) | (unique, 0x3d00, 1) | (const, 0x21, 4), (register, 0x4040, 4) | inferred |
| 48 | 0x6ebcb0 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 49 | 0x6ebcb0 | (unique, 0x3b200, 4) = phi((unique, 0x100000c4, 4), (unique, 0x100000c8, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000c4, 4), (unique, 0x100000c8, 4) | inferred |
| 50 | 0x6ebcb0 | (register, 0x4040, 4) = copy((const, 0x5, 4)) | (register, 0x4040, 4) | (const, 0x5, 4) | inferred |
| 51 | 0x6ebcb0 | (unique, 0x100000c4, 4) = copy((register, 0x4040, 4)) | (unique, 0x100000c4, 4) | (register, 0x4040, 4) | inferred |
| 52 | 0x6ebcb0 | (unique, 0x100000c8, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100000c8, 4) | (unique, 0x3b200, 4) | inferred |
| 53 | 0x6ebcc0 | (ram, 0x324140, 8)((register, 0x4008, 8), (unique, 0x3b200, 4), (const, 0x1, 4)) |  | (ram, 0x324140, 8), (register, 0x4008, 8), (unique, 0x3b200, 4), (c... | inferred |
| 54 | 0x6ebccc | (ram, 0x320d90, 8)((register, 0x4008, 8), (register, 0x4008, 4)) |  | (ram, 0x320d90, 8), (register, 0x4008, 8), (register, 0x4008, 4) | inferred |
| 55 | 0x6ebccc | (register, 0x4008, 4) = phi((register, 0x4008, 4), (unique, 0x3b200, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (unique, 0x3b200, 4) | inferred |
| 56 | 0x6ebce0 | (ram, 0x329860, 8)((unique, 0x10000064, 8), (const, 0x12, 4), (unique, 0x100000cc, 8)) |  | (ram, 0x329860, 8), (unique, 0x10000064, 8), (const, 0x12, 4), (uni... | inferred |
| 57 | 0x6ebce0 | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c180, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0xd8c180, 8) | inferred |
| 58 | 0x6ebce0 | (unique, 0x100000cc, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000cc, 8) | (register, 0x4008, 8) | inferred |
| 59 | 0x6ebce4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x6ebce4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 61 | 0x6ebcf4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 62 | 0x6ebcf8 | (unique, 0x100000b4, 16) = *((const, 0x1b1, 4)) | (unique, 0x100000b4, 16) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 63 | 0x6ebd08 | (unique, 0x7e500, 8) = int_and((unique, 0x100000d4, 16), (const, 0x100, 16)) | (unique, 0x7e500, 8) | (unique, 0x100000d4, 16), (const, 0x100, 16) | inferred |
| 64 | 0x6ebd08 | (register, 0x108, 1) = int_notequal((unique, 0x7e500, 8), (const, 0x0, 16)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 16) | inferred |
| 65 | 0x6ebd08 | (unique, 0x100000d4, 16) = cast((unique, 0x100000b4, 16)) | (unique, 0x100000d4, 16) | (unique, 0x100000b4, 16) | inferred |
| 66 | 0x6ebd10 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 67 | 0x6ebd10 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 68 | 0x6ebd10 | (register, 0x4040, 4) = copy((const, 0x3e8, 4)) | (register, 0x4040, 4) | (const, 0x3e8, 4) | inferred |
| 69 | 0x6ebd10 | (register, 0x4048, 4) = copy((const, 0x2c0, 4)) | (register, 0x4048, 4) | (const, 0x2c0, 4) | inferred |
| 70 | 0x6ebd18 | (register, 0x4000, 8) = (ram, 0x6ebd1c, 8)((register, 0x4000, 8), (unique, 0x3b200, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x6ebd1c, 8), (register, 0x4000, 8), (unique, 0x3b200, 4), (r... | inferred |
| 71 | 0x6ebd18 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6ebbcc\n0x6ebbec"]
    BB1["Block 1\n0x6ebbf0\n0x6ebbf4"]
    BB2["Block 2\n0x6ebbf8\n0x6ebbfc"]
    BB3["Block 3\n0x6ebc00\n0x6ebc08"]
    BB4["Block 4\n0x6ebc24\n0x6ebc30"]
    BB5["Block 5\n0x6ebc50\n0x6ebc7c"]
    BB6["Block 6\n0x6ebc80\n0x6ebca4"]
    BB7["Block 7\n0x6ebca4\n0x6ebca4"]
    BB8["Block 8\n0x6ebca4\n0x6ebcb0"]
    BB9["Block 9\n0x6ebcb0\n0x6ebcb0"]
    BB10["Block 10\n0x6ebcb0\n0x6ebcc8"]
    BB11["Block 11\n0x6ebc34\n0x6ebc4c"]
    BB12["Block 12\n0x6ebccc\n0x6ebccc"]
    BB13["Block 13\n0x6ebcd0\n0x6ebd10"]
    BB14["Block 14\n0x6ebd10\n0x6ebd10"]
    BB15["Block 15\n0x6ebd10\n0x6ebd18"]
    BB16["Block 16\n0x6ebc0c\n0x6ebc20"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB16
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB16
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB16
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB16
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB11
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB13
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ebbcc | 0x6ebbec | 0 | 2 |
| 1 | 0x6ebbf0 | 0x6ebbf4 | 1 | 2 |
| 2 | 0x6ebbf8 | 0x6ebbfc | 1 | 2 |
| 3 | 0x6ebc00 | 0x6ebc08 | 1 | 2 |
| 4 | 0x6ebc24 | 0x6ebc30 | 1 | 2 |
| 5 | 0x6ebc50 | 0x6ebc7c | 1 | 2 |
| 6 | 0x6ebc80 | 0x6ebca4 | 1 | 2 |
| 7 | 0x6ebca4 | 0x6ebca4 | 1 | 1 |
| 8 | 0x6ebca4 | 0x6ebcb0 | 2 | 2 |
| 9 | 0x6ebcb0 | 0x6ebcb0 | 1 | 1 |
| 10 | 0x6ebcb0 | 0x6ebcc8 | 2 | 1 |
| 11 | 0x6ebc34 | 0x6ebc4c | 1 | 1 |
| 12 | 0x6ebccc | 0x6ebccc | 2 | 1 |
| 13 | 0x6ebcd0 | 0x6ebd10 | 2 | 2 |
| 14 | 0x6ebd10 | 0x6ebd10 | 1 | 1 |
| 15 | 0x6ebd10 | 0x6ebd18 | 2 | 0 |
| 16 | 0x6ebc0c | 0x6ebc20 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6ebbcc\n0x6ebbef"]
    BB1["Block 1\n0x6ebbf0\n0x6ebbf7"]
    BB2["Block 2\n0x6ebbf8\n0x6ebbff"]
    BB3["Block 3\n0x6ebc00\n0x6ebc0b"]
    BB4["Block 4\n0x6ebc0c\n0x6ebc23"]
    BB5["Block 5\n0x6ebc24\n0x6ebc33"]
    BB6["Block 6\n0x6ebc34\n0x6ebc4f"]
    BB7["Block 7\n0x6ebc50\n0x6ebc7f"]
    BB8["Block 8\n0x6ebc80\n0x6ebccb"]
    BB9["Block 9\n0x6ebccc\n0x6ebccf"]
    BB10["Block 10\n0x6ebcd0\n0x6ebd1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ebbcc | 0x6ebbef | 9 |
| 1 | 0x6ebbf0 | 0x6ebbf7 | 2 |
| 2 | 0x6ebbf8 | 0x6ebbff | 2 |
| 3 | 0x6ebc00 | 0x6ebc0b | 3 |
| 4 | 0x6ebc0c | 0x6ebc23 | 6 |
| 5 | 0x6ebc24 | 0x6ebc33 | 4 |
| 6 | 0x6ebc34 | 0x6ebc4f | 7 |
| 7 | 0x6ebc50 | 0x6ebc7f | 12 |
| 8 | 0x6ebc80 | 0x6ebccb | 19 |
| 9 | 0x6ebccc | 0x6ebccf | 1 |
| 10 | 0x6ebcd0 | 0x6ebd1b | 19 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 11 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexRoadRage * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x324140, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x324140, 8) |
| call_arg | callee: (ram, 0x320d90, 8) |
| call_arg | callee: (ram, 0x329860, 8) |
| call_arg | callee: (ram, 0x6ebd1c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    GiveDelayedWeapon_callee["GiveDelayedWeapon"]
    CreateFirstSubTask -->|"call"| GiveDelayedWeapon_callee
    rand_callee["rand"]
    CreateFirstSubTask -->|"call"| rand_callee
    rand_callee["rand"]
    CreateFirstSubTask -->|"call"| rand_callee
    GiveDelayedWeapon_callee["GiveDelayedWeapon"]
    CreateFirstSubTask -->|"call"| GiveDelayedWeapon_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    CreateFirstSubTask -->|"call"| SetCurrentWeapon_callee
    Add_callee["Add"]
    CreateFirstSubTask -->|"call"| Add_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GiveDelayedWeapon` | `CPed` | `0x324140` | `0x6ebc40` | No | Yes | GiveDelayedWeapon |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6ebc50` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6ebc80` | No | Yes | rand |
| `GiveDelayedWeapon` | `CPed` | `0x324140` | `0x6ebcc0` | No | Yes | GiveDelayedWeapon |
| `SetCurrentWeapon` | `CPed` | `0x320d90` | `0x6ebccc` | No | Yes | SetCurrentWeapon |
| `Add` | `CInterestingEvents` | `0x329860` | `0x6ebce0` | No | Yes | Add |
| `CreateSubTask` | `CTaskComplexRoadRage` | `0x6ebd1c` | `0x6ebd18` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f1b8` | — | — | INDIRECTION | No | Yes |
| `0x8ec280` | — | — | DATA | No | Yes |
| `0x934098` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexRoadRage::CreateFirstSubTask | CTaskComplexRoadRage | WRITE | Yes | Yes |

## Class Context: `CTaskComplexRoadRage`

```mermaid
classDiagram
    class CTaskComplexRoadRage {
        CTaskComplex super_CTaskComplex
        CPed * m_pTargetPed
        CTaskComplexRoadRage()
        CTaskComplexRoadRage()
        virtual ~CTaskComplexRoadRage()
        virtual ~CTaskComplexRoadRage()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934030`
