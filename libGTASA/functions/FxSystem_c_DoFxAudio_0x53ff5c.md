# Function: `DoFxAudio`

> **Qualified Name:** `FxSystem_c::DoFxAudio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53ff5c` |
| **Signature** | `void DoFxAudio(FxSystem_c * this, CVector fxPos)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 195 |
| **Body Range** | `0x53ff5c` .. `0x540267` |

## Function Metadata

**Comment:**

fxSystem.cpp:1282
DWARF DIE: 78da75
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DoFxAudio(FxSystem_c * this, CVector fxPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53ff5c
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: void DoFxAudio(FxSystem_c * this, CVector fxPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * CALLEE: AddAudioEvent @ 0x32a880 | CAEFireAudioEntity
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
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* WARNING: Type propagation algorithm not settling */
/* fxSystem.cpp:1282
   DWARF DIE: 78da75
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DoFxAudio(FxSystem_c * this, CVector fxPos) */

void __thiscall FxSystem_c::DoFxAudio(FxSystem_c *this,CVector fxPos)

{
  uint32 uVar1;
  uint32 uVar2;
  uint32 uVar3;
  uint32 uVar4;
  uint32 uVar5;
  uint32 uVar6;
  uint32 uVar7;
  uint32 uVar8;
  uint32 uVar9;
  uint32 uVar10;
  uint32 uVar11;
  uint32 uVar12;
  uint32 uVar13;
  uint32 uVar14;
  CVector local_70;
  
                    /* Unresolved local var: uint32 hash_fire@[???]
                       Unresolved local var: uint32 hash_fireMed@[???]
                       Unresolved local var: uint32 hash_fireLarge@[???]
                       Unresolved local var: uint32 hash_fireCar@[???]
                       Unresolved local var: uint32 hash_fireBike@[???]
                       Unresolved local var: uint32 hash_Flame@[???]
                       Unresolved local var: uint32 hash_molotovFlame@[???]
                       Unresolved local var: uint32 hash_waterHydrant@[???]
                       Unresolved local var: uint32 hash_waterFountain@[???]
                       Unresolved local var: uint32 hash_waterFountainTimed@[???]
                       Unresolved local var: uint32 hash_smokeFlare@[???]
                       Unresolved local var: uint32 hash_teargas@[???]
                       Unresolved local var: uint32 hash_heliDust@[???] */
  local_70.super_RwV3d.z = fxPos.super_RwV3d.z;
  local_70.super_RwV3d.y = fxPos.super_RwV3d.y;
  local_70.super_RwV3d.x = fxPos.super_RwV3d.x;
  uVar1 = CKeyGen::GetUppercaseKey("fire");
  uVar2 = CKeyGen::GetUppercaseKey("fire_med");
  uVar3 = CKeyGen::GetUppercaseKey("fire_large");
  uVar4 = CKeyGen::GetUppercaseKey("fire_car");
  uVar5 = CKeyGen::GetUppercaseKey("fire_bike");
  uVar6 = CKeyGen::GetUppercaseKey("Flame");
  uVar7 = CKeyGen::GetUppercaseKey("molotov_flame");
  uVar8 = CKeyGen::GetUppercaseKey("water_hydrant");
  uVar9 = CKeyGen::GetUppercaseKey("water_fountain");
  uVar10 = CKeyGen::GetUppercaseKey("water_fnt_tme");
  uVar11 = CKeyGen::GetUppercaseKey("smoke_flare");
  uVar12 = CKeyGen::GetUppercaseKey("teargas");
  uVar13 = CKeyGen::GetUppercaseKey("heli_dust");
  uVar14 = this->m_bpPtr->m_hashName;
  if (uVar14 == uVar1) {
    CAEFireAudioEntity::AddAudioEvent(&this->m_FireAudioEntity,0x82,&local_70);
    uVar14 = this->m_bpPtr->m_hashName;
  }
  if (uVar14 == uVar2) {
    CAEFireAudioEntity::AddAudioEvent(&this->m_FireAudioEntity,0x83,&local_70);
    uVar14 = this->m_bpPtr->m_hashName;
  }
  if (uVar14 == uVar3) {
    CAEFireAudioEntity::AddAudioEvent(&this->m_FireAudioEntity,0x84,&local_70);
    uVar14 = this->m_bpPtr->m_hashName;
  }
  if (uVar14 == uVar4) {
    CAEFireAudioEntity::AddAudioEvent(&this->m_FireAudioEntity,0x85,&local_70);
    uVar14 = this->m_bpPtr->m_hashName;
  }
  if (uVar14 == uVar5) {
    CAEFireAudioEntity::AddAudioEvent(&this->m_FireAudioEntity,0x86,&local_70);
    uVar14 = this->m_bpPtr->m_hashName;
  }
  if (uVar14 == uVar6) {
    CAEFireAudioEntity::AddAudioEvent(&this->m_FireAudioEntity,0x87,&local_70);
    uVar14 = this->m_bpPtr->m_hashName;
  }
  if (uVar14 == uVar7) {
    CAEFireAudioEntity::AddAudioEvent(&this->m_FireAudioEntity,0x88,&local_70);
    uVar14 = this->m_bpPtr->m_hashName;
  }
  if (uVar14 == uVar8) {
    CAEFireAudioEntity::AddAudioEvent(&this->m_FireAudioEntity,0x89,&local_70);
    uVar14 = this->m_bpPtr->m_hashName;
  }
  if (uVar14 == uVar9) {
    CAEFireAudioEntity::AddAudioEvent(&this->m_FireAudioEntity,0x89,&local_70);
    uVar14 = this->m_bpPtr->m_hashName;
  }
  if (uVar14 == uVar10) {
    CAEFireAudioEntity::AddAudioEvent(&this->m_FireAudioEntity,0x89,&local_70);
    uVar14 = this->m_bpPtr->m_hashName;
  }
  if (uVar14 == uVar11) {
    CAEFireAudioEntity::AddAudioEvent(&this->m_FireAudioEntity,0x8a,&local_70);
    uVar14 = this->m_bpPtr->m_hashName;
  }
  if (uVar14 == uVar12) {
    CAEFireAudioEntity::AddAudioEvent(&this->m_FireAudioEntity,0x8b,&local_70);
    uVar14 = this->m_bpPtr->m_hashName;
  }
  if (uVar14 == uVar13) {
    CAEFireAudioEntity::AddAudioEvent(&this->m_FireAudioEntity,0x8c,&local_70);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53ff5c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x53ff5c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x53ff5c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x53ff90` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x100001c1, 8)` | Direct function call |
| 4 | `0x53ff90` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x53ff90` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5020, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x53ff90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5040, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x53ff90` | **COPY** | `(unique, 0x100001c1, 8)` | `(const, 0x846c00, 8)` | Direct copy/assignment of a value |
| 8 | `0x53ffa0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10000171, 8)` | Direct function call |
| 9 | `0x53ffa0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x53ffa0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x53ffa0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x53ffa0` | **COPY** | `(unique, 0x10000171, 8)` | `(const, 0x8447c0, 8)` | Direct copy/assignment of a value |
| 13 | `0x53ffb0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10000179, 8)` | Direct function call |
| 14 | `0x53ffb0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x53ffb0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x53ffb0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x53ffb0` | **COPY** | `(unique, 0x10000179, 8)` | `(const, 0x8447c9, 8)` | Direct copy/assignment of a value |
| 18 | `0x53ffc0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10000181, 8)` | Direct function call |
| 19 | `0x53ffc0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x53ffc0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x53ffc0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x53ffc0` | **COPY** | `(unique, 0x10000181, 8)` | `(const, 0x8447d4, 8)` | Direct copy/assignment of a value |
| 23 | `0x53ffd0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10000189, 8)` | Direct function call |
| 24 | `0x53ffd0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x53ffd0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x53ffd0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x53ffd0` | **COPY** | `(unique, 0x10000189, 8)` | `(const, 0x8447dd, 8)` | Direct copy/assignment of a value |
| 28 | `0x53ffe0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10000191, 8)` | Direct function call |
| 29 | `0x53ffe0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x53ffe0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x53ffe0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x53ffe0` | **COPY** | `(unique, 0x10000191, 8)` | `(const, 0x8447e7, 8)` | Direct copy/assignment of a value |
| 33 | `0x53fff0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10000199, 8)` | Direct function call |
| 34 | `0x53fff0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x53fff0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x53fff0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x53fff0` | **COPY** | `(unique, 0x10000199, 8)` | `(const, 0x8447ed, 8)` | Direct copy/assignment of a value |
| 38 | `0x540000` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10000169, 8)` | Direct function call |
| 39 | `0x540000` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x540000` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x540000` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x540000` | **COPY** | `(unique, 0x10000169, 8)` | `(const, 0x844422, 8)` | Direct copy/assignment of a value |
| 43 | `0x540010` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x100001a1, 8)` | Direct function call |
| 44 | `0x540010` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x540010` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x540010` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x540010` | **COPY** | `(unique, 0x100001a1, 8)` | `(const, 0x8447fb, 8)` | Direct copy/assignment of a value |
| 48 | `0x540020` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x100001a9, 8)` | Direct function call |
| 49 | `0x540020` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x540020` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x540020` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x540020` | **COPY** | `(unique, 0x100001a9, 8)` | `(const, 0x84480a, 8)` | Direct copy/assignment of a value |
| 53 | `0x540030` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x100001b1, 8)` | Direct function call |
| 54 | `0x540030` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x540030` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x540030` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x540030` | **COPY** | `(unique, 0x100001b1, 8)` | `(const, 0x844818, 8)` | Direct copy/assignment of a value |
| 58 | `0x540040` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10000161, 8)` | Direct function call |
| 59 | `0x540040` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x540040` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x540040` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x540040` | **COPY** | `(unique, 0x10000161, 8)` | `(const, 0x83dafa, 8)` | Direct copy/assignment of a value |
| 63 | `0x540050` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x100001b9, 8)` | Direct function call |
| 64 | `0x540050` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x540050` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x540050` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x540050` | **COPY** | `(unique, 0x100001b9, 8)` | `(const, 0x844824, 8)` | Direct copy/assignment of a value |
| 68 | `0x540054` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x540054` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x540058` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x540058` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x54005c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 73 | `0x540064` | **CBRANCH** | `` | `(ram, 0x540164, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x540070` | **INT_EQUAL** | `(unique, 0x1000040e, 1)` | `(unique, 0x1000040f, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 75 | `0x540074` | **CBRANCH** | `` | `(ram, 0x5401a4, 1), (unique, 0x1000040e, 1)` | Conditional branch based on boolean condition |
| 76 | `0x540074` | **MULTIEQUAL** | `(unique, 0x1000040f, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000420, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x540074` | **MULTIEQUAL** | `(unique, 0x10000413, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x10000425, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x540074` | **MULTIEQUAL** | `(unique, 0x10000417, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x10000429, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x540074` | **MULTIEQUAL** | `(unique, 0x1000041b, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x1000042d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x540080` | **INT_EQUAL** | `(unique, 0x100003e4, 1)` | `(unique, 0x100003e5, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 81 | `0x540084` | **CBRANCH** | `` | `(ram, 0x5401e4, 1), (unique, 0x100003e4, 1)` | Conditional branch based on boolean condition |
| 82 | `0x540084` | **MULTIEQUAL** | `(unique, 0x100003e5, 4)` | `(unique, 0x48f00, 4), (unique, 0x100003fa, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x540084` | **MULTIEQUAL** | `(unique, 0x100003e9, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x100003ff, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x540084` | **MULTIEQUAL** | `(unique, 0x100003ed, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x10000403, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x540084` | **MULTIEQUAL** | `(unique, 0x100003f1, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x10000407, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x540090` | **INT_EQUAL** | `(unique, 0x100003b2, 1)` | `(unique, 0x100003b3, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 87 | `0x540094` | **CBRANCH** | `` | `(ram, 0x540224, 1), (unique, 0x100003b2, 1)` | Conditional branch based on boolean condition |
| 88 | `0x540094` | **MULTIEQUAL** | `(unique, 0x100003b3, 4)` | `(unique, 0x48f00, 4), (unique, 0x100003cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x540094` | **MULTIEQUAL** | `(unique, 0x100003b7, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x100003d1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x540094` | **MULTIEQUAL** | `(unique, 0x100003bb, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x100003d5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x540094` | **MULTIEQUAL** | `(unique, 0x100003bf, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x100003d9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x5400a0` | **INT_EQUAL** | `(unique, 0x10000369, 1)` | `(unique, 0x1000036a, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 93 | `0x5400a4` | **CBRANCH** | `` | `(ram, 0x5400c0, 1), (unique, 0x10000369, 1)` | Conditional branch based on boolean condition |
| 94 | `0x5400a4` | **MULTIEQUAL** | `(unique, 0x1000036a, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000396, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x5400a4` | **MULTIEQUAL** | `(unique, 0x1000036e, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x1000039b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x5400a4` | **MULTIEQUAL** | `(unique, 0x10000372, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x1000039f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x5400a4` | **MULTIEQUAL** | `(unique, 0x10000376, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x100003a3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x5400a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5400b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5400b4` | **CALL** | `` | `(ram, 0x32a880, 8), (unique, 0x23700, 8), (const, 0x89, 4), (unique, ...` | Direct function call |
| 101 | `0x5400b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x1000036e, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5400b4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000372, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5400b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000376, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5400b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x5400b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5400bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x5400bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5400c0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000036a, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x5400c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x1000036e, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x5400c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000372, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x5400c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000376, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x5400c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 113 | `0x5400c8` | **CBRANCH** | `` | `(ram, 0x5400e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x5400cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5400d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5400d8` | **CALL** | `` | `(ram, 0x32a880, 8), (unique, 0x23700, 8), (const, 0x89, 4), (unique, ...` | Direct function call |
| 117 | `0x5400d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5400d8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5400d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5400dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x5400dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5400e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x5400e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5400e4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x5400e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x5400e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x5400e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x5400e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 129 | `0x5400ec` | **CBRANCH** | `` | `(ram, 0x540108, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 130 | `0x5400f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5400f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5400fc` | **CALL** | `` | `(ram, 0x32a880, 8), (unique, 0x23700, 8), (const, 0x8a, 4), (unique, ...` | Direct function call |
| 133 | `0x5400fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5400fc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5400fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x540100` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x540100` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x540104` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 139 | `0x540104` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x540108` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x540108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x540108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x540108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x54010c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 145 | `0x540110` | **CBRANCH** | `` | `(ram, 0x54012c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x540114` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x54011c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x540120` | **CALL** | `` | `(ram, 0x32a880, 8), (unique, 0x23700, 8), (const, 0x8b, 4), (unique, ...` | Direct function call |
| 149 | `0x540120` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x540120` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x540120` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x540124` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x540124` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x540128` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 155 | `0x540128` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x54012c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 157 | `0x54012c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x54012c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x54012c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x54012c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x540130` | **CBRANCH** | `` | `(ram, 0x540144, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 162 | `0x540134` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x54013c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x540140` | **CALL** | `` | `(ram, 0x32a880, 8), (unique, 0x23700, 8), (const, 0x8c, 4), (unique, ...` | Direct function call |
| 165 | `0x540140` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x540140` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x540140` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x540160` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 169 | `0x540164` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x54016c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x540170` | **CALL** | `` | `(ram, 0x32a880, 8), (unique, 0x23700, 8), (const, 0x82, 4), (unique, ...` | Direct function call |
| 172 | `0x540170` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x540170` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x540170` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x540174` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x540174` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x540178` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 178 | `0x540178` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x54017c` | **INT_EQUAL** | `(unique, 0x10000424, 1)` | `(unique, 0x10000420, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 180 | `0x540180` | **CBRANCH** | `` | `(ram, 0x540070, 1), (unique, 0x10000424, 1)` | Conditional branch based on boolean condition |
| 181 | `0x540180` | **MULTIEQUAL** | `(unique, 0x10000420, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x540180` | **MULTIEQUAL** | `(unique, 0x10000425, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x540180` | **MULTIEQUAL** | `(unique, 0x10000429, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x540180` | **MULTIEQUAL** | `(unique, 0x1000042d, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x540184` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x54018c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x540190` | **CALL** | `` | `(ram, 0x32a880, 8), (unique, 0x23700, 8), (const, 0x83, 4), (unique, ...` | Direct function call |
| 188 | `0x540190` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000425, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x540190` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000429, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x540190` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000042d, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x540194` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 192 | `0x540194` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x540198` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 194 | `0x540198` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5401a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x5401ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5401b0` | **CALL** | `` | `(ram, 0x32a880, 8), (unique, 0x23700, 8), (const, 0x84, 4), (unique, ...` | Direct function call |
| 198 | `0x5401b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000413, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5401b0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000417, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5401b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000041b, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5401b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 202 | `0x5401b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x5401b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 204 | `0x5401b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x5401bc` | **INT_EQUAL** | `(unique, 0x100003fe, 1)` | `(unique, 0x100003fa, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 206 | `0x5401c0` | **CBRANCH** | `` | `(ram, 0x540080, 1), (unique, 0x100003fe, 1)` | Conditional branch based on boolean condition |
| 207 | `0x5401c0` | **MULTIEQUAL** | `(unique, 0x100003fa, 4)` | `(unique, 0x48f00, 4), (unique, 0x1000040f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x5401c0` | **MULTIEQUAL** | `(unique, 0x100003ff, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x10000413, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x5401c0` | **MULTIEQUAL** | `(unique, 0x10000403, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x10000417, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x5401c0` | **MULTIEQUAL** | `(unique, 0x10000407, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x1000041b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x5401c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x5401cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x5401d0` | **CALL** | `` | `(ram, 0x32a880, 8), (unique, 0x23700, 8), (const, 0x85, 4), (unique, ...` | Direct function call |
| 214 | `0x5401d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100003ff, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5401d0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000403, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5401d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000407, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5401d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 218 | `0x5401d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x5401d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 220 | `0x5401d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x5401e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x5401ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5401f0` | **CALL** | `` | `(ram, 0x32a880, 8), (unique, 0x23700, 8), (const, 0x86, 4), (unique, ...` | Direct function call |
| 224 | `0x5401f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100003e9, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5401f0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100003ed, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5401f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100003f1, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5401f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 228 | `0x5401f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x5401f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 230 | `0x5401f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x5401fc` | **INT_EQUAL** | `(unique, 0x100003d0, 1)` | `(unique, 0x100003cc, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 232 | `0x540200` | **CBRANCH** | `` | `(ram, 0x540090, 1), (unique, 0x100003d0, 1)` | Conditional branch based on boolean condition |
| 233 | `0x540200` | **MULTIEQUAL** | `(unique, 0x100003cc, 4)` | `(unique, 0x48f00, 4), (unique, 0x100003e5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x540200` | **MULTIEQUAL** | `(unique, 0x100003d1, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x100003e9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x540200` | **MULTIEQUAL** | `(unique, 0x100003d5, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x100003ed, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x540200` | **MULTIEQUAL** | `(unique, 0x100003d9, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x100003f1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x540204` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x54020c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x540210` | **CALL** | `` | `(ram, 0x32a880, 8), (unique, 0x23700, 8), (const, 0x87, 4), (unique, ...` | Direct function call |
| 240 | `0x540210` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100003d1, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x540210` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100003d5, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x540210` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100003d9, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x540214` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 244 | `0x540214` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x540218` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 246 | `0x540218` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x540224` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x54022c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x540230` | **CALL** | `` | `(ram, 0x32a880, 8), (unique, 0x23700, 8), (const, 0x88, 4), (unique, ...` | Direct function call |
| 250 | `0x540230` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100003b7, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x540230` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100003bb, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x540230` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100003bf, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x540234` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 254 | `0x540234` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x540238` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 256 | `0x540238` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x54023c` | **INT_EQUAL** | `(unique, 0x1000039a, 1)` | `(unique, 0x10000396, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 258 | `0x540240` | **CBRANCH** | `` | `(ram, 0x5400a0, 1), (unique, 0x1000039a, 1)` | Conditional branch based on boolean condition |
| 259 | `0x540240` | **MULTIEQUAL** | `(unique, 0x10000396, 4)` | `(unique, 0x48f00, 4), (unique, 0x100003b3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x540240` | **MULTIEQUAL** | `(unique, 0x1000039b, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x100003b7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x540240` | **MULTIEQUAL** | `(unique, 0x1000039f, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x100003bb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x540240` | **MULTIEQUAL** | `(unique, 0x100003a3, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x100003bf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x540244` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x54024c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x540250` | **CALL** | `` | `(ram, 0x32a880, 8), (unique, 0x23700, 8), (const, 0x89, 4), (unique, ...` | Direct function call |
| 266 | `0x540250` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x1000039b, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x540250` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x1000039f, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x540250` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100003a3, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x540254` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 270 | `0x540254` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x540258` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 272 | `0x540258` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fxPos | (VARIABLE, 0x0, 12) | ? | — | 825 | 828 | 3 |
| this | (register, 0x4000, 8) | ? | — | 2909 | 2959 | 50 |
| uVar13 | (register, 0x4000, 4) | ? | — | 195 | 427 | 232 |
| uVar12 | (register, 0x4000, 4) | ? | — | 183 | 394 | 211 |
| uVar14 | (unique, 0x48f00, 4) | ? | — | 313 | 1986 | 1673 |
| uVar14 | (unique, 0x48f00, 4) | ? | — | 349 | 1987 | 1638 |
| uVar14 | (unique, 0x48f00, 4) | ? | — | 385 | 1988 | 1603 |
| uVar14 | (unique, 0x48f00, 4) | ? | — | 421 | 1989 | 1568 |
| uVar14 | (unique, 0x48f00, 4) | ? | — | 516 | 2962 | 2446 |
| uVar14 | (unique, 0x48f00, 4) | ? | — | 549 | 2994 | 2445 |
| uVar14 | (unique, 0x48f00, 4) | ? | — | 582 | 3011 | 2429 |
| uVar14 | (unique, 0x48f00, 4) | ? | — | 615 | 3024 | 2409 |
| uVar14 | (unique, 0x48f00, 4) | ? | — | 648 | 3037 | 2389 |
| uVar14 | (unique, 0x48f00, 4) | ? | — | 681 | 3046 | 2365 |
| uVar14 | (unique, 0x48f00, 4) | ? | — | 714 | 3055 | 2341 |
| uVar14 | (unique, 0x48f00, 4) | ? | — | 747 | 3060 | 2313 |
| uVar14 | (unique, 0x48f00, 4) | ? | — | 199 | 3060 | 2861 |
| uVar14 | (unique, 0x1000036a, 4) | ? | — | 286 | 2962 | 2676 |
| uVar14 | (unique, 0x10000396, 4) | ? | — | 555 | 2994 | 2439 |
| uVar14 | (unique, 0x100003b3, 4) | ? | — | 266 | 3011 | 2745 |
| uVar14 | (unique, 0x100003cc, 4) | ? | — | 621 | 3024 | 2403 |
| uVar14 | (unique, 0x100003e5, 4) | ? | — | 246 | 3037 | 2791 |
| uVar14 | (unique, 0x100003fa, 4) | ? | — | 687 | 3046 | 2359 |
| uVar14 | (unique, 0x1000040f, 4) | ? | — | 226 | 3055 | 2829 |
| uVar14 | (unique, 0x10000420, 4) | ? | — | 753 | 3060 | 2307 |
| uVar14 | (register, 0x4040, 4) | ? | — | 427 | 1989 | 1562 |
| uVar14 | (register, 0x4040, 4) | ? | — | 394 | 1989 | 1595 |
| uVar14 | (register, 0x4040, 4) | ? | — | 358 | 1988 | 1630 |
| uVar14 | (register, 0x4040, 4) | ? | — | 322 | 1987 | 1665 |
| uVar9 | (register, 0x4000, 4) | ? | — | 148 | 286 | 138 |
| uVar8 | (register, 0x4000, 4) | ? | — | 137 | 555 | 418 |
| uVar11 | (register, 0x4000, 4) | ? | — | 171 | 358 | 187 |
| uVar10 | (register, 0x4000, 4) | ? | — | 159 | 322 | 163 |
| uVar5 | (register, 0x4000, 4) | ? | — | 104 | 246 | 142 |
| uVar4 | (register, 0x4000, 4) | ? | — | 93 | 687 | 594 |
| uVar7 | (register, 0x4000, 4) | ? | — | 126 | 266 | 140 |
| uVar6 | (register, 0x4000, 4) | ? | — | 115 | 621 | 506 |
| local_70 | (unique, 0x1000036e, 4) | ? | — | 2208 | 2963 | 755 |
| local_70 | (unique, 0x1000039b, 4) | ? | — | 2207 | 2996 | 789 |
| local_70 | (unique, 0x100003b7, 4) | ? | — | 2206 | 3012 | 806 |
| local_70 | (unique, 0x100003d1, 4) | ? | — | 2205 | 3026 | 821 |
| local_70 | (unique, 0x100003e9, 4) | ? | — | 2204 | 3038 | 834 |
| local_70 | (unique, 0x100003ff, 4) | ? | — | 2203 | 3048 | 845 |
| local_70 | (unique, 0x10000413, 4) | ? | — | 2202 | 3056 | 854 |
| local_70 | (unique, 0x10000425, 4) | ? | — | 2201 | 3062 | 861 |
| local_70 | (register, 0x5000, 4) | ? | — | 828 | 2187 | 1359 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2187 | 2188 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2188 | 2189 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2189 | 2190 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2190 | 2191 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2191 | 2192 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2192 | 2193 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2193 | 2194 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2194 | 2195 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2195 | 2196 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2196 | 2197 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2197 | 2198 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2198 | 2199 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2199 | 3062 | 863 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2208 | 2217 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2209 | 2217 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2209 | 2216 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2210 | 2216 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2210 | 2215 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2211 | 2215 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2211 | 2214 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2212 | 2214 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2212 | 2212 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2200 | 3062 | 862 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2201 | 3056 | 855 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2202 | 3048 | 846 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2203 | 3038 | 835 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2204 | 3026 | 822 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2205 | 3012 | 807 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2206 | 2996 | 790 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2207 | 2963 | 756 |
| uVar1 | (register, 0x4000, 4) | ? | — | 60 | 205 | 145 |
| uVar3 | (register, 0x4000, 4) | ? | — | 82 | 226 | 144 |
| uVar2 | (register, 0x4000, 4) | ? | — | 71 | 753 | 682 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fxPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| this | FxSystem_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar14 | (unique, 0x1000036a, 4) | 0x5400a4 | INT_EQUAL@0x5400a0, MULTIEQUAL@0x5400c0 |
| uVar14 | (unique, 0x10000396, 4) | 0x540240 | INT_EQUAL@0x54023c, MULTIEQUAL@0x5400a4 |
| uVar14 | (unique, 0x100003b3, 4) | 0x540094 | INT_EQUAL@0x540090, MULTIEQUAL@0x540240 |
| uVar14 | (unique, 0x100003cc, 4) | 0x540200 | INT_EQUAL@0x5401fc, MULTIEQUAL@0x540094 |
| uVar14 | (unique, 0x100003e5, 4) | 0x540084 | INT_EQUAL@0x540080, MULTIEQUAL@0x540200 |
| uVar14 | (unique, 0x100003fa, 4) | 0x5401c0 | INT_EQUAL@0x5401bc, MULTIEQUAL@0x540084 |
| uVar14 | (unique, 0x1000040f, 4) | 0x540074 | INT_EQUAL@0x540070, MULTIEQUAL@0x5401c0 |
| uVar14 | (unique, 0x10000420, 4) | 0x540180 | INT_EQUAL@0x54017c, MULTIEQUAL@0x540074 |
| uVar14 | (register, 0x4040, 4) | 0x54012c | INT_EQUAL@0x54012c |
| uVar14 | (register, 0x4040, 4) | 0x540108 | INT_EQUAL@0x54010c, MULTIEQUAL@0x54012c |
| uVar14 | (register, 0x4040, 4) | 0x5400e4 | INT_EQUAL@0x5400e8, MULTIEQUAL@0x540108 |
| uVar14 | (register, 0x4040, 4) | 0x5400c0 | INT_EQUAL@0x5400c4, MULTIEQUAL@0x5400e4 |
| local_70 | (unique, 0x1000036e, 4) | 0x5400a4 | INDIRECT@0x5400b4, MULTIEQUAL@0x5400c0 |
| local_70 | (unique, 0x1000039b, 4) | 0x540240 | INDIRECT@0x540250, MULTIEQUAL@0x5400a4 |
| local_70 | (unique, 0x100003b7, 4) | 0x540094 | INDIRECT@0x540230, MULTIEQUAL@0x540240 |
| local_70 | (unique, 0x100003d1, 4) | 0x540200 | INDIRECT@0x540210, MULTIEQUAL@0x540094 |
| local_70 | (unique, 0x100003e9, 4) | 0x540084 | INDIRECT@0x5401f0, MULTIEQUAL@0x540200 |
| local_70 | (unique, 0x100003ff, 4) | 0x5401c0 | INDIRECT@0x5401d0, MULTIEQUAL@0x540084 |
| local_70 | (unique, 0x10000413, 4) | 0x540074 | INDIRECT@0x5401b0, MULTIEQUAL@0x5401c0 |
| local_70 | (unique, 0x10000425, 4) | 0x540180 | INDIRECT@0x540190, MULTIEQUAL@0x540074 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x5400c0 | INDIRECT@0x5400d8, MULTIEQUAL@0x5400e4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x5400e4 | INDIRECT@0x5400fc, MULTIEQUAL@0x540108 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x540108 | INDIRECT@0x540120, MULTIEQUAL@0x54012c |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x54012c | INDIRECT@0x540140 |

### SSA Def-Use Graph

Nodes: 79 | Edges: 206

## Decompiler AST

Nodes: 574 | Edges: 573

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53ff5c | — |
| block_1 | BlockNode | B1 | 0x540164 | — |
| block_2 | BlockNode | B2 | 0x540180 | — |
| block_3 | BlockNode | B3 | 0x540184 | — |
| block_4 | BlockNode | B4 | 0x540074 | — |
| block_5 | BlockNode | B5 | 0x5401a4 | — |
| block_6 | BlockNode | B6 | 0x5401c0 | — |
| block_7 | BlockNode | B7 | 0x5401c4 | — |
| block_8 | BlockNode | B8 | 0x540084 | — |
| block_9 | BlockNode | B9 | 0x5401e4 | — |
| block_10 | BlockNode | B10 | 0x540200 | — |
| block_11 | BlockNode | B11 | 0x540204 | — |
| block_12 | BlockNode | B12 | 0x540094 | — |
| block_13 | BlockNode | B13 | 0x540224 | — |
| block_14 | BlockNode | B14 | 0x540240 | — |
| block_15 | BlockNode | B15 | 0x540244 | — |
| block_16 | BlockNode | B16 | 0x5400a4 | — |
| block_17 | BlockNode | B17 | 0x5400a8 | — |
| block_18 | BlockNode | B18 | 0x5400c0 | — |
| block_19 | BlockNode | B19 | 0x5400cc | — |
| block_20 | BlockNode | B20 | 0x5400e4 | — |
| block_21 | BlockNode | B21 | 0x5400f0 | — |
| block_22 | BlockNode | B22 | 0x540108 | — |
| block_23 | BlockNode | B23 | 0x540114 | — |
| block_24 | BlockNode | B24 | 0x54012c | — |
| block_25 | BlockNode | B25 | 0x540134 | — |
| block_26 | BlockNode | B26 | 0x540144 | — |
| stmt_0 | StmtNode | assignment | 0x53ff5c | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x53ff5c | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x53ff5c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x53ff90 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x100001c1, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53ff90 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5000, 4), (const, 0x3c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x53ff90 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5020, 4), (const, 0x3c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x53ff90 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5040, 4), (const, 0x3c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x53ff90 | 7 |
| expr_15 | ExprNode | (unique, 0x100001c1, 8) (const, 0x846c00, 8) | — | — |
| stmt_16 | StmtNode | call | 0x53ffa0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x10000171, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53ffa0 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x47, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x53ffa0 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x47, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x53ffa0 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x47, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x53ffa0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000171, 8) (const, 0x8447c0, 8) | — | — |
| stmt_26 | StmtNode | call | 0x53ffb0 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x10000179, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x53ffb0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x52, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x53ffb0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x52, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x53ffb0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x52, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x53ffb0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000179, 8) (const, 0x8447c9, 8) | — | — |
| stmt_36 | StmtNode | call | 0x53ffc0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x10000181, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53ffc0 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x5d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x53ffc0 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x5d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x53ffc0 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x5d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x53ffc0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000181, 8) (const, 0x8447d4, 8) | — | — |
| stmt_46 | StmtNode | call | 0x53ffd0 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x10000189, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x53ffd0 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x68, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x53ffd0 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x68, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x53ffd0 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x68, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x53ffd0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000189, 8) (const, 0x8447dd, 8) | — | — |
| stmt_56 | StmtNode | call | 0x53ffe0 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x10000191, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x53ffe0 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x73, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x53ffe0 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x73, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x53ffe0 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x73, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x53ffe0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000191, 8) (const, 0x8447e7, 8) | — | — |
| stmt_66 | StmtNode | call | 0x53fff0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x10000199, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x53fff0 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x7e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x53fff0 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x7e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x53fff0 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x7e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x53fff0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000199, 8) (const, 0x8447ed, 8) | — | — |
| stmt_76 | StmtNode | call | 0x540000 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x10000169, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x540000 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x89, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x540000 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x89, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x540000 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x89, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x540000 | 42 |
| expr_85 | ExprNode | (unique, 0x10000169, 8) (const, 0x844422, 8) | — | — |
| stmt_86 | StmtNode | call | 0x540010 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x100001a1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x540010 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x94, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x540010 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x94, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x540010 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x94, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x540010 | 47 |
| expr_95 | ExprNode | (unique, 0x100001a1, 8) (const, 0x8447fb, 8) | — | — |
| stmt_96 | StmtNode | call | 0x540020 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x100001a9, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x540020 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x9f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x540020 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x9f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x540020 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x9f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x540020 | 52 |
| expr_105 | ExprNode | (unique, 0x100001a9, 8) (const, 0x84480a, 8) | — | — |
| stmt_106 | StmtNode | call | 0x540030 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x100001b1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x540030 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xab, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x540030 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xab, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x540030 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xab, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x540030 | 57 |
| expr_115 | ExprNode | (unique, 0x100001b1, 8) (const, 0x844818, 8) | — | — |
| stmt_116 | StmtNode | call | 0x540040 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x10000161, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x540040 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xb7, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x540040 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xb7, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x540040 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xb7, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x540040 | 62 |
| expr_125 | ExprNode | (unique, 0x10000161, 8) (const, 0x83dafa, 8) | — | — |
| stmt_126 | StmtNode | call | 0x540050 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x100001b9, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x540050 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xc3, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x540050 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xc3, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x540050 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xc3, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x540050 | 67 |
| expr_135 | ExprNode | (unique, 0x100001b9, 8) (const, 0x844824, 8) | — | — |
| stmt_136 | StmtNode | load | 0x540054 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x540054 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | load | 0x540058 | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x540058 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x54005c | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x540064 | 73 |
| expr_147 | ExprNode | None (ram, 0x540164, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x540070 | 74 |
| expr_149 | ExprNode | (unique, 0x1000040e, 1) (unique, 0x1000040f, 4), (register, 0x4000, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x540074 | 75 |
| expr_151 | ExprNode | None (ram, 0x5401a4, 1), (unique, 0x1000040e, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x540074 | 76 |
| expr_153 | ExprNode | (unique, 0x1000040f, 4) (unique, 0x48f00, 4), (unique, 0x10000420, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x540074 | 77 |
| expr_155 | ExprNode | (unique, 0x10000413, 4) (stack, 0xffffffffffffff90, 4), (unique, 0x10000425, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x540074 | 78 |
| expr_157 | ExprNode | (unique, 0x10000417, 4) (stack, 0xffffffffffffff94, 4), (unique, 0x10000429, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x540074 | 79 |
| expr_159 | ExprNode | (unique, 0x1000041b, 4) (stack, 0xffffffffffffff98, 4), (unique, 0x1000042d, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x540080 | 80 |
| expr_161 | ExprNode | (unique, 0x100003e4, 1) (unique, 0x100003e5, 4), (register, 0x4000, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x540084 | 81 |
| expr_163 | ExprNode | None (ram, 0x5401e4, 1), (unique, 0x100003e4, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x540084 | 82 |
| expr_165 | ExprNode | (unique, 0x100003e5, 4) (unique, 0x48f00, 4), (unique, 0x100003fa, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x540084 | 83 |
| expr_167 | ExprNode | (unique, 0x100003e9, 4) (stack, 0xffffffffffffff90, 4), (unique, 0x100003ff, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x540084 | 84 |
| expr_169 | ExprNode | (unique, 0x100003ed, 4) (stack, 0xffffffffffffff94, 4), (unique, 0x10000403, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x540084 | 85 |
| expr_171 | ExprNode | (unique, 0x100003f1, 4) (stack, 0xffffffffffffff98, 4), (unique, 0x10000407, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x540090 | 86 |
| expr_173 | ExprNode | (unique, 0x100003b2, 1) (unique, 0x100003b3, 4), (register, 0x4000, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x540094 | 87 |
| expr_175 | ExprNode | None (ram, 0x540224, 1), (unique, 0x100003b2, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x540094 | 88 |
| expr_177 | ExprNode | (unique, 0x100003b3, 4) (unique, 0x48f00, 4), (unique, 0x100003cc, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x540094 | 89 |
| expr_179 | ExprNode | (unique, 0x100003b7, 4) (stack, 0xffffffffffffff90, 4), (unique, 0x100003d1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x540094 | 90 |
| expr_181 | ExprNode | (unique, 0x100003bb, 4) (stack, 0xffffffffffffff94, 4), (unique, 0x100003d5, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x540094 | 91 |
| expr_183 | ExprNode | (unique, 0x100003bf, 4) (stack, 0xffffffffffffff98, 4), (unique, 0x100003d9, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5400a0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000369, 1) (unique, 0x1000036a, 4), (register, 0x4000, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x5400a4 | 93 |
| expr_187 | ExprNode | None (ram, 0x5400c0, 1), (unique, 0x10000369, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x5400a4 | 94 |
| expr_189 | ExprNode | (unique, 0x1000036a, 4) (unique, 0x48f00, 4), (unique, 0x10000396, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5400a4 | 95 |
| expr_191 | ExprNode | (unique, 0x1000036e, 4) (stack, 0xffffffffffffff90, 4), (unique, 0x1000039b, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5400a4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000372, 4) (stack, 0xffffffffffffff94, 4), (unique, 0x1000039f, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5400a4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000376, 4) (stack, 0xffffffffffffff98, 4), (unique, 0x100003a3, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5400a8 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5400b0 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_200 | StmtNode | call | 0x5400b4 | 100 |
| expr_201 | ExprNode | None (ram, 0x32a880, 8), (unique, 0x23700, 8), (const, 0x89, 4), (unique, 0x2... | — | — |
| stmt_202 | StmtNode | assignment | 0x5400b4 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x1000036e, 4), (const, 0x135, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5400b4 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x10000372, 4), (const, 0x135, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5400b4 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x10000376, 4), (const, 0x135, 4) | — | — |
| stmt_208 | StmtNode | load | 0x5400b8 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5400b8 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | load | 0x5400bc | 106 |
| expr_213 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5400bc | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5400c0 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 4) (unique, 0x1000036a, 4), (unique, 0x48f00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5400c0 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x1000036e, 4), (stack, 0xfffffffffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x5400c0 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x10000372, 4), (stack, 0xfffffffffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x5400c0 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x10000376, 4), (stack, 0xfffffffffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x5400c4 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x5400c8 | 113 |
| expr_227 | ExprNode | None (ram, 0x5400e4, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x5400cc | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5400d4 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_232 | StmtNode | call | 0x5400d8 | 116 |
| expr_233 | ExprNode | None (ram, 0x32a880, 8), (unique, 0x23700, 8), (const, 0x89, 4), (unique, 0x2... | — | — |
| stmt_234 | StmtNode | assignment | 0x5400d8 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x159, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5400d8 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x159, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5400d8 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x159, 4) | — | — |
| stmt_240 | StmtNode | load | 0x5400dc | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5400dc | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_244 | StmtNode | load | 0x5400e0 | 122 |
| expr_245 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5400e0 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5400e4 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5400e4 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x5400e4 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x5400e4 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x5400e8 | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x5400ec | 129 |
| expr_259 | ExprNode | None (ram, 0x540108, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x5400f0 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5400f8 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_264 | StmtNode | call | 0x5400fc | 132 |
| expr_265 | ExprNode | None (ram, 0x32a880, 8), (unique, 0x23700, 8), (const, 0x8a, 4), (unique, 0x2... | — | — |
| stmt_266 | StmtNode | assignment | 0x5400fc | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x17d, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5400fc | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x17d, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5400fc | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x17d, 4) | — | — |
| stmt_272 | StmtNode | load | 0x540100 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x540100 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_276 | StmtNode | load | 0x540104 | 138 |
| expr_277 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x540104 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x540108 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x540108 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x540108 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x540108 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x54010c | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x540110 | 145 |
| expr_291 | ExprNode | None (ram, 0x54012c, 1), (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x540114 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x54011c | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_296 | StmtNode | call | 0x540120 | 148 |
| expr_297 | ExprNode | None (ram, 0x32a880, 8), (unique, 0x23700, 8), (const, 0x8b, 4), (unique, 0x2... | — | — |
| stmt_298 | StmtNode | assignment | 0x540120 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1a1, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x540120 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x1a1, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x540120 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1a1, 4) | — | — |
| stmt_304 | StmtNode | load | 0x540124 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x540124 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_308 | StmtNode | load | 0x540128 | 154 |
| expr_309 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x540128 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x54012c | 156 |
| expr_313 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x54012c | 157 |
| expr_315 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x54012c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x54012c | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x54012c | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | branch | 0x540130 | 161 |
| expr_323 | ExprNode | None (ram, 0x540144, 1), (register, 0x108, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x540134 | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x54013c | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_328 | StmtNode | call | 0x540140 | 164 |
| expr_329 | ExprNode | None (ram, 0x32a880, 8), (unique, 0x23700, 8), (const, 0x8c, 4), (unique, 0x2... | — | — |
| stmt_330 | StmtNode | assignment | 0x540140 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1c2, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x540140 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x1c2, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x540140 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1c2, 4) | — | — |
| stmt_336 | StmtNode | return | 0x540160 | 168 |
| expr_337 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x540164 | 169 |
| expr_339 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x54016c | 170 |
| expr_341 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_342 | StmtNode | call | 0x540170 | 171 |
| expr_343 | ExprNode | None (ram, 0x32a880, 8), (unique, 0x23700, 8), (const, 0x82, 4), (unique, 0x2... | — | — |
| stmt_344 | StmtNode | assignment | 0x540170 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x2e7, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x540170 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x2e7, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x540170 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x2e7, 4) | — | — |
| stmt_350 | StmtNode | load | 0x540174 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x540174 | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_354 | StmtNode | load | 0x540178 | 177 |
| expr_355 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x540178 | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x54017c | 179 |
| expr_359 | ExprNode | (unique, 0x10000424, 1) (unique, 0x10000420, 4), (register, 0x4000, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x540180 | 180 |
| expr_361 | ExprNode | None (ram, 0x540070, 1), (unique, 0x10000424, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x540180 | 181 |
| expr_363 | ExprNode | (unique, 0x10000420, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x540180 | 182 |
| expr_365 | ExprNode | (unique, 0x10000425, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xfffffffffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x540180 | 183 |
| expr_367 | ExprNode | (unique, 0x10000429, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xfffffffffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x540180 | 184 |
| expr_369 | ExprNode | (unique, 0x1000042d, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xfffffffffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x540184 | 185 |
| expr_371 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x54018c | 186 |
| expr_373 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_374 | StmtNode | call | 0x540190 | 187 |
| expr_375 | ExprNode | None (ram, 0x32a880, 8), (unique, 0x23700, 8), (const, 0x83, 4), (unique, 0x2... | — | — |
| stmt_376 | StmtNode | assignment | 0x540190 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x10000425, 4), (const, 0x2c6, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x540190 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x10000429, 4), (const, 0x2c6, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x540190 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x1000042d, 4), (const, 0x2c6, 4) | — | — |
| stmt_382 | StmtNode | load | 0x540194 | 191 |
| expr_383 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x540194 | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_386 | StmtNode | load | 0x540198 | 193 |
| expr_387 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x540198 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5401a4 | 195 |
| expr_391 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5401ac | 196 |
| expr_393 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_394 | StmtNode | call | 0x5401b0 | 197 |
| expr_395 | ExprNode | None (ram, 0x32a880, 8), (unique, 0x23700, 8), (const, 0x84, 4), (unique, 0x2... | — | — |
| stmt_396 | StmtNode | assignment | 0x5401b0 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x10000413, 4), (const, 0x2a5, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5401b0 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x10000417, 4), (const, 0x2a5, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5401b0 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x1000041b, 4), (const, 0x2a5, 4) | — | — |
| stmt_402 | StmtNode | load | 0x5401b4 | 201 |
| expr_403 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5401b4 | 202 |
| expr_405 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_406 | StmtNode | load | 0x5401b8 | 203 |
| expr_407 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5401b8 | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5401bc | 205 |
| expr_411 | ExprNode | (unique, 0x100003fe, 1) (unique, 0x100003fa, 4), (register, 0x4000, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x5401c0 | 206 |
| expr_413 | ExprNode | None (ram, 0x540080, 1), (unique, 0x100003fe, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x5401c0 | 207 |
| expr_415 | ExprNode | (unique, 0x100003fa, 4) (unique, 0x48f00, 4), (unique, 0x1000040f, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5401c0 | 208 |
| expr_417 | ExprNode | (unique, 0x100003ff, 4) (stack, 0xffffffffffffff90, 4), (unique, 0x10000413, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5401c0 | 209 |
| expr_419 | ExprNode | (unique, 0x10000403, 4) (stack, 0xffffffffffffff94, 4), (unique, 0x10000417, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5401c0 | 210 |
| expr_421 | ExprNode | (unique, 0x10000407, 4) (stack, 0xffffffffffffff98, 4), (unique, 0x1000041b, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5401c4 | 211 |
| expr_423 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5401cc | 212 |
| expr_425 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_426 | StmtNode | call | 0x5401d0 | 213 |
| expr_427 | ExprNode | None (ram, 0x32a880, 8), (unique, 0x23700, 8), (const, 0x85, 4), (unique, 0x2... | — | — |
| stmt_428 | StmtNode | assignment | 0x5401d0 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x100003ff, 4), (const, 0x284, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5401d0 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x10000403, 4), (const, 0x284, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5401d0 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x10000407, 4), (const, 0x284, 4) | — | — |
| stmt_434 | StmtNode | load | 0x5401d4 | 217 |
| expr_435 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5401d4 | 218 |
| expr_437 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_438 | StmtNode | load | 0x5401d8 | 219 |
| expr_439 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x5401d8 | 220 |
| expr_441 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x5401e4 | 221 |
| expr_443 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5401ec | 222 |
| expr_445 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_446 | StmtNode | call | 0x5401f0 | 223 |
| expr_447 | ExprNode | None (ram, 0x32a880, 8), (unique, 0x23700, 8), (const, 0x86, 4), (unique, 0x2... | — | — |
| stmt_448 | StmtNode | assignment | 0x5401f0 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x100003e9, 4), (const, 0x263, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x5401f0 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x100003ed, 4), (const, 0x263, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5401f0 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x100003f1, 4), (const, 0x263, 4) | — | — |
| stmt_454 | StmtNode | load | 0x5401f4 | 227 |
| expr_455 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x5401f4 | 228 |
| expr_457 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_458 | StmtNode | load | 0x5401f8 | 229 |
| expr_459 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x5401f8 | 230 |
| expr_461 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x5401fc | 231 |
| expr_463 | ExprNode | (unique, 0x100003d0, 1) (unique, 0x100003cc, 4), (register, 0x4000, 4) | — | — |
| stmt_464 | StmtNode | branch | 0x540200 | 232 |
| expr_465 | ExprNode | None (ram, 0x540090, 1), (unique, 0x100003d0, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x540200 | 233 |
| expr_467 | ExprNode | (unique, 0x100003cc, 4) (unique, 0x48f00, 4), (unique, 0x100003e5, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x540200 | 234 |
| expr_469 | ExprNode | (unique, 0x100003d1, 4) (stack, 0xffffffffffffff90, 4), (unique, 0x100003e9, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x540200 | 235 |
| expr_471 | ExprNode | (unique, 0x100003d5, 4) (stack, 0xffffffffffffff94, 4), (unique, 0x100003ed, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53ff5c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x53ff5c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x53ff5c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x53ff90 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x100001c1, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x100001c1, 8) | inferred |
| 4 | 0x53ff90 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5000, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5000, 4), (const, 0x3c, 4) | inferred |
| 5 | 0x53ff90 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5020, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5020, 4), (const, 0x3c, 4) | inferred |
| 6 | 0x53ff90 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5040, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5040, 4), (const, 0x3c, 4) | inferred |
| 7 | 0x53ff90 | (unique, 0x100001c1, 8) = copy((const, 0x846c00, 8)) | (unique, 0x100001c1, 8) | (const, 0x846c00, 8) | inferred |
| 8 | 0x53ffa0 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x10000171, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x10000171, 8) | inferred |
| 9 | 0x53ffa0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x47, 4) | inferred |
| 10 | 0x53ffa0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x47, 4) | inferred |
| 11 | 0x53ffa0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x47, 4) | inferred |
| 12 | 0x53ffa0 | (unique, 0x10000171, 8) = copy((const, 0x8447c0, 8)) | (unique, 0x10000171, 8) | (const, 0x8447c0, 8) | inferred |
| 13 | 0x53ffb0 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x10000179, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x10000179, 8) | inferred |
| 14 | 0x53ffb0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x52, 4) | inferred |
| 15 | 0x53ffb0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x52, 4) | inferred |
| 16 | 0x53ffb0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x52, 4) | inferred |
| 17 | 0x53ffb0 | (unique, 0x10000179, 8) = copy((const, 0x8447c9, 8)) | (unique, 0x10000179, 8) | (const, 0x8447c9, 8) | inferred |
| 18 | 0x53ffc0 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x10000181, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x10000181, 8) | inferred |
| 19 | 0x53ffc0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x5d, 4) | inferred |
| 20 | 0x53ffc0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x5d, 4) | inferred |
| 21 | 0x53ffc0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x5d, 4) | inferred |
| 22 | 0x53ffc0 | (unique, 0x10000181, 8) = copy((const, 0x8447d4, 8)) | (unique, 0x10000181, 8) | (const, 0x8447d4, 8) | inferred |
| 23 | 0x53ffd0 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x10000189, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x10000189, 8) | inferred |
| 24 | 0x53ffd0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x68, 4) | inferred |
| 25 | 0x53ffd0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x68, 4) | inferred |
| 26 | 0x53ffd0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x68, 4) | inferred |
| 27 | 0x53ffd0 | (unique, 0x10000189, 8) = copy((const, 0x8447dd, 8)) | (unique, 0x10000189, 8) | (const, 0x8447dd, 8) | inferred |
| 28 | 0x53ffe0 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x10000191, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x10000191, 8) | inferred |
| 29 | 0x53ffe0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x73, 4) | inferred |
| 30 | 0x53ffe0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x73, 4) | inferred |
| 31 | 0x53ffe0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x73, 4) | inferred |
| 32 | 0x53ffe0 | (unique, 0x10000191, 8) = copy((const, 0x8447e7, 8)) | (unique, 0x10000191, 8) | (const, 0x8447e7, 8) | inferred |
| 33 | 0x53fff0 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x10000199, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x10000199, 8) | inferred |
| 34 | 0x53fff0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x7e, 4) | inferred |
| 35 | 0x53fff0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x7e, 4) | inferred |
| 36 | 0x53fff0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x7e, 4) | inferred |
| 37 | 0x53fff0 | (unique, 0x10000199, 8) = copy((const, 0x8447ed, 8)) | (unique, 0x10000199, 8) | (const, 0x8447ed, 8) | inferred |
| 38 | 0x540000 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x10000169, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x10000169, 8) | inferred |
| 39 | 0x540000 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x89, 4) | inferred |
| 40 | 0x540000 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x89, 4) | inferred |
| 41 | 0x540000 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x89, 4) | inferred |
| 42 | 0x540000 | (unique, 0x10000169, 8) = copy((const, 0x844422, 8)) | (unique, 0x10000169, 8) | (const, 0x844422, 8) | inferred |
| 43 | 0x540010 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x100001a1, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x100001a1, 8) | inferred |
| 44 | 0x540010 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x94, 4) | inferred |
| 45 | 0x540010 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x94, 4) | inferred |
| 46 | 0x540010 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x94, 4) | inferred |
| 47 | 0x540010 | (unique, 0x100001a1, 8) = copy((const, 0x8447fb, 8)) | (unique, 0x100001a1, 8) | (const, 0x8447fb, 8) | inferred |
| 48 | 0x540020 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x100001a9, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x100001a9, 8) | inferred |
| 49 | 0x540020 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x9f, 4) | inferred |
| 50 | 0x540020 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x9f, 4) | inferred |
| 51 | 0x540020 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x9f, 4) | inferred |
| 52 | 0x540020 | (unique, 0x100001a9, 8) = copy((const, 0x84480a, 8)) | (unique, 0x100001a9, 8) | (const, 0x84480a, 8) | inferred |
| 53 | 0x540030 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x100001b1, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x100001b1, 8) | inferred |
| 54 | 0x540030 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xab, 4) | inferred |
| 55 | 0x540030 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xab, 4) | inferred |
| 56 | 0x540030 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xab, 4) | inferred |
| 57 | 0x540030 | (unique, 0x100001b1, 8) = copy((const, 0x844818, 8)) | (unique, 0x100001b1, 8) | (const, 0x844818, 8) | inferred |
| 58 | 0x540040 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x10000161, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x10000161, 8) | inferred |
| 59 | 0x540040 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xb7, 4) | inferred |
| 60 | 0x540040 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xb7, 4) | inferred |
| 61 | 0x540040 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xb7, 4) | inferred |
| 62 | 0x540040 | (unique, 0x10000161, 8) = copy((const, 0x83dafa, 8)) | (unique, 0x10000161, 8) | (const, 0x83dafa, 8) | inferred |
| 63 | 0x540050 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x100001b9, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x100001b9, 8) | inferred |
| 64 | 0x540050 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xc3, 4) | inferred |
| 65 | 0x540050 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xc3, 4) | inferred |
| 66 | 0x540050 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xc3, 4) | inferred |
| 67 | 0x540050 | (unique, 0x100001b9, 8) = copy((const, 0x844824, 8)) | (unique, 0x100001b9, 8) | (const, 0x844824, 8) | inferred |
| 68 | 0x540054 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x540054 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 70 | 0x540058 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x540058 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 72 | 0x54005c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 73 | 0x540064 | if ((register, 0x108, 1)) goto (ram, 0x540164, 1) |  | (ram, 0x540164, 1), (register, 0x108, 1) | inferred |
| 74 | 0x540070 | (unique, 0x1000040e, 1) = int_equal((unique, 0x1000040f, 4), (register, 0x4000, 4)) | (unique, 0x1000040e, 1) | (unique, 0x1000040f, 4), (register, 0x4000, 4) | inferred |
| 75 | 0x540074 | if ((unique, 0x1000040e, 1)) goto (ram, 0x5401a4, 1) |  | (ram, 0x5401a4, 1), (unique, 0x1000040e, 1) | inferred |
| 76 | 0x540074 | (unique, 0x1000040f, 4) = phi((unique, 0x48f00, 4), (unique, 0x10000420, 4)) | (unique, 0x1000040f, 4) | (unique, 0x48f00, 4), (unique, 0x10000420, 4) | inferred |
| 77 | 0x540074 | (unique, 0x10000413, 4) = phi((stack, 0xffffffffffffff90, 4), (unique, 0x10000425, 4)) | (unique, 0x10000413, 4) | (stack, 0xffffffffffffff90, 4), (unique, 0x10000425, 4) | inferred |
| 78 | 0x540074 | (unique, 0x10000417, 4) = phi((stack, 0xffffffffffffff94, 4), (unique, 0x10000429, 4)) | (unique, 0x10000417, 4) | (stack, 0xffffffffffffff94, 4), (unique, 0x10000429, 4) | inferred |
| 79 | 0x540074 | (unique, 0x1000041b, 4) = phi((stack, 0xffffffffffffff98, 4), (unique, 0x1000042d, 4)) | (unique, 0x1000041b, 4) | (stack, 0xffffffffffffff98, 4), (unique, 0x1000042d, 4) | inferred |
| 80 | 0x540080 | (unique, 0x100003e4, 1) = int_equal((unique, 0x100003e5, 4), (register, 0x4000, 4)) | (unique, 0x100003e4, 1) | (unique, 0x100003e5, 4), (register, 0x4000, 4) | inferred |
| 81 | 0x540084 | if ((unique, 0x100003e4, 1)) goto (ram, 0x5401e4, 1) |  | (ram, 0x5401e4, 1), (unique, 0x100003e4, 1) | inferred |
| 82 | 0x540084 | (unique, 0x100003e5, 4) = phi((unique, 0x48f00, 4), (unique, 0x100003fa, 4)) | (unique, 0x100003e5, 4) | (unique, 0x48f00, 4), (unique, 0x100003fa, 4) | inferred |
| 83 | 0x540084 | (unique, 0x100003e9, 4) = phi((stack, 0xffffffffffffff90, 4), (unique, 0x100003ff, 4)) | (unique, 0x100003e9, 4) | (stack, 0xffffffffffffff90, 4), (unique, 0x100003ff, 4) | inferred |
| 84 | 0x540084 | (unique, 0x100003ed, 4) = phi((stack, 0xffffffffffffff94, 4), (unique, 0x10000403, 4)) | (unique, 0x100003ed, 4) | (stack, 0xffffffffffffff94, 4), (unique, 0x10000403, 4) | inferred |
| 85 | 0x540084 | (unique, 0x100003f1, 4) = phi((stack, 0xffffffffffffff98, 4), (unique, 0x10000407, 4)) | (unique, 0x100003f1, 4) | (stack, 0xffffffffffffff98, 4), (unique, 0x10000407, 4) | inferred |
| 86 | 0x540090 | (unique, 0x100003b2, 1) = int_equal((unique, 0x100003b3, 4), (register, 0x4000, 4)) | (unique, 0x100003b2, 1) | (unique, 0x100003b3, 4), (register, 0x4000, 4) | inferred |
| 87 | 0x540094 | if ((unique, 0x100003b2, 1)) goto (ram, 0x540224, 1) |  | (ram, 0x540224, 1), (unique, 0x100003b2, 1) | inferred |
| 88 | 0x540094 | (unique, 0x100003b3, 4) = phi((unique, 0x48f00, 4), (unique, 0x100003cc, 4)) | (unique, 0x100003b3, 4) | (unique, 0x48f00, 4), (unique, 0x100003cc, 4) | inferred |
| 89 | 0x540094 | (unique, 0x100003b7, 4) = phi((stack, 0xffffffffffffff90, 4), (unique, 0x100003d1, 4)) | (unique, 0x100003b7, 4) | (stack, 0xffffffffffffff90, 4), (unique, 0x100003d1, 4) | inferred |
| 90 | 0x540094 | (unique, 0x100003bb, 4) = phi((stack, 0xffffffffffffff94, 4), (unique, 0x100003d5, 4)) | (unique, 0x100003bb, 4) | (stack, 0xffffffffffffff94, 4), (unique, 0x100003d5, 4) | inferred |
| 91 | 0x540094 | (unique, 0x100003bf, 4) = phi((stack, 0xffffffffffffff98, 4), (unique, 0x100003d9, 4)) | (unique, 0x100003bf, 4) | (stack, 0xffffffffffffff98, 4), (unique, 0x100003d9, 4) | inferred |
| 92 | 0x5400a0 | (unique, 0x10000369, 1) = int_equal((unique, 0x1000036a, 4), (register, 0x4000, 4)) | (unique, 0x10000369, 1) | (unique, 0x1000036a, 4), (register, 0x4000, 4) | inferred |
| 93 | 0x5400a4 | if ((unique, 0x10000369, 1)) goto (ram, 0x5400c0, 1) |  | (ram, 0x5400c0, 1), (unique, 0x10000369, 1) | inferred |
| 94 | 0x5400a4 | (unique, 0x1000036a, 4) = phi((unique, 0x48f00, 4), (unique, 0x10000396, 4)) | (unique, 0x1000036a, 4) | (unique, 0x48f00, 4), (unique, 0x10000396, 4) | inferred |
| 95 | 0x5400a4 | (unique, 0x1000036e, 4) = phi((stack, 0xffffffffffffff90, 4), (unique, 0x1000039b, 4)) | (unique, 0x1000036e, 4) | (stack, 0xffffffffffffff90, 4), (unique, 0x1000039b, 4) | inferred |
| 96 | 0x5400a4 | (unique, 0x10000372, 4) = phi((stack, 0xffffffffffffff94, 4), (unique, 0x1000039f, 4)) | (unique, 0x10000372, 4) | (stack, 0xffffffffffffff94, 4), (unique, 0x1000039f, 4) | inferred |
| 97 | 0x5400a4 | (unique, 0x10000376, 4) = phi((stack, 0xffffffffffffff98, 4), (unique, 0x100003a3, 4)) | (unique, 0x10000376, 4) | (stack, 0xffffffffffffff98, 4), (unique, 0x100003a3, 4) | inferred |
| 98 | 0x5400a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 99 | 0x5400b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 100 | 0x5400b4 | (ram, 0x32a880, 8)((unique, 0x23700, 8), (const, 0x89, 4), (unique, 0x23700, 8)) |  | (ram, 0x32a880, 8), (unique, 0x23700, 8), (const, 0x89, 4), (unique... | inferred |
| 101 | 0x5400b4 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x1000036e, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x1000036e, 4), (const, 0x135, 4) | inferred |
| 102 | 0x5400b4 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x10000372, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x10000372, 4), (const, 0x135, 4) | inferred |
| 103 | 0x5400b4 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x10000376, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x10000376, 4), (const, 0x135, 4) | inferred |
| 104 | 0x5400b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x5400b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 106 | 0x5400bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x5400bc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 108 | 0x5400c0 | (register, 0x4040, 4) = phi((unique, 0x1000036a, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x1000036a, 4), (unique, 0x48f00, 4) | inferred |
| 109 | 0x5400c0 | (stack, 0xffffffffffffff90, 4) = phi((unique, 0x1000036e, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x1000036e, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 110 | 0x5400c0 | (stack, 0xffffffffffffff94, 4) = phi((unique, 0x10000372, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x10000372, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 111 | 0x5400c0 | (stack, 0xffffffffffffff98, 4) = phi((unique, 0x10000376, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x10000376, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 112 | 0x5400c4 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 113 | 0x5400c8 | if ((register, 0x108, 1)) goto (ram, 0x5400e4, 1) |  | (ram, 0x5400e4, 1), (register, 0x108, 1) | inferred |
| 114 | 0x5400cc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 115 | 0x5400d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 116 | 0x5400d8 | (ram, 0x32a880, 8)((unique, 0x23700, 8), (const, 0x89, 4), (unique, 0x23700, 8)) |  | (ram, 0x32a880, 8), (unique, 0x23700, 8), (const, 0x89, 4), (unique... | inferred |
| 117 | 0x5400d8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x159, 4) | inferred |
| 118 | 0x5400d8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x159, 4) | inferred |
| 119 | 0x5400d8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x159, 4) | inferred |
| 120 | 0x5400dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x5400dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 122 | 0x5400e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x5400e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 124 | 0x5400e4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 125 | 0x5400e4 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 126 | 0x5400e4 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 127 | 0x5400e4 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 128 | 0x5400e8 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 129 | 0x5400ec | if ((register, 0x108, 1)) goto (ram, 0x540108, 1) |  | (ram, 0x540108, 1), (register, 0x108, 1) | inferred |
| 130 | 0x5400f0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 131 | 0x5400f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 132 | 0x5400fc | (ram, 0x32a880, 8)((unique, 0x23700, 8), (const, 0x8a, 4), (unique, 0x23700, 8)) |  | (ram, 0x32a880, 8), (unique, 0x23700, 8), (const, 0x8a, 4), (unique... | inferred |
| 133 | 0x5400fc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x17d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x17d, 4) | inferred |
| 134 | 0x5400fc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x17d, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x17d, 4) | inferred |
| 135 | 0x5400fc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x17d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x17d, 4) | inferred |
| 136 | 0x540100 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x540100 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 138 | 0x540104 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 139 | 0x540104 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 140 | 0x540108 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 141 | 0x540108 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 142 | 0x540108 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 143 | 0x540108 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 144 | 0x54010c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 145 | 0x540110 | if ((register, 0x108, 1)) goto (ram, 0x54012c, 1) |  | (ram, 0x54012c, 1), (register, 0x108, 1) | inferred |
| 146 | 0x540114 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 147 | 0x54011c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 148 | 0x540120 | (ram, 0x32a880, 8)((unique, 0x23700, 8), (const, 0x8b, 4), (unique, 0x23700, 8)) |  | (ram, 0x32a880, 8), (unique, 0x23700, 8), (const, 0x8b, 4), (unique... | inferred |
| 149 | 0x540120 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1a1, 4) | inferred |
| 150 | 0x540120 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1a1, 4) | inferred |
| 151 | 0x540120 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1a1, 4) | inferred |
| 152 | 0x540124 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x540124 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 154 | 0x540128 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 155 | 0x540128 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 156 | 0x54012c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 157 | 0x54012c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 158 | 0x54012c | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 159 | 0x54012c | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 160 | 0x54012c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 161 | 0x540130 | if ((register, 0x108, 1)) goto (ram, 0x540144, 1) |  | (ram, 0x540144, 1), (register, 0x108, 1) | inferred |
| 162 | 0x540134 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 163 | 0x54013c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 164 | 0x540140 | (ram, 0x32a880, 8)((unique, 0x23700, 8), (const, 0x8c, 4), (unique, 0x23700, 8)) |  | (ram, 0x32a880, 8), (unique, 0x23700, 8), (const, 0x8c, 4), (unique... | inferred |
| 165 | 0x540140 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1c2, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1c2, 4) | inferred |
| 166 | 0x540140 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1c2, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1c2, 4) | inferred |
| 167 | 0x540140 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1c2, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1c2, 4) | inferred |
| 168 | 0x540160 | return  |  | (const, 0x0, 8) | inferred |
| 169 | 0x540164 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 170 | 0x54016c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 171 | 0x540170 | (ram, 0x32a880, 8)((unique, 0x23700, 8), (const, 0x82, 4), (unique, 0x23700, 8)) |  | (ram, 0x32a880, 8), (unique, 0x23700, 8), (const, 0x82, 4), (unique... | inferred |
| 172 | 0x540170 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2e7, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2e7, 4) | inferred |
| 173 | 0x540170 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2e7, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2e7, 4) | inferred |
| 174 | 0x540170 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2e7, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2e7, 4) | inferred |
| 175 | 0x540174 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x540174 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 177 | 0x540178 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 178 | 0x540178 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 179 | 0x54017c | (unique, 0x10000424, 1) = int_equal((unique, 0x10000420, 4), (register, 0x4000, 4)) | (unique, 0x10000424, 1) | (unique, 0x10000420, 4), (register, 0x4000, 4) | inferred |
| 180 | 0x540180 | if ((unique, 0x10000424, 1)) goto (ram, 0x540070, 1) |  | (ram, 0x540070, 1), (unique, 0x10000424, 1) | inferred |
| 181 | 0x540180 | (unique, 0x10000420, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x10000420, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 182 | 0x540180 | (unique, 0x10000425, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (unique, 0x10000425, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 183 | 0x540180 | (unique, 0x10000429, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (unique, 0x10000429, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 184 | 0x540180 | (unique, 0x1000042d, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (unique, 0x1000042d, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 185 | 0x540184 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 186 | 0x54018c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 187 | 0x540190 | (ram, 0x32a880, 8)((unique, 0x23700, 8), (const, 0x83, 4), (unique, 0x23700, 8)) |  | (ram, 0x32a880, 8), (unique, 0x23700, 8), (const, 0x83, 4), (unique... | inferred |
| 188 | 0x540190 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x10000425, 4), (const, 0x2c6, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x10000425, 4), (const, 0x2c6, 4) | inferred |
| 189 | 0x540190 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x10000429, 4), (const, 0x2c6, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x10000429, 4), (const, 0x2c6, 4) | inferred |
| 190 | 0x540190 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x1000042d, 4), (const, 0x2c6, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x1000042d, 4), (const, 0x2c6, 4) | inferred |
| 191 | 0x540194 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 192 | 0x540194 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 193 | 0x540198 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 194 | 0x540198 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 195 | 0x5401a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 196 | 0x5401ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 197 | 0x5401b0 | (ram, 0x32a880, 8)((unique, 0x23700, 8), (const, 0x84, 4), (unique, 0x23700, 8)) |  | (ram, 0x32a880, 8), (unique, 0x23700, 8), (const, 0x84, 4), (unique... | inferred |
| 198 | 0x5401b0 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x10000413, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x10000413, 4), (const, 0x2a5, 4) | inferred |
| 199 | 0x5401b0 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x10000417, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x10000417, 4), (const, 0x2a5, 4) | inferred |
| 200 | 0x5401b0 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x1000041b, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x1000041b, 4), (const, 0x2a5, 4) | inferred |
| 201 | 0x5401b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 202 | 0x5401b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 203 | 0x5401b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 204 | 0x5401b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 205 | 0x5401bc | (unique, 0x100003fe, 1) = int_equal((unique, 0x100003fa, 4), (register, 0x4000, 4)) | (unique, 0x100003fe, 1) | (unique, 0x100003fa, 4), (register, 0x4000, 4) | inferred |
| 206 | 0x5401c0 | if ((unique, 0x100003fe, 1)) goto (ram, 0x540080, 1) |  | (ram, 0x540080, 1), (unique, 0x100003fe, 1) | inferred |
| 207 | 0x5401c0 | (unique, 0x100003fa, 4) = phi((unique, 0x48f00, 4), (unique, 0x1000040f, 4)) | (unique, 0x100003fa, 4) | (unique, 0x48f00, 4), (unique, 0x1000040f, 4) | inferred |
| 208 | 0x5401c0 | (unique, 0x100003ff, 4) = phi((stack, 0xffffffffffffff90, 4), (unique, 0x10000413, 4)) | (unique, 0x100003ff, 4) | (stack, 0xffffffffffffff90, 4), (unique, 0x10000413, 4) | inferred |
| 209 | 0x5401c0 | (unique, 0x10000403, 4) = phi((stack, 0xffffffffffffff94, 4), (unique, 0x10000417, 4)) | (unique, 0x10000403, 4) | (stack, 0xffffffffffffff94, 4), (unique, 0x10000417, 4) | inferred |
| 210 | 0x5401c0 | (unique, 0x10000407, 4) = phi((stack, 0xffffffffffffff98, 4), (unique, 0x1000041b, 4)) | (unique, 0x10000407, 4) | (stack, 0xffffffffffffff98, 4), (unique, 0x1000041b, 4) | inferred |
| 211 | 0x5401c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 212 | 0x5401cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 213 | 0x5401d0 | (ram, 0x32a880, 8)((unique, 0x23700, 8), (const, 0x85, 4), (unique, 0x23700, 8)) |  | (ram, 0x32a880, 8), (unique, 0x23700, 8), (const, 0x85, 4), (unique... | inferred |
| 214 | 0x5401d0 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x100003ff, 4), (const, 0x284, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x100003ff, 4), (const, 0x284, 4) | inferred |
| 215 | 0x5401d0 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x10000403, 4), (const, 0x284, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x10000403, 4), (const, 0x284, 4) | inferred |
| 216 | 0x5401d0 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x10000407, 4), (const, 0x284, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x10000407, 4), (const, 0x284, 4) | inferred |
| 217 | 0x5401d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 218 | 0x5401d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 219 | 0x5401d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 220 | 0x5401d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 221 | 0x5401e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 222 | 0x5401ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 223 | 0x5401f0 | (ram, 0x32a880, 8)((unique, 0x23700, 8), (const, 0x86, 4), (unique, 0x23700, 8)) |  | (ram, 0x32a880, 8), (unique, 0x23700, 8), (const, 0x86, 4), (unique... | inferred |
| 224 | 0x5401f0 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x100003e9, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x100003e9, 4), (const, 0x263, 4) | inferred |
| 225 | 0x5401f0 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x100003ed, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x100003ed, 4), (const, 0x263, 4) | inferred |
| 226 | 0x5401f0 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x100003f1, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x100003f1, 4), (const, 0x263, 4) | inferred |
| 227 | 0x5401f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 228 | 0x5401f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 229 | 0x5401f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 230 | 0x5401f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 231 | 0x5401fc | (unique, 0x100003d0, 1) = int_equal((unique, 0x100003cc, 4), (register, 0x4000, 4)) | (unique, 0x100003d0, 1) | (unique, 0x100003cc, 4), (register, 0x4000, 4) | inferred |
| 232 | 0x540200 | if ((unique, 0x100003d0, 1)) goto (ram, 0x540090, 1) |  | (ram, 0x540090, 1), (unique, 0x100003d0, 1) | inferred |
| 233 | 0x540200 | (unique, 0x100003cc, 4) = phi((unique, 0x48f00, 4), (unique, 0x100003e5, 4)) | (unique, 0x100003cc, 4) | (unique, 0x48f00, 4), (unique, 0x100003e5, 4) | inferred |
| 234 | 0x540200 | (unique, 0x100003d1, 4) = phi((stack, 0xffffffffffffff90, 4), (unique, 0x100003e9, 4)) | (unique, 0x100003d1, 4) | (stack, 0xffffffffffffff90, 4), (unique, 0x100003e9, 4) | inferred |
| 235 | 0x540200 | (unique, 0x100003d5, 4) = phi((stack, 0xffffffffffffff94, 4), (unique, 0x100003ed, 4)) | (unique, 0x100003d5, 4) | (stack, 0xffffffffffffff94, 4), (unique, 0x100003ed, 4) | inferred |
| 236 | 0x540200 | (unique, 0x100003d9, 4) = phi((stack, 0xffffffffffffff98, 4), (unique, 0x100003f1, 4)) | (unique, 0x100003d9, 4) | (stack, 0xffffffffffffff98, 4), (unique, 0x100003f1, 4) | inferred |
| 237 | 0x540204 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 238 | 0x54020c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 239 | 0x540210 | (ram, 0x32a880, 8)((unique, 0x23700, 8), (const, 0x87, 4), (unique, 0x23700, 8)) |  | (ram, 0x32a880, 8), (unique, 0x23700, 8), (const, 0x87, 4), (unique... | inferred |
| 240 | 0x540210 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x100003d1, 4), (const, 0x242, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x100003d1, 4), (const, 0x242, 4) | inferred |
| 241 | 0x540210 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x100003d5, 4), (const, 0x242, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x100003d5, 4), (const, 0x242, 4) | inferred |
| 242 | 0x540210 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x100003d9, 4), (const, 0x242, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x100003d9, 4), (const, 0x242, 4) | inferred |
| 243 | 0x540214 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 244 | 0x540214 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 245 | 0x540218 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 246 | 0x540218 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 247 | 0x540224 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 248 | 0x54022c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 249 | 0x540230 | (ram, 0x32a880, 8)((unique, 0x23700, 8), (const, 0x88, 4), (unique, 0x23700, 8)) |  | (ram, 0x32a880, 8), (unique, 0x23700, 8), (const, 0x88, 4), (unique... | inferred |
| 250 | 0x540230 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x100003b7, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x100003b7, 4), (const, 0x221, 4) | inferred |
| 251 | 0x540230 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x100003bb, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x100003bb, 4), (const, 0x221, 4) | inferred |
| 252 | 0x540230 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x100003bf, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x100003bf, 4), (const, 0x221, 4) | inferred |
| 253 | 0x540234 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 254 | 0x540234 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 255 | 0x540238 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 256 | 0x540238 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 257 | 0x54023c | (unique, 0x1000039a, 1) = int_equal((unique, 0x10000396, 4), (register, 0x4000, 4)) | (unique, 0x1000039a, 1) | (unique, 0x10000396, 4), (register, 0x4000, 4) | inferred |
| 258 | 0x540240 | if ((unique, 0x1000039a, 1)) goto (ram, 0x5400a0, 1) |  | (ram, 0x5400a0, 1), (unique, 0x1000039a, 1) | inferred |
| 259 | 0x540240 | (unique, 0x10000396, 4) = phi((unique, 0x48f00, 4), (unique, 0x100003b3, 4)) | (unique, 0x10000396, 4) | (unique, 0x48f00, 4), (unique, 0x100003b3, 4) | inferred |
| 260 | 0x540240 | (unique, 0x1000039b, 4) = phi((stack, 0xffffffffffffff90, 4), (unique, 0x100003b7, 4)) | (unique, 0x1000039b, 4) | (stack, 0xffffffffffffff90, 4), (unique, 0x100003b7, 4) | inferred |
| 261 | 0x540240 | (unique, 0x1000039f, 4) = phi((stack, 0xffffffffffffff94, 4), (unique, 0x100003bb, 4)) | (unique, 0x1000039f, 4) | (stack, 0xffffffffffffff94, 4), (unique, 0x100003bb, 4) | inferred |
| 262 | 0x540240 | (unique, 0x100003a3, 4) = phi((stack, 0xffffffffffffff98, 4), (unique, 0x100003bf, 4)) | (unique, 0x100003a3, 4) | (stack, 0xffffffffffffff98, 4), (unique, 0x100003bf, 4) | inferred |
| 263 | 0x540244 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 264 | 0x54024c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 265 | 0x540250 | (ram, 0x32a880, 8)((unique, 0x23700, 8), (const, 0x89, 4), (unique, 0x23700, 8)) |  | (ram, 0x32a880, 8), (unique, 0x23700, 8), (const, 0x89, 4), (unique... | inferred |
| 266 | 0x540250 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x1000039b, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x1000039b, 4), (const, 0x200, 4) | inferred |
| 267 | 0x540250 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x1000039f, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x1000039f, 4), (const, 0x200, 4) | inferred |
| 268 | 0x540250 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x100003a3, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x100003a3, 4), (const, 0x200, 4) | inferred |
| 269 | 0x540254 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 270 | 0x540254 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 271 | 0x540258 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 272 | 0x540258 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x53ff5c\n0x540064"]
    BB1["Block 1\n0x540164\n0x540180"]
    BB2["Block 2\n0x540180\n0x540180"]
    BB3["Block 3\n0x540184\n0x5401a0"]
    BB4["Block 4\n0x540074\n0x540074"]
    BB5["Block 5\n0x5401a4\n0x5401c0"]
    BB6["Block 6\n0x5401c0\n0x5401c0"]
    BB7["Block 7\n0x5401c4\n0x5401e0"]
    BB8["Block 8\n0x540084\n0x540084"]
    BB9["Block 9\n0x5401e4\n0x540200"]
    BB10["Block 10\n0x540200\n0x540200"]
    BB11["Block 11\n0x540204\n0x540220"]
    BB12["Block 12\n0x540094\n0x540094"]
    BB13["Block 13\n0x540224\n0x540240"]
    BB14["Block 14\n0x540240\n0x540240"]
    BB15["Block 15\n0x540244\n0x540260"]
    BB16["Block 16\n0x5400a4\n0x5400a4"]
    BB17["Block 17\n0x5400a8\n0x5400bc"]
    BB18["Block 18\n0x5400c0\n0x5400c8"]
    BB19["Block 19\n0x5400cc\n0x5400e0"]
    BB20["Block 20\n0x5400e4\n0x5400ec"]
    BB21["Block 21\n0x5400f0\n0x540104"]
    BB22["Block 22\n0x540108\n0x540110"]
    BB23["Block 23\n0x540114\n0x540128"]
    BB24["Block 24\n0x54012c\n0x540130"]
    BB25["Block 25\n0x540134\n0x540140"]
    BB26["Block 26\n0x540144\n0x540160"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53ff5c | 0x540064 | 0 | 2 |
| 1 | 0x540164 | 0x540180 | 1 | 1 |
| 2 | 0x540180 | 0x540180 | 2 | 2 |
| 3 | 0x540184 | 0x5401a0 | 1 | 1 |
| 4 | 0x540074 | 0x540074 | 2 | 2 |
| 5 | 0x5401a4 | 0x5401c0 | 1 | 1 |
| 6 | 0x5401c0 | 0x5401c0 | 2 | 2 |
| 7 | 0x5401c4 | 0x5401e0 | 1 | 1 |
| 8 | 0x540084 | 0x540084 | 2 | 2 |
| 9 | 0x5401e4 | 0x540200 | 1 | 1 |
| 10 | 0x540200 | 0x540200 | 2 | 2 |
| 11 | 0x540204 | 0x540220 | 1 | 1 |
| 12 | 0x540094 | 0x540094 | 2 | 2 |
| 13 | 0x540224 | 0x540240 | 1 | 1 |
| 14 | 0x540240 | 0x540240 | 2 | 2 |
| 15 | 0x540244 | 0x540260 | 1 | 1 |
| 16 | 0x5400a4 | 0x5400a4 | 2 | 2 |
| 17 | 0x5400a8 | 0x5400bc | 1 | 1 |
| 18 | 0x5400c0 | 0x5400c8 | 2 | 2 |
| 19 | 0x5400cc | 0x5400e0 | 1 | 1 |
| 20 | 0x5400e4 | 0x5400ec | 2 | 2 |
| 21 | 0x5400f0 | 0x540104 | 1 | 1 |
| 22 | 0x540108 | 0x540110 | 2 | 2 |
| 23 | 0x540114 | 0x540128 | 1 | 1 |
| 24 | 0x54012c | 0x540130 | 2 | 2 |
| 25 | 0x540134 | 0x540140 | 1 | 1 |
| 26 | 0x540144 | 0x540160 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x53ff5c\n0x540067"]
    BB1["Block 1\n0x540068\n0x54006f"]
    BB2["Block 2\n0x540070\n0x540077"]
    BB3["Block 3\n0x540078\n0x54007f"]
    BB4["Block 4\n0x540080\n0x540087"]
    BB5["Block 5\n0x540088\n0x54008f"]
    BB6["Block 6\n0x540090\n0x540097"]
    BB7["Block 7\n0x540098\n0x54009f"]
    BB8["Block 8\n0x5400a0\n0x5400a7"]
    BB9["Block 9\n0x5400a8\n0x5400bf"]
    BB10["Block 10\n0x5400c0\n0x5400cb"]
    BB11["Block 11\n0x5400cc\n0x5400e3"]
    BB12["Block 12\n0x5400e4\n0x5400ef"]
    BB13["Block 13\n0x5400f0\n0x540107"]
    BB14["Block 14\n0x540108\n0x540113"]
    BB15["Block 15\n0x540114\n0x54012b"]
    BB16["Block 16\n0x54012c\n0x540133"]
    BB17["Block 17\n0x540134\n0x540143"]
    BB18["Block 18\n0x540144\n0x540163"]
    BB19["Block 19\n0x540164\n0x540183"]
    BB20["Block 20\n0x540184\n0x5401a3"]
    BB21["Block 21\n0x5401a4\n0x5401c3"]
    BB22["Block 22\n0x5401c4\n0x5401e3"]
    BB23["Block 23\n0x5401e4\n0x540203"]
    BB24["Block 24\n0x540204\n0x540223"]
    BB25["Block 25\n0x540224\n0x540243"]
    BB26["Block 26\n0x540244\n0x540263"]
    BB27["Block 27\n0x540264\n0x540267"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB20
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB21
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB22
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB23
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB24
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB25
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB26
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB19 -->|"CONDITIONAL JUMP"| BB2
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB3
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB4
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB5
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB6
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB7
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB8
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB9
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53ff5c | 0x540067 | 67 |
| 1 | 0x540068 | 0x54006f | 2 |
| 2 | 0x540070 | 0x540077 | 2 |
| 3 | 0x540078 | 0x54007f | 2 |
| 4 | 0x540080 | 0x540087 | 2 |
| 5 | 0x540088 | 0x54008f | 2 |
| 6 | 0x540090 | 0x540097 | 2 |
| 7 | 0x540098 | 0x54009f | 2 |
| 8 | 0x5400a0 | 0x5400a7 | 2 |
| 9 | 0x5400a8 | 0x5400bf | 6 |
| 10 | 0x5400c0 | 0x5400cb | 3 |
| 11 | 0x5400cc | 0x5400e3 | 6 |
| 12 | 0x5400e4 | 0x5400ef | 3 |
| 13 | 0x5400f0 | 0x540107 | 6 |
| 14 | 0x540108 | 0x540113 | 3 |
| 15 | 0x540114 | 0x54012b | 6 |
| 16 | 0x54012c | 0x540133 | 2 |
| 17 | 0x540134 | 0x540143 | 4 |
| 18 | 0x540144 | 0x540163 | 8 |
| 19 | 0x540164 | 0x540183 | 8 |
| 20 | 0x540184 | 0x5401a3 | 8 |
| 21 | 0x5401a4 | 0x5401c3 | 8 |
| 22 | 0x5401c4 | 0x5401e3 | 8 |
| 23 | 0x5401e4 | 0x540203 | 8 |
| 24 | 0x540204 | 0x540223 | 8 |
| 25 | 0x540224 | 0x540243 | 8 |
| 26 | 0x540244 | 0x540263 | 8 |
| 27 | 0x540264 | 0x540267 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fxPos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | this | FxSystem_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32a880, 8) |
| call_arg | callee: (ram, 0x32a880, 8) |
| call_arg | callee: (ram, 0x32a880, 8) |
| call_arg | callee: (ram, 0x32a880, 8) |
| call_arg | callee: (ram, 0x32a880, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32a880, 8) |
| call_arg | callee: (ram, 0x32a880, 8) |
| call_arg | callee: (ram, 0x32a880, 8) |
| call_arg | callee: (ram, 0x32a880, 8) |
| call_arg | callee: (ram, 0x32a880, 8) |
| call_arg | callee: (ram, 0x32a880, 8) |
| call_arg | callee: (ram, 0x32a880, 8) |
| call_arg | callee: (ram, 0x32a880, 8) |

## Call Graph

```mermaid
flowchart LR
    DoFxAudio["DoFxAudio"]
    Update_caller["Update"]
    Update_caller --> DoFxAudio
    GetUppercaseKey_callee["GetUppercaseKey"]
    DoFxAudio -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    DoFxAudio -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    DoFxAudio -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    DoFxAudio -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    DoFxAudio -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    DoFxAudio -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    DoFxAudio -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    DoFxAudio -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    DoFxAudio -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    DoFxAudio -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    DoFxAudio -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    DoFxAudio -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    DoFxAudio -->|"call"| GetUppercaseKey_callee
    AddAudioEvent_callee["AddAudioEvent"]
    DoFxAudio -->|"call"| AddAudioEvent_callee
    AddAudioEvent_callee["AddAudioEvent"]
    DoFxAudio -->|"call"| AddAudioEvent_callee
    AddAudioEvent_callee["AddAudioEvent"]
    DoFxAudio -->|"call"| AddAudioEvent_callee
    AddAudioEvent_callee["AddAudioEvent"]
    DoFxAudio -->|"call"| AddAudioEvent_callee
    AddAudioEvent_callee["AddAudioEvent"]
    DoFxAudio -->|"call"| AddAudioEvent_callee
    AddAudioEvent_callee["AddAudioEvent"]
    DoFxAudio -->|"call"| AddAudioEvent_callee
    AddAudioEvent_callee["AddAudioEvent"]
    DoFxAudio -->|"call"| AddAudioEvent_callee
    AddAudioEvent_callee["AddAudioEvent"]
    DoFxAudio -->|"call"| AddAudioEvent_callee
    AddAudioEvent_callee["AddAudioEvent"]
    DoFxAudio -->|"call"| AddAudioEvent_callee
    AddAudioEvent_callee["AddAudioEvent"]
    DoFxAudio -->|"call"| AddAudioEvent_callee
    AddAudioEvent_callee["AddAudioEvent"]
    DoFxAudio -->|"call"| AddAudioEvent_callee
    AddAudioEvent_callee["AddAudioEvent"]
    DoFxAudio -->|"call"| AddAudioEvent_callee
    AddAudioEvent_callee["AddAudioEvent"]
    DoFxAudio -->|"call"| AddAudioEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `FxSystem_c` | `0x53fa20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x53ff90` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x53ffa0` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x53ffb0` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x53ffc0` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x53ffd0` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x53ffe0` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x53fff0` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x540000` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x540010` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x540020` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x540030` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x540040` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x540050` | No | Yes | GetUppercaseKey |
| `AddAudioEvent` | `CAEFireAudioEntity` | `0x32a880` | `0x5400b4` | No | Yes | AddAudioEvent |
| `AddAudioEvent` | `CAEFireAudioEntity` | `0x32a880` | `0x5400d8` | No | Yes | AddAudioEvent |
| `AddAudioEvent` | `CAEFireAudioEntity` | `0x32a880` | `0x5400fc` | No | Yes | AddAudioEvent |
| `AddAudioEvent` | `CAEFireAudioEntity` | `0x32a880` | `0x540120` | No | Yes | AddAudioEvent |
| `AddAudioEvent` | `CAEFireAudioEntity` | `0x32a880` | `0x540140` | No | Yes | AddAudioEvent |
| `AddAudioEvent` | `CAEFireAudioEntity` | `0x32a880` | `0x540170` | No | Yes | AddAudioEvent |
| `AddAudioEvent` | `CAEFireAudioEntity` | `0x32a880` | `0x540190` | No | Yes | AddAudioEvent |
| `AddAudioEvent` | `CAEFireAudioEntity` | `0x32a880` | `0x5401b0` | No | Yes | AddAudioEvent |
| `AddAudioEvent` | `CAEFireAudioEntity` | `0x32a880` | `0x5401d0` | No | Yes | AddAudioEvent |
| `AddAudioEvent` | `CAEFireAudioEntity` | `0x32a880` | `0x5401f0` | No | Yes | AddAudioEvent |
| `AddAudioEvent` | `CAEFireAudioEntity` | `0x32a880` | `0x540210` | No | Yes | AddAudioEvent |
| `AddAudioEvent` | `CAEFireAudioEntity` | `0x32a880` | `0x540230` | No | Yes | AddAudioEvent |
| `AddAudioEvent` | `CAEFireAudioEntity` | `0x32a880` | `0x540250` | No | Yes | AddAudioEvent |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873ed0` | — | — | INDIRECTION | No | Yes |
| `0x8be170` | — | — | DATA | No | Yes |
| `0x53febc` | FxSystem_c::Update | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `FxSystem_c`

```mermaid
classDiagram
    class FxSystem_c {
        ListItem_c super_ListItem_c
        FxSystemBP_c * m_bpPtr
        RwMatrix * m_parentMat
        CEntity * m_pEntity
        RwMatrix m_offsetMat
        SetMustCreatePrts()
        Exit()
        ~FxSystem_c()
        SetMatrix()
        Play()
    }
    note "No inheritance relations found"
```

