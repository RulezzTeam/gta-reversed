# Function: `RemoveScriptSearchLight`

> **Qualified Name:** `CTheScripts::RemoveScriptSearchLight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x525464` |
| **Signature** | `void RemoveScriptSearchLight(int32 ScriptSearchLightIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x525464` .. `0x525573` |

## Function Metadata

**Comment:**

script9.cpp:297
DWARF DIE: 7265b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x525464
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void RemoveScriptSearchLight(int32 ScriptSearchLightIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetActualScriptThingIndex @ 0x3238f0 | CTheScripts
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: script_searchlight_struct * | script_searchlight_struct
 * TYPE: CEntity * | CEntity
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CObject * * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* script9.cpp:297
   DWARF DIE: 7265b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheScripts::RemoveScriptSearchLight(int32 ScriptSearchLightIndex)

{
  int32 iVar1;
  CEntity *this;
  script_searchlight_struct *psVar2;
  CEntity **ppCVar3;
  CObject **ppCVar4;
  
                    /* Unresolved local var: int32 ActualIndex@[???] */
  iVar1 = GetActualScriptThingIndex(ScriptSearchLightIndex,'\x02');
  if (iVar1 != -1) {
    psVar2 = ScriptSearchLightArray + iVar1;
    psVar2->bUsed = '\0';
    psVar2->bClipIfColliding = '\0';
    psVar2->bRenderGroundLight = '\x01';
    psVar2->SearchLightState = '\0';
    ppCVar3 = &ScriptSearchLightArray[iVar1].pSearchLightTargetEntity;
    this = *ppCVar3;
                    /* Begin: inline void Set(CVector * this, float xx, float yy, float zz) */
    ScriptSearchLightArray[iVar1].SearchLightPoint2.super_RwV3d.y = 0.0;
    ScriptSearchLightArray[iVar1].SearchLightPoint2.super_RwV3d.z = 0.0;
    *(undefined8 *)&ScriptSearchLightArray[iVar1].SearchLightPoint1.super_RwV3d.z = 0;
    ScriptSearchLightArray[iVar1].SearchLightPoint1.super_RwV3d.x = 0.0;
    ScriptSearchLightArray[iVar1].SearchLightPoint1.super_RwV3d.y = 0.0;
    ScriptSearchLightArray[iVar1].Radius = 0.0;
    ScriptSearchLightArray[iVar1].SourceRadius = 0.0;
    ScriptSearchLightArray[iVar1].SearchLightPointAt.super_RwV3d.y = 0.0;
    ScriptSearchLightArray[iVar1].SearchLightPointAt.super_RwV3d.z = 0.0;
    *(undefined8 *)&ScriptSearchLightArray[iVar1].SearchLightSource.super_RwV3d.z = 0;
    ScriptSearchLightArray[iVar1].SearchLightSource.super_RwV3d.x = 0.0;
    ScriptSearchLightArray[iVar1].SearchLightSource.super_RwV3d.y = 0.0;
    ScriptSearchLightArray[iVar1].MoveSpeed = 0.0;
    if (this != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(this,ppCVar3);
    }
    *ppCVar3 = (CEntity *)0x0;
    ppCVar3 = &ScriptSearchLightArray[iVar1].pSearchLightSourceEntity;
    if (*ppCVar3 != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(*ppCVar3,ppCVar3);
    }
    *ppCVar3 = (CEntity *)0x0;
    ppCVar4 = &ScriptSearchLightArray[iVar1].pSearchLightBase;
    if (*ppCVar4 != (CObject *)0x0) {
      CEntity::CleanUpOldReference((CEntity *)*ppCVar4,(CEntity **)ppCVar4);
    }
    *ppCVar4 = (CObject *)0x0;
    ppCVar4 = &ScriptSearchLightArray[iVar1].pSearchLightHousing;
    if (*ppCVar4 != (CObject *)0x0) {
      CEntity::CleanUpOldReference((CEntity *)*ppCVar4,(CEntity **)ppCVar4);
    }
    *ppCVar4 = (CObject *)0x0;
    ppCVar4 = &ScriptSearchLightArray[iVar1].pSearchLightBulb;
    if (*ppCVar4 != (CObject *)0x0) {
      CEntity::CleanUpOldReference((CEntity *)*ppCVar4,(CEntity **)ppCVar4);
    }
    *ppCVar4 = (CObject *)0x0;
    NumberOfScriptSearchLights = NumberOfScriptSearchLights - 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x525478` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (register, 0x4000, 4), (const, 0x2, 1)` | Direct function call |
| 1 | `0x525478` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x52547c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 3 | `0x525480` | **CBRANCH** | `` | `(ram, 0x525564, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x525494` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x525494` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x525494` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x525494` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x525498` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x525498` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000005c, 8), (unique, 0x10000304, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x525498` | **INT_SEXT** | `(unique, 0x10000304, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x525498` | **INT_SEXT** | `(unique, 0x1000030c, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x525498` | **INT_SEXT** | `(unique, 0x10000314, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x525498` | **INT_SEXT** | `(unique, 0x1000031c, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x525498` | **INT_SEXT** | `(unique, 0x10000324, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x525498` | **INT_SEXT** | `(unique, 0x1000032c, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x525498` | **INT_SEXT** | `(unique, 0x10000334, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x525498` | **INT_SEXT** | `(unique, 0x1000033c, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x525498` | **INT_SEXT** | `(unique, 0x10000344, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x525498` | **INT_SEXT** | `(unique, 0x1000034c, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x52549c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000354, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x52549c` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x52549c` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x52549c` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x52549c` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x52549c` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x52549c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035c, 8), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x52549c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000364, 8), (const, 0x1, 1)` | Store value to memory address |
| 28 | `0x52549c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036c, 8), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x5254a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 30 | `0x5254a4` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5254a4` | **PTRADD** | `(unique, 0x100001a4, 8)` | `(unique, 0x100000f4, 8), (unique, 0x1000030c, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x5254a4` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x100001a4, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5254ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000384, 8), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x5254ac` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5254ac` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5254ac` | **PTRADD** | `(unique, 0x100001b4, 8)` | `(unique, 0x100000c4, 8), (unique, 0x10000314, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x5254ac` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(unique, 0x100001b4, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5254ac` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(unique, 0x10000374, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5254ac` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0x1000037c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5254ac` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(unique, 0x100001b4, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5254ac` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(unique, 0x1000038c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5254ac` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0x10000394, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5254ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039c, 8), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x5254b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000444, 8), (const, 0x0, 8)` | Store value to memory address |
| 45 | `0x5254b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b4, 8), (const, 0x0, 4)` | Store value to memory address |
| 46 | `0x5254b0` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5254b0` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5254b0` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5254b0` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5254b0` | **PTRADD** | `(unique, 0x100001cc, 8)` | `(unique, 0x100000a4, 8), (unique, 0x1000031c, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x5254b0` | **PTRADD** | `(unique, 0x100001dc, 8)` | `(unique, 0x100000b4, 8), (unique, 0x10000324, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x5254b0` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x100001dc, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5254b0` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0x100001e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5254b0` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(unique, 0x100002ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5254b0` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(unique, 0x100001cc, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5254b0` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(unique, 0x100003a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5254b0` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(unique, 0x100003ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5254b0` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(unique, 0x100001cc, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5254b0` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(unique, 0x100003bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5254b0` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(unique, 0x100003c4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5254b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003cc, 8), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x5254b0` | **CAST** | `(unique, 0x10000444, 8)` | `(unique, 0x10000036, 8)` | Type cast without changing bit representation |
| 63 | `0x5254b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d4, 8), (const, 0x0, 4)` | Store value to memory address |
| 64 | `0x5254b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f4, 8), (const, 0x0, 4)` | Store value to memory address |
| 65 | `0x5254b4` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5254b4` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5254b4` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5254b4` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5254b4` | **PTRADD** | `(unique, 0x100001f4, 8)` | `(unique, 0x10000084, 8), (unique, 0x1000032c, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x5254b4` | **PTRADD** | `(unique, 0x1000020c, 8)` | `(unique, 0x10000094, 8), (unique, 0x10000334, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x5254b4` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(unique, 0x1000020c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5254b4` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(unique, 0x1000020c, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5254b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003dc, 8), (const, 0x0, 4)` | Store value to memory address |
| 74 | `0x5254b4` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(unique, 0x100001f4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5254b4` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(unique, 0x100003e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5254b4` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(unique, 0x100003ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5254b4` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(unique, 0x100001f4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5254b4` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(unique, 0x100003fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5254b4` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(unique, 0x10000404, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5254b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040c, 8), (const, 0x0, 4)` | Store value to memory address |
| 81 | `0x5254b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044c, 8), (const, 0x0, 8)` | Store value to memory address |
| 82 | `0x5254b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000424, 8), (const, 0x0, 4)` | Store value to memory address |
| 83 | `0x5254b8` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5254b8` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5254b8` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5254b8` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5254b8` | **PTRADD** | `(unique, 0x1000021c, 8)` | `(unique, 0x10000064, 8), (unique, 0x1000033c, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x5254b8` | **PTRADD** | `(unique, 0x1000022c, 8)` | `(unique, 0x10000074, 8), (unique, 0x10000344, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x5254b8` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x1000022c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5254b8` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(unique, 0x10000234, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5254b8` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(unique, 0x100002d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5254b8` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(unique, 0x1000021c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5254b8` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(unique, 0x10000414, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5254b8` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(unique, 0x1000041c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5254b8` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(unique, 0x1000021c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5254b8` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(unique, 0x1000042c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5254b8` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(unique, 0x10000434, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5254b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043c, 8), (const, 0x0, 4)` | Store value to memory address |
| 99 | `0x5254b8` | **CAST** | `(unique, 0x1000044c, 8)` | `(unique, 0x10000046, 8)` | Type cast without changing bit representation |
| 100 | `0x5254bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 101 | `0x5254bc` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5254bc` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5254bc` | **PTRADD** | `(unique, 0x10000244, 8)` | `(unique, 0x100000d4, 8), (unique, 0x1000034c, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x5254bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000244, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5254c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 106 | `0x5254c0` | **CBRANCH** | `` | `(ram, 0x5254cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 107 | `0x5254c8` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Direct function call |
| 108 | `0x5254c8` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5254cc` | **MULTIEQUAL** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x5254d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8)` | Store value to memory address |
| 111 | `0x5254d0` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5254dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 113 | `0x5254dc` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5254dc` | **PTRADD** | `(unique, 0x10000254, 8)` | `(unique, 0x100000e4, 8), (register, 0x40a0, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x5254dc` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x10000254, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5254e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 117 | `0x5254e0` | **CBRANCH** | `` | `(ram, 0x5254ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 118 | `0x5254e8` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Direct function call |
| 119 | `0x5254e8` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5254ec` | **MULTIEQUAL** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x5254f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8)` | Store value to memory address |
| 122 | `0x5254f0` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5254fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 124 | `0x5254fc` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5254fc` | **PTRADD** | `(unique, 0x10000264, 8)` | `(unique, 0x10000104, 8), (register, 0x40a0, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x5254fc` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x10000264, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x525500` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 128 | `0x525500` | **CBRANCH** | `` | `(ram, 0x52550c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 129 | `0x525508` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000454, 8), (unique, 0x1000045c, 8)` | Direct function call |
| 130 | `0x525508` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x525508` | **CAST** | `(unique, 0x10000454, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 132 | `0x525508` | **CAST** | `(unique, 0x1000045c, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 133 | `0x52550c` | **MULTIEQUAL** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x525510` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8)` | Store value to memory address |
| 135 | `0x525510` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x52551c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 137 | `0x52551c` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x52551c` | **PTRADD** | `(unique, 0x10000274, 8)` | `(unique, 0x10000114, 8), (register, 0x40a0, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x52551c` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x10000274, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x525520` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 141 | `0x525520` | **CBRANCH** | `` | `(ram, 0x52552c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 142 | `0x525528` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000464, 8), (unique, 0x1000046c, 8)` | Direct function call |
| 143 | `0x525528` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x525528` | **CAST** | `(unique, 0x10000464, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 145 | `0x525528` | **CAST** | `(unique, 0x1000046c, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 146 | `0x52552c` | **MULTIEQUAL** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x525530` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8)` | Store value to memory address |
| 148 | `0x525530` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x52553c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 150 | `0x52553c` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x52553c` | **PTRADD** | `(unique, 0x10000284, 8)` | `(unique, 0x10000124, 8), (register, 0x40a0, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x52553c` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x10000284, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x525540` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 154 | `0x525540` | **CBRANCH** | `` | `(ram, 0x52554c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 155 | `0x525548` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000474, 8), (unique, 0x1000047c, 8)` | Direct function call |
| 156 | `0x525548` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x525548` | **CAST** | `(unique, 0x10000474, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 158 | `0x525548` | **CAST** | `(unique, 0x1000047c, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 159 | `0x52554c` | **MULTIEQUAL** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x525554` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8)` | Store value to memory address |
| 161 | `0x525554` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x52555c` | **INT_SUB** | `(unique, 0x74a00, 2)` | `(ram, 0xaffcf8, 2), (const, 0x1, 2)` | Integer subtraction |
| 163 | `0x525564` | **MULTIEQUAL** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (unique, 0x74a00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x525570` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 165 | `0x525570` | **COPY** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| psVar2 | (register, 0x4040, 8) | ? | — | 552 | 627 | 75 |
| this | (register, 0x4000, 8) | ? | — | 50 | 72 | 22 |
| ScriptSearchLightIndex | (register, 0x4000, 4) | ? | — | 24 | 24 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 24 | 623 | 599 |
| ppCVar4 | (register, 0x4098, 8) | ? | — | 93 | 665 | 572 |
| ppCVar4 | (register, 0x4098, 8) | ? | — | 106 | 667 | 561 |
| ppCVar4 | (register, 0x4098, 8) | ? | — | 119 | 669 | 550 |
| ppCVar3 | (register, 0x4098, 8) | ? | — | 50 | 567 | 517 |
| ppCVar3 | (register, 0x4098, 8) | ? | — | 80 | 589 | 509 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ScriptSearchLightIndex | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 45

## Decompiler AST

Nodes: 346 | Edges: 345

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x525464 | — |
| block_1 | BlockNode | B1 | 0x525484 | — |
| block_2 | BlockNode | B2 | 0x5254c4 | — |
| block_3 | BlockNode | B3 | 0x5254cc | — |
| block_4 | BlockNode | B4 | 0x5254e4 | — |
| block_5 | BlockNode | B5 | 0x5254ec | — |
| block_6 | BlockNode | B6 | 0x525504 | — |
| block_7 | BlockNode | B7 | 0x52550c | — |
| block_8 | BlockNode | B8 | 0x525524 | — |
| block_9 | BlockNode | B9 | 0x52552c | — |
| block_10 | BlockNode | B10 | 0x525544 | — |
| block_11 | BlockNode | B11 | 0x52554c | — |
| block_12 | BlockNode | B12 | 0x525564 | — |
| stmt_0 | StmtNode | call | 0x525478 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3238f0, 8), (register, 0x4000, 4), (const, 0x2, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x525478 | 1 |
| expr_3 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x18, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x52547c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x525480 | 3 |
| expr_7 | ExprNode | None (ram, 0x525564, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x525494 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x525494 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x525494 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x525494 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x525498 | 8 |
| expr_17 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x525498 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x1000005c, 8), (unique, 0x10000304, 8), (cons... | — | — |
| stmt_20 | StmtNode | assignment | 0x525498 | 10 |
| expr_21 | ExprNode | (unique, 0x10000304, 8) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x525498 | 11 |
| expr_23 | ExprNode | (unique, 0x1000030c, 8) (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x525498 | 12 |
| expr_25 | ExprNode | (unique, 0x10000314, 8) (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x525498 | 13 |
| expr_27 | ExprNode | (unique, 0x1000031c, 8) (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x525498 | 14 |
| expr_29 | ExprNode | (unique, 0x10000324, 8) (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x525498 | 15 |
| expr_31 | ExprNode | (unique, 0x1000032c, 8) (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x525498 | 16 |
| expr_33 | ExprNode | (unique, 0x10000334, 8) (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x525498 | 17 |
| expr_35 | ExprNode | (unique, 0x1000033c, 8) (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x525498 | 18 |
| expr_37 | ExprNode | (unique, 0x10000344, 8) (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x525498 | 19 |
| expr_39 | ExprNode | (unique, 0x1000034c, 8) (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | store | 0x52549c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000354, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x52549c | 21 |
| expr_43 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x2f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x52549c | 22 |
| expr_45 | ExprNode | (unique, 0x10000354, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x52549c | 23 |
| expr_47 | ExprNode | (unique, 0x1000035c, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x52549c | 24 |
| expr_49 | ExprNode | (unique, 0x10000364, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x52549c | 25 |
| expr_51 | ExprNode | (unique, 0x1000036c, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_52 | StmtNode | store | 0x52549c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035c, 8), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | store | 0x52549c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000364, 8), (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | store | 0x52549c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000036c, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | load | 0x5254a4 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5254a4 | 30 |
| expr_61 | ExprNode | (unique, 0x100000f4, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5254a4 | 31 |
| expr_63 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x100000f4, 8), (unique, 0x1000030c, 8), (co... | — | — |
| stmt_64 | StmtNode | assignment | 0x5254a4 | 32 |
| expr_65 | ExprNode | (register, 0x4098, 8) (unique, 0x100001a4, 8), (const, 0x50, 8) | — | — |
| stmt_66 | StmtNode | store | 0x5254ac | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000384, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5254ac | 34 |
| expr_69 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x3a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5254ac | 35 |
| expr_71 | ExprNode | (unique, 0x100000c4, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5254ac | 36 |
| expr_73 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100000c4, 8), (unique, 0x10000314, 8), (co... | — | — |
| stmt_74 | StmtNode | assignment | 0x5254ac | 37 |
| expr_75 | ExprNode | (unique, 0x10000374, 8) (unique, 0x100001b4, 8), (const, 0x34, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5254ac | 38 |
| expr_77 | ExprNode | (unique, 0x1000037c, 8) (unique, 0x10000374, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5254ac | 39 |
| expr_79 | ExprNode | (unique, 0x10000384, 8) (unique, 0x1000037c, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5254ac | 40 |
| expr_81 | ExprNode | (unique, 0x1000038c, 8) (unique, 0x100001b4, 8), (const, 0x34, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5254ac | 41 |
| expr_83 | ExprNode | (unique, 0x10000394, 8) (unique, 0x1000038c, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5254ac | 42 |
| expr_85 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x10000394, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | store | 0x5254ac | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039c, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | store | 0x5254b0 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000444, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | store | 0x5254b0 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b4, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5254b0 | 46 |
| expr_93 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0xaa, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5254b0 | 47 |
| expr_95 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0xab, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5254b0 | 48 |
| expr_97 | ExprNode | (unique, 0x100000a4, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5254b0 | 49 |
| expr_99 | ExprNode | (unique, 0x100000b4, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5254b0 | 50 |
| expr_101 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100000a4, 8), (unique, 0x1000031c, 8), (co... | — | — |
| stmt_102 | StmtNode | assignment | 0x5254b0 | 51 |
| expr_103 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100000b4, 8), (unique, 0x10000324, 8), (co... | — | — |
| stmt_104 | StmtNode | assignment | 0x5254b0 | 52 |
| expr_105 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100001dc, 8), (const, 0x28, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5254b0 | 53 |
| expr_107 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x100001e4, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5254b0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000036, 8) (unique, 0x100002ac, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5254b0 | 55 |
| expr_111 | ExprNode | (unique, 0x100003a4, 8) (unique, 0x100001cc, 8), (const, 0x28, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5254b0 | 56 |
| expr_113 | ExprNode | (unique, 0x100003ac, 8) (unique, 0x100003a4, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5254b0 | 57 |
| expr_115 | ExprNode | (unique, 0x100003b4, 8) (unique, 0x100003ac, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5254b0 | 58 |
| expr_117 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x100001cc, 8), (const, 0x28, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5254b0 | 59 |
| expr_119 | ExprNode | (unique, 0x100003c4, 8) (unique, 0x100003bc, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5254b0 | 60 |
| expr_121 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x100003c4, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | store | 0x5254b0 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003cc, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5254b0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000444, 8) (unique, 0x10000036, 8) | — | — |
| stmt_126 | StmtNode | store | 0x5254b4 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d4, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | store | 0x5254b4 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f4, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5254b4 | 65 |
| expr_131 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0xad, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5254b4 | 66 |
| expr_133 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0xae, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5254b4 | 67 |
| expr_135 | ExprNode | (unique, 0x10000084, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5254b4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000094, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5254b4 | 69 |
| expr_139 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x10000084, 8), (unique, 0x1000032c, 8), (co... | — | — |
| stmt_140 | StmtNode | assignment | 0x5254b4 | 70 |
| expr_141 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x10000094, 8), (unique, 0x10000334, 8), (co... | — | — |
| stmt_142 | StmtNode | assignment | 0x5254b4 | 71 |
| expr_143 | ExprNode | (unique, 0x100003d4, 8) (unique, 0x1000020c, 8), (const, 0x20, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5254b4 | 72 |
| expr_145 | ExprNode | (unique, 0x100003dc, 8) (unique, 0x1000020c, 8), (const, 0x24, 8) | — | — |
| stmt_146 | StmtNode | store | 0x5254b4 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003dc, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5254b4 | 74 |
| expr_149 | ExprNode | (unique, 0x100003e4, 8) (unique, 0x100001f4, 8), (const, 0x14, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5254b4 | 75 |
| expr_151 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x100003e4, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5254b4 | 76 |
| expr_153 | ExprNode | (unique, 0x100003f4, 8) (unique, 0x100003ec, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5254b4 | 77 |
| expr_155 | ExprNode | (unique, 0x100003fc, 8) (unique, 0x100001f4, 8), (const, 0x14, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5254b4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000404, 8) (unique, 0x100003fc, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5254b4 | 79 |
| expr_159 | ExprNode | (unique, 0x1000040c, 8) (unique, 0x10000404, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | store | 0x5254b4 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000040c, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | store | 0x5254b8 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000044c, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | store | 0x5254b8 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000424, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5254b8 | 83 |
| expr_167 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0xb0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5254b8 | 84 |
| expr_169 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0xb1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5254b8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5254b8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000074, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5254b8 | 87 |
| expr_175 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x10000064, 8), (unique, 0x1000033c, 8), (co... | — | — |
| stmt_176 | StmtNode | assignment | 0x5254b8 | 88 |
| expr_177 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x10000074, 8), (unique, 0x10000344, 8), (co... | — | — |
| stmt_178 | StmtNode | assignment | 0x5254b8 | 89 |
| expr_179 | ExprNode | (unique, 0x10000234, 8) (unique, 0x1000022c, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5254b8 | 90 |
| expr_181 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x10000234, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5254b8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000046, 8) (unique, 0x100002d4, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5254b8 | 92 |
| expr_185 | ExprNode | (unique, 0x10000414, 8) (unique, 0x1000021c, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5254b8 | 93 |
| expr_187 | ExprNode | (unique, 0x1000041c, 8) (unique, 0x10000414, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5254b8 | 94 |
| expr_189 | ExprNode | (unique, 0x10000424, 8) (unique, 0x1000041c, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5254b8 | 95 |
| expr_191 | ExprNode | (unique, 0x1000042c, 8) (unique, 0x1000021c, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5254b8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000434, 8) (unique, 0x1000042c, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5254b8 | 97 |
| expr_195 | ExprNode | (unique, 0x1000043c, 8) (unique, 0x10000434, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | store | 0x5254b8 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000043c, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5254b8 | 99 |
| expr_199 | ExprNode | (unique, 0x1000044c, 8) (unique, 0x10000046, 8) | — | — |
| stmt_200 | StmtNode | store | 0x5254bc | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5254bc | 101 |
| expr_203 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x43, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5254bc | 102 |
| expr_205 | ExprNode | (unique, 0x100000d4, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5254bc | 103 |
| expr_207 | ExprNode | (unique, 0x10000244, 8) (unique, 0x100000d4, 8), (unique, 0x1000034c, 8), (co... | — | — |
| stmt_208 | StmtNode | assignment | 0x5254bc | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000244, 8), (const, 0x40, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5254c0 | 105 |
| expr_211 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x5254c0 | 106 |
| expr_213 | ExprNode | None (ram, 0x5254cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_214 | StmtNode | call | 0x5254c8 | 107 |
| expr_215 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5254c8 | 108 |
| expr_217 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x48, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5254cc | 109 |
| expr_219 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2) | — | — |
| stmt_220 | StmtNode | store | 0x5254d0 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5254d0 | 111 |
| expr_223 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x4c, 4) | — | — |
| stmt_224 | StmtNode | load | 0x5254dc | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5254dc | 113 |
| expr_227 | ExprNode | (unique, 0x100000e4, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5254dc | 114 |
| expr_229 | ExprNode | (unique, 0x10000254, 8) (unique, 0x100000e4, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_230 | StmtNode | assignment | 0x5254dc | 115 |
| expr_231 | ExprNode | (register, 0x4098, 8) (unique, 0x10000254, 8), (const, 0x48, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5254e0 | 116 |
| expr_233 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x5254e0 | 117 |
| expr_235 | ExprNode | None (ram, 0x5254ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_236 | StmtNode | call | 0x5254e8 | 118 |
| expr_237 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5254e8 | 119 |
| expr_239 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x55, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5254ec | 120 |
| expr_241 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2) | — | — |
| stmt_242 | StmtNode | store | 0x5254f0 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5254f0 | 122 |
| expr_245 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x59, 4) | — | — |
| stmt_246 | StmtNode | load | 0x5254fc | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5254fc | 124 |
| expr_249 | ExprNode | (unique, 0x10000104, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5254fc | 125 |
| expr_251 | ExprNode | (unique, 0x10000264, 8) (unique, 0x10000104, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_252 | StmtNode | assignment | 0x5254fc | 126 |
| expr_253 | ExprNode | (register, 0x4098, 8) (unique, 0x10000264, 8), (const, 0x58, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x525500 | 127 |
| expr_255 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x525500 | 128 |
| expr_257 | ExprNode | None (ram, 0x52550c, 1), (unique, 0x31600, 1) | — | — |
| stmt_258 | StmtNode | call | 0x525508 | 129 |
| expr_259 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000454, 8), (unique, 0x1000045c, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x525508 | 130 |
| expr_261 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x62, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x525508 | 131 |
| expr_263 | ExprNode | (unique, 0x10000454, 8) (register, 0x4000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x525508 | 132 |
| expr_265 | ExprNode | (unique, 0x1000045c, 8) (register, 0x4098, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x52550c | 133 |
| expr_267 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2) | — | — |
| stmt_268 | StmtNode | store | 0x525510 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x525510 | 135 |
| expr_271 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x66, 4) | — | — |
| stmt_272 | StmtNode | load | 0x52551c | 136 |
| expr_273 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x52551c | 137 |
| expr_275 | ExprNode | (unique, 0x10000114, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x52551c | 138 |
| expr_277 | ExprNode | (unique, 0x10000274, 8) (unique, 0x10000114, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_278 | StmtNode | assignment | 0x52551c | 139 |
| expr_279 | ExprNode | (register, 0x4098, 8) (unique, 0x10000274, 8), (const, 0x60, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x525520 | 140 |
| expr_281 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x525520 | 141 |
| expr_283 | ExprNode | None (ram, 0x52552c, 1), (unique, 0x31600, 1) | — | — |
| stmt_284 | StmtNode | call | 0x525528 | 142 |
| expr_285 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000464, 8), (unique, 0x1000046c, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x525528 | 143 |
| expr_287 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x6f, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x525528 | 144 |
| expr_289 | ExprNode | (unique, 0x10000464, 8) (register, 0x4000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x525528 | 145 |
| expr_291 | ExprNode | (unique, 0x1000046c, 8) (register, 0x4098, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x52552c | 146 |
| expr_293 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2) | — | — |
| stmt_294 | StmtNode | store | 0x525530 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x525530 | 148 |
| expr_297 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x73, 4) | — | — |
| stmt_298 | StmtNode | load | 0x52553c | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x52553c | 150 |
| expr_301 | ExprNode | (unique, 0x10000124, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x52553c | 151 |
| expr_303 | ExprNode | (unique, 0x10000284, 8) (unique, 0x10000124, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_304 | StmtNode | assignment | 0x52553c | 152 |
| expr_305 | ExprNode | (register, 0x4098, 8) (unique, 0x10000284, 8), (const, 0x68, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x525540 | 153 |
| expr_307 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x525540 | 154 |
| expr_309 | ExprNode | None (ram, 0x52554c, 1), (unique, 0x31600, 1) | — | — |
| stmt_310 | StmtNode | call | 0x525548 | 155 |
| expr_311 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000474, 8), (unique, 0x1000047c, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x525548 | 156 |
| expr_313 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x7c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x525548 | 157 |
| expr_315 | ExprNode | (unique, 0x10000474, 8) (register, 0x4000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x525548 | 158 |
| expr_317 | ExprNode | (unique, 0x1000047c, 8) (register, 0x4098, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x52554c | 159 |
| expr_319 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2) | — | — |
| stmt_320 | StmtNode | store | 0x525554 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x525554 | 161 |
| expr_323 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x82, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x52555c | 162 |
| expr_325 | ExprNode | (unique, 0x74a00, 2) (ram, 0xaffcf8, 2), (const, 0x1, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x525564 | 163 |
| expr_327 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (unique, 0x74a00, 2) | — | — |
| stmt_328 | StmtNode | return | 0x525570 | 164 |
| expr_329 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x525570 | 165 |
| expr_331 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x525478 | (register, 0x4000, 4) = (ram, 0x3238f0, 8)((register, 0x4000, 4), (const, 0x2, 1)) | (register, 0x4000, 4) | (ram, 0x3238f0, 8), (register, 0x4000, 4), (const, 0x2, 1) | inferred |
| 1 | 0x525478 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x18, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x18, 4) | inferred |
| 2 | 0x52547c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 3 | 0x525480 | if ((register, 0x108, 1)) goto (ram, 0x525564, 1) |  | (ram, 0x525564, 1), (register, 0x108, 1) | inferred |
| 4 | 0x525494 | (register, 0x40a0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x525494 | (register, 0x40a0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 6 | 0x525494 | (register, 0x40a0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 7 | 0x525494 | (register, 0x40a0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 8 | 0x525498 | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 9 | 0x525498 | (register, 0x4040, 8) = ptradd((unique, 0x1000005c, 8), (unique, 0x10000304, 8), (const, 0x98, 8)) | (register, 0x4040, 8) | (unique, 0x1000005c, 8), (unique, 0x10000304, 8), (const, 0x98, 8) | inferred |
| 10 | 0x525498 | (unique, 0x10000304, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000304, 8) | (register, 0x4000, 4) | inferred |
| 11 | 0x525498 | (unique, 0x1000030c, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1000030c, 8) | (register, 0x4000, 4) | inferred |
| 12 | 0x525498 | (unique, 0x10000314, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000314, 8) | (register, 0x4000, 4) | inferred |
| 13 | 0x525498 | (unique, 0x1000031c, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1000031c, 8) | (register, 0x4000, 4) | inferred |
| 14 | 0x525498 | (unique, 0x10000324, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000324, 8) | (register, 0x4000, 4) | inferred |
| 15 | 0x525498 | (unique, 0x1000032c, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1000032c, 8) | (register, 0x4000, 4) | inferred |
| 16 | 0x525498 | (unique, 0x10000334, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000334, 8) | (register, 0x4000, 4) | inferred |
| 17 | 0x525498 | (unique, 0x1000033c, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1000033c, 8) | (register, 0x4000, 4) | inferred |
| 18 | 0x525498 | (unique, 0x10000344, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000344, 8) | (register, 0x4000, 4) | inferred |
| 19 | 0x525498 | (unique, 0x1000034c, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1000034c, 8) | (register, 0x4000, 4) | inferred |
| 20 | 0x52549c | *((unique, 0x10000354, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000354, 8), (const, 0x0, 1) | exact |
| 21 | 0x52549c | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x2f, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x2f, 4) | inferred |
| 22 | 0x52549c | (unique, 0x10000354, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000354, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x52549c | (unique, 0x1000035c, 8) = ptrsub((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1000035c, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 24 | 0x52549c | (unique, 0x10000364, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x10000364, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 25 | 0x52549c | (unique, 0x1000036c, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0x1000036c, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 26 | 0x52549c | *((unique, 0x1000035c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000035c, 8), (const, 0x0, 1) | exact |
| 27 | 0x52549c | *((unique, 0x10000364, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000364, 8), (const, 0x1, 1) | exact |
| 28 | 0x52549c | *((unique, 0x1000036c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000036c, 8), (const, 0x0, 1) | exact |
| 29 | 0x5254a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 30 | 0x5254a4 | (unique, 0x100000f4, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100000f4, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 31 | 0x5254a4 | (unique, 0x100001a4, 8) = ptradd((unique, 0x100000f4, 8), (unique, 0x1000030c, 8), (const, 0x98, 8)) | (unique, 0x100001a4, 8) | (unique, 0x100000f4, 8), (unique, 0x1000030c, 8), (const, 0x98, 8) | inferred |
| 32 | 0x5254a4 | (register, 0x4098, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x50, 8)) | (register, 0x4098, 8) | (unique, 0x100001a4, 8), (const, 0x50, 8) | inferred |
| 33 | 0x5254ac | *((unique, 0x10000384, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000384, 8), (const, 0x0, 4) | exact |
| 34 | 0x5254ac | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x3a, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x3a, 4) | inferred |
| 35 | 0x5254ac | (unique, 0x100000c4, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100000c4, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 36 | 0x5254ac | (unique, 0x100001b4, 8) = ptradd((unique, 0x100000c4, 8), (unique, 0x10000314, 8), (const, 0x98, 8)) | (unique, 0x100001b4, 8) | (unique, 0x100000c4, 8), (unique, 0x10000314, 8), (const, 0x98, 8) | inferred |
| 37 | 0x5254ac | (unique, 0x10000374, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x34, 8)) | (unique, 0x10000374, 8) | (unique, 0x100001b4, 8), (const, 0x34, 8) | inferred |
| 38 | 0x5254ac | (unique, 0x1000037c, 8) = ptrsub((unique, 0x10000374, 8), (const, 0x0, 8)) | (unique, 0x1000037c, 8) | (unique, 0x10000374, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5254ac | (unique, 0x10000384, 8) = ptrsub((unique, 0x1000037c, 8), (const, 0x4, 8)) | (unique, 0x10000384, 8) | (unique, 0x1000037c, 8), (const, 0x4, 8) | inferred |
| 40 | 0x5254ac | (unique, 0x1000038c, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x34, 8)) | (unique, 0x1000038c, 8) | (unique, 0x100001b4, 8), (const, 0x34, 8) | inferred |
| 41 | 0x5254ac | (unique, 0x10000394, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x0, 8)) | (unique, 0x10000394, 8) | (unique, 0x1000038c, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5254ac | (unique, 0x1000039c, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x8, 8)) | (unique, 0x1000039c, 8) | (unique, 0x10000394, 8), (const, 0x8, 8) | inferred |
| 43 | 0x5254ac | *((unique, 0x1000039c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000039c, 8), (const, 0x0, 4) | exact |
| 44 | 0x5254b0 | *((unique, 0x10000444, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000444, 8), (const, 0x0, 8) | exact |
| 45 | 0x5254b0 | *((unique, 0x100003b4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b4, 8), (const, 0x0, 4) | exact |
| 46 | 0x5254b0 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0xaa, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0xaa, 4) | inferred |
| 47 | 0x5254b0 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0xab, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0xab, 4) | inferred |
| 48 | 0x5254b0 | (unique, 0x100000a4, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100000a4, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 49 | 0x5254b0 | (unique, 0x100000b4, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100000b4, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 50 | 0x5254b0 | (unique, 0x100001cc, 8) = ptradd((unique, 0x100000a4, 8), (unique, 0x1000031c, 8), (const, 0x98, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100000a4, 8), (unique, 0x1000031c, 8), (const, 0x98, 8) | inferred |
| 51 | 0x5254b0 | (unique, 0x100001dc, 8) = ptradd((unique, 0x100000b4, 8), (unique, 0x10000324, 8), (const, 0x98, 8)) | (unique, 0x100001dc, 8) | (unique, 0x100000b4, 8), (unique, 0x10000324, 8), (const, 0x98, 8) | inferred |
| 52 | 0x5254b0 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x28, 8)) | (unique, 0x100001e4, 8) | (unique, 0x100001dc, 8), (const, 0x28, 8) | inferred |
| 53 | 0x5254b0 | (unique, 0x100002ac, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0x100001e4, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5254b0 | (unique, 0x10000036, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x8, 8)) | (unique, 0x10000036, 8) | (unique, 0x100002ac, 8), (const, 0x8, 8) | inferred |
| 55 | 0x5254b0 | (unique, 0x100003a4, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x28, 8)) | (unique, 0x100003a4, 8) | (unique, 0x100001cc, 8), (const, 0x28, 8) | inferred |
| 56 | 0x5254b0 | (unique, 0x100003ac, 8) = ptrsub((unique, 0x100003a4, 8), (const, 0x0, 8)) | (unique, 0x100003ac, 8) | (unique, 0x100003a4, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5254b0 | (unique, 0x100003b4, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x0, 8)) | (unique, 0x100003b4, 8) | (unique, 0x100003ac, 8), (const, 0x0, 8) | inferred |
| 58 | 0x5254b0 | (unique, 0x100003bc, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x28, 8)) | (unique, 0x100003bc, 8) | (unique, 0x100001cc, 8), (const, 0x28, 8) | inferred |
| 59 | 0x5254b0 | (unique, 0x100003c4, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x0, 8)) | (unique, 0x100003c4, 8) | (unique, 0x100003bc, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5254b0 | (unique, 0x100003cc, 8) = ptrsub((unique, 0x100003c4, 8), (const, 0x4, 8)) | (unique, 0x100003cc, 8) | (unique, 0x100003c4, 8), (const, 0x4, 8) | inferred |
| 61 | 0x5254b0 | *((unique, 0x100003cc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003cc, 8), (const, 0x0, 4) | exact |
| 62 | 0x5254b0 | (unique, 0x10000444, 8) = cast((unique, 0x10000036, 8)) | (unique, 0x10000444, 8) | (unique, 0x10000036, 8) | inferred |
| 63 | 0x5254b4 | *((unique, 0x100003d4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003d4, 8), (const, 0x0, 4) | exact |
| 64 | 0x5254b4 | *((unique, 0x100003f4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003f4, 8), (const, 0x0, 4) | exact |
| 65 | 0x5254b4 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0xad, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0xad, 4) | inferred |
| 66 | 0x5254b4 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0xae, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0xae, 4) | inferred |
| 67 | 0x5254b4 | (unique, 0x10000084, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x10000084, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 68 | 0x5254b4 | (unique, 0x10000094, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x10000094, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 69 | 0x5254b4 | (unique, 0x100001f4, 8) = ptradd((unique, 0x10000084, 8), (unique, 0x1000032c, 8), (const, 0x98, 8)) | (unique, 0x100001f4, 8) | (unique, 0x10000084, 8), (unique, 0x1000032c, 8), (const, 0x98, 8) | inferred |
| 70 | 0x5254b4 | (unique, 0x1000020c, 8) = ptradd((unique, 0x10000094, 8), (unique, 0x10000334, 8), (const, 0x98, 8)) | (unique, 0x1000020c, 8) | (unique, 0x10000094, 8), (unique, 0x10000334, 8), (const, 0x98, 8) | inferred |
| 71 | 0x5254b4 | (unique, 0x100003d4, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x20, 8)) | (unique, 0x100003d4, 8) | (unique, 0x1000020c, 8), (const, 0x20, 8) | inferred |
| 72 | 0x5254b4 | (unique, 0x100003dc, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x24, 8)) | (unique, 0x100003dc, 8) | (unique, 0x1000020c, 8), (const, 0x24, 8) | inferred |
| 73 | 0x5254b4 | *((unique, 0x100003dc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003dc, 8), (const, 0x0, 4) | exact |
| 74 | 0x5254b4 | (unique, 0x100003e4, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x14, 8)) | (unique, 0x100003e4, 8) | (unique, 0x100001f4, 8), (const, 0x14, 8) | inferred |
| 75 | 0x5254b4 | (unique, 0x100003ec, 8) = ptrsub((unique, 0x100003e4, 8), (const, 0x0, 8)) | (unique, 0x100003ec, 8) | (unique, 0x100003e4, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5254b4 | (unique, 0x100003f4, 8) = ptrsub((unique, 0x100003ec, 8), (const, 0x4, 8)) | (unique, 0x100003f4, 8) | (unique, 0x100003ec, 8), (const, 0x4, 8) | inferred |
| 77 | 0x5254b4 | (unique, 0x100003fc, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x14, 8)) | (unique, 0x100003fc, 8) | (unique, 0x100001f4, 8), (const, 0x14, 8) | inferred |
| 78 | 0x5254b4 | (unique, 0x10000404, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0x0, 8)) | (unique, 0x10000404, 8) | (unique, 0x100003fc, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5254b4 | (unique, 0x1000040c, 8) = ptrsub((unique, 0x10000404, 8), (const, 0x8, 8)) | (unique, 0x1000040c, 8) | (unique, 0x10000404, 8), (const, 0x8, 8) | inferred |
| 80 | 0x5254b4 | *((unique, 0x1000040c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000040c, 8), (const, 0x0, 4) | exact |
| 81 | 0x5254b8 | *((unique, 0x1000044c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000044c, 8), (const, 0x0, 8) | exact |
| 82 | 0x5254b8 | *((unique, 0x10000424, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000424, 8), (const, 0x0, 4) | exact |
| 83 | 0x5254b8 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0xb0, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0xb0, 4) | inferred |
| 84 | 0x5254b8 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0xb1, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0xb1, 4) | inferred |
| 85 | 0x5254b8 | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 86 | 0x5254b8 | (unique, 0x10000074, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x10000074, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 87 | 0x5254b8 | (unique, 0x1000021c, 8) = ptradd((unique, 0x10000064, 8), (unique, 0x1000033c, 8), (const, 0x98, 8)) | (unique, 0x1000021c, 8) | (unique, 0x10000064, 8), (unique, 0x1000033c, 8), (const, 0x98, 8) | inferred |
| 88 | 0x5254b8 | (unique, 0x1000022c, 8) = ptradd((unique, 0x10000074, 8), (unique, 0x10000344, 8), (const, 0x98, 8)) | (unique, 0x1000022c, 8) | (unique, 0x10000074, 8), (unique, 0x10000344, 8), (const, 0x98, 8) | inferred |
| 89 | 0x5254b8 | (unique, 0x10000234, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x8, 8)) | (unique, 0x10000234, 8) | (unique, 0x1000022c, 8), (const, 0x8, 8) | inferred |
| 90 | 0x5254b8 | (unique, 0x100002d4, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (unique, 0x10000234, 8), (const, 0x0, 8) | inferred |
| 91 | 0x5254b8 | (unique, 0x10000046, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x8, 8)) | (unique, 0x10000046, 8) | (unique, 0x100002d4, 8), (const, 0x8, 8) | inferred |
| 92 | 0x5254b8 | (unique, 0x10000414, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x8, 8)) | (unique, 0x10000414, 8) | (unique, 0x1000021c, 8), (const, 0x8, 8) | inferred |
| 93 | 0x5254b8 | (unique, 0x1000041c, 8) = ptrsub((unique, 0x10000414, 8), (const, 0x0, 8)) | (unique, 0x1000041c, 8) | (unique, 0x10000414, 8), (const, 0x0, 8) | inferred |
| 94 | 0x5254b8 | (unique, 0x10000424, 8) = ptrsub((unique, 0x1000041c, 8), (const, 0x0, 8)) | (unique, 0x10000424, 8) | (unique, 0x1000041c, 8), (const, 0x0, 8) | inferred |
| 95 | 0x5254b8 | (unique, 0x1000042c, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x8, 8)) | (unique, 0x1000042c, 8) | (unique, 0x1000021c, 8), (const, 0x8, 8) | inferred |
| 96 | 0x5254b8 | (unique, 0x10000434, 8) = ptrsub((unique, 0x1000042c, 8), (const, 0x0, 8)) | (unique, 0x10000434, 8) | (unique, 0x1000042c, 8), (const, 0x0, 8) | inferred |
| 97 | 0x5254b8 | (unique, 0x1000043c, 8) = ptrsub((unique, 0x10000434, 8), (const, 0x4, 8)) | (unique, 0x1000043c, 8) | (unique, 0x10000434, 8), (const, 0x4, 8) | inferred |
| 98 | 0x5254b8 | *((unique, 0x1000043c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000043c, 8), (const, 0x0, 4) | exact |
| 99 | 0x5254b8 | (unique, 0x1000044c, 8) = cast((unique, 0x10000046, 8)) | (unique, 0x1000044c, 8) | (unique, 0x10000046, 8) | inferred |
| 100 | 0x5254bc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 101 | 0x5254bc | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x43, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x43, 4) | inferred |
| 102 | 0x5254bc | (unique, 0x100000d4, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100000d4, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 103 | 0x5254bc | (unique, 0x10000244, 8) = ptradd((unique, 0x100000d4, 8), (unique, 0x1000034c, 8), (const, 0x98, 8)) | (unique, 0x10000244, 8) | (unique, 0x100000d4, 8), (unique, 0x1000034c, 8), (const, 0x98, 8) | inferred |
| 104 | 0x5254bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (unique, 0x10000244, 8), (const, 0x40, 8) | inferred |
| 105 | 0x5254c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x5254c0 | if ((unique, 0x31600, 1)) goto (ram, 0x5254cc, 1) |  | (ram, 0x5254cc, 1), (unique, 0x31600, 1) | inferred |
| 107 | 0x5254c8 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4098, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 108 | 0x5254c8 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x48, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x48, 4) | inferred |
| 109 | 0x5254cc | (ram, 0xaffcf8, 2) = phi((ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2) | inferred |
| 110 | 0x5254d0 | *((register, 0x4098, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | exact |
| 111 | 0x5254d0 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x4c, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x4c, 4) | inferred |
| 112 | 0x5254dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 113 | 0x5254dc | (unique, 0x100000e4, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100000e4, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 114 | 0x5254dc | (unique, 0x10000254, 8) = ptradd((unique, 0x100000e4, 8), (register, 0x40a0, 8), (const, 0x98, 8)) | (unique, 0x10000254, 8) | (unique, 0x100000e4, 8), (register, 0x40a0, 8), (const, 0x98, 8) | inferred |
| 115 | 0x5254dc | (register, 0x4098, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x48, 8)) | (register, 0x4098, 8) | (unique, 0x10000254, 8), (const, 0x48, 8) | inferred |
| 116 | 0x5254e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x5254e0 | if ((unique, 0x31600, 1)) goto (ram, 0x5254ec, 1) |  | (ram, 0x5254ec, 1), (unique, 0x31600, 1) | inferred |
| 118 | 0x5254e8 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4098, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 119 | 0x5254e8 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x55, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x55, 4) | inferred |
| 120 | 0x5254ec | (ram, 0xaffcf8, 2) = phi((ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2) | inferred |
| 121 | 0x5254f0 | *((register, 0x4098, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | exact |
| 122 | 0x5254f0 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x59, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x59, 4) | inferred |
| 123 | 0x5254fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 124 | 0x5254fc | (unique, 0x10000104, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x10000104, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 125 | 0x5254fc | (unique, 0x10000264, 8) = ptradd((unique, 0x10000104, 8), (register, 0x40a0, 8), (const, 0x98, 8)) | (unique, 0x10000264, 8) | (unique, 0x10000104, 8), (register, 0x40a0, 8), (const, 0x98, 8) | inferred |
| 126 | 0x5254fc | (register, 0x4098, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x58, 8)) | (register, 0x4098, 8) | (unique, 0x10000264, 8), (const, 0x58, 8) | inferred |
| 127 | 0x525500 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x525500 | if ((unique, 0x31600, 1)) goto (ram, 0x52550c, 1) |  | (ram, 0x52550c, 1), (unique, 0x31600, 1) | inferred |
| 129 | 0x525508 | (ram, 0x32e120, 8)((unique, 0x10000454, 8), (unique, 0x1000045c, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000454, 8), (unique, 0x1000045c, 8) | inferred |
| 130 | 0x525508 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x62, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x62, 4) | inferred |
| 131 | 0x525508 | (unique, 0x10000454, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000454, 8) | (register, 0x4000, 8) | inferred |
| 132 | 0x525508 | (unique, 0x1000045c, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000045c, 8) | (register, 0x4098, 8) | inferred |
| 133 | 0x52550c | (ram, 0xaffcf8, 2) = phi((ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2) | inferred |
| 134 | 0x525510 | *((register, 0x4098, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | exact |
| 135 | 0x525510 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x66, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x66, 4) | inferred |
| 136 | 0x52551c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 137 | 0x52551c | (unique, 0x10000114, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x10000114, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 138 | 0x52551c | (unique, 0x10000274, 8) = ptradd((unique, 0x10000114, 8), (register, 0x40a0, 8), (const, 0x98, 8)) | (unique, 0x10000274, 8) | (unique, 0x10000114, 8), (register, 0x40a0, 8), (const, 0x98, 8) | inferred |
| 139 | 0x52551c | (register, 0x4098, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x60, 8)) | (register, 0x4098, 8) | (unique, 0x10000274, 8), (const, 0x60, 8) | inferred |
| 140 | 0x525520 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x525520 | if ((unique, 0x31600, 1)) goto (ram, 0x52552c, 1) |  | (ram, 0x52552c, 1), (unique, 0x31600, 1) | inferred |
| 142 | 0x525528 | (ram, 0x32e120, 8)((unique, 0x10000464, 8), (unique, 0x1000046c, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000464, 8), (unique, 0x1000046c, 8) | inferred |
| 143 | 0x525528 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x6f, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x6f, 4) | inferred |
| 144 | 0x525528 | (unique, 0x10000464, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000464, 8) | (register, 0x4000, 8) | inferred |
| 145 | 0x525528 | (unique, 0x1000046c, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000046c, 8) | (register, 0x4098, 8) | inferred |
| 146 | 0x52552c | (ram, 0xaffcf8, 2) = phi((ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2) | inferred |
| 147 | 0x525530 | *((register, 0x4098, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | exact |
| 148 | 0x525530 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x73, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x73, 4) | inferred |
| 149 | 0x52553c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 150 | 0x52553c | (unique, 0x10000124, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x10000124, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 151 | 0x52553c | (unique, 0x10000284, 8) = ptradd((unique, 0x10000124, 8), (register, 0x40a0, 8), (const, 0x98, 8)) | (unique, 0x10000284, 8) | (unique, 0x10000124, 8), (register, 0x40a0, 8), (const, 0x98, 8) | inferred |
| 152 | 0x52553c | (register, 0x4098, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x68, 8)) | (register, 0x4098, 8) | (unique, 0x10000284, 8), (const, 0x68, 8) | inferred |
| 153 | 0x525540 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 154 | 0x525540 | if ((unique, 0x31600, 1)) goto (ram, 0x52554c, 1) |  | (ram, 0x52554c, 1), (unique, 0x31600, 1) | inferred |
| 155 | 0x525548 | (ram, 0x32e120, 8)((unique, 0x10000474, 8), (unique, 0x1000047c, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000474, 8), (unique, 0x1000047c, 8) | inferred |
| 156 | 0x525548 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x7c, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x7c, 4) | inferred |
| 157 | 0x525548 | (unique, 0x10000474, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000474, 8) | (register, 0x4000, 8) | inferred |
| 158 | 0x525548 | (unique, 0x1000047c, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000047c, 8) | (register, 0x4098, 8) | inferred |
| 159 | 0x52554c | (ram, 0xaffcf8, 2) = phi((ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2) | inferred |
| 160 | 0x525554 | *((register, 0x4098, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | exact |
| 161 | 0x525554 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x82, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x82, 4) | inferred |
| 162 | 0x52555c | (unique, 0x74a00, 2) = (ram, 0xaffcf8, 2) - (const, 0x1, 2) | (unique, 0x74a00, 2) | (ram, 0xaffcf8, 2), (const, 0x1, 2) | exact |
| 163 | 0x525564 | (ram, 0xaffcf8, 2) = phi((ram, 0xaffcf8, 2), (unique, 0x74a00, 2)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (unique, 0x74a00, 2) | inferred |
| 164 | 0x525570 | return  |  | (const, 0x0, 8) | inferred |
| 165 | 0x525570 | (ram, 0xaffcf8, 2) = copy((ram, 0xaffcf8, 2)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x525464\n0x525480"]
    BB1["Block 1\n0x525484\n0x5254c0"]
    BB2["Block 2\n0x5254c4\n0x5254c8"]
    BB3["Block 3\n0x5254cc\n0x5254e0"]
    BB4["Block 4\n0x5254e4\n0x5254e8"]
    BB5["Block 5\n0x5254ec\n0x525500"]
    BB6["Block 6\n0x525504\n0x525508"]
    BB7["Block 7\n0x52550c\n0x525520"]
    BB8["Block 8\n0x525524\n0x525528"]
    BB9["Block 9\n0x52552c\n0x525540"]
    BB10["Block 10\n0x525544\n0x525548"]
    BB11["Block 11\n0x52554c\n0x525560"]
    BB12["Block 12\n0x525564\n0x525570"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x525464 | 0x525480 | 0 | 2 |
| 1 | 0x525484 | 0x5254c0 | 1 | 2 |
| 2 | 0x5254c4 | 0x5254c8 | 1 | 1 |
| 3 | 0x5254cc | 0x5254e0 | 2 | 2 |
| 4 | 0x5254e4 | 0x5254e8 | 1 | 1 |
| 5 | 0x5254ec | 0x525500 | 2 | 2 |
| 6 | 0x525504 | 0x525508 | 1 | 1 |
| 7 | 0x52550c | 0x525520 | 2 | 2 |
| 8 | 0x525524 | 0x525528 | 1 | 1 |
| 9 | 0x52552c | 0x525540 | 2 | 2 |
| 10 | 0x525544 | 0x525548 | 1 | 1 |
| 11 | 0x52554c | 0x525560 | 2 | 1 |
| 12 | 0x525564 | 0x525570 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x525464\n0x525483"]
    BB1["Block 1\n0x525484\n0x5254c3"]
    BB2["Block 2\n0x5254c4\n0x5254cb"]
    BB3["Block 3\n0x5254cc\n0x5254e3"]
    BB4["Block 4\n0x5254e4\n0x5254eb"]
    BB5["Block 5\n0x5254ec\n0x525503"]
    BB6["Block 6\n0x525504\n0x52550b"]
    BB7["Block 7\n0x52550c\n0x525523"]
    BB8["Block 8\n0x525524\n0x52552b"]
    BB9["Block 9\n0x52552c\n0x525543"]
    BB10["Block 10\n0x525544\n0x52554b"]
    BB11["Block 11\n0x52554c\n0x525563"]
    BB12["Block 12\n0x525564\n0x525573"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x525464 | 0x525483 | 8 |
| 1 | 0x525484 | 0x5254c3 | 16 |
| 2 | 0x5254c4 | 0x5254cb | 2 |
| 3 | 0x5254cc | 0x5254e3 | 6 |
| 4 | 0x5254e4 | 0x5254eb | 2 |
| 5 | 0x5254ec | 0x525503 | 6 |
| 6 | 0x525504 | 0x52550b | 2 |
| 7 | 0x52550c | 0x525523 | 6 |
| 8 | 0x525524 | 0x52552b | 2 |
| 9 | 0x52552c | 0x525543 | 6 |
| 10 | 0x525544 | 0x52554b | 2 |
| 11 | 0x52554c | 0x525563 | 6 |
| 12 | 0x525564 | 0x525573 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ScriptSearchLightIndex | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3238f0, 8) |
| global_write | addr: (unique, 0x10000354, 8) |
| global_write | addr: (unique, 0x1000035c, 8) |
| global_write | addr: (unique, 0x10000364, 8) |
| global_write | addr: (unique, 0x1000036c, 8) |
| global_write | addr: (unique, 0x10000384, 8) |
| global_write | addr: (unique, 0x1000039c, 8) |
| global_write | addr: (unique, 0x10000444, 8) |
| global_write | addr: (unique, 0x100003b4, 8) |
| global_write | addr: (unique, 0x100003cc, 8) |
| global_write | addr: (unique, 0x100003d4, 8) |
| global_write | addr: (unique, 0x100003f4, 8) |
| global_write | addr: (unique, 0x100003dc, 8) |
| global_write | addr: (unique, 0x1000040c, 8) |
| global_write | addr: (unique, 0x1000044c, 8) |
| global_write | addr: (unique, 0x10000424, 8) |
| global_write | addr: (unique, 0x1000043c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x4098, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x4098, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x4098, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x4098, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x4098, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveScriptSearchLight["RemoveScriptSearchLight"]
    ProcessCommands1700To1799_caller["ProcessCommands1700To1799"]
    ProcessCommands1700To1799_caller --> RemoveScriptSearchLight
    RemoveScriptSearchLight_caller["RemoveScriptSearchLight"]
    RemoveScriptSearchLight_caller --> RemoveScriptSearchLight
    GetActualScriptThingIndex_callee["GetActualScriptThingIndex"]
    RemoveScriptSearchLight -->|"call"| GetActualScriptThingIndex_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    RemoveScriptSearchLight -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    RemoveScriptSearchLight -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    RemoveScriptSearchLight -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    RemoveScriptSearchLight -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    RemoveScriptSearchLight -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1700To1799` | `CRunningScript` | `0x52878c` |
| `RemoveScriptSearchLight` | `CTheScripts` | `0x3211b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetActualScriptThingIndex` | `CTheScripts` | `0x3238f0` | `0x525478` | No | Yes | GetActualScriptThingIndex |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5254c8` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5254e8` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x525508` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x525528` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x525548` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941988` | — | — | DATA | No | Yes |
| `0x3211bc` | CTheScripts::RemoveScriptSearchLight | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x8730c0` | — | — | INDIRECTION | No | Yes |
| `0x8ba908` | — | — | DATA | No | Yes |
| `0x528c28` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTheScripts::RemoveScriptSearchLight | CTheScripts | WRITE | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

