# Function: `SwitchBetweenPhysicsAndGhost`

> **Qualified Name:** `CCarCtrl::SwitchBetweenPhysicsAndGhost`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b5b44` |
| **Signature** | `void SwitchBetweenPhysicsAndGhost(CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x4b5b44` .. `0x4b5c7f` |

## Function Metadata

**Comment:**

carctrl.cpp:6236
DWARF DIE: 4f9c5a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b5b44
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void SwitchBetweenPhysicsAndGhost(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HasCollisionLoaded @ 0x31b210 | CColStore
 * CALLEE: SetWheelStatus @ 0x3193c0 | CDamageManager
 * CALLEE: PlaceOnRoadProperly @ 0x32d840 | CBike
 * CALLEE: PlaceOnRoadProperly @ 0x32f7f0 | CAutomobile
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:6236
   DWARF DIE: 4f9c5a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::SwitchBetweenPhysicsAndGhost(CVehicle *pVehicle)

{
  CVehicle *this;
  CSimpleTransform *pCVar1;
  int iVar2;
  byte bVar3;
  bool bVar4;
  CMatrix *pCVar5;
  
  if (((((byte)(pVehicle->super_CPhysical).m_nPhysicalFlags.field_0x1 >> 6 & 1) != 0) &&
      (pVehicle->VehicleCreatedBy == '\x02')) && (2 < pVehicle->m_vehicleType - 3U)) {
                    /* Begin: inline int32 GetStatus(CEntity * this) */
    bVar3 = (byte)(pVehicle->super_CPhysical).super_CEntity.m_info >> 3;
    if (bVar3 == 0xc) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar5->tx;
      }
      bVar4 = CColStore::HasCollisionLoaded(&pCVar1->m_translate,0);
      if (bVar4) {
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
        iVar2 = pVehicle->m_baseVehicleType;
        (pVehicle->super_CPhysical).super_CEntity.m_info =
             (CEntityInfo)((byte)(pVehicle->super_CPhysical).super_CEntity.m_info & 7 | 0x18);
        if (iVar2 == 0) {
          CAutomobile::PlaceOnRoadProperly((CAutomobile *)pVehicle);
          return;
        }
        if (iVar2 == 9) {
          CBike::PlaceOnRoadProperly((CBike *)pVehicle);
          return;
        }
      }
    }
    else if (bVar3 == 3) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar5->tx;
      }
      bVar4 = CColStore::HasCollisionLoaded(&pCVar1->m_translate,0);
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
      if ((!bVar4) &&
         (iVar2 = pVehicle->m_vehicleType,
         (pVehicle->super_CPhysical).super_CEntity.m_info =
              (CEntityInfo)((byte)(pVehicle->super_CPhysical).super_CEntity.m_info & 7 | 0x60),
         iVar2 == 0)) {
        this = pVehicle + 1;
                    /* Begin: lexical_block_6
                       Unresolved local var: Int32 C@[???] */
        CDamageManager::SetWheelStatus((CDamageManager *)this,0,0);
        CDamageManager::SetWheelStatus((CDamageManager *)this,1,0);
        CDamageManager::SetWheelStatus((CDamageManager *)this,2,0);
        CDamageManager::SetWheelStatus((CDamageManager *)this,3,0);
        return;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b5b54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4b5b54` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4b5b54` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x1000009f, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4b5b54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000177, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4b5b58` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000085, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x4b5b58` | **CBRANCH** | `` | `(ram, 0x4b5c64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4b5b58` | **INT_RIGHT** | `(unique, 0x10000084, 1)` | `(unique, 0x100002c7, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x4b5b58` | **INT_AND** | `(unique, 0x10000085, 1)` | `(unique, 0x10000084, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x4b5b58` | **CAST** | `(unique, 0x100002c7, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 9 | `0x4b5b5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x4b5b5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x610, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4b5b60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 12 | `0x4b5b64` | **CBRANCH** | `` | `(ram, 0x4b5c64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4b5b68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x4b5b68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4b5b6c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 16 | `0x4b5b70` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 17 | `0x4b5b74` | **CBRANCH** | `` | `(ram, 0x4b5c64, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4b5b78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x4b5b78` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4b5b78` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4b5b78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000187, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4b5b7c` | **INT_RIGHT** | `(unique, 0x10000086, 1)` | `(unique, 0x100002c8, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x4b5b7c` | **CAST** | `(unique, 0x100002c8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 24 | `0x4b5b80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000086, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| 25 | `0x4b5b84` | **CBRANCH** | `` | `(ram, 0x4b5c14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4b5b88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000086, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 27 | `0x4b5b8c` | **CBRANCH** | `` | `(ram, 0x4b5c64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4b5b90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x4b5b90` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4b5b90` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4b5b90` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0x10000197, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4b5b90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000227, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4b5b94` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4b5b94` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4b5b94` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(unique, 0x100001a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4b5b94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000237, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4b5b9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4b5ba0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x4b5ba4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4b5ba4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002a7, 8), (unique, 0x100002af, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x4b5ba4` | **COPY** | `(unique, 0x100002a7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 42 | `0x4b5ba4` | **COPY** | `(unique, 0x100002af, 8)` | `(unique, 0x100002eb, 8)` | Direct copy/assignment of a value |
| 43 | `0x4b5ba4` | **CAST** | `(unique, 0x100002eb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 44 | `0x4b5ba8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b210, 8), (unique, 0x100002f3, 8), (const, 0x0, 4)` | Direct function call |
| 45 | `0x4b5ba8` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x4b5bac` | **CBRANCH** | `` | `(ram, 0x4b5c64, 1), (unique, 0x1000009a, 1)` | Conditional branch based on boolean condition |
| 47 | `0x4b5bac` | **BOOL_NEGATE** | `(unique, 0x1000009a, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 48 | `0x4b5bb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x4b5bb0` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4b5bb0` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x100000f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4b5bb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b7, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4b5bb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x4b5bb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4b5bbc` | **INT_AND** | `(unique, 0x10000088, 1)` | `(unique, 0x100002fb, 1), (const, 0x7, 1)` | Bitwise AND |
| 55 | `0x4b5bbc` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000088, 1), (const, 0x60, 1)` | Bitwise OR |
| 56 | `0x4b5bbc` | **CAST** | `(unique, 0x100002fb, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 57 | `0x4b5bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100002fc, 1)` | Store value to memory address |
| 58 | `0x4b5bc0` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4b5bc0` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4b5bc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c7, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4b5bc0` | **CAST** | `(unique, 0x100002fc, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 62 | `0x4b5bc4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 63 | `0x4b5bc4` | **CBRANCH** | `` | `(ram, 0x4b5c64, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 64 | `0x4b5bc8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x4b5bd8` | **CALL** | `` | `(ram, 0x3193c0, 8), (unique, 0x100002fd, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 66 | `0x4b5bd8` | **CAST** | `(unique, 0x100002fd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 67 | `0x4b5be8` | **CALL** | `` | `(ram, 0x3193c0, 8), (unique, 0x10000305, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 68 | `0x4b5be8` | **CAST** | `(unique, 0x10000305, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 69 | `0x4b5bf8` | **CALL** | `` | `(ram, 0x3193c0, 8), (unique, 0x1000030d, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 70 | `0x4b5bf8` | **CAST** | `(unique, 0x1000030d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 71 | `0x4b5c10` | **CALL** | `` | `(ram, 0x3193c0, 8), (unique, 0x10000315, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 72 | `0x4b5c10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 73 | `0x4b5c10` | **CAST** | `(unique, 0x10000315, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 74 | `0x4b5c14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x4b5c14` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4b5c14` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4b5c14` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0x100001d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4b5c14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000257, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4b5c18` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4b5c18` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4b5c18` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x100001e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4b5c18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000267, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4b5c20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4b5c24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x4b5c28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x4b5c28` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002b7, 8), (unique, 0x100002bf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4b5c28` | **COPY** | `(unique, 0x100002b7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 88 | `0x4b5c28` | **COPY** | `(unique, 0x100002bf, 8)` | `(unique, 0x100002c9, 8)` | Direct copy/assignment of a value |
| 89 | `0x4b5c28` | **CAST** | `(unique, 0x100002c9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 90 | `0x4b5c2c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b210, 8), (unique, 0x100002d1, 8), (const, 0x0, 4)` | Direct function call |
| 91 | `0x4b5c2c` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x4b5c30` | **CBRANCH** | `` | `(ram, 0x4b5c64, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 93 | `0x4b5c34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 94 | `0x4b5c34` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4b5c34` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4b5c34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f7, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4b5c38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x4b5c38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4b5c40` | **INT_AND** | `(unique, 0x1000008f, 1)` | `(unique, 0x100002d9, 1), (const, 0x7, 1)` | Bitwise AND |
| 100 | `0x4b5c40` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000008f, 1), (const, 0x18, 1)` | Bitwise OR |
| 101 | `0x4b5c40` | **CAST** | `(unique, 0x100002d9, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 102 | `0x4b5c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100002da, 1)` | Store value to memory address |
| 103 | `0x4b5c44` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4b5c44` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4b5c44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000207, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4b5c44` | **CAST** | `(unique, 0x100002da, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 107 | `0x4b5c48` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 108 | `0x4b5c48` | **CBRANCH** | `` | `(ram, 0x4b5c70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 109 | `0x4b5c4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 110 | `0x4b5c50` | **CBRANCH** | `` | `(ram, 0x4b5c64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x4b5c60` | **CALL** | `` | `(ram, 0x32d840, 8), (unique, 0x100002e3, 8)` | Direct function call |
| 112 | `0x4b5c60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 113 | `0x4b5c60` | **CAST** | `(unique, 0x100002e3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 114 | `0x4b5c6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 115 | `0x4b5c7c` | **CALL** | `` | `(ram, 0x32f7f0, 8), (unique, 0x100002db, 8)` | Direct function call |
| 116 | `0x4b5c7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 117 | `0x4b5c7c` | **CAST** | `(unique, 0x100002db, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (unique, 0x23700, 8) | ? | — | 631 | 699 | 68 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 243 | 266 | 23 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 128 | 144 | 16 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 342 | 687 | 345 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 340 | 693 | 353 |
| pCVar1 | (unique, 0x100002a7, 8) | ? | — | 340 | 680 | 340 |
| pCVar1 | (unique, 0x100002af, 8) | ? | — | 340 | 681 | 341 |
| pCVar1 | (unique, 0x100002b7, 8) | ? | — | 342 | 682 | 340 |
| pCVar1 | (unique, 0x100002bf, 8) | ? | — | 342 | 683 | 341 |
| bVar4 | (register, 0x4000, 1) | ? | — | 233 | 238 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 118 | 610 | 492 |
| bVar3 | (unique, 0x10000086, 1) | ? | — | 67 | 561 | 494 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 201 | 636 | 435 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 86 | 625 | 539 |
| pVehicle | (register, 0x4000, 8) | ? | — | 615 | 691 | 76 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x4b5c28 | PTRSUB@0x4b5c2c |
| pCVar1 | (unique, 0x3b500, 8) | 0x4b5ba4 | PTRSUB@0x4b5ba8 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 52

## Decompiler AST

Nodes: 255 | Edges: 254

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b5b44 | — |
| block_1 | BlockNode | B1 | 0x4b5b5c | — |
| block_2 | BlockNode | B2 | 0x4b5b68 | — |
| block_3 | BlockNode | B3 | 0x4b5b78 | — |
| block_4 | BlockNode | B4 | 0x4b5c14 | — |
| block_5 | BlockNode | B5 | 0x4b5c28 | — |
| block_6 | BlockNode | B6 | 0x4b5c28 | — |
| block_7 | BlockNode | B7 | 0x4b5c34 | — |
| block_8 | BlockNode | B8 | 0x4b5c70 | — |
| block_9 | BlockNode | B9 | 0x4b5c4c | — |
| block_10 | BlockNode | B10 | 0x4b5c54 | — |
| block_11 | BlockNode | B11 | 0x4b5b88 | — |
| block_12 | BlockNode | B12 | 0x4b5b90 | — |
| block_13 | BlockNode | B13 | 0x4b5ba4 | — |
| block_14 | BlockNode | B14 | 0x4b5ba4 | — |
| block_15 | BlockNode | B15 | 0x4b5bb0 | — |
| block_16 | BlockNode | B16 | 0x4b5c64 | — |
| block_17 | BlockNode | B17 | 0x4b5bc8 | — |
| stmt_0 | StmtNode | load | 0x4b5b54 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b5b54 | 1 |
| expr_3 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b5b54 | 2 |
| expr_5 | ExprNode | (unique, 0x10000177, 8) (unique, 0x1000009f, 8), (const, 0x64, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4b5b54 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000177, 8), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4b5b58 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000085, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x4b5b58 | 5 |
| expr_11 | ExprNode | None (ram, 0x4b5c64, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b5b58 | 6 |
| expr_13 | ExprNode | (unique, 0x10000084, 1) (unique, 0x100002c7, 1), (const, 0x6, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b5b58 | 7 |
| expr_15 | ExprNode | (unique, 0x10000085, 1) (unique, 0x10000084, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4b5b58 | 8 |
| expr_17 | ExprNode | (unique, 0x100002c7, 1) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | load | 0x4b5b5c | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4b5b5c | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x610, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4b5b60 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x4b5b64 | 12 |
| expr_25 | ExprNode | None (ram, 0x4b5c64, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x4b5b68 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b5b68 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4b5b6c | 15 |
| expr_31 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4b5b70 | 16 |
| expr_33 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (unique, 0x78c00, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4b5b74 | 17 |
| expr_35 | ExprNode | None (ram, 0x4b5c64, 1), (register, 0x105, 1) | — | — |
| stmt_36 | StmtNode | load | 0x4b5b78 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4b5b78 | 19 |
| expr_39 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4b5b78 | 20 |
| expr_41 | ExprNode | (unique, 0x10000187, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4b5b78 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000187, 8), (const, 0x5a, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4b5b7c | 22 |
| expr_45 | ExprNode | (unique, 0x10000086, 1) (unique, 0x100002c8, 1), (const, 0x3, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4b5b7c | 23 |
| expr_47 | ExprNode | (unique, 0x100002c8, 1) (unique, 0x4a100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4b5b80 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x10000086, 1), (const, 0xc, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x4b5b84 | 25 |
| expr_51 | ExprNode | None (ram, 0x4b5c14, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b5b88 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x10000086, 1), (const, 0x3, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x4b5b8c | 27 |
| expr_55 | ExprNode | None (ram, 0x4b5c64, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x4b5b90 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b5b90 | 29 |
| expr_59 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4b5b90 | 30 |
| expr_61 | ExprNode | (unique, 0x10000197, 8) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4b5b90 | 31 |
| expr_63 | ExprNode | (unique, 0x10000227, 8) (unique, 0x10000197, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4b5b90 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000227, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4b5b94 | 33 |
| expr_67 | ExprNode | (unique, 0x100000df, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4b5b94 | 34 |
| expr_69 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4b5b94 | 35 |
| expr_71 | ExprNode | (unique, 0x10000237, 8) (unique, 0x100001a7, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b5b94 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000237, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4b5b9c | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4b5ba0 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x4b5ba4 | 39 |
| expr_79 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4b5ba4 | 40 |
| expr_81 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002a7, 8), (unique, 0x100002af, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4b5ba4 | 41 |
| expr_83 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4b5ba4 | 42 |
| expr_85 | ExprNode | (unique, 0x100002af, 8) (unique, 0x100002eb, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4b5ba4 | 43 |
| expr_87 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | call | 0x4b5ba8 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (ram, 0x31b210, 8), (unique, 0x100002f3, 8), (const, 0x... | — | — |
| stmt_90 | StmtNode | assignment | 0x4b5ba8 | 45 |
| expr_91 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x4b5bac | 46 |
| expr_93 | ExprNode | None (ram, 0x4b5c64, 1), (unique, 0x1000009a, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4b5bac | 47 |
| expr_95 | ExprNode | (unique, 0x1000009a, 1) (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | load | 0x4b5bb0 | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4b5bb0 | 49 |
| expr_99 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4b5bb0 | 50 |
| expr_101 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x100000f7, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4b5bb0 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b7, 8), (const, 0x5a, 8) | — | — |
| stmt_104 | StmtNode | load | 0x4b5bb4 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4b5bb4 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4b5bbc | 54 |
| expr_109 | ExprNode | (unique, 0x10000088, 1) (unique, 0x100002fb, 1), (const, 0x7, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4b5bbc | 55 |
| expr_111 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000088, 1), (const, 0x60, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4b5bbc | 56 |
| expr_113 | ExprNode | (unique, 0x100002fb, 1) (unique, 0x4a100, 1) | — | — |
| stmt_114 | StmtNode | store | 0x4b5bc0 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100002fc, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4b5bc0 | 58 |
| expr_117 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4b5bc0 | 59 |
| expr_119 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4b5bc0 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c7, 8), (const, 0x5a, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4b5bc0 | 61 |
| expr_123 | ExprNode | (unique, 0x100002fc, 1) (unique, 0x74700, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4b5bc4 | 62 |
| expr_125 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x4b5bc4 | 63 |
| expr_127 | ExprNode | None (ram, 0x4b5c64, 1), (unique, 0x31300, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x4b5bc8 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | — | — |
| stmt_130 | StmtNode | call | 0x4b5bd8 | 65 |
| expr_131 | ExprNode | None (ram, 0x3193c0, 8), (unique, 0x100002fd, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_132 | StmtNode | assignment | 0x4b5bd8 | 66 |
| expr_133 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | call | 0x4b5be8 | 67 |
| expr_135 | ExprNode | None (ram, 0x3193c0, 8), (unique, 0x10000305, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_136 | StmtNode | assignment | 0x4b5be8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000305, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | call | 0x4b5bf8 | 69 |
| expr_139 | ExprNode | None (ram, 0x3193c0, 8), (unique, 0x1000030d, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_140 | StmtNode | assignment | 0x4b5bf8 | 70 |
| expr_141 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | call | 0x4b5c10 | 71 |
| expr_143 | ExprNode | None (ram, 0x3193c0, 8), (unique, 0x10000315, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_144 | StmtNode | return | 0x4b5c10 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4b5c10 | 73 |
| expr_147 | ExprNode | (unique, 0x10000315, 8) (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | load | 0x4b5c14 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4b5c14 | 75 |
| expr_151 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4b5c14 | 76 |
| expr_153 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4b5c14 | 77 |
| expr_155 | ExprNode | (unique, 0x10000257, 8) (unique, 0x100001d7, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4b5c14 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000257, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4b5c18 | 79 |
| expr_159 | ExprNode | (unique, 0x10000137, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4b5c18 | 80 |
| expr_161 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4b5c18 | 81 |
| expr_163 | ExprNode | (unique, 0x10000267, 8) (unique, 0x100001e7, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4b5c18 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000267, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4b5c20 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4b5c24 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x4b5c28 | 85 |
| expr_171 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x4b5c28 | 86 |
| expr_173 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002b7, 8), (unique, 0x100002bf, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4b5c28 | 87 |
| expr_175 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4b5c28 | 88 |
| expr_177 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x100002c9, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4b5c28 | 89 |
| expr_179 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | call | 0x4b5c2c | 90 |
| expr_181 | ExprNode | (register, 0x4000, 1) (ram, 0x31b210, 8), (unique, 0x100002d1, 8), (const, 0x... | — | — |
| stmt_182 | StmtNode | assignment | 0x4b5c2c | 91 |
| expr_183 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x4b5c30 | 92 |
| expr_185 | ExprNode | None (ram, 0x4b5c64, 1), (register, 0x4000, 1) | — | — |
| stmt_186 | StmtNode | load | 0x4b5c34 | 93 |
| expr_187 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4b5c34 | 94 |
| expr_189 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4b5c34 | 95 |
| expr_191 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4b5c34 | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f7, 8), (const, 0x5a, 8) | — | — |
| stmt_194 | StmtNode | load | 0x4b5c38 | 97 |
| expr_195 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4b5c38 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4b5c40 | 99 |
| expr_199 | ExprNode | (unique, 0x1000008f, 1) (unique, 0x100002d9, 1), (const, 0x7, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x4b5c40 | 100 |
| expr_201 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000008f, 1), (const, 0x18, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x4b5c40 | 101 |
| expr_203 | ExprNode | (unique, 0x100002d9, 1) (unique, 0x4a100, 1) | — | — |
| stmt_204 | StmtNode | store | 0x4b5c44 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100002da, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x4b5c44 | 103 |
| expr_207 | ExprNode | (unique, 0x10000167, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4b5c44 | 104 |
| expr_209 | ExprNode | (unique, 0x10000207, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4b5c44 | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000207, 8), (const, 0x5a, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4b5c44 | 106 |
| expr_213 | ExprNode | (unique, 0x100002da, 1) (unique, 0x74700, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x4b5c48 | 107 |
| expr_215 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x4b5c48 | 108 |
| expr_217 | ExprNode | None (ram, 0x4b5c70, 1), (unique, 0x31500, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x4b5c4c | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x4b5c50 | 110 |
| expr_221 | ExprNode | None (ram, 0x4b5c64, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | call | 0x4b5c60 | 111 |
| expr_223 | ExprNode | None (ram, 0x32d840, 8), (unique, 0x100002e3, 8) | — | — |
| stmt_224 | StmtNode | return | 0x4b5c60 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4b5c60 | 113 |
| expr_227 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | return | 0x4b5c6c | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | call | 0x4b5c7c | 115 |
| expr_231 | ExprNode | None (ram, 0x32f7f0, 8), (unique, 0x100002db, 8) | — | — |
| stmt_232 | StmtNode | return | 0x4b5c7c | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4b5c7c | 117 |
| expr_235 | ExprNode | (unique, 0x100002db, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b5b54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4b5b54 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4b5b54 | (unique, 0x10000177, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x64, 8)) | (unique, 0x10000177, 8) | (unique, 0x1000009f, 8), (const, 0x64, 8) | inferred |
| 3 | 0x4b5b54 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000177, 8), (const, 0x1, 8) | inferred |
| 4 | 0x4b5b58 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000085, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000085, 1), (const, 0x0, 1) | inferred |
| 5 | 0x4b5b58 | if ((unique, 0x30c00, 1)) goto (ram, 0x4b5c64, 1) |  | (ram, 0x4b5c64, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x4b5b58 | (unique, 0x10000084, 1) = int_right((unique, 0x100002c7, 1), (const, 0x6, 4)) | (unique, 0x10000084, 1) | (unique, 0x100002c7, 1), (const, 0x6, 4) | inferred |
| 7 | 0x4b5b58 | (unique, 0x10000085, 1) = int_and((unique, 0x10000084, 1), (const, 0x1, 1)) | (unique, 0x10000085, 1) | (unique, 0x10000084, 1), (const, 0x1, 1) | inferred |
| 8 | 0x4b5b58 | (unique, 0x100002c7, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002c7, 1) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x4b5b5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x4b5b5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x610, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x610, 8) | inferred |
| 11 | 0x4b5b60 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 12 | 0x4b5b64 | if ((register, 0x108, 1)) goto (ram, 0x4b5c64, 1) |  | (ram, 0x4b5c64, 1), (register, 0x108, 1) | inferred |
| 13 | 0x4b5b68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x4b5b68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 15 | 0x4b5b6c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 16 | 0x4b5b70 | (register, 0x105, 1) = int_less((const, 0x2, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (unique, 0x78c00, 4) | inferred |
| 17 | 0x4b5b74 | if ((register, 0x105, 1)) goto (ram, 0x4b5c64, 1) |  | (ram, 0x4b5c64, 1), (register, 0x105, 1) | inferred |
| 18 | 0x4b5b78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x4b5b78 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4b5b78 | (unique, 0x10000187, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4b5b78 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000187, 8), (const, 0x5a, 8) | inferred |
| 22 | 0x4b5b7c | (unique, 0x10000086, 1) = int_right((unique, 0x100002c8, 1), (const, 0x3, 4)) | (unique, 0x10000086, 1) | (unique, 0x100002c8, 1), (const, 0x3, 4) | inferred |
| 23 | 0x4b5b7c | (unique, 0x100002c8, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002c8, 1) | (unique, 0x4a100, 1) | inferred |
| 24 | 0x4b5b80 | (register, 0x108, 1) = int_equal((unique, 0x10000086, 1), (const, 0xc, 1)) | (register, 0x108, 1) | (unique, 0x10000086, 1), (const, 0xc, 1) | inferred |
| 25 | 0x4b5b84 | if ((register, 0x108, 1)) goto (ram, 0x4b5c14, 1) |  | (ram, 0x4b5c14, 1), (register, 0x108, 1) | inferred |
| 26 | 0x4b5b88 | (register, 0x108, 1) = int_equal((unique, 0x10000086, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x10000086, 1), (const, 0x3, 1) | inferred |
| 27 | 0x4b5b8c | if ((register, 0x108, 1)) goto (ram, 0x4b5c64, 1) |  | (ram, 0x4b5c64, 1), (register, 0x108, 1) | inferred |
| 28 | 0x4b5b90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x4b5b90 | (unique, 0x100000cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4b5b90 | (unique, 0x10000197, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4b5b90 | (unique, 0x10000227, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (unique, 0x10000197, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4b5b90 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000227, 8), (const, 0x18, 8) | inferred |
| 33 | 0x4b5b94 | (unique, 0x100000df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4b5b94 | (unique, 0x100001a7, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4b5b94 | (unique, 0x10000237, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (unique, 0x100001a7, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4b5b94 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000237, 8), (const, 0x8, 8) | inferred |
| 37 | 0x4b5b9c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 38 | 0x4b5ba0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4b5ba4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 40 | 0x4b5ba4 | (unique, 0x3b500, 8) = phi((unique, 0x100002a7, 8), (unique, 0x100002af, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002a7, 8), (unique, 0x100002af, 8) | inferred |
| 41 | 0x4b5ba4 | (unique, 0x100002a7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002a7, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x4b5ba4 | (unique, 0x100002af, 8) = copy((unique, 0x100002eb, 8)) | (unique, 0x100002af, 8) | (unique, 0x100002eb, 8) | inferred |
| 43 | 0x4b5ba4 | (unique, 0x100002eb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002eb, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x4b5ba8 | (register, 0x4000, 1) = (ram, 0x31b210, 8)((unique, 0x100002f3, 8), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x31b210, 8), (unique, 0x100002f3, 8), (const, 0x0, 4) | inferred |
| 45 | 0x4b5ba8 | (unique, 0x100002f3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100002f3, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 46 | 0x4b5bac | if ((unique, 0x1000009a, 1)) goto (ram, 0x4b5c64, 1) |  | (ram, 0x4b5c64, 1), (unique, 0x1000009a, 1) | inferred |
| 47 | 0x4b5bac | (unique, 0x1000009a, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000009a, 1) | (register, 0x4000, 1) | inferred |
| 48 | 0x4b5bb0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x4b5bb0 | (unique, 0x100000f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4b5bb0 | (unique, 0x100001b7, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0x100000f7, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4b5bb0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b7, 8), (const, 0x5a, 8) | inferred |
| 52 | 0x4b5bb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x4b5bb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 54 | 0x4b5bbc | (unique, 0x10000088, 1) = int_and((unique, 0x100002fb, 1), (const, 0x7, 1)) | (unique, 0x10000088, 1) | (unique, 0x100002fb, 1), (const, 0x7, 1) | inferred |
| 55 | 0x4b5bbc | (unique, 0x74700, 1) = int_or((unique, 0x10000088, 1), (const, 0x60, 1)) | (unique, 0x74700, 1) | (unique, 0x10000088, 1), (const, 0x60, 1) | inferred |
| 56 | 0x4b5bbc | (unique, 0x100002fb, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002fb, 1) | (unique, 0x4a100, 1) | inferred |
| 57 | 0x4b5bc0 | *((unique, 0xbc00, 8)) = (unique, 0x100002fc, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100002fc, 1) | exact |
| 58 | 0x4b5bc0 | (unique, 0x1000010f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4b5bc0 | (unique, 0x100001c7, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4b5bc0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c7, 8), (const, 0x5a, 8) | inferred |
| 61 | 0x4b5bc0 | (unique, 0x100002fc, 1) = cast((unique, 0x74700, 1)) | (unique, 0x100002fc, 1) | (unique, 0x74700, 1) | inferred |
| 62 | 0x4b5bc4 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 63 | 0x4b5bc4 | if ((unique, 0x31300, 1)) goto (ram, 0x4b5c64, 1) |  | (ram, 0x4b5c64, 1), (unique, 0x31300, 1) | inferred |
| 64 | 0x4b5bc8 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 65 | 0x4b5bd8 | (ram, 0x3193c0, 8)((unique, 0x100002fd, 8), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x3193c0, 8), (unique, 0x100002fd, 8), (const, 0x0, 4), (cons... | inferred |
| 66 | 0x4b5bd8 | (unique, 0x100002fd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002fd, 8) | (unique, 0x23700, 8) | inferred |
| 67 | 0x4b5be8 | (ram, 0x3193c0, 8)((unique, 0x10000305, 8), (const, 0x1, 4), (const, 0x0, 4)) |  | (ram, 0x3193c0, 8), (unique, 0x10000305, 8), (const, 0x1, 4), (cons... | inferred |
| 68 | 0x4b5be8 | (unique, 0x10000305, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000305, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x4b5bf8 | (ram, 0x3193c0, 8)((unique, 0x1000030d, 8), (const, 0x2, 4), (const, 0x0, 4)) |  | (ram, 0x3193c0, 8), (unique, 0x1000030d, 8), (const, 0x2, 4), (cons... | inferred |
| 70 | 0x4b5bf8 | (unique, 0x1000030d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000030d, 8) | (unique, 0x23700, 8) | inferred |
| 71 | 0x4b5c10 | (ram, 0x3193c0, 8)((unique, 0x10000315, 8), (const, 0x3, 4), (const, 0x0, 4)) |  | (ram, 0x3193c0, 8), (unique, 0x10000315, 8), (const, 0x3, 4), (cons... | inferred |
| 72 | 0x4b5c10 | return  |  | (const, 0x0, 8) | inferred |
| 73 | 0x4b5c10 | (unique, 0x10000315, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000315, 8) | (unique, 0x23700, 8) | inferred |
| 74 | 0x4b5c14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x4b5c14 | (unique, 0x10000127, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4b5c14 | (unique, 0x100001d7, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 77 | 0x4b5c14 | (unique, 0x10000257, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (unique, 0x100001d7, 8), (const, 0x0, 8) | inferred |
| 78 | 0x4b5c14 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000257, 8), (const, 0x18, 8) | inferred |
| 79 | 0x4b5c18 | (unique, 0x10000137, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4b5c18 | (unique, 0x100001e7, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 81 | 0x4b5c18 | (unique, 0x10000267, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (unique, 0x100001e7, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4b5c18 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000267, 8), (const, 0x8, 8) | inferred |
| 83 | 0x4b5c20 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 84 | 0x4b5c24 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4b5c28 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 86 | 0x4b5c28 | (unique, 0x3b500, 8) = phi((unique, 0x100002b7, 8), (unique, 0x100002bf, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002b7, 8), (unique, 0x100002bf, 8) | inferred |
| 87 | 0x4b5c28 | (unique, 0x100002b7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002b7, 8) | (unique, 0x23700, 8) | inferred |
| 88 | 0x4b5c28 | (unique, 0x100002bf, 8) = copy((unique, 0x100002c9, 8)) | (unique, 0x100002bf, 8) | (unique, 0x100002c9, 8) | inferred |
| 89 | 0x4b5c28 | (unique, 0x100002c9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002c9, 8) | (unique, 0x23700, 8) | inferred |
| 90 | 0x4b5c2c | (register, 0x4000, 1) = (ram, 0x31b210, 8)((unique, 0x100002d1, 8), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x31b210, 8), (unique, 0x100002d1, 8), (const, 0x0, 4) | inferred |
| 91 | 0x4b5c2c | (unique, 0x100002d1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100002d1, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 92 | 0x4b5c30 | if ((register, 0x4000, 1)) goto (ram, 0x4b5c64, 1) |  | (ram, 0x4b5c64, 1), (register, 0x4000, 1) | inferred |
| 93 | 0x4b5c34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 94 | 0x4b5c34 | (unique, 0x1000014f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x4b5c34 | (unique, 0x100001f7, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4b5c34 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f7, 8), (const, 0x5a, 8) | inferred |
| 97 | 0x4b5c38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x4b5c38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 99 | 0x4b5c40 | (unique, 0x1000008f, 1) = int_and((unique, 0x100002d9, 1), (const, 0x7, 1)) | (unique, 0x1000008f, 1) | (unique, 0x100002d9, 1), (const, 0x7, 1) | inferred |
| 100 | 0x4b5c40 | (unique, 0x74700, 1) = int_or((unique, 0x1000008f, 1), (const, 0x18, 1)) | (unique, 0x74700, 1) | (unique, 0x1000008f, 1), (const, 0x18, 1) | inferred |
| 101 | 0x4b5c40 | (unique, 0x100002d9, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002d9, 1) | (unique, 0x4a100, 1) | inferred |
| 102 | 0x4b5c44 | *((unique, 0xbc00, 8)) = (unique, 0x100002da, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100002da, 1) | exact |
| 103 | 0x4b5c44 | (unique, 0x10000167, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x4b5c44 | (unique, 0x10000207, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 105 | 0x4b5c44 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000207, 8), (const, 0x5a, 8) | inferred |
| 106 | 0x4b5c44 | (unique, 0x100002da, 1) = cast((unique, 0x74700, 1)) | (unique, 0x100002da, 1) | (unique, 0x74700, 1) | inferred |
| 107 | 0x4b5c48 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 108 | 0x4b5c48 | if ((unique, 0x31500, 1)) goto (ram, 0x4b5c70, 1) |  | (ram, 0x4b5c70, 1), (unique, 0x31500, 1) | inferred |
| 109 | 0x4b5c4c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 110 | 0x4b5c50 | if ((register, 0x108, 1)) goto (ram, 0x4b5c64, 1) |  | (ram, 0x4b5c64, 1), (register, 0x108, 1) | inferred |
| 111 | 0x4b5c60 | (ram, 0x32d840, 8)((unique, 0x100002e3, 8)) |  | (ram, 0x32d840, 8), (unique, 0x100002e3, 8) | inferred |
| 112 | 0x4b5c60 | return  |  | (const, 0x0, 8) | inferred |
| 113 | 0x4b5c60 | (unique, 0x100002e3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002e3, 8) | (register, 0x4000, 8) | inferred |
| 114 | 0x4b5c6c | return  |  | (const, 0x0, 8) | inferred |
| 115 | 0x4b5c7c | (ram, 0x32f7f0, 8)((unique, 0x100002db, 8)) |  | (ram, 0x32f7f0, 8), (unique, 0x100002db, 8) | inferred |
| 116 | 0x4b5c7c | return  |  | (const, 0x0, 8) | inferred |
| 117 | 0x4b5c7c | (unique, 0x100002db, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002db, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x4b5b44\n0x4b5b58"]
    BB1["Block 1\n0x4b5b5c\n0x4b5b64"]
    BB2["Block 2\n0x4b5b68\n0x4b5b74"]
    BB3["Block 3\n0x4b5b78\n0x4b5b84"]
    BB4["Block 4\n0x4b5c14\n0x4b5c28"]
    BB5["Block 5\n0x4b5c28\n0x4b5c28"]
    BB6["Block 6\n0x4b5c28\n0x4b5c30"]
    BB7["Block 7\n0x4b5c34\n0x4b5c48"]
    BB8["Block 8\n0x4b5c70\n0x4b5c7c"]
    BB9["Block 9\n0x4b5c4c\n0x4b5c50"]
    BB10["Block 10\n0x4b5c54\n0x4b5c60"]
    BB11["Block 11\n0x4b5b88\n0x4b5b8c"]
    BB12["Block 12\n0x4b5b90\n0x4b5ba4"]
    BB13["Block 13\n0x4b5ba4\n0x4b5ba4"]
    BB14["Block 14\n0x4b5ba4\n0x4b5bac"]
    BB15["Block 15\n0x4b5bb0\n0x4b5bc4"]
    BB16["Block 16\n0x4b5c64\n0x4b5c6c"]
    BB17["Block 17\n0x4b5bc8\n0x4b5c10"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b5b44 | 0x4b5b58 | 0 | 2 |
| 1 | 0x4b5b5c | 0x4b5b64 | 1 | 2 |
| 2 | 0x4b5b68 | 0x4b5b74 | 1 | 2 |
| 3 | 0x4b5b78 | 0x4b5b84 | 1 | 2 |
| 4 | 0x4b5c14 | 0x4b5c28 | 1 | 2 |
| 5 | 0x4b5c28 | 0x4b5c28 | 1 | 1 |
| 6 | 0x4b5c28 | 0x4b5c30 | 2 | 2 |
| 7 | 0x4b5c34 | 0x4b5c48 | 1 | 2 |
| 8 | 0x4b5c70 | 0x4b5c7c | 1 | 0 |
| 9 | 0x4b5c4c | 0x4b5c50 | 1 | 2 |
| 10 | 0x4b5c54 | 0x4b5c60 | 1 | 0 |
| 11 | 0x4b5b88 | 0x4b5b8c | 1 | 2 |
| 12 | 0x4b5b90 | 0x4b5ba4 | 1 | 2 |
| 13 | 0x4b5ba4 | 0x4b5ba4 | 1 | 1 |
| 14 | 0x4b5ba4 | 0x4b5bac | 2 | 2 |
| 15 | 0x4b5bb0 | 0x4b5bc4 | 1 | 2 |
| 16 | 0x4b5c64 | 0x4b5c6c | 8 | 0 |
| 17 | 0x4b5bc8 | 0x4b5c10 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x4b5b44\n0x4b5b5b"]
    BB1["Block 1\n0x4b5b5c\n0x4b5b67"]
    BB2["Block 2\n0x4b5b68\n0x4b5b77"]
    BB3["Block 3\n0x4b5b78\n0x4b5b87"]
    BB4["Block 4\n0x4b5b88\n0x4b5b8f"]
    BB5["Block 5\n0x4b5b90\n0x4b5baf"]
    BB6["Block 6\n0x4b5bb0\n0x4b5bc7"]
    BB7["Block 7\n0x4b5bc8\n0x4b5c13"]
    BB8["Block 8\n0x4b5c14\n0x4b5c33"]
    BB9["Block 9\n0x4b5c34\n0x4b5c4b"]
    BB10["Block 10\n0x4b5c4c\n0x4b5c53"]
    BB11["Block 11\n0x4b5c54\n0x4b5c63"]
    BB12["Block 12\n0x4b5c64\n0x4b5c6f"]
    BB13["Block 13\n0x4b5c70\n0x4b5c7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b5b44 | 0x4b5b5b | 6 |
| 1 | 0x4b5b5c | 0x4b5b67 | 3 |
| 2 | 0x4b5b68 | 0x4b5b77 | 4 |
| 3 | 0x4b5b78 | 0x4b5b87 | 4 |
| 4 | 0x4b5b88 | 0x4b5b8f | 2 |
| 5 | 0x4b5b90 | 0x4b5baf | 8 |
| 6 | 0x4b5bb0 | 0x4b5bc7 | 6 |
| 7 | 0x4b5bc8 | 0x4b5c13 | 19 |
| 8 | 0x4b5c14 | 0x4b5c33 | 8 |
| 9 | 0x4b5c34 | 0x4b5c4b | 6 |
| 10 | 0x4b5c4c | 0x4b5c53 | 2 |
| 11 | 0x4b5c54 | 0x4b5c63 | 4 |
| 12 | 0x4b5c64 | 0x4b5c6f | 3 |
| 13 | 0x4b5c70 | 0x4b5c7f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 3 | 11 |
| 11 | 12 |
| 14 | 15 |
| 15 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b210, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3193c0, 8) |
| call_arg | callee: (ram, 0x3193c0, 8) |
| call_arg | callee: (ram, 0x3193c0, 8) |
| call_arg | callee: (ram, 0x3193c0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31b210, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32d840, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32f7f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SwitchBetweenPhysicsAndGhost["SwitchBetweenPhysicsAndGhost"]
    SteerAICarWithPhysics_caller["SteerAICarWithPhysics"]
    SteerAICarWithPhysics_caller --> SwitchBetweenPhysicsAndGhost
    HasCollisionLoaded_callee["HasCollisionLoaded"]
    SwitchBetweenPhysicsAndGhost -->|"call"| HasCollisionLoaded_callee
    SetWheelStatus_callee["SetWheelStatus"]
    SwitchBetweenPhysicsAndGhost -->|"call"| SetWheelStatus_callee
    SetWheelStatus_callee["SetWheelStatus"]
    SwitchBetweenPhysicsAndGhost -->|"call"| SetWheelStatus_callee
    SetWheelStatus_callee["SetWheelStatus"]
    SwitchBetweenPhysicsAndGhost -->|"call"| SetWheelStatus_callee
    SetWheelStatus_callee["SetWheelStatus"]
    SwitchBetweenPhysicsAndGhost -->|"call"| SetWheelStatus_callee
    HasCollisionLoaded_callee["HasCollisionLoaded"]
    SwitchBetweenPhysicsAndGhost -->|"call"| HasCollisionLoaded_callee
    PlaceOnRoadProperly_callee["PlaceOnRoadProperly"]
    SwitchBetweenPhysicsAndGhost -->|"call"| PlaceOnRoadProperly_callee
    PlaceOnRoadProperly_callee["PlaceOnRoadProperly"]
    SwitchBetweenPhysicsAndGhost -->|"call"| PlaceOnRoadProperly_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SteerAICarWithPhysics` | `CCarCtrl` | `0x4b5f68` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HasCollisionLoaded` | `CColStore` | `0x31b210` | `0x4b5ba8` | No | Yes | HasCollisionLoaded |
| `SetWheelStatus` | `CDamageManager` | `0x3193c0` | `0x4b5bd8` | No | Yes | SetWheelStatus |
| `SetWheelStatus` | `CDamageManager` | `0x3193c0` | `0x4b5be8` | No | Yes | SetWheelStatus |
| `SetWheelStatus` | `CDamageManager` | `0x3193c0` | `0x4b5bf8` | No | Yes | SetWheelStatus |
| `SetWheelStatus` | `CDamageManager` | `0x3193c0` | `0x4b5c10` | No | Yes | SetWheelStatus |
| `HasCollisionLoaded` | `CColStore` | `0x31b210` | `0x4b5c2c` | No | Yes | HasCollisionLoaded |
| `PlaceOnRoadProperly` | `CBike` | `0x32d840` | `0x4b5c60` | No | Yes | PlaceOnRoadProperly |
| `PlaceOnRoadProperly` | `CAutomobile` | `0x32f7f0` | `0x4b5c7c` | No | Yes | PlaceOnRoadProperly |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871400` | — | — | INDIRECTION | No | Yes |
| `0x8b2d40` | — | — | DATA | No | Yes |
| `0x4b5fac` | CCarCtrl::SteerAICarWithPhysics | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCarCtrl::SwitchBetweenPhysicsAndGhost | CCarCtrl | WRITE | Yes | Yes |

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

