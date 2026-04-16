# Function: `From`

> **Qualified Name:** `CEventDamage::From`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5447a4` |
| **Signature** | `void From(CEventDamage * this, CEventDamage * src)` |
| **Return Type** | `void` |
| **Namespace** | `CEventDamage` |
| **Class** | `CEventDamage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x5447a4` .. `0x544883` |

## Function Metadata

**Comment:**

Events.cpp:2218
DWARF DIE: 7b29bf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void From(CEventDamage * this, CEventDamage * src)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5447a4
 * Qualified namespace: CEventDamage
 * Class / struct (namespace): CEventDamage
 * Signature: void From(CEventDamage * this, CEventDamage * src)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: CEventDamage * | CEventDamage
 * TYPE: byte | byte
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.cpp:2218
   DWARF DIE: 7b29bf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void From(CEventDamage * this, CEventDamage * src) */

void __thiscall CEventDamage::From(CEventDamage *this,CEventDamage *src)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  float fVar7;
  CEntity *this_00;
  
  this_00 = src->m_pInflictor;
  this->m_pInflictor = this_00;
  if (this_00 != (CEntity *)0x0) {
    CEntity::RegisterReference(this_00,&this->m_pInflictor);
  }
  bVar3 = this->field_0x2d;
  this->m_nDamageTime = src->m_nDamageTime;
  this->m_eWeaponUsed = src->m_eWeaponUsed;
  this->m_eHitZone = src->m_eHitZone;
  this->m_iPedHitDir = src->m_iPedHitDir;
  bVar2 = src->field_0x2d & 1;
  this->field_0x2d = bVar3 & 0xfe | bVar2;
  bVar4 = (src->m_pedDamageResponse).m_bInstantKill;
  bVar5 = (src->m_pedDamageResponse).m_bDamageCalculated;
  bVar6 = (src->m_pedDamageResponse).m_bAffectsPed;
  (this->m_pedDamageResponse).m_bKilled = (src->m_pedDamageResponse).m_bKilled;
  (this->m_pedDamageResponse).m_bInstantKill = bVar4;
  (this->m_pedDamageResponse).m_bDamageCalculated = bVar5;
  (this->m_pedDamageResponse).m_bAffectsPed = bVar6;
  fVar7 = (src->m_pedDamageResponse).m_fArmourLost;
  (this->m_pedDamageResponse).m_fHealthLost = (src->m_pedDamageResponse).m_fHealthLost;
  (this->m_pedDamageResponse).m_fArmourLost = fVar7;
  this->m_nAnimGroup = src->m_nAnimGroup;
  this->m_nAnimId = src->m_nAnimId;
  this->m_fAnimBlendSpeed = src->m_fAnimBlendSpeed;
  this->m_fAnimPlaySpeed = src->m_fAnimPlaySpeed;
  bVar1 = ((byte)src->field_0x2d >> 2 & 1) << 2;
  this->field_0x2d = bVar3 & 0xf8 | bVar3 & 2 | bVar2 | bVar1;
  bVar2 = bVar2 | ((byte)src->field_0x2d >> 1 & 1) << 1;
  this->field_0x2d = bVar3 & 0xf8 | bVar1 | bVar2;
  bVar1 = bVar1 | bVar2 | ((byte)src->field_0x2d >> 3 & 1) << 3;
  this->field_0x2d = bVar3 & 0xf0 | bVar1;
  this->field_0x2d = bVar3 & 0xe0 | bVar1 | src->field_0x2d & 0x10;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5447b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5447b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5447c0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8)` | Store value to memory address |
| 3 | `0x5447c0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5447c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x5447c4` | **CBRANCH** | `` | `(ram, 0x5447d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5447cc` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4040, 8), (register, 0x4008, 8)` | Direct function call |
| 7 | `0x5447d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x5447d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5447d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x5447d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5447dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 12 | `0x5447dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5447e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x5447e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5447e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 16 | `0x5447e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5447e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x5447e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5447ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 20 | `0x5447ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5447f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x5447f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5447f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 24 | `0x5447f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5447f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x5447f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5447fc` | **INT_AND** | `(unique, 0x2a400, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 28 | `0x5447fc` | **INT_OR** | `(unique, 0x2a700, 1)` | `(unique, 0x2a600, 1), (unique, 0x2a400, 1)` | Bitwise OR |
| 29 | `0x5447fc` | **INT_AND** | `(unique, 0x2a600, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 30 | `0x544800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x2a700, 1)` | Store value to memory address |
| 31 | `0x544800` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x544804` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x544804` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x10000217, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x544804` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x544804` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x10000227, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x544804` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x544804` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0x10000237, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x544804` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x544804` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x10000247, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x544804` | **LOAD** | `(unique, 0x10000257, 1)` | `(const, 0x1b1, 4), (unique, 0x1000021f, 8)` | Load value from memory address |
| 41 | `0x544804` | **LOAD** | `(unique, 0x10000258, 1)` | `(const, 0x1b1, 4), (unique, 0x1000022f, 8)` | Load value from memory address |
| 42 | `0x544804` | **LOAD** | `(unique, 0x10000259, 1)` | `(const, 0x1b1, 4), (unique, 0x1000023f, 8)` | Load value from memory address |
| 43 | `0x544804` | **LOAD** | `(unique, 0x1000025a, 1)` | `(const, 0x1b1, 4), (unique, 0x1000024f, 8)` | Load value from memory address |
| 44 | `0x544808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000263, 8), (unique, 0x10000257, 1)` | Store value to memory address |
| 45 | `0x544808` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x544808` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x1000025b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x544808` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x544808` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x1000026b, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x544808` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x544808` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(unique, 0x1000027b, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x544808` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x544808` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(unique, 0x1000028b, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x544808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000273, 8), (unique, 0x10000258, 1)` | Store value to memory address |
| 54 | `0x544808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000283, 8), (unique, 0x10000259, 1)` | Store value to memory address |
| 55 | `0x544808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000293, 8), (unique, 0x1000025a, 1)` | Store value to memory address |
| 56 | `0x54480c` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x54480c` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(unique, 0x1000029b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x54480c` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x54480c` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(unique, 0x100002ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x54480c` | **LOAD** | `(unique, 0x100002bb, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a3, 8)` | Load value from memory address |
| 61 | `0x54480c` | **LOAD** | `(unique, 0x100002bf, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b3, 8)` | Load value from memory address |
| 62 | `0x544810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cb, 8), (unique, 0x100002bb, 4)` | Store value to memory address |
| 63 | `0x544810` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x544810` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(unique, 0x100002c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x544810` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x544810` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x100002d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x544810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002db, 8), (unique, 0x100002bf, 4)` | Store value to memory address |
| 68 | `0x544814` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x544814` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x544818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 71 | `0x544818` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x54481c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x54481c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x544820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 75 | `0x544820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x544824` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x544824` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x544828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 79 | `0x544828` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x54482c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x54482c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x544830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 83 | `0x544830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x544834` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 85 | `0x544834` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x544838` | **INT_RIGHT** | `(unique, 0x10000049, 1)` | `(unique, 0x100002e3, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 87 | `0x544838` | **CAST** | `(unique, 0x100002e3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 88 | `0x54483c` | **INT_OR** | `(unique, 0x1000004a, 1)` | `(unique, 0x100000d9, 1), (unique, 0x2a400, 1)` | Bitwise OR |
| 89 | `0x54483c` | **INT_OR** | `(unique, 0x28800, 1)` | `(unique, 0x100000d7, 1), (unique, 0x28700, 1)` | Bitwise OR |
| 90 | `0x54483c` | **INT_OR** | `(unique, 0x28700, 1)` | `(unique, 0x1000004a, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 91 | `0x54483c` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(unique, 0x10000068, 1), (const, 0x2, 1)` | Left bit shift |
| 92 | `0x54483c` | **INT_AND** | `(unique, 0x10000068, 1)` | `(unique, 0x10000049, 1), (const, 0x1, 1)` | Bitwise AND |
| 93 | `0x54483c` | **INT_AND** | `(unique, 0x100000d7, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 94 | `0x54483c` | **INT_AND** | `(unique, 0x100000d9, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise AND |
| 95 | `0x544840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x28800, 1)` | Store value to memory address |
| 96 | `0x544840` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x544844` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 98 | `0x544844` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x544848` | **INT_RIGHT** | `(unique, 0x10000052, 1)` | `(unique, 0x100002e4, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 100 | `0x544848` | **CAST** | `(unique, 0x100002e4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 101 | `0x54484c` | **INT_OR** | `(unique, 0x1000009a, 1)` | `(unique, 0x100000d7, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 102 | `0x54484c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000009a, 1), (unique, 0x28700, 1)` | Bitwise OR |
| 103 | `0x54484c` | **INT_OR** | `(unique, 0x28700, 1)` | `(unique, 0x2a400, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 104 | `0x54484c` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(unique, 0x10000070, 1), (const, 0x1, 1)` | Left bit shift |
| 105 | `0x54484c` | **INT_AND** | `(unique, 0x10000070, 1)` | `(unique, 0x10000052, 1), (const, 0x1, 1)` | Bitwise AND |
| 106 | `0x544850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 107 | `0x544850` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x544854` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 109 | `0x544854` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x544858` | **INT_RIGHT** | `(unique, 0x1000005b, 1)` | `(unique, 0x100002e5, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 111 | `0x544858` | **CAST** | `(unique, 0x100002e5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 112 | `0x54485c` | **INT_OR** | `(unique, 0x28800, 1)` | `(unique, 0x100000e3, 1), (unique, 0x28700, 1)` | Bitwise OR |
| 113 | `0x54485c` | **INT_OR** | `(unique, 0x28700, 1)` | `(unique, 0x1000005c, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 114 | `0x54485c` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(unique, 0x10000078, 1), (const, 0x3, 1)` | Left bit shift |
| 115 | `0x54485c` | **INT_AND** | `(unique, 0x10000078, 1)` | `(unique, 0x1000005b, 1), (const, 0x1, 1)` | Bitwise AND |
| 116 | `0x54485c` | **INT_OR** | `(unique, 0x1000005c, 1)` | `(unique, 0x28200, 1), (unique, 0x28700, 1)` | Bitwise OR |
| 117 | `0x54485c` | **INT_AND** | `(unique, 0x100000e3, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 118 | `0x544860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x28800, 1)` | Store value to memory address |
| 119 | `0x544860` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x544864` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 121 | `0x544864` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x544868` | **INT_OR** | `(unique, 0x10000084, 1)` | `(unique, 0x100000ed, 1), (unique, 0x28700, 1)` | Bitwise OR |
| 123 | `0x544868` | **INT_AND** | `(unique, 0x100000ed, 1)` | `(unique, 0x4a100, 1), (const, 0xe0, 1)` | Bitwise AND |
| 124 | `0x54486c` | **INT_AND** | `(unique, 0x10000085, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Bitwise AND |
| 125 | `0x544870` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000084, 1), (unique, 0x10000085, 1)` | Bitwise OR |
| 126 | `0x544874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 127 | `0x544874` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x544880` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar4 | (unique, 0x10000258, 1) | ? | — | 438 | 449 | 11 |
| bVar5 | (unique, 0x10000259, 1) | ? | — | 439 | 450 | 11 |
| bVar6 | (unique, 0x1000025a, 1) | ? | — | 440 | 451 | 11 |
| fVar7 | (unique, 0x100002bf, 4) | ? | — | 457 | 462 | 5 |
| this_00 | (register, 0x4040, 8) | ? | — | 21 | 31 | 10 |
| this | (register, 0x4000, 8) | ? | — | 393 | 460 | 67 |
| src | (register, 0x4008, 8) | ? | — | 392 | 454 | 62 |
| bVar1 | (unique, 0x28200, 1) | ? | — | 143 | 348 | 205 |
| bVar1 | (unique, 0x28700, 1) | ? | — | 178 | 336 | 158 |
| bVar2 | (unique, 0x28700, 1) | ? | — | 145 | 341 | 196 |
| bVar2 | (unique, 0x2a400, 1) | ? | — | 330 | 341 | 11 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 36 | 390 | 354 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventDamage * | 1 |
| src | CEventDamage * | 1 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 73

## Decompiler AST

Nodes: 262 | Edges: 261

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5447a4 | — |
| block_1 | BlockNode | B1 | 0x5447c8 | — |
| block_2 | BlockNode | B2 | 0x5447d0 | — |
| stmt_0 | StmtNode | load | 0x5447b4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5447b4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | store | 0x5447c0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5447c0 | 3 |
| expr_7 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5447c4 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x5447c4 | 5 |
| expr_11 | ExprNode | None (ram, 0x5447d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x5447cc | 6 |
| expr_13 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5447d0 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5447d0 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5447d4 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5447d4 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_22 | StmtNode | store | 0x5447dc | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5447dc | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | load | 0x5447e0 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5447e0 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_30 | StmtNode | store | 0x5447e4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5447e4 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_34 | StmtNode | load | 0x5447e8 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5447e8 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | store | 0x5447ec | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5447ec | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | load | 0x5447f0 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5447f0 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_46 | StmtNode | store | 0x5447f4 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5447f4 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_50 | StmtNode | load | 0x5447f8 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5447f8 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x2d, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5447fc | 27 |
| expr_55 | ExprNode | (unique, 0x2a400, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5447fc | 28 |
| expr_57 | ExprNode | (unique, 0x2a700, 1) (unique, 0x2a600, 1), (unique, 0x2a400, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5447fc | 29 |
| expr_59 | ExprNode | (unique, 0x2a600, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_60 | StmtNode | store | 0x544800 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x2a700, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x544800 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x544804 | 32 |
| expr_65 | ExprNode | (unique, 0x10000217, 8) (register, 0x4008, 8), (const, 0x40, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x544804 | 33 |
| expr_67 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x10000217, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x544804 | 34 |
| expr_69 | ExprNode | (unique, 0x10000227, 8) (register, 0x4008, 8), (const, 0x40, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x544804 | 35 |
| expr_71 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x10000227, 8), (const, 0x9, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x544804 | 36 |
| expr_73 | ExprNode | (unique, 0x10000237, 8) (register, 0x4008, 8), (const, 0x40, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x544804 | 37 |
| expr_75 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x10000237, 8), (const, 0xa, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x544804 | 38 |
| expr_77 | ExprNode | (unique, 0x10000247, 8) (register, 0x4008, 8), (const, 0x40, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x544804 | 39 |
| expr_79 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x10000247, 8), (const, 0xb, 8) | — | — |
| stmt_80 | StmtNode | load | 0x544804 | 40 |
| expr_81 | ExprNode | (unique, 0x10000257, 1) (const, 0x1b1, 4), (unique, 0x1000021f, 8) | — | — |
| stmt_82 | StmtNode | load | 0x544804 | 41 |
| expr_83 | ExprNode | (unique, 0x10000258, 1) (const, 0x1b1, 4), (unique, 0x1000022f, 8) | — | — |
| stmt_84 | StmtNode | load | 0x544804 | 42 |
| expr_85 | ExprNode | (unique, 0x10000259, 1) (const, 0x1b1, 4), (unique, 0x1000023f, 8) | — | — |
| stmt_86 | StmtNode | load | 0x544804 | 43 |
| expr_87 | ExprNode | (unique, 0x1000025a, 1) (const, 0x1b1, 4), (unique, 0x1000024f, 8) | — | — |
| stmt_88 | StmtNode | store | 0x544808 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000263, 8), (unique, 0x10000257, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x544808 | 45 |
| expr_91 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x544808 | 46 |
| expr_93 | ExprNode | (unique, 0x10000263, 8) (unique, 0x1000025b, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x544808 | 47 |
| expr_95 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x544808 | 48 |
| expr_97 | ExprNode | (unique, 0x10000273, 8) (unique, 0x1000026b, 8), (const, 0x9, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x544808 | 49 |
| expr_99 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x544808 | 50 |
| expr_101 | ExprNode | (unique, 0x10000283, 8) (unique, 0x1000027b, 8), (const, 0xa, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x544808 | 51 |
| expr_103 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x544808 | 52 |
| expr_105 | ExprNode | (unique, 0x10000293, 8) (unique, 0x1000028b, 8), (const, 0xb, 8) | — | — |
| stmt_106 | StmtNode | store | 0x544808 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000273, 8), (unique, 0x10000258, 1) | — | — |
| stmt_108 | StmtNode | store | 0x544808 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000283, 8), (unique, 0x10000259, 1) | — | — |
| stmt_110 | StmtNode | store | 0x544808 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000293, 8), (unique, 0x1000025a, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x54480c | 56 |
| expr_113 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4008, 8), (const, 0x40, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x54480c | 57 |
| expr_115 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x1000029b, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x54480c | 58 |
| expr_117 | ExprNode | (unique, 0x100002ab, 8) (register, 0x4008, 8), (const, 0x40, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x54480c | 59 |
| expr_119 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x100002ab, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | load | 0x54480c | 60 |
| expr_121 | ExprNode | (unique, 0x100002bb, 4) (const, 0x1b1, 4), (unique, 0x100002a3, 8) | — | — |
| stmt_122 | StmtNode | load | 0x54480c | 61 |
| expr_123 | ExprNode | (unique, 0x100002bf, 4) (const, 0x1b1, 4), (unique, 0x100002b3, 8) | — | — |
| stmt_124 | StmtNode | store | 0x544810 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cb, 8), (unique, 0x100002bb, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x544810 | 63 |
| expr_127 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x544810 | 64 |
| expr_129 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x100002c3, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x544810 | 65 |
| expr_131 | ExprNode | (unique, 0x100002d3, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x544810 | 66 |
| expr_133 | ExprNode | (unique, 0x100002db, 8) (unique, 0x100002d3, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | store | 0x544810 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002db, 8), (unique, 0x100002bf, 4) | — | — |
| stmt_136 | StmtNode | load | 0x544814 | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x544814 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | store | 0x544818 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x544818 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_144 | StmtNode | load | 0x54481c | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x54481c | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_148 | StmtNode | store | 0x544820 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x544820 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_152 | StmtNode | load | 0x544824 | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x544824 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_156 | StmtNode | store | 0x544828 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x544828 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_160 | StmtNode | load | 0x54482c | 80 |
| expr_161 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x54482c | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x3c, 8) | — | — |
| stmt_164 | StmtNode | store | 0x544830 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x544830 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_168 | StmtNode | load | 0x544834 | 84 |
| expr_169 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x544834 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x2d, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x544838 | 86 |
| expr_173 | ExprNode | (unique, 0x10000049, 1) (unique, 0x100002e3, 1), (const, 0x2, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x544838 | 87 |
| expr_175 | ExprNode | (unique, 0x100002e3, 1) (unique, 0x4a100, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x54483c | 88 |
| expr_177 | ExprNode | (unique, 0x1000004a, 1) (unique, 0x100000d9, 1), (unique, 0x2a400, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x54483c | 89 |
| expr_179 | ExprNode | (unique, 0x28800, 1) (unique, 0x100000d7, 1), (unique, 0x28700, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x54483c | 90 |
| expr_181 | ExprNode | (unique, 0x28700, 1) (unique, 0x1000004a, 1), (unique, 0x28200, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x54483c | 91 |
| expr_183 | ExprNode | (unique, 0x28200, 1) (unique, 0x10000068, 1), (const, 0x2, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x54483c | 92 |
| expr_185 | ExprNode | (unique, 0x10000068, 1) (unique, 0x10000049, 1), (const, 0x1, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x54483c | 93 |
| expr_187 | ExprNode | (unique, 0x100000d7, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x54483c | 94 |
| expr_189 | ExprNode | (unique, 0x100000d9, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_190 | StmtNode | store | 0x544840 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x28800, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x544840 | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_194 | StmtNode | load | 0x544844 | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x544844 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x2d, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x544848 | 99 |
| expr_199 | ExprNode | (unique, 0x10000052, 1) (unique, 0x100002e4, 1), (const, 0x1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x544848 | 100 |
| expr_201 | ExprNode | (unique, 0x100002e4, 1) (unique, 0x4a100, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x54484c | 101 |
| expr_203 | ExprNode | (unique, 0x1000009a, 1) (unique, 0x100000d7, 1), (unique, 0x28200, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x54484c | 102 |
| expr_205 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000009a, 1), (unique, 0x28700, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x54484c | 103 |
| expr_207 | ExprNode | (unique, 0x28700, 1) (unique, 0x2a400, 1), (unique, 0x28200, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x54484c | 104 |
| expr_209 | ExprNode | (unique, 0x28200, 1) (unique, 0x10000070, 1), (const, 0x1, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x54484c | 105 |
| expr_211 | ExprNode | (unique, 0x10000070, 1) (unique, 0x10000052, 1), (const, 0x1, 1) | — | — |
| stmt_212 | StmtNode | store | 0x544850 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x544850 | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_216 | StmtNode | load | 0x544854 | 108 |
| expr_217 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x544854 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x2d, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x544858 | 110 |
| expr_221 | ExprNode | (unique, 0x1000005b, 1) (unique, 0x100002e5, 1), (const, 0x3, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x544858 | 111 |
| expr_223 | ExprNode | (unique, 0x100002e5, 1) (unique, 0x4a100, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x54485c | 112 |
| expr_225 | ExprNode | (unique, 0x28800, 1) (unique, 0x100000e3, 1), (unique, 0x28700, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x54485c | 113 |
| expr_227 | ExprNode | (unique, 0x28700, 1) (unique, 0x1000005c, 1), (unique, 0x28200, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x54485c | 114 |
| expr_229 | ExprNode | (unique, 0x28200, 1) (unique, 0x10000078, 1), (const, 0x3, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x54485c | 115 |
| expr_231 | ExprNode | (unique, 0x10000078, 1) (unique, 0x1000005b, 1), (const, 0x1, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x54485c | 116 |
| expr_233 | ExprNode | (unique, 0x1000005c, 1) (unique, 0x28200, 1), (unique, 0x28700, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x54485c | 117 |
| expr_235 | ExprNode | (unique, 0x100000e3, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_236 | StmtNode | store | 0x544860 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x28800, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x544860 | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_240 | StmtNode | load | 0x544864 | 120 |
| expr_241 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x544864 | 121 |
| expr_243 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x2d, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x544868 | 122 |
| expr_245 | ExprNode | (unique, 0x10000084, 1) (unique, 0x100000ed, 1), (unique, 0x28700, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x544868 | 123 |
| expr_247 | ExprNode | (unique, 0x100000ed, 1) (unique, 0x4a100, 1), (const, 0xe0, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x54486c | 124 |
| expr_249 | ExprNode | (unique, 0x10000085, 1) (unique, 0x4a100, 1), (const, 0x10, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x544870 | 125 |
| expr_251 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000084, 1), (unique, 0x10000085, 1) | — | — |
| stmt_252 | StmtNode | store | 0x544874 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x544874 | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_256 | StmtNode | return | 0x544880 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5447b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5447b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 2 | 0x5447c0 | *((register, 0x4008, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | exact |
| 3 | 0x5447c0 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x5447c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5447c4 | if ((unique, 0x31600, 1)) goto (ram, 0x5447d0, 1) |  | (ram, 0x5447d0, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x5447cc | (ram, 0x325aa0, 8)((register, 0x4040, 8), (register, 0x4008, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 7 | 0x5447d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x5447d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 9 | 0x5447d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x5447d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 11 | 0x5447dc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 12 | 0x5447dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x5447e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x5447e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 15 | 0x5447e4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 16 | 0x5447e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 17 | 0x5447e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x5447e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 19 | 0x5447ec | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 20 | 0x5447ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 21 | 0x5447f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x5447f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 23 | 0x5447f4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 24 | 0x5447f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 25 | 0x5447f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x5447f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x2d, 8) | inferred |
| 27 | 0x5447fc | (unique, 0x2a400, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x2a400, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 28 | 0x5447fc | (unique, 0x2a700, 1) = int_or((unique, 0x2a600, 1), (unique, 0x2a400, 1)) | (unique, 0x2a700, 1) | (unique, 0x2a600, 1), (unique, 0x2a400, 1) | inferred |
| 29 | 0x5447fc | (unique, 0x2a600, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x2a600, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 30 | 0x544800 | *((unique, 0xbc00, 8)) = (unique, 0x2a700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x2a700, 1) | exact |
| 31 | 0x544800 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 32 | 0x544804 | (unique, 0x10000217, 8) = ptrsub((register, 0x4008, 8), (const, 0x40, 8)) | (unique, 0x10000217, 8) | (register, 0x4008, 8), (const, 0x40, 8) | inferred |
| 33 | 0x544804 | (unique, 0x1000021f, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x8, 8)) | (unique, 0x1000021f, 8) | (unique, 0x10000217, 8), (const, 0x8, 8) | inferred |
| 34 | 0x544804 | (unique, 0x10000227, 8) = ptrsub((register, 0x4008, 8), (const, 0x40, 8)) | (unique, 0x10000227, 8) | (register, 0x4008, 8), (const, 0x40, 8) | inferred |
| 35 | 0x544804 | (unique, 0x1000022f, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x9, 8)) | (unique, 0x1000022f, 8) | (unique, 0x10000227, 8), (const, 0x9, 8) | inferred |
| 36 | 0x544804 | (unique, 0x10000237, 8) = ptrsub((register, 0x4008, 8), (const, 0x40, 8)) | (unique, 0x10000237, 8) | (register, 0x4008, 8), (const, 0x40, 8) | inferred |
| 37 | 0x544804 | (unique, 0x1000023f, 8) = ptrsub((unique, 0x10000237, 8), (const, 0xa, 8)) | (unique, 0x1000023f, 8) | (unique, 0x10000237, 8), (const, 0xa, 8) | inferred |
| 38 | 0x544804 | (unique, 0x10000247, 8) = ptrsub((register, 0x4008, 8), (const, 0x40, 8)) | (unique, 0x10000247, 8) | (register, 0x4008, 8), (const, 0x40, 8) | inferred |
| 39 | 0x544804 | (unique, 0x1000024f, 8) = ptrsub((unique, 0x10000247, 8), (const, 0xb, 8)) | (unique, 0x1000024f, 8) | (unique, 0x10000247, 8), (const, 0xb, 8) | inferred |
| 40 | 0x544804 | (unique, 0x10000257, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000257, 1) | (const, 0x1b1, 4), (unique, 0x1000021f, 8) | exact |
| 41 | 0x544804 | (unique, 0x10000258, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000258, 1) | (const, 0x1b1, 4), (unique, 0x1000022f, 8) | exact |
| 42 | 0x544804 | (unique, 0x10000259, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000259, 1) | (const, 0x1b1, 4), (unique, 0x1000023f, 8) | exact |
| 43 | 0x544804 | (unique, 0x1000025a, 1) = *((const, 0x1b1, 4)) | (unique, 0x1000025a, 1) | (const, 0x1b1, 4), (unique, 0x1000024f, 8) | exact |
| 44 | 0x544808 | *((unique, 0x10000263, 8)) = (unique, 0x10000257, 1) |  | (const, 0x1b1, 4), (unique, 0x10000263, 8), (unique, 0x10000257, 1) | exact |
| 45 | 0x544808 | (unique, 0x1000025b, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000025b, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 46 | 0x544808 | (unique, 0x10000263, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x8, 8)) | (unique, 0x10000263, 8) | (unique, 0x1000025b, 8), (const, 0x8, 8) | inferred |
| 47 | 0x544808 | (unique, 0x1000026b, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000026b, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 48 | 0x544808 | (unique, 0x10000273, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x9, 8)) | (unique, 0x10000273, 8) | (unique, 0x1000026b, 8), (const, 0x9, 8) | inferred |
| 49 | 0x544808 | (unique, 0x1000027b, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000027b, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 50 | 0x544808 | (unique, 0x10000283, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0xa, 8)) | (unique, 0x10000283, 8) | (unique, 0x1000027b, 8), (const, 0xa, 8) | inferred |
| 51 | 0x544808 | (unique, 0x1000028b, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000028b, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 52 | 0x544808 | (unique, 0x10000293, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0xb, 8)) | (unique, 0x10000293, 8) | (unique, 0x1000028b, 8), (const, 0xb, 8) | inferred |
| 53 | 0x544808 | *((unique, 0x10000273, 8)) = (unique, 0x10000258, 1) |  | (const, 0x1b1, 4), (unique, 0x10000273, 8), (unique, 0x10000258, 1) | exact |
| 54 | 0x544808 | *((unique, 0x10000283, 8)) = (unique, 0x10000259, 1) |  | (const, 0x1b1, 4), (unique, 0x10000283, 8), (unique, 0x10000259, 1) | exact |
| 55 | 0x544808 | *((unique, 0x10000293, 8)) = (unique, 0x1000025a, 1) |  | (const, 0x1b1, 4), (unique, 0x10000293, 8), (unique, 0x1000025a, 1) | exact |
| 56 | 0x54480c | (unique, 0x1000029b, 8) = ptrsub((register, 0x4008, 8), (const, 0x40, 8)) | (unique, 0x1000029b, 8) | (register, 0x4008, 8), (const, 0x40, 8) | inferred |
| 57 | 0x54480c | (unique, 0x100002a3, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (unique, 0x1000029b, 8), (const, 0x0, 8) | inferred |
| 58 | 0x54480c | (unique, 0x100002ab, 8) = ptrsub((register, 0x4008, 8), (const, 0x40, 8)) | (unique, 0x100002ab, 8) | (register, 0x4008, 8), (const, 0x40, 8) | inferred |
| 59 | 0x54480c | (unique, 0x100002b3, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x4, 8)) | (unique, 0x100002b3, 8) | (unique, 0x100002ab, 8), (const, 0x4, 8) | inferred |
| 60 | 0x54480c | (unique, 0x100002bb, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002bb, 4) | (const, 0x1b1, 4), (unique, 0x100002a3, 8) | exact |
| 61 | 0x54480c | (unique, 0x100002bf, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002bf, 4) | (const, 0x1b1, 4), (unique, 0x100002b3, 8) | exact |
| 62 | 0x544810 | *((unique, 0x100002cb, 8)) = (unique, 0x100002bb, 4) |  | (const, 0x1b1, 4), (unique, 0x100002cb, 8), (unique, 0x100002bb, 4) | exact |
| 63 | 0x544810 | (unique, 0x100002c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100002c3, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 64 | 0x544810 | (unique, 0x100002cb, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (unique, 0x100002c3, 8), (const, 0x0, 8) | inferred |
| 65 | 0x544810 | (unique, 0x100002d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100002d3, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 66 | 0x544810 | (unique, 0x100002db, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x4, 8)) | (unique, 0x100002db, 8) | (unique, 0x100002d3, 8), (const, 0x4, 8) | inferred |
| 67 | 0x544810 | *((unique, 0x100002db, 8)) = (unique, 0x100002bf, 4) |  | (const, 0x1b1, 4), (unique, 0x100002db, 8), (unique, 0x100002bf, 4) | exact |
| 68 | 0x544814 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x544814 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 70 | 0x544818 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 71 | 0x544818 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 72 | 0x54481c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x54481c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 74 | 0x544820 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 75 | 0x544820 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 76 | 0x544824 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x544824 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 78 | 0x544828 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 79 | 0x544828 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 80 | 0x54482c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x54482c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x3c, 8) | inferred |
| 82 | 0x544830 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 83 | 0x544830 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 84 | 0x544834 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 85 | 0x544834 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x2d, 8) | inferred |
| 86 | 0x544838 | (unique, 0x10000049, 1) = int_right((unique, 0x100002e3, 1), (const, 0x2, 4)) | (unique, 0x10000049, 1) | (unique, 0x100002e3, 1), (const, 0x2, 4) | inferred |
| 87 | 0x544838 | (unique, 0x100002e3, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002e3, 1) | (unique, 0x4a100, 1) | inferred |
| 88 | 0x54483c | (unique, 0x1000004a, 1) = int_or((unique, 0x100000d9, 1), (unique, 0x2a400, 1)) | (unique, 0x1000004a, 1) | (unique, 0x100000d9, 1), (unique, 0x2a400, 1) | inferred |
| 89 | 0x54483c | (unique, 0x28800, 1) = int_or((unique, 0x100000d7, 1), (unique, 0x28700, 1)) | (unique, 0x28800, 1) | (unique, 0x100000d7, 1), (unique, 0x28700, 1) | inferred |
| 90 | 0x54483c | (unique, 0x28700, 1) = int_or((unique, 0x1000004a, 1), (unique, 0x28200, 1)) | (unique, 0x28700, 1) | (unique, 0x1000004a, 1), (unique, 0x28200, 1) | inferred |
| 91 | 0x54483c | (unique, 0x28200, 1) = int_left((unique, 0x10000068, 1), (const, 0x2, 1)) | (unique, 0x28200, 1) | (unique, 0x10000068, 1), (const, 0x2, 1) | inferred |
| 92 | 0x54483c | (unique, 0x10000068, 1) = int_and((unique, 0x10000049, 1), (const, 0x1, 1)) | (unique, 0x10000068, 1) | (unique, 0x10000049, 1), (const, 0x1, 1) | inferred |
| 93 | 0x54483c | (unique, 0x100000d7, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x100000d7, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 94 | 0x54483c | (unique, 0x100000d9, 1) = int_and((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x100000d9, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 95 | 0x544840 | *((unique, 0xbc00, 8)) = (unique, 0x28800, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x28800, 1) | exact |
| 96 | 0x544840 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 97 | 0x544844 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 98 | 0x544844 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x2d, 8) | inferred |
| 99 | 0x544848 | (unique, 0x10000052, 1) = int_right((unique, 0x100002e4, 1), (const, 0x1, 4)) | (unique, 0x10000052, 1) | (unique, 0x100002e4, 1), (const, 0x1, 4) | inferred |
| 100 | 0x544848 | (unique, 0x100002e4, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002e4, 1) | (unique, 0x4a100, 1) | inferred |
| 101 | 0x54484c | (unique, 0x1000009a, 1) = int_or((unique, 0x100000d7, 1), (unique, 0x28200, 1)) | (unique, 0x1000009a, 1) | (unique, 0x100000d7, 1), (unique, 0x28200, 1) | inferred |
| 102 | 0x54484c | (unique, 0x74700, 1) = int_or((unique, 0x1000009a, 1), (unique, 0x28700, 1)) | (unique, 0x74700, 1) | (unique, 0x1000009a, 1), (unique, 0x28700, 1) | inferred |
| 103 | 0x54484c | (unique, 0x28700, 1) = int_or((unique, 0x2a400, 1), (unique, 0x28200, 1)) | (unique, 0x28700, 1) | (unique, 0x2a400, 1), (unique, 0x28200, 1) | inferred |
| 104 | 0x54484c | (unique, 0x28200, 1) = int_left((unique, 0x10000070, 1), (const, 0x1, 1)) | (unique, 0x28200, 1) | (unique, 0x10000070, 1), (const, 0x1, 1) | inferred |
| 105 | 0x54484c | (unique, 0x10000070, 1) = int_and((unique, 0x10000052, 1), (const, 0x1, 1)) | (unique, 0x10000070, 1) | (unique, 0x10000052, 1), (const, 0x1, 1) | inferred |
| 106 | 0x544850 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 107 | 0x544850 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 108 | 0x544854 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 109 | 0x544854 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x2d, 8) | inferred |
| 110 | 0x544858 | (unique, 0x1000005b, 1) = int_right((unique, 0x100002e5, 1), (const, 0x3, 4)) | (unique, 0x1000005b, 1) | (unique, 0x100002e5, 1), (const, 0x3, 4) | inferred |
| 111 | 0x544858 | (unique, 0x100002e5, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002e5, 1) | (unique, 0x4a100, 1) | inferred |
| 112 | 0x54485c | (unique, 0x28800, 1) = int_or((unique, 0x100000e3, 1), (unique, 0x28700, 1)) | (unique, 0x28800, 1) | (unique, 0x100000e3, 1), (unique, 0x28700, 1) | inferred |
| 113 | 0x54485c | (unique, 0x28700, 1) = int_or((unique, 0x1000005c, 1), (unique, 0x28200, 1)) | (unique, 0x28700, 1) | (unique, 0x1000005c, 1), (unique, 0x28200, 1) | inferred |
| 114 | 0x54485c | (unique, 0x28200, 1) = int_left((unique, 0x10000078, 1), (const, 0x3, 1)) | (unique, 0x28200, 1) | (unique, 0x10000078, 1), (const, 0x3, 1) | inferred |
| 115 | 0x54485c | (unique, 0x10000078, 1) = int_and((unique, 0x1000005b, 1), (const, 0x1, 1)) | (unique, 0x10000078, 1) | (unique, 0x1000005b, 1), (const, 0x1, 1) | inferred |
| 116 | 0x54485c | (unique, 0x1000005c, 1) = int_or((unique, 0x28200, 1), (unique, 0x28700, 1)) | (unique, 0x1000005c, 1) | (unique, 0x28200, 1), (unique, 0x28700, 1) | inferred |
| 117 | 0x54485c | (unique, 0x100000e3, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x100000e3, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 118 | 0x544860 | *((unique, 0xbc00, 8)) = (unique, 0x28800, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x28800, 1) | exact |
| 119 | 0x544860 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 120 | 0x544864 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 121 | 0x544864 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x2d, 8) | inferred |
| 122 | 0x544868 | (unique, 0x10000084, 1) = int_or((unique, 0x100000ed, 1), (unique, 0x28700, 1)) | (unique, 0x10000084, 1) | (unique, 0x100000ed, 1), (unique, 0x28700, 1) | inferred |
| 123 | 0x544868 | (unique, 0x100000ed, 1) = int_and((unique, 0x4a100, 1), (const, 0xe0, 1)) | (unique, 0x100000ed, 1) | (unique, 0x4a100, 1), (const, 0xe0, 1) | inferred |
| 124 | 0x54486c | (unique, 0x10000085, 1) = int_and((unique, 0x4a100, 1), (const, 0x10, 1)) | (unique, 0x10000085, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 125 | 0x544870 | (unique, 0x74700, 1) = int_or((unique, 0x10000084, 1), (unique, 0x10000085, 1)) | (unique, 0x74700, 1) | (unique, 0x10000084, 1), (unique, 0x10000085, 1) | inferred |
| 126 | 0x544874 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 127 | 0x544874 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 128 | 0x544880 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5447a4\n0x5447c4"]
    BB1["Block 1\n0x5447c8\n0x5447cc"]
    BB2["Block 2\n0x5447d0\n0x544880"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5447a4 | 0x5447c4 | 0 | 2 |
| 1 | 0x5447c8 | 0x5447cc | 1 | 1 |
| 2 | 0x5447d0 | 0x544880 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5447a4\n0x5447c7"]
    BB1["Block 1\n0x5447c8\n0x5447cf"]
    BB2["Block 2\n0x5447d0\n0x544883"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5447a4 | 0x5447c7 | 9 |
| 1 | 0x5447c8 | 0x5447cf | 2 |
| 2 | 0x5447d0 | 0x544883 | 45 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventDamage * |
| parameter | src | CEventDamage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000263, 8) |
| global_write | addr: (unique, 0x10000273, 8) |
| global_write | addr: (unique, 0x10000283, 8) |
| global_write | addr: (unique, 0x10000293, 8) |
| global_write | addr: (unique, 0x100002cb, 8) |
| global_write | addr: (unique, 0x100002db, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    From["From"]
    CEventDamage_caller["CEventDamage"]
    CEventDamage_caller --> From
    CloneEditable_caller["CloneEditable"]
    CloneEditable_caller --> From
    operator__caller["operator="]
    operator__caller --> From
    RegisterReference_callee["RegisterReference"]
    From -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEventDamage` | `CEventDamage` | `0x544778` |
| `CloneEditable` | `CEventDamage` | `0x544884` |
| `operator=` | `CEventDamage` | `0x54497c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5447cc` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8742b0` | — | — | INDIRECTION | No | Yes |
| `0x8bf140` | — | — | DATA | No | Yes |
| `0x544944` | CEventDamage::CloneEditable | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54498c` | CEventDamage::operator= | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5447a0` | CEventDamage::CEventDamage | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventDamage::From | CEventDamage | WRITE | Yes | Yes |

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
