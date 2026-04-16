# Function: `CEventDamage`

> **Qualified Name:** `CEventDamage::CEventDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x544628` |
| **Signature** | `void CEventDamage(CEventDamage * this, CEntity * pInflictor, uint32 nTime, eWeaponType eWeaponUsed, ePedPieceTypes eHitZone, uint8 iPedHitDir, bool bJumpedOutOfMovingCar, bool bDamagedInVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CEventDamage` |
| **Class** | `CEventDamage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x544628` .. `0x5446c7` |

## Function Metadata

**Comment:**

Events.cpp:2159
DWARF DIE: 7b27ca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CEventDamage(CEventDamage * this, CEntity * pInflictor, uint32 nTime, eWeaponType eWeaponUsed, ePedPieceTypes eHitZone, uint8 iPedHitDir, bool bJumpedOutOfMovingCar, bool bDamagedInVehicle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x544628
 * Qualified namespace: CEventDamage
 * Class / struct (namespace): CEventDamage
 * Signature: void CEventDamage(CEventDamage * this, CEntity * pInflictor, uint32 nTime, eWeaponType eWeaponUsed, ePedPieceTypes eHitZone, uint8 iPedHitDir, bool bJumpedOutOfMovingCar, bool bDamagedInVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: bool | bool
 * TYPE: CEventDamage * | CEventDamage
 * TYPE: CEntity * | CEntity
 * TYPE: eWeaponType | eWeaponType
 * TYPE: byte | byte
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: ePedPieceTypes | ePedPieceTypes
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.cpp:2159
   DWARF DIE: 7b27ca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CEventDamage(CEventDamage * this, CEntity * pInflictor, uint32
   nTime, eWeaponType eWeaponUsed, ePedPieceTypes eHitZone, uint8 iPedHitDir, bool
   bJumpedOutOfMovingCar, bool bDamagedInVehicle) */

void __thiscall
CEventDamage::CEventDamage
          (CEventDamage *this,CEntity *pInflictor,uint32 nTime,eWeaponType eWeaponUsed,
          ePedPieceTypes eHitZone,uint8 iPedHitDir,bool bJumpedOutOfMovingCar,bool bDamagedInVehicle
          )

{
  byte bVar1;
  
                    /* Begin: inline void CEventEditableResponse(CEventEditableResponse * this)
                       Begin: inline void CEvent(CEvent * this) */
  (this->super_CEventEditableResponse).m_iFacialTaskType = -1;
  (this->super_CEventEditableResponse).super_CEvent._vptr_CEvent =
       (_func_int **)&PTR__CEventDamage_0092d080;
  (this->super_CEventEditableResponse).super_CEvent.m_iAccumulatedTime = 0;
  (this->super_CEventEditableResponse).super_CEvent.m_bIsPersistent = false;
  *(undefined3 *)&(this->super_CEventEditableResponse).super_CEvent.field_0xd = 0xc801;
  this->m_pInflictor = pInflictor;
  this->m_nAnimGroup = ANIM_STD_PED;
  this->m_nAnimId = ANIM_STD_NUM;
  this->m_fAnimBlendSpeed = 8.0;
  this->m_fAnimPlaySpeed = 1.0;
  bVar1 = bJumpedOutOfMovingCar | bDamagedInVehicle << 3 | this->field_0x2d & 0xe0;
  this->m_nDamageTime = nTime;
  this->m_eWeaponUsed = eWeaponUsed;
  this->m_eHitZone = eHitZone;
  this->m_iPedHitDir = iPedHitDir;
                    /* Begin: inline void CPedDamageResponse(CPedDamageResponse * this) */
  (this->m_pedDamageResponse).m_bKilled = false;
  (this->m_pedDamageResponse).m_bInstantKill = false;
  (this->m_pedDamageResponse).m_bDamageCalculated = false;
  (this->m_pedDamageResponse).m_bAffectsPed = false;
  this->field_0x2d = bVar1;
  (this->m_pedDamageResponse).m_fHealthLost = 0.0;
  (this->m_pedDamageResponse).m_fArmourLost = 0.0;
  if (pInflictor != (CEntity *)0x0) {
    CEntity::RegisterReference(pInflictor,&this->m_pInflictor);
    bVar1 = this->field_0x2d;
  }
  this->field_0x2d = bVar1 | 8;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54464c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 1 | `0x54464c` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54464c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x544658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8), (unique, 0x100001c0, 8)` | Store value to memory address |
| 4 | `0x544658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x544658` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0x92d080, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x544658` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x544658` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x544658` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x544658` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x544658` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x544658` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x544658` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x544658` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x544658` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000118, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x544658` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x544658` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x544658` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000130, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x544658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x544658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c8, 8), (const, 0xc801, 3)` | Store value to memory address |
| 20 | `0x544658` | **CAST** | `(unique, 0x100001c0, 8)` | `(unique, 0x10000020, 8)` | Type cast without changing bit representation |
| 21 | `0x544658` | **CAST** | `(unique, 0x100001c8, 8)` | `(unique, 0x10000138, 8)` | Type cast without changing bit representation |
| 22 | `0x54465c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8)` | Store value to memory address |
| 23 | `0x54465c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x544660` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x544660` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x544670` | **INT_OR** | `(unique, 0x10000017, 1)` | `(register, 0x4030, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 27 | `0x544670` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(register, 0x4038, 1), (const, 0x3, 1)` | Left bit shift |
| 28 | `0x54467c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x54467c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x41000000, 4)` | Store value to memory address |
| 30 | `0x54467c` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x54467c` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x54467c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000148, 8), (const, 0xbf, 4)` | Store value to memory address |
| 33 | `0x54467c` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x54467c` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x54467c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000158, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 36 | `0x544680` | **INT_AND** | `(unique, 0x10000018, 1)` | `(unique, 0x4a100, 1), (const, 0xe0, 1)` | Bitwise AND |
| 37 | `0x544684` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000017, 1), (unique, 0x10000018, 1)` | Bitwise OR |
| 38 | `0x544688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 39 | `0x544688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 40 | `0x544688` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x544688` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x54468c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4)` | Store value to memory address |
| 43 | `0x54468c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x544690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1)` | Store value to memory address |
| 45 | `0x544690` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x544694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000168, 8), (const, 0x0, 1)` | Store value to memory address |
| 47 | `0x544694` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x544694` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x10000160, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x544694` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x544694` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x10000170, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x544694` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x544694` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x10000180, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x544694` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x544694` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x10000190, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x544694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0x0, 1)` | Store value to memory address |
| 56 | `0x544694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x544694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000198, 8), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x544698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 59 | `0x544698` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x54469c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x0, 4)` | Store value to memory address |
| 61 | `0x54469c` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x54469c` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x54469c` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x54469c` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x100001b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x54469c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0x0, 4)` | Store value to memory address |
| 66 | `0x5446a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x5446a0` | **CBRANCH** | `` | `(ram, 0x5446b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x5446ac` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4040, 8)` | Direct function call |
| 69 | `0x5446b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x5446b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5446b4` | **INT_OR** | `(unique, 0x74700, 1)` | `(register, 0x4048, 1), (const, 0x8, 1)` | Bitwise OR |
| 72 | `0x5446b4` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x74700, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5446b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 74 | `0x5446b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5446c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bDamagedInVehicle | (register, 0x4038, 1) | ? | — | 238 | 238 | 0 |
| bJumpedOutOfMovingCar | (register, 0x4030, 1) | ? | — | 66 | 66 | 0 |
| this | (register, 0x4000, 8) | ? | — | 243 | 299 | 56 |
| pInflictor | (register, 0x4008, 8) | ? | — | 45 | 110 | 65 |
| eWeaponUsed | (register, 0x4018, 4) | ? | — | 90 | 90 | 0 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 112 | 223 | 111 |
| bVar1 | (unique, 0x74700, 1) | ? | — | 83 | 223 | 140 |
| bVar1 | (register, 0x4048, 1) | ? | — | 114 | 223 | 109 |
| nTime | (register, 0x4010, 4) | ? | — | 88 | 88 | 0 |
| iPedHitDir | (register, 0x4028, 1) | ? | — | 95 | 95 | 0 |
| eHitZone | (register, 0x4020, 4) | ? | — | 92 | 92 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bDamagedInVehicle | bool | 1 |
| bJumpedOutOfMovingCar | bool | 1 |
| this | CEventDamage * | 1 |
| pInflictor | CEntity * | 1 |
| eWeaponUsed | eWeaponType | 1 |
| nTime | typedef uint32 dword | 1 |
| iPedHitDir | typedef uint8 uchar | 1 |
| eHitZone | ePedPieceTypes | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4048, 1) | 0x5446b4 | INT_OR@0x5446b4 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 40

## Decompiler AST

Nodes: 156 | Edges: 155

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x544628 | — |
| block_1 | BlockNode | B1 | 0x5446a4 | — |
| block_2 | BlockNode | B2 | 0x5446b4 | — |
| stmt_0 | StmtNode | store | 0x54464c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x54464c | 1 |
| expr_3 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54464c | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000028, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | store | 0x544658 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e8, 8), (unique, 0x100001c0, 8) | — | — |
| stmt_8 | StmtNode | store | 0x544658 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x544658 | 5 |
| expr_11 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0x92d080, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x544658 | 6 |
| expr_13 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x544658 | 7 |
| expr_15 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x544658 | 8 |
| expr_17 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x544658 | 9 |
| expr_19 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x544658 | 10 |
| expr_21 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x544658 | 11 |
| expr_23 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x544658 | 12 |
| expr_25 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x544658 | 13 |
| expr_27 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x544658 | 14 |
| expr_29 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000118, 8), (const, 0xc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x544658 | 15 |
| expr_31 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x544658 | 16 |
| expr_33 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x544658 | 17 |
| expr_35 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000130, 8), (const, 0xd, 8) | — | — |
| stmt_36 | StmtNode | store | 0x544658 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | store | 0x544658 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c8, 8), (const, 0xc801, 3) | — | — |
| stmt_40 | StmtNode | assignment | 0x544658 | 20 |
| expr_41 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x10000020, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x544658 | 21 |
| expr_43 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x10000138, 8) | — | — |
| stmt_44 | StmtNode | store | 0x54465c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x54465c | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | load | 0x544660 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x544660 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x544670 | 26 |
| expr_53 | ExprNode | (unique, 0x10000017, 1) (register, 0x4030, 1), (unique, 0x28200, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x544670 | 27 |
| expr_55 | ExprNode | (unique, 0x28200, 1) (register, 0x4038, 1), (const, 0x3, 1) | — | — |
| stmt_56 | StmtNode | store | 0x54467c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | store | 0x54467c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x41000000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x54467c | 30 |
| expr_61 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x54467c | 31 |
| expr_63 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_64 | StmtNode | store | 0x54467c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000148, 8), (const, 0xbf, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x54467c | 33 |
| expr_67 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x54467c | 34 |
| expr_69 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_70 | StmtNode | store | 0x54467c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000158, 8), (const, 0x3f800000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x544680 | 36 |
| expr_73 | ExprNode | (unique, 0x10000018, 1) (unique, 0x4a100, 1), (const, 0xe0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x544684 | 37 |
| expr_75 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000017, 1), (unique, 0x10000018, 1) | — | — |
| stmt_76 | StmtNode | store | 0x544688 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | — | — |
| stmt_78 | StmtNode | store | 0x544688 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x544688 | 40 |
| expr_81 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x544688 | 41 |
| expr_83 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_84 | StmtNode | store | 0x54468c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x54468c | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_88 | StmtNode | store | 0x544690 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x544690 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_92 | StmtNode | store | 0x544694 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000168, 8), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x544694 | 47 |
| expr_95 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x544694 | 48 |
| expr_97 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000160, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x544694 | 49 |
| expr_99 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x544694 | 50 |
| expr_101 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000170, 8), (const, 0x9, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x544694 | 51 |
| expr_103 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x544694 | 52 |
| expr_105 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000180, 8), (const, 0xa, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x544694 | 53 |
| expr_107 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x544694 | 54 |
| expr_109 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000190, 8), (const, 0xb, 8) | — | — |
| stmt_110 | StmtNode | store | 0x544694 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | store | 0x544694 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | store | 0x544694 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000198, 8), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | store | 0x544698 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x544698 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_120 | StmtNode | store | 0x54469c | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x54469c | 61 |
| expr_123 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x54469c | 62 |
| expr_125 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100001a0, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x54469c | 63 |
| expr_127 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x54469c | 64 |
| expr_129 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100001b0, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | store | 0x54469c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5446a0 | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x5446a0 | 67 |
| expr_135 | ExprNode | None (ram, 0x5446b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | call | 0x5446ac | 68 |
| expr_137 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_138 | StmtNode | load | 0x5446b0 | 69 |
| expr_139 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5446b0 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5446b4 | 71 |
| expr_143 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 1), (const, 0x8, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x5446b4 | 72 |
| expr_145 | ExprNode | (register, 0x4048, 1) (unique, 0x74700, 1), (unique, 0x4a100, 1) | — | — |
| stmt_146 | StmtNode | store | 0x5446b8 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x5446b8 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_150 | StmtNode | return | 0x5446c4 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54464c | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 1 | 0x54464c | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x54464c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000028, 8), (const, 0x10, 8) | inferred |
| 3 | 0x544658 | *((unique, 0x100000e8, 8)) = (unique, 0x100001c0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e8, 8), (unique, 0x100001c0, 8) | exact |
| 4 | 0x544658 | *((unique, 0x10000108, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0x0, 4) | exact |
| 5 | 0x544658 | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0x92d080, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0x92d080, 8) | inferred |
| 6 | 0x544658 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x544658 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 8 | 0x544658 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 9 | 0x544658 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x544658 | (unique, 0x10000100, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 11 | 0x544658 | (unique, 0x10000108, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x8, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0x8, 8) | inferred |
| 12 | 0x544658 | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x544658 | (unique, 0x10000118, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 14 | 0x544658 | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000118, 8), (const, 0xc, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000118, 8), (const, 0xc, 8) | inferred |
| 15 | 0x544658 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x544658 | (unique, 0x10000130, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 17 | 0x544658 | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000130, 8), (const, 0xd, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000130, 8), (const, 0xd, 8) | inferred |
| 18 | 0x544658 | *((unique, 0x10000120, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0x0, 1) | exact |
| 19 | 0x544658 | *((unique, 0x100001c8, 8)) = (const, 0xc801, 3) |  | (const, 0x1b1, 4), (unique, 0x100001c8, 8), (const, 0xc801, 3) | exact |
| 20 | 0x544658 | (unique, 0x100001c0, 8) = cast((unique, 0x10000020, 8)) | (unique, 0x100001c0, 8) | (unique, 0x10000020, 8) | inferred |
| 21 | 0x544658 | (unique, 0x100001c8, 8) = cast((unique, 0x10000138, 8)) | (unique, 0x100001c8, 8) | (unique, 0x10000138, 8) | inferred |
| 22 | 0x54465c | *((register, 0x4040, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | exact |
| 23 | 0x54465c | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 24 | 0x544660 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x544660 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 26 | 0x544670 | (unique, 0x10000017, 1) = int_or((register, 0x4030, 1), (unique, 0x28200, 1)) | (unique, 0x10000017, 1) | (register, 0x4030, 1), (unique, 0x28200, 1) | inferred |
| 27 | 0x544670 | (unique, 0x28200, 1) = int_left((register, 0x4038, 1), (const, 0x3, 1)) | (unique, 0x28200, 1) | (register, 0x4038, 1), (const, 0x3, 1) | inferred |
| 28 | 0x54467c | *((unique, 0x10000140, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 4) | exact |
| 29 | 0x54467c | *((unique, 0x10000150, 8)) = (const, 0x41000000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x41000000, 4) | exact |
| 30 | 0x54467c | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 31 | 0x54467c | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 32 | 0x54467c | *((unique, 0x10000148, 8)) = (const, 0xbf, 4) |  | (const, 0x1b1, 4), (unique, 0x10000148, 8), (const, 0xbf, 4) | exact |
| 33 | 0x54467c | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 34 | 0x54467c | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 35 | 0x54467c | *((unique, 0x10000158, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000158, 8), (const, 0x3f800000, 4) | exact |
| 36 | 0x544680 | (unique, 0x10000018, 1) = int_and((unique, 0x4a100, 1), (const, 0xe0, 1)) | (unique, 0x10000018, 1) | (unique, 0x4a100, 1), (const, 0xe0, 1) | inferred |
| 37 | 0x544684 | (unique, 0x74700, 1) = int_or((unique, 0x10000017, 1), (unique, 0x10000018, 1)) | (unique, 0x74700, 1) | (unique, 0x10000017, 1), (unique, 0x10000018, 1) | inferred |
| 38 | 0x544688 | *((unique, 0xef00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | exact |
| 39 | 0x544688 | *((unique, 0x73e00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | exact |
| 40 | 0x544688 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 41 | 0x544688 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 42 | 0x54468c | *((unique, 0xc000, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | exact |
| 43 | 0x54468c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 44 | 0x544690 | *((unique, 0xbc00, 8)) = (register, 0x4028, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | exact |
| 45 | 0x544690 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 46 | 0x544694 | *((unique, 0x10000168, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000168, 8), (const, 0x0, 1) | exact |
| 47 | 0x544694 | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 48 | 0x544694 | (unique, 0x10000168, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x8, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000160, 8), (const, 0x8, 8) | inferred |
| 49 | 0x544694 | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 50 | 0x544694 | (unique, 0x10000178, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x9, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000170, 8), (const, 0x9, 8) | inferred |
| 51 | 0x544694 | (unique, 0x10000180, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 52 | 0x544694 | (unique, 0x10000188, 8) = ptrsub((unique, 0x10000180, 8), (const, 0xa, 8)) | (unique, 0x10000188, 8) | (unique, 0x10000180, 8), (const, 0xa, 8) | inferred |
| 53 | 0x544694 | (unique, 0x10000190, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 54 | 0x544694 | (unique, 0x10000198, 8) = ptrsub((unique, 0x10000190, 8), (const, 0xb, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000190, 8), (const, 0xb, 8) | inferred |
| 55 | 0x544694 | *((unique, 0x10000178, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0x0, 1) | exact |
| 56 | 0x544694 | *((unique, 0x10000188, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0x0, 1) | exact |
| 57 | 0x544694 | *((unique, 0x10000198, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000198, 8), (const, 0x0, 1) | exact |
| 58 | 0x544698 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 59 | 0x544698 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 60 | 0x54469c | *((unique, 0x100001a8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x0, 4) | exact |
| 61 | 0x54469c | (unique, 0x100001a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 62 | 0x54469c | (unique, 0x100001a8, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100001a0, 8), (const, 0x0, 8) | inferred |
| 63 | 0x54469c | (unique, 0x100001b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 64 | 0x54469c | (unique, 0x100001b8, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x4, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100001b0, 8), (const, 0x4, 8) | inferred |
| 65 | 0x54469c | *((unique, 0x100001b8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0x0, 4) | exact |
| 66 | 0x5446a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5446a0 | if ((unique, 0x31600, 1)) goto (ram, 0x5446b4, 1) |  | (ram, 0x5446b4, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x5446ac | (ram, 0x325aa0, 8)((register, 0x4008, 8), (register, 0x4040, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4040, 8) | inferred |
| 69 | 0x5446b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x5446b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 71 | 0x5446b4 | (unique, 0x74700, 1) = int_or((register, 0x4048, 1), (const, 0x8, 1)) | (unique, 0x74700, 1) | (register, 0x4048, 1), (const, 0x8, 1) | inferred |
| 72 | 0x5446b4 | (register, 0x4048, 1) = phi((unique, 0x74700, 1), (unique, 0x4a100, 1)) | (register, 0x4048, 1) | (unique, 0x74700, 1), (unique, 0x4a100, 1) | inferred |
| 73 | 0x5446b8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 74 | 0x5446b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 75 | 0x5446c4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x544628\n0x5446a0"]
    BB1["Block 1\n0x5446a4\n0x5446b0"]
    BB2["Block 2\n0x5446b4\n0x5446c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x544628 | 0x5446a0 | 0 | 2 |
| 1 | 0x5446a4 | 0x5446b0 | 1 | 1 |
| 2 | 0x5446b4 | 0x5446c4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x544628\n0x5446a3"]
    BB1["Block 1\n0x5446a4\n0x5446b3"]
    BB2["Block 2\n0x5446b4\n0x5446c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x544628 | 0x5446a3 | 31 |
| 1 | 0x5446a4 | 0x5446b3 | 4 |
| 2 | 0x5446b4 | 0x5446c7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bDamagedInVehicle | bool |
| parameter | bJumpedOutOfMovingCar | bool |
| parameter | this | CEventDamage * |
| parameter | pInflictor | CEntity * |
| parameter | eWeaponUsed | eWeaponType |
| parameter | nTime | typedef uint32 dword |
| parameter | iPedHitDir | typedef uint8 uchar |
| parameter | eHitZone | ePedPieceTypes |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100000e8, 8) |
| global_write | addr: (unique, 0x10000108, 8) |
| global_write | addr: (unique, 0x10000120, 8) |
| global_write | addr: (unique, 0x100001c8, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000140, 8) |
| global_write | addr: (unique, 0x10000150, 8) |
| global_write | addr: (unique, 0x10000148, 8) |
| global_write | addr: (unique, 0x10000158, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000168, 8) |
| global_write | addr: (unique, 0x10000178, 8) |
| global_write | addr: (unique, 0x10000188, 8) |
| global_write | addr: (unique, 0x10000198, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001a8, 8) |
| global_write | addr: (unique, 0x100001b8, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventDamage["CEventDamage"]
    CEventDamage_caller["CEventDamage"]
    CEventDamage_caller --> CEventDamage
    RegisterReference_callee["RegisterReference"]
    CEventDamage -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEventDamage` | `CEventDamage` | `0x328480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5446ac` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9452f0` | — | — | DATA | No | Yes |
| `0x32848c` | CEventDamage::CEventDamage | CEventDamage | COMPUTED_CALL | Yes | Yes |
| `0x874290` | — | — | INDIRECTION | No | Yes |
| `0x8bf0d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventDamage::CEventDamage | CEventDamage | WRITE | Yes | Yes |

## Class Context: `CEventDamage`

```mermaid
classDiagram
    class CEventDamage {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pInflictor
        uint32 m_nDamageTime
        eWeaponType m_eWeaponUsed
        ePedPieceTypes m_eHitZone
        ComputeDeathAnim()
        ~CEventDamage()
        ProcessDamage()
        CEventDamage()
        AffectsPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d070`
