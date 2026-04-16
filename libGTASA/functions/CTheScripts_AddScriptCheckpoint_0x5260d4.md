# Function: `AddScriptCheckpoint`

> **Qualified Name:** `CTheScripts::AddScriptCheckpoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5260d4` |
| **Signature** | `int32 AddScriptCheckpoint(float NewX, float NewY, float NewZ, float PointAtX, float PointAtY, float PointAtZ, float Size, int32 CheckpointType)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x5260d4` .. `0x526213` |

## Function Metadata

**Comment:**

script9.cpp:841
DWARF DIE: 7278da
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5260d4
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: int32 AddScriptCheckpoint(float NewX, float NewY, float NewZ, float PointAtX, float PointAtY, float PointAtZ, float Size, int32 CheckpointType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNewUniqueScriptThingIndex @ 0x32afa0 | CTheScripts
 * CALLEE: PlaceMarker @ 0x324e70 | CCheckpoints
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: script_checkpoint_struct * | script_checkpoint_struct
 * TYPE: undefined1 | undefined1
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
 * TYPE: uint | uint
 * TYPE: CCheckpoint * | CCheckpoint
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: float | float
 */

/* script9.cpp:841
   DWARF DIE: 7278da
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CTheScripts::AddScriptCheckpoint
                (float NewX,float NewY,float NewZ,float PointAtX,float PointAtY,float PointAtZ,
                float Size,int32 CheckpointType)

{
  script_checkpoint_struct *psVar1;
  uint ArrayIndex;
  uint32 nIdentifier;
  CCheckpoint *pCVar2;
  undefined1 in_w4;
  undefined1 in_w5;
  undefined1 in_w6;
  undefined1 in_w7;
  script_checkpoint_struct *psVar3;
  CVector local_80;
  CVector local_70;
  
                    /* Unresolved local var: UInt32 Index@[???]
                       Unresolved local var: UInt32 UniqueIndex@[???]
                       Unresolved local var: UInt8 alpha@[???]
                       Unresolved local var: CVector vecPointAt@[???]
                       Unresolved local var: CVector vecSource@[???]
                       Unresolved local var: CCheckpoint * pNewCheckpoint@[???]
                       Unresolved local var: UInt8 red@[???]
                       Unresolved local var: UInt8 green@[???]
                       Unresolved local var: UInt8 blue@[???] */
  ArrayIndex = 0xffffffff;
  psVar1 = ScriptCheckpointArray;
  do {
    psVar3 = psVar1;
    ArrayIndex = ArrayIndex + 1;
    if (0x13 < ArrayIndex) break;
    psVar1 = psVar3 + 1;
  } while (psVar3->bUsed != '\0');
  psVar3->bUsed = '\x01';
  nIdentifier = GetNewUniqueScriptThingIndex(ArrayIndex,'\x03');
  if (CheckpointType - 3U < 6) {
    in_w4 = ::COLMISSIONTORUS.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red;
    in_w5 = ::COLMISSIONTORUS.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green;
    in_w6 = ::COLMISSIONTORUS.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue;
    in_w7 = '`';
  }
  else if ((uint)CheckpointType < 3) {
    in_w4 = ::COLMISSIONTUBE.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red;
    in_w5 = ::COLMISSIONTUBE.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green;
    in_w6 = ::COLMISSIONTUBE.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue;
    in_w7 = ::COLMISSIONTUBE.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha;
  }
  local_80.super_RwV3d.x = PointAtX;
  local_80.super_RwV3d.y = PointAtY;
  local_80.super_RwV3d.z = PointAtZ;
  local_70.super_RwV3d.x = NewX;
  local_70.super_RwV3d.y = NewY;
  local_70.super_RwV3d.z = NewZ;
  pCVar2 = CCheckpoints::PlaceMarker
                     (nIdentifier,(uint16)CheckpointType,&local_70,&local_80,Size,in_w4,in_w5,in_w6,
                      in_w7,0x400,0.075,0);
  psVar3->pCheckpoint = pCVar2;
  NumberOfScriptCheckpoints = NumberOfScriptCheckpoints + 1;
  return nIdentifier;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5260fc` | **PTRSUB** | `(register, 0x40a8, 8)` | `(const, 0x0, 8), (const, 0xaffd00, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x526120` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 2 | `0x526120` | **COPY** | `(unique, 0x100000b2, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 3 | `0x526124` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8)` | Load value from memory address |
| 4 | `0x526124` | **MULTIEQUAL** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000b2, 8), (unique, 0x100000ba, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x526124` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x526124` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x526124` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x526124` | **COPY** | `(register, 0x40a8, 8)` | `(unique, 0x100000c2, 8)` | Direct copy/assignment of a value |
| 9 | `0x526128` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 10 | `0x526130` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x13, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 11 | `0x526130` | **CBRANCH** | `` | `(ram, 0x526138, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x526134` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x526134` | **CBRANCH** | `` | `(ram, 0x526124, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x526134` | **COPY** | `(unique, 0x100000ba, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 15 | `0x526140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x1, 1)` | Store value to memory address |
| 16 | `0x526140` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x526140` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x526140` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x526140` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x526140` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x526140` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x526140` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x526140` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x526140` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x526144` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32afa0, 8), (unique, 0x22f00, 4), (const, 0x3, 1)` | Direct function call |
| 26 | `0x526144` | **INDIRECT** | `(register, 0x4020, 1)` | `(register, 0x4020, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x526144` | **INDIRECT** | `(register, 0x4028, 1)` | `(register, 0x4028, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x526144` | **INDIRECT** | `(register, 0x4030, 1)` | `(register, 0x4030, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x526144` | **INDIRECT** | `(register, 0x4038, 1)` | `(register, 0x4038, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x526144` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x526144` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x526144` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x526144` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x526144` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x526144` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x526144` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x526144` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x526148` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer subtraction |
| 39 | `0x526150` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 40 | `0x526164` | **CBRANCH** | `` | `(ram, 0x526184, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 41 | `0x52617c` | **COPY** | `(register, 0x4038, 1)` | `(const, 0x60, 1)` | Direct copy/assignment of a value |
| 42 | `0x526180` | **BRANCH** | `` | `(ram, 0x5261a8, 1)` | Unconditional jump to target address |
| 43 | `0x526180` | **COPY** | `(unique, 0x100000cb, 1)` | `(ram, 0xb0084c, 1)` | Direct copy/assignment of a value |
| 44 | `0x526180` | **COPY** | `(unique, 0x100000cd, 1)` | `(ram, 0xb0084d, 1)` | Direct copy/assignment of a value |
| 45 | `0x526180` | **COPY** | `(unique, 0x100000cf, 1)` | `(ram, 0xb0084e, 1)` | Direct copy/assignment of a value |
| 46 | `0x526180` | **COPY** | `(unique, 0x100000d0, 1)` | `(register, 0x4038, 1)` | Direct copy/assignment of a value |
| 47 | `0x526188` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100000eb, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 48 | `0x526188` | **CBRANCH** | `` | `(ram, 0x5261a8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x526188` | **COPY** | `(unique, 0x100000d1, 1)` | `(register, 0x4038, 1)` | Direct copy/assignment of a value |
| 50 | `0x526188` | **CAST** | `(unique, 0x100000eb, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 51 | `0x5261a4` | **BRANCH** | `` | `(ram, 0x5261a8, 1)` | Unconditional jump to target address |
| 52 | `0x5261a4` | **COPY** | `(unique, 0x100000ca, 1)` | `(ram, 0xb00848, 1)` | Direct copy/assignment of a value |
| 53 | `0x5261a4` | **COPY** | `(unique, 0x100000cc, 1)` | `(ram, 0xb00849, 1)` | Direct copy/assignment of a value |
| 54 | `0x5261a4` | **COPY** | `(unique, 0x100000ce, 1)` | `(ram, 0xb0084a, 1)` | Direct copy/assignment of a value |
| 55 | `0x5261a4` | **COPY** | `(unique, 0x100000d2, 1)` | `(ram, 0xb0084b, 1)` | Direct copy/assignment of a value |
| 56 | `0x5261a8` | **MULTIEQUAL** | `(register, 0x4020, 1)` | `(unique, 0x100000cb, 1), (register, 0x4020, 1), (unique, 0x100000ca, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5261a8` | **MULTIEQUAL** | `(register, 0x4028, 1)` | `(unique, 0x100000cd, 1), (register, 0x4028, 1), (unique, 0x100000cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5261a8` | **MULTIEQUAL** | `(register, 0x4030, 1)` | `(unique, 0x100000cf, 1), (register, 0x4030, 1), (unique, 0x100000ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5261a8` | **MULTIEQUAL** | `(register, 0x4038, 1)` | `(unique, 0x100000d0, 1), (unique, 0x100000d1, 1), (unique, 0x100000d2...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5261b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5261b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5261d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324e70, 8), (register, 0x4000, 4), (register, 0x4008, 2), (un...` | Direct function call |
| 63 | `0x5261d0` | **SUBPIECE** | `(register, 0x4008, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x5261d0` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5261d0` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5261d0` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5261d0` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5261d0` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5261d0` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5261d0` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5261d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100000d3, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5261d0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100000d7, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5261d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100000db, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5261d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100000df, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5261d0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100000e3, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5261d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100000e7, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5261d0` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5261d0` | **COPY** | `(unique, 0x100000d3, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 79 | `0x5261d0` | **COPY** | `(unique, 0x100000d7, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 80 | `0x5261d0` | **COPY** | `(unique, 0x100000db, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 81 | `0x5261d0` | **COPY** | `(unique, 0x100000df, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 82 | `0x5261d0` | **COPY** | `(unique, 0x100000e3, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 83 | `0x5261d0` | **COPY** | `(unique, 0x100000e7, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 84 | `0x5261dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 85 | `0x5261dc` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5261dc` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5261dc` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5261dc` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5261dc` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5261dc` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5261dc` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5261dc` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5261dc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x526204` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xaffe40, 2), (const, 0x1, 2)` | Integer addition |
| 95 | `0x526208` | **COPY** | `(ram, 0xaffe40, 2)` | `(unique, 0x22f00, 2)` | Direct copy/assignment of a value |
| 96 | `0x526210` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 97 | `0x526210` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 98 | `0x526210` | **COPY** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1)` | Direct copy/assignment of a value |
| 99 | `0x526210` | **COPY** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1)` | Direct copy/assignment of a value |
| 100 | `0x526210` | **COPY** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1)` | Direct copy/assignment of a value |
| 101 | `0x526210` | **COPY** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1)` | Direct copy/assignment of a value |
| 102 | `0x526210` | **COPY** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1)` | Direct copy/assignment of a value |
| 103 | `0x526210` | **COPY** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1)` | Direct copy/assignment of a value |
| 104 | `0x526210` | **COPY** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1)` | Direct copy/assignment of a value |
| 105 | `0x526210` | **COPY** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CheckpointType | (register, 0x4000, 4) | ? | — | 97 | 708 | 611 |
| psVar3 | (register, 0x40a8, 8) | ? | — | 686 | 692 | 6 |
| in_w7 | (unique, 0x100000d0, 1) | ? | — | 579 | 699 | 120 |
| in_w7 | (unique, 0x100000d1, 1) | ? | — | 579 | 700 | 121 |
| in_w7 | (unique, 0x100000d2, 1) | ? | — | 579 | 701 | 122 |
| in_w7 | (register, 0x4038, 1) | ? | — | 179 | 579 | 400 |
| in_w7 | (register, 0x4038, 1) | ? | — | 595 | 700 | 105 |
| in_w7 | (register, 0x4038, 1) | ? | — | 595 | 595 | 0 |
| local_70 | (unique, 0x100000df, 4) | ? | — | 649 | 705 | 56 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 649 | 649 | 0 |
| in_w6 | (unique, 0x100000ce, 1) | ? | — | 575 | 697 | 122 |
| in_w6 | (unique, 0x100000cf, 1) | ? | — | 575 | 698 | 123 |
| in_w6 | (register, 0x4030, 1) | ? | — | 179 | 575 | 396 |
| in_w6 | (register, 0x4030, 1) | ? | — | 575 | 593 | 18 |
| in_w6 | (register, 0x4030, 1) | ? | — | 593 | 593 | 0 |
| ArrayIndex | (unique, 0x22f00, 4) | ? | — | 69 | 547 | 478 |
| ArrayIndex | (register, 0x4000, 4) | ? | — | 69 | 547 | 478 |
| ArrayIndex | (register, 0x4000, 4) | ? | — | 547 | 548 | 1 |
| psVar1 | (unique, 0x100000b2, 8) | ? | — | 439 | 690 | 251 |
| psVar1 | (unique, 0x100000ba, 8) | ? | — | 439 | 691 | 252 |
| psVar1 | (unique, 0x100000c2, 8) | ? | — | 439 | 692 | 253 |
| in_w5 | (unique, 0x100000cc, 1) | ? | — | 571 | 695 | 124 |
| in_w5 | (unique, 0x100000cd, 1) | ? | — | 571 | 696 | 125 |
| in_w5 | (register, 0x4028, 1) | ? | — | 179 | 571 | 392 |
| in_w5 | (register, 0x4028, 1) | ? | — | 571 | 591 | 20 |
| in_w5 | (register, 0x4028, 1) | ? | — | 591 | 591 | 0 |
| in_w4 | (unique, 0x100000ca, 1) | ? | — | 567 | 693 | 126 |
| in_w4 | (unique, 0x100000cb, 1) | ? | — | 567 | 694 | 127 |
| in_w4 | (register, 0x4020, 1) | ? | — | 179 | 567 | 388 |
| in_w4 | (register, 0x4020, 1) | ? | — | 567 | 589 | 22 |
| in_w4 | (register, 0x4020, 1) | ? | — | 589 | 589 | 0 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 179 | 185 | 6 |
| nIdentifier | (register, 0x4000, 4) | ? | — | 96 | 384 | 288 |
| NewX | (register, 0x5000, 4) | ? | — | 705 | 705 | 0 |
| NewZ | (register, 0x5040, 4) | ? | — | 707 | 707 | 0 |
| NewY | (register, 0x5020, 4) | ? | — | 706 | 706 | 0 |
| PointAtY | (register, 0x5080, 4) | ? | — | 703 | 703 | 0 |
| local_80 | (unique, 0x100000d3, 4) | ? | — | 643 | 702 | 59 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 643 | 643 | 0 |
| PointAtX | (register, 0x5060, 4) | ? | — | 702 | 702 | 0 |
| Size | (register, 0x50c0, 4) | ? | — | 179 | 179 | 0 |
| PointAtZ | (register, 0x50a0, 4) | ? | — | 704 | 704 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CheckpointType | typedef int32 sdword | 1 |
| NewX | float | 1 |
| NewZ | float | 1 |
| NewY | float | 1 |
| PointAtY | float | 1 |
| PointAtX | float | 1 |
| Size | float | 1 |
| PointAtZ | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| CheckpointType | typedef int32 sdword | (register, 0x4000, 4) |
| ArrayIndex | uint | (register, 0x4000, 4) |
| ArrayIndex | uint | (register, 0x4000, 4) |
| nIdentifier | typedef uint32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| in_w7 | (register, 0x4038, 1) | 0x5261a8 | CALL@0x5261d0 |
| in_w6 | (register, 0x4030, 1) | 0x5261a8 | CALL@0x5261d0 |
| ArrayIndex | (register, 0x4000, 4) | 0x526124 | INT_ADD@0x526128 |
| psVar1 | (unique, 0x100000c2, 8) | 0x526124 | COPY@0x526124 |
| in_w5 | (register, 0x4028, 1) | 0x5261a8 | CALL@0x5261d0 |
| in_w4 | (register, 0x4020, 1) | 0x5261a8 | CALL@0x5261d0 |

### SSA Def-Use Graph

Nodes: 42 | Edges: 78

## Decompiler AST

Nodes: 221 | Edges: 220

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5260d4 | — |
| block_1 | BlockNode | B1 | 0x526124 | — |
| block_2 | BlockNode | B2 | 0x526134 | — |
| block_3 | BlockNode | B3 | 0x526138 | — |
| block_4 | BlockNode | B4 | 0x526184 | — |
| block_5 | BlockNode | B5 | 0x52618c | — |
| block_6 | BlockNode | B6 | 0x526168 | — |
| block_7 | BlockNode | B7 | 0x5261a8 | — |
| stmt_0 | StmtNode | assignment | 0x5260fc | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8), (const, 0xaffd00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x526120 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x526120 | 2 |
| expr_5 | ExprNode | (unique, 0x100000b2, 8) (register, 0x40a8, 8) | — | — |
| stmt_6 | StmtNode | load | 0x526124 | 3 |
| expr_7 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (unique, 0x1000009a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x526124 | 4 |
| expr_9 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000b2, 8), (unique, 0x100000ba, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x526124 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x22f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x526124 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x526124 | 7 |
| expr_15 | ExprNode | (unique, 0x1000009a, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x526124 | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x526128 | 9 |
| expr_19 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x526130 | 10 |
| expr_21 | ExprNode | (unique, 0x1d00, 1) (const, 0x13, 4), (unique, 0x22f00, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x526130 | 11 |
| expr_23 | ExprNode | None (ram, 0x526138, 1), (unique, 0x1d00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x526134 | 12 |
| expr_25 | ExprNode | (unique, 0x31300, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x526134 | 13 |
| expr_27 | ExprNode | None (ram, 0x526124, 1), (unique, 0x31300, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x526134 | 14 |
| expr_29 | ExprNode | (unique, 0x100000ba, 8) (register, 0x40a8, 8) | — | — |
| stmt_30 | StmtNode | store | 0x526140 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x526140 | 16 |
| expr_33 | ExprNode | (ram, 0xb00848, 1) (ram, 0xb00848, 1), (const, 0x5e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x526140 | 17 |
| expr_35 | ExprNode | (ram, 0xb00849, 1) (ram, 0xb00849, 1), (const, 0x5e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x526140 | 18 |
| expr_37 | ExprNode | (ram, 0xb0084a, 1) (ram, 0xb0084a, 1), (const, 0x5e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x526140 | 19 |
| expr_39 | ExprNode | (ram, 0xb0084b, 1) (ram, 0xb0084b, 1), (const, 0x5e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x526140 | 20 |
| expr_41 | ExprNode | (ram, 0xb0084c, 1) (ram, 0xb0084c, 1), (const, 0x5e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x526140 | 21 |
| expr_43 | ExprNode | (ram, 0xb0084d, 1) (ram, 0xb0084d, 1), (const, 0x5e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x526140 | 22 |
| expr_45 | ExprNode | (ram, 0xb0084e, 1) (ram, 0xb0084e, 1), (const, 0x5e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x526140 | 23 |
| expr_47 | ExprNode | (ram, 0xaffe40, 2) (ram, 0xaffe40, 2), (const, 0x5e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x526140 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a2, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | call | 0x526144 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (ram, 0x32afa0, 8), (unique, 0x22f00, 4), (const, 0x3, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x526144 | 26 |
| expr_53 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 1), (const, 0x60, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x526144 | 27 |
| expr_55 | ExprNode | (register, 0x4028, 1) (register, 0x4028, 1), (const, 0x60, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x526144 | 28 |
| expr_57 | ExprNode | (register, 0x4030, 1) (register, 0x4030, 1), (const, 0x60, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x526144 | 29 |
| expr_59 | ExprNode | (register, 0x4038, 1) (register, 0x4038, 1), (const, 0x60, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x526144 | 30 |
| expr_61 | ExprNode | (ram, 0xb00848, 1) (ram, 0xb00848, 1), (const, 0x60, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x526144 | 31 |
| expr_63 | ExprNode | (ram, 0xb00849, 1) (ram, 0xb00849, 1), (const, 0x60, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x526144 | 32 |
| expr_65 | ExprNode | (ram, 0xb0084a, 1) (ram, 0xb0084a, 1), (const, 0x60, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x526144 | 33 |
| expr_67 | ExprNode | (ram, 0xb0084b, 1) (ram, 0xb0084b, 1), (const, 0x60, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x526144 | 34 |
| expr_69 | ExprNode | (ram, 0xb0084c, 1) (ram, 0xb0084c, 1), (const, 0x60, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x526144 | 35 |
| expr_71 | ExprNode | (ram, 0xb0084d, 1) (ram, 0xb0084d, 1), (const, 0x60, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x526144 | 36 |
| expr_73 | ExprNode | (ram, 0xb0084e, 1) (ram, 0xb0084e, 1), (const, 0x60, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x526144 | 37 |
| expr_75 | ExprNode | (ram, 0xaffe40, 2) (ram, 0xaffe40, 2), (const, 0x60, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x526148 | 38 |
| expr_77 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x526150 | 39 |
| expr_79 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x6, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x526164 | 40 |
| expr_81 | ExprNode | None (ram, 0x526184, 1), (register, 0x105, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x52617c | 41 |
| expr_83 | ExprNode | (register, 0x4038, 1) (const, 0x60, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x526180 | 42 |
| expr_85 | ExprNode | None (ram, 0x5261a8, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x526180 | 43 |
| expr_87 | ExprNode | (unique, 0x100000cb, 1) (ram, 0xb0084c, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x526180 | 44 |
| expr_89 | ExprNode | (unique, 0x100000cd, 1) (ram, 0xb0084d, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x526180 | 45 |
| expr_91 | ExprNode | (unique, 0x100000cf, 1) (ram, 0xb0084e, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x526180 | 46 |
| expr_93 | ExprNode | (unique, 0x100000d0, 1) (register, 0x4038, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x526188 | 47 |
| expr_95 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100000eb, 4), (const, 0x3, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x526188 | 48 |
| expr_97 | ExprNode | None (ram, 0x5261a8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x526188 | 49 |
| expr_99 | ExprNode | (unique, 0x100000d1, 1) (register, 0x4038, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x526188 | 50 |
| expr_101 | ExprNode | (unique, 0x100000eb, 4) (register, 0x4000, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x5261a4 | 51 |
| expr_103 | ExprNode | None (ram, 0x5261a8, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5261a4 | 52 |
| expr_105 | ExprNode | (unique, 0x100000ca, 1) (ram, 0xb00848, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5261a4 | 53 |
| expr_107 | ExprNode | (unique, 0x100000cc, 1) (ram, 0xb00849, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5261a4 | 54 |
| expr_109 | ExprNode | (unique, 0x100000ce, 1) (ram, 0xb0084a, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5261a4 | 55 |
| expr_111 | ExprNode | (unique, 0x100000d2, 1) (ram, 0xb0084b, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x5261a8 | 56 |
| expr_113 | ExprNode | (register, 0x4020, 1) (unique, 0x100000cb, 1), (register, 0x4020, 1), (unique... | — | — |
| stmt_114 | StmtNode | assignment | 0x5261a8 | 57 |
| expr_115 | ExprNode | (register, 0x4028, 1) (unique, 0x100000cd, 1), (register, 0x4028, 1), (unique... | — | — |
| stmt_116 | StmtNode | assignment | 0x5261a8 | 58 |
| expr_117 | ExprNode | (register, 0x4030, 1) (unique, 0x100000cf, 1), (register, 0x4030, 1), (unique... | — | — |
| stmt_118 | StmtNode | assignment | 0x5261a8 | 59 |
| expr_119 | ExprNode | (register, 0x4038, 1) (unique, 0x100000d0, 1), (unique, 0x100000d1, 1), (uniq... | — | — |
| stmt_120 | StmtNode | assignment | 0x5261b4 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5261b8 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_124 | StmtNode | call | 0x5261d0 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x324e70, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_126 | StmtNode | assignment | 0x5261d0 | 63 |
| expr_127 | ExprNode | (register, 0x4008, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5261d0 | 64 |
| expr_129 | ExprNode | (ram, 0xb00848, 1) (ram, 0xb00848, 1), (const, 0xb3, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5261d0 | 65 |
| expr_131 | ExprNode | (ram, 0xb00849, 1) (ram, 0xb00849, 1), (const, 0xb3, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5261d0 | 66 |
| expr_133 | ExprNode | (ram, 0xb0084a, 1) (ram, 0xb0084a, 1), (const, 0xb3, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5261d0 | 67 |
| expr_135 | ExprNode | (ram, 0xb0084b, 1) (ram, 0xb0084b, 1), (const, 0xb3, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5261d0 | 68 |
| expr_137 | ExprNode | (ram, 0xb0084c, 1) (ram, 0xb0084c, 1), (const, 0xb3, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5261d0 | 69 |
| expr_139 | ExprNode | (ram, 0xb0084d, 1) (ram, 0xb0084d, 1), (const, 0xb3, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5261d0 | 70 |
| expr_141 | ExprNode | (ram, 0xb0084e, 1) (ram, 0xb0084e, 1), (const, 0xb3, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5261d0 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x100000d3, 4), (const, 0xb3, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5261d0 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x100000d7, 4), (const, 0xb3, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5261d0 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x100000db, 4), (const, 0xb3, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5261d0 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x100000df, 4), (const, 0xb3, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5261d0 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x100000e3, 4), (const, 0xb3, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5261d0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x100000e7, 4), (const, 0xb3, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5261d0 | 77 |
| expr_155 | ExprNode | (ram, 0xaffe40, 2) (ram, 0xaffe40, 2), (const, 0xb3, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5261d0 | 78 |
| expr_157 | ExprNode | (unique, 0x100000d3, 4) (register, 0x5060, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5261d0 | 79 |
| expr_159 | ExprNode | (unique, 0x100000d7, 4) (register, 0x5080, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5261d0 | 80 |
| expr_161 | ExprNode | (unique, 0x100000db, 4) (register, 0x50a0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5261d0 | 81 |
| expr_163 | ExprNode | (unique, 0x100000df, 4) (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5261d0 | 82 |
| expr_165 | ExprNode | (unique, 0x100000e3, 4) (register, 0x5020, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5261d0 | 83 |
| expr_167 | ExprNode | (unique, 0x100000e7, 4) (register, 0x5040, 4) | — | — |
| stmt_168 | StmtNode | store | 0x5261dc | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5261dc | 85 |
| expr_171 | ExprNode | (ram, 0xb00848, 1) (ram, 0xb00848, 1), (const, 0xb9, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5261dc | 86 |
| expr_173 | ExprNode | (ram, 0xb00849, 1) (ram, 0xb00849, 1), (const, 0xb9, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5261dc | 87 |
| expr_175 | ExprNode | (ram, 0xb0084a, 1) (ram, 0xb0084a, 1), (const, 0xb9, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5261dc | 88 |
| expr_177 | ExprNode | (ram, 0xb0084b, 1) (ram, 0xb0084b, 1), (const, 0xb9, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5261dc | 89 |
| expr_179 | ExprNode | (ram, 0xb0084c, 1) (ram, 0xb0084c, 1), (const, 0xb9, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5261dc | 90 |
| expr_181 | ExprNode | (ram, 0xb0084d, 1) (ram, 0xb0084d, 1), (const, 0xb9, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5261dc | 91 |
| expr_183 | ExprNode | (ram, 0xb0084e, 1) (ram, 0xb0084e, 1), (const, 0xb9, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5261dc | 92 |
| expr_185 | ExprNode | (ram, 0xaffe40, 2) (ram, 0xaffe40, 2), (const, 0xb9, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5261dc | 93 |
| expr_187 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x526204 | 94 |
| expr_189 | ExprNode | (unique, 0x22f00, 2) (ram, 0xaffe40, 2), (const, 0x1, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x526208 | 95 |
| expr_191 | ExprNode | (ram, 0xaffe40, 2) (unique, 0x22f00, 2) | — | — |
| stmt_192 | StmtNode | return | 0x526210 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x526210 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x526210 | 98 |
| expr_197 | ExprNode | (ram, 0xb00848, 1) (ram, 0xb00848, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x526210 | 99 |
| expr_199 | ExprNode | (ram, 0xb00849, 1) (ram, 0xb00849, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x526210 | 100 |
| expr_201 | ExprNode | (ram, 0xb0084a, 1) (ram, 0xb0084a, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x526210 | 101 |
| expr_203 | ExprNode | (ram, 0xb0084b, 1) (ram, 0xb0084b, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x526210 | 102 |
| expr_205 | ExprNode | (ram, 0xb0084c, 1) (ram, 0xb0084c, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x526210 | 103 |
| expr_207 | ExprNode | (ram, 0xb0084d, 1) (ram, 0xb0084d, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x526210 | 104 |
| expr_209 | ExprNode | (ram, 0xb0084e, 1) (ram, 0xb0084e, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x526210 | 105 |
| expr_211 | ExprNode | (ram, 0xaffe40, 2) (ram, 0xaffe40, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5260fc | (register, 0x40a8, 8) = ptrsub((const, 0x0, 8), (const, 0xaffd00, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8), (const, 0xaffd00, 8) | inferred |
| 1 | 0x526120 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 2 | 0x526120 | (unique, 0x100000b2, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100000b2, 8) | (register, 0x40a8, 8) | inferred |
| 3 | 0x526124 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (unique, 0x1000009a, 8) | exact |
| 4 | 0x526124 | (unique, 0x100000c2, 8) = phi((unique, 0x100000b2, 8), (unique, 0x100000ba, 8)) | (unique, 0x100000c2, 8) | (unique, 0x100000b2, 8), (unique, 0x100000ba, 8) | inferred |
| 5 | 0x526124 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x22f00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x22f00, 4) | inferred |
| 6 | 0x526124 | (register, 0x40a8, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 7 | 0x526124 | (unique, 0x1000009a, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 8 | 0x526124 | (register, 0x40a8, 8) = copy((unique, 0x100000c2, 8)) | (register, 0x40a8, 8) | (unique, 0x100000c2, 8) | inferred |
| 9 | 0x526128 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 10 | 0x526130 | (unique, 0x1d00, 1) = int_less((const, 0x13, 4), (unique, 0x22f00, 4)) | (unique, 0x1d00, 1) | (const, 0x13, 4), (unique, 0x22f00, 4) | inferred |
| 11 | 0x526130 | if ((unique, 0x1d00, 1)) goto (ram, 0x526138, 1) |  | (ram, 0x526138, 1), (unique, 0x1d00, 1) | inferred |
| 12 | 0x526134 | (unique, 0x31300, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 13 | 0x526134 | if ((unique, 0x31300, 1)) goto (ram, 0x526124, 1) |  | (ram, 0x526124, 1), (unique, 0x31300, 1) | inferred |
| 14 | 0x526134 | (unique, 0x100000ba, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100000ba, 8) | (register, 0x40a8, 8) | inferred |
| 15 | 0x526140 | *((unique, 0x100000a2, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x1, 1) | exact |
| 16 | 0x526140 | (ram, 0xb00848, 1) = indirect((ram, 0xb00848, 1), (const, 0x5e, 4)) | (ram, 0xb00848, 1) | (ram, 0xb00848, 1), (const, 0x5e, 4) | inferred |
| 17 | 0x526140 | (ram, 0xb00849, 1) = indirect((ram, 0xb00849, 1), (const, 0x5e, 4)) | (ram, 0xb00849, 1) | (ram, 0xb00849, 1), (const, 0x5e, 4) | inferred |
| 18 | 0x526140 | (ram, 0xb0084a, 1) = indirect((ram, 0xb0084a, 1), (const, 0x5e, 4)) | (ram, 0xb0084a, 1) | (ram, 0xb0084a, 1), (const, 0x5e, 4) | inferred |
| 19 | 0x526140 | (ram, 0xb0084b, 1) = indirect((ram, 0xb0084b, 1), (const, 0x5e, 4)) | (ram, 0xb0084b, 1) | (ram, 0xb0084b, 1), (const, 0x5e, 4) | inferred |
| 20 | 0x526140 | (ram, 0xb0084c, 1) = indirect((ram, 0xb0084c, 1), (const, 0x5e, 4)) | (ram, 0xb0084c, 1) | (ram, 0xb0084c, 1), (const, 0x5e, 4) | inferred |
| 21 | 0x526140 | (ram, 0xb0084d, 1) = indirect((ram, 0xb0084d, 1), (const, 0x5e, 4)) | (ram, 0xb0084d, 1) | (ram, 0xb0084d, 1), (const, 0x5e, 4) | inferred |
| 22 | 0x526140 | (ram, 0xb0084e, 1) = indirect((ram, 0xb0084e, 1), (const, 0x5e, 4)) | (ram, 0xb0084e, 1) | (ram, 0xb0084e, 1), (const, 0x5e, 4) | inferred |
| 23 | 0x526140 | (ram, 0xaffe40, 2) = indirect((ram, 0xaffe40, 2), (const, 0x5e, 4)) | (ram, 0xaffe40, 2) | (ram, 0xaffe40, 2), (const, 0x5e, 4) | inferred |
| 24 | 0x526140 | (unique, 0x100000a2, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 25 | 0x526144 | (register, 0x4000, 4) = (ram, 0x32afa0, 8)((unique, 0x22f00, 4), (const, 0x3, 1)) | (register, 0x4000, 4) | (ram, 0x32afa0, 8), (unique, 0x22f00, 4), (const, 0x3, 1) | inferred |
| 26 | 0x526144 | (register, 0x4020, 1) = indirect((register, 0x4020, 1), (const, 0x60, 4)) | (register, 0x4020, 1) | (register, 0x4020, 1), (const, 0x60, 4) | inferred |
| 27 | 0x526144 | (register, 0x4028, 1) = indirect((register, 0x4028, 1), (const, 0x60, 4)) | (register, 0x4028, 1) | (register, 0x4028, 1), (const, 0x60, 4) | inferred |
| 28 | 0x526144 | (register, 0x4030, 1) = indirect((register, 0x4030, 1), (const, 0x60, 4)) | (register, 0x4030, 1) | (register, 0x4030, 1), (const, 0x60, 4) | inferred |
| 29 | 0x526144 | (register, 0x4038, 1) = indirect((register, 0x4038, 1), (const, 0x60, 4)) | (register, 0x4038, 1) | (register, 0x4038, 1), (const, 0x60, 4) | inferred |
| 30 | 0x526144 | (ram, 0xb00848, 1) = indirect((ram, 0xb00848, 1), (const, 0x60, 4)) | (ram, 0xb00848, 1) | (ram, 0xb00848, 1), (const, 0x60, 4) | inferred |
| 31 | 0x526144 | (ram, 0xb00849, 1) = indirect((ram, 0xb00849, 1), (const, 0x60, 4)) | (ram, 0xb00849, 1) | (ram, 0xb00849, 1), (const, 0x60, 4) | inferred |
| 32 | 0x526144 | (ram, 0xb0084a, 1) = indirect((ram, 0xb0084a, 1), (const, 0x60, 4)) | (ram, 0xb0084a, 1) | (ram, 0xb0084a, 1), (const, 0x60, 4) | inferred |
| 33 | 0x526144 | (ram, 0xb0084b, 1) = indirect((ram, 0xb0084b, 1), (const, 0x60, 4)) | (ram, 0xb0084b, 1) | (ram, 0xb0084b, 1), (const, 0x60, 4) | inferred |
| 34 | 0x526144 | (ram, 0xb0084c, 1) = indirect((ram, 0xb0084c, 1), (const, 0x60, 4)) | (ram, 0xb0084c, 1) | (ram, 0xb0084c, 1), (const, 0x60, 4) | inferred |
| 35 | 0x526144 | (ram, 0xb0084d, 1) = indirect((ram, 0xb0084d, 1), (const, 0x60, 4)) | (ram, 0xb0084d, 1) | (ram, 0xb0084d, 1), (const, 0x60, 4) | inferred |
| 36 | 0x526144 | (ram, 0xb0084e, 1) = indirect((ram, 0xb0084e, 1), (const, 0x60, 4)) | (ram, 0xb0084e, 1) | (ram, 0xb0084e, 1), (const, 0x60, 4) | inferred |
| 37 | 0x526144 | (ram, 0xaffe40, 2) = indirect((ram, 0xaffe40, 2), (const, 0x60, 4)) | (ram, 0xaffe40, 2) | (ram, 0xaffe40, 2), (const, 0x60, 4) | inferred |
| 38 | 0x526148 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x3, 4) | exact |
| 39 | 0x526150 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x6, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x6, 4) | inferred |
| 40 | 0x526164 | if ((register, 0x105, 1)) goto (ram, 0x526184, 1) |  | (ram, 0x526184, 1), (register, 0x105, 1) | inferred |
| 41 | 0x52617c | (register, 0x4038, 1) = copy((const, 0x60, 1)) | (register, 0x4038, 1) | (const, 0x60, 1) | inferred |
| 42 | 0x526180 | branch((ram, 0x5261a8, 1)) |  | (ram, 0x5261a8, 1) | inferred |
| 43 | 0x526180 | (unique, 0x100000cb, 1) = copy((ram, 0xb0084c, 1)) | (unique, 0x100000cb, 1) | (ram, 0xb0084c, 1) | inferred |
| 44 | 0x526180 | (unique, 0x100000cd, 1) = copy((ram, 0xb0084d, 1)) | (unique, 0x100000cd, 1) | (ram, 0xb0084d, 1) | inferred |
| 45 | 0x526180 | (unique, 0x100000cf, 1) = copy((ram, 0xb0084e, 1)) | (unique, 0x100000cf, 1) | (ram, 0xb0084e, 1) | inferred |
| 46 | 0x526180 | (unique, 0x100000d0, 1) = copy((register, 0x4038, 1)) | (unique, 0x100000d0, 1) | (register, 0x4038, 1) | inferred |
| 47 | 0x526188 | (unique, 0x1d00, 1) = int_less((unique, 0x100000eb, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x100000eb, 4), (const, 0x3, 4) | inferred |
| 48 | 0x526188 | if ((unique, 0x1d00, 1)) goto (ram, 0x5261a8, 1) |  | (ram, 0x5261a8, 1), (unique, 0x1d00, 1) | inferred |
| 49 | 0x526188 | (unique, 0x100000d1, 1) = copy((register, 0x4038, 1)) | (unique, 0x100000d1, 1) | (register, 0x4038, 1) | inferred |
| 50 | 0x526188 | (unique, 0x100000eb, 4) = cast((register, 0x4000, 4)) | (unique, 0x100000eb, 4) | (register, 0x4000, 4) | inferred |
| 51 | 0x5261a4 | branch((ram, 0x5261a8, 1)) |  | (ram, 0x5261a8, 1) | inferred |
| 52 | 0x5261a4 | (unique, 0x100000ca, 1) = copy((ram, 0xb00848, 1)) | (unique, 0x100000ca, 1) | (ram, 0xb00848, 1) | inferred |
| 53 | 0x5261a4 | (unique, 0x100000cc, 1) = copy((ram, 0xb00849, 1)) | (unique, 0x100000cc, 1) | (ram, 0xb00849, 1) | inferred |
| 54 | 0x5261a4 | (unique, 0x100000ce, 1) = copy((ram, 0xb0084a, 1)) | (unique, 0x100000ce, 1) | (ram, 0xb0084a, 1) | inferred |
| 55 | 0x5261a4 | (unique, 0x100000d2, 1) = copy((ram, 0xb0084b, 1)) | (unique, 0x100000d2, 1) | (ram, 0xb0084b, 1) | inferred |
| 56 | 0x5261a8 | (register, 0x4020, 1) = phi((unique, 0x100000cb, 1), (register, 0x4020, 1), (unique, 0x100000ca, 1)) | (register, 0x4020, 1) | (unique, 0x100000cb, 1), (register, 0x4020, 1), (unique, 0x100000ca... | inferred |
| 57 | 0x5261a8 | (register, 0x4028, 1) = phi((unique, 0x100000cd, 1), (register, 0x4028, 1), (unique, 0x100000cc, 1)) | (register, 0x4028, 1) | (unique, 0x100000cd, 1), (register, 0x4028, 1), (unique, 0x100000cc... | inferred |
| 58 | 0x5261a8 | (register, 0x4030, 1) = phi((unique, 0x100000cf, 1), (register, 0x4030, 1), (unique, 0x100000ce, 1)) | (register, 0x4030, 1) | (unique, 0x100000cf, 1), (register, 0x4030, 1), (unique, 0x100000ce... | inferred |
| 59 | 0x5261a8 | (register, 0x4038, 1) = phi((unique, 0x100000d0, 1), (unique, 0x100000d1, 1), (unique, 0x100000d2, 1)) | (register, 0x4038, 1) | (unique, 0x100000d0, 1), (unique, 0x100000d1, 1), (unique, 0x100000... | inferred |
| 60 | 0x5261b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 61 | 0x5261b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 62 | 0x5261d0 | (register, 0x4000, 8) = (ram, 0x324e70, 8)((register, 0x4000, 4), (register, 0x4008, 2), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x50c0, 4), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 1), (const, 0x400, 2), (const, 0x3d99999a, 4), (const, 0x0, 2)) | (register, 0x4000, 8) | (ram, 0x324e70, 8), (register, 0x4000, 4), (register, 0x4008, 2), (... | inferred |
| 63 | 0x5261d0 | (register, 0x4008, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 64 | 0x5261d0 | (ram, 0xb00848, 1) = indirect((ram, 0xb00848, 1), (const, 0xb3, 4)) | (ram, 0xb00848, 1) | (ram, 0xb00848, 1), (const, 0xb3, 4) | inferred |
| 65 | 0x5261d0 | (ram, 0xb00849, 1) = indirect((ram, 0xb00849, 1), (const, 0xb3, 4)) | (ram, 0xb00849, 1) | (ram, 0xb00849, 1), (const, 0xb3, 4) | inferred |
| 66 | 0x5261d0 | (ram, 0xb0084a, 1) = indirect((ram, 0xb0084a, 1), (const, 0xb3, 4)) | (ram, 0xb0084a, 1) | (ram, 0xb0084a, 1), (const, 0xb3, 4) | inferred |
| 67 | 0x5261d0 | (ram, 0xb0084b, 1) = indirect((ram, 0xb0084b, 1), (const, 0xb3, 4)) | (ram, 0xb0084b, 1) | (ram, 0xb0084b, 1), (const, 0xb3, 4) | inferred |
| 68 | 0x5261d0 | (ram, 0xb0084c, 1) = indirect((ram, 0xb0084c, 1), (const, 0xb3, 4)) | (ram, 0xb0084c, 1) | (ram, 0xb0084c, 1), (const, 0xb3, 4) | inferred |
| 69 | 0x5261d0 | (ram, 0xb0084d, 1) = indirect((ram, 0xb0084d, 1), (const, 0xb3, 4)) | (ram, 0xb0084d, 1) | (ram, 0xb0084d, 1), (const, 0xb3, 4) | inferred |
| 70 | 0x5261d0 | (ram, 0xb0084e, 1) = indirect((ram, 0xb0084e, 1), (const, 0xb3, 4)) | (ram, 0xb0084e, 1) | (ram, 0xb0084e, 1), (const, 0xb3, 4) | inferred |
| 71 | 0x5261d0 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x100000d3, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x100000d3, 4), (const, 0xb3, 4) | inferred |
| 72 | 0x5261d0 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x100000d7, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x100000d7, 4), (const, 0xb3, 4) | inferred |
| 73 | 0x5261d0 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x100000db, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x100000db, 4), (const, 0xb3, 4) | inferred |
| 74 | 0x5261d0 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x100000df, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x100000df, 4), (const, 0xb3, 4) | inferred |
| 75 | 0x5261d0 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x100000e3, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x100000e3, 4), (const, 0xb3, 4) | inferred |
| 76 | 0x5261d0 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x100000e7, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x100000e7, 4), (const, 0xb3, 4) | inferred |
| 77 | 0x5261d0 | (ram, 0xaffe40, 2) = indirect((ram, 0xaffe40, 2), (const, 0xb3, 4)) | (ram, 0xaffe40, 2) | (ram, 0xaffe40, 2), (const, 0xb3, 4) | inferred |
| 78 | 0x5261d0 | (unique, 0x100000d3, 4) = copy((register, 0x5060, 4)) | (unique, 0x100000d3, 4) | (register, 0x5060, 4) | inferred |
| 79 | 0x5261d0 | (unique, 0x100000d7, 4) = copy((register, 0x5080, 4)) | (unique, 0x100000d7, 4) | (register, 0x5080, 4) | inferred |
| 80 | 0x5261d0 | (unique, 0x100000db, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100000db, 4) | (register, 0x50a0, 4) | inferred |
| 81 | 0x5261d0 | (unique, 0x100000df, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000df, 4) | (register, 0x5000, 4) | inferred |
| 82 | 0x5261d0 | (unique, 0x100000e3, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000e3, 4) | (register, 0x5020, 4) | inferred |
| 83 | 0x5261d0 | (unique, 0x100000e7, 4) = copy((register, 0x5040, 4)) | (unique, 0x100000e7, 4) | (register, 0x5040, 4) | inferred |
| 84 | 0x5261dc | *((unique, 0xcb00, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8) | exact |
| 85 | 0x5261dc | (ram, 0xb00848, 1) = indirect((ram, 0xb00848, 1), (const, 0xb9, 4)) | (ram, 0xb00848, 1) | (ram, 0xb00848, 1), (const, 0xb9, 4) | inferred |
| 86 | 0x5261dc | (ram, 0xb00849, 1) = indirect((ram, 0xb00849, 1), (const, 0xb9, 4)) | (ram, 0xb00849, 1) | (ram, 0xb00849, 1), (const, 0xb9, 4) | inferred |
| 87 | 0x5261dc | (ram, 0xb0084a, 1) = indirect((ram, 0xb0084a, 1), (const, 0xb9, 4)) | (ram, 0xb0084a, 1) | (ram, 0xb0084a, 1), (const, 0xb9, 4) | inferred |
| 88 | 0x5261dc | (ram, 0xb0084b, 1) = indirect((ram, 0xb0084b, 1), (const, 0xb9, 4)) | (ram, 0xb0084b, 1) | (ram, 0xb0084b, 1), (const, 0xb9, 4) | inferred |
| 89 | 0x5261dc | (ram, 0xb0084c, 1) = indirect((ram, 0xb0084c, 1), (const, 0xb9, 4)) | (ram, 0xb0084c, 1) | (ram, 0xb0084c, 1), (const, 0xb9, 4) | inferred |
| 90 | 0x5261dc | (ram, 0xb0084d, 1) = indirect((ram, 0xb0084d, 1), (const, 0xb9, 4)) | (ram, 0xb0084d, 1) | (ram, 0xb0084d, 1), (const, 0xb9, 4) | inferred |
| 91 | 0x5261dc | (ram, 0xb0084e, 1) = indirect((ram, 0xb0084e, 1), (const, 0xb9, 4)) | (ram, 0xb0084e, 1) | (ram, 0xb0084e, 1), (const, 0xb9, 4) | inferred |
| 92 | 0x5261dc | (ram, 0xaffe40, 2) = indirect((ram, 0xaffe40, 2), (const, 0xb9, 4)) | (ram, 0xaffe40, 2) | (ram, 0xaffe40, 2), (const, 0xb9, 4) | inferred |
| 93 | 0x5261dc | (unique, 0xcb00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 94 | 0x526204 | (unique, 0x22f00, 2) = (ram, 0xaffe40, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xaffe40, 2), (const, 0x1, 2) | exact |
| 95 | 0x526208 | (ram, 0xaffe40, 2) = copy((unique, 0x22f00, 2)) | (ram, 0xaffe40, 2) | (unique, 0x22f00, 2) | inferred |
| 96 | 0x526210 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 97 | 0x526210 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 98 | 0x526210 | (ram, 0xb00848, 1) = copy((ram, 0xb00848, 1)) | (ram, 0xb00848, 1) | (ram, 0xb00848, 1) | inferred |
| 99 | 0x526210 | (ram, 0xb00849, 1) = copy((ram, 0xb00849, 1)) | (ram, 0xb00849, 1) | (ram, 0xb00849, 1) | inferred |
| 100 | 0x526210 | (ram, 0xb0084a, 1) = copy((ram, 0xb0084a, 1)) | (ram, 0xb0084a, 1) | (ram, 0xb0084a, 1) | inferred |
| 101 | 0x526210 | (ram, 0xb0084b, 1) = copy((ram, 0xb0084b, 1)) | (ram, 0xb0084b, 1) | (ram, 0xb0084b, 1) | inferred |
| 102 | 0x526210 | (ram, 0xb0084c, 1) = copy((ram, 0xb0084c, 1)) | (ram, 0xb0084c, 1) | (ram, 0xb0084c, 1) | inferred |
| 103 | 0x526210 | (ram, 0xb0084d, 1) = copy((ram, 0xb0084d, 1)) | (ram, 0xb0084d, 1) | (ram, 0xb0084d, 1) | inferred |
| 104 | 0x526210 | (ram, 0xb0084e, 1) = copy((ram, 0xb0084e, 1)) | (ram, 0xb0084e, 1) | (ram, 0xb0084e, 1) | inferred |
| 105 | 0x526210 | (ram, 0xaffe40, 2) = copy((ram, 0xaffe40, 2)) | (ram, 0xaffe40, 2) | (ram, 0xaffe40, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined2 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined2 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5260d4\n0x526120"]
    BB1["Block 1\n0x526124\n0x526130"]
    BB2["Block 2\n0x526134\n0x526134"]
    BB3["Block 3\n0x526138\n0x526164"]
    BB4["Block 4\n0x526184\n0x526188"]
    BB5["Block 5\n0x52618c\n0x5261a4"]
    BB6["Block 6\n0x526168\n0x526180"]
    BB7["Block 7\n0x5261a8\n0x526210"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5260d4 | 0x526120 | 0 | 1 |
| 1 | 0x526124 | 0x526130 | 2 | 2 |
| 2 | 0x526134 | 0x526134 | 1 | 2 |
| 3 | 0x526138 | 0x526164 | 2 | 2 |
| 4 | 0x526184 | 0x526188 | 1 | 2 |
| 5 | 0x52618c | 0x5261a4 | 1 | 1 |
| 6 | 0x526168 | 0x526180 | 1 | 1 |
| 7 | 0x5261a8 | 0x526210 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5260d4\n0x526123"]
    BB1["Block 1\n0x526124\n0x526133"]
    BB2["Block 2\n0x526134\n0x526137"]
    BB3["Block 3\n0x526138\n0x526167"]
    BB4["Block 4\n0x526168\n0x526183"]
    BB5["Block 5\n0x526184\n0x52618b"]
    BB6["Block 6\n0x52618c\n0x5261a7"]
    BB7["Block 7\n0x5261a8\n0x526213"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5260d4 | 0x526123 | 20 |
| 1 | 0x526124 | 0x526133 | 4 |
| 2 | 0x526134 | 0x526137 | 1 |
| 3 | 0x526138 | 0x526167 | 12 |
| 4 | 0x526168 | 0x526183 | 7 |
| 5 | 0x526184 | 0x52618b | 2 |
| 6 | 0x52618c | 0x5261a7 | 7 |
| 7 | 0x5261a8 | 0x526213 | 27 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 3 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CheckpointType | typedef int32 sdword |
| parameter | NewX | float |
| parameter | NewZ | float |
| parameter | NewY | float |
| parameter | PointAtY | float |
| parameter | PointAtX | float |
| parameter | Size | float |
| parameter | PointAtZ | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000a2, 8) |
| call_arg | callee: (ram, 0x32afa0, 8) |
| call_arg | callee: (ram, 0x324e70, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddScriptCheckpoint["AddScriptCheckpoint"]
    GetNewUniqueScriptThingIndex_callee["GetNewUniqueScriptThingIndex"]
    AddScriptCheckpoint -->|"call"| GetNewUniqueScriptThingIndex_callee
    PlaceMarker_callee["PlaceMarker"]
    AddScriptCheckpoint -->|"call"| PlaceMarker_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNewUniqueScriptThingIndex` | `CTheScripts` | `0x32afa0` | `0x526144` | No | Yes | GetNewUniqueScriptThingIndex |
| `PlaceMarker` | `CCheckpoints` | `0x324e70` | `0x5261d0` | No | Yes | PlaceMarker |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873110` | — | — | INDIRECTION | No | Yes |
| `0x8baaa8` | — | — | DATA | No | Yes |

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

