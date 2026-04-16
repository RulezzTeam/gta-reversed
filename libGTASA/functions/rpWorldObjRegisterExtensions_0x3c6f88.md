# Function: `_rpWorldObjRegisterExtensions`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c6f88` |
| **Signature** | `RwBool _rpWorldObjRegisterExtensions(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 180 |
| **Body Range** | `0x3c6f88` .. `0x3c7257` |

## Function Metadata

**Comment:**

baworobj.cpp:2016
DWARF DIE: 1d036b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c6f88
 * Signature: RwBool _rpWorldObjRegisterExtensions(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwEngineRegisterPlugin @ 0x32ad70 | (global)
 * CALLEE: RwCameraRegisterPlugin @ 0x31a300 | (global)
 * CALLEE: RpAtomicRegisterPlugin @ 0x327770 | (global)
 * CALLEE: RpClumpRegisterPlugin @ 0x31d000 | (global)
 * CALLEE: RpLightRegisterPlugin @ 0x31bea0 | (global)
 * CALLEE: RpGeometryRegisterPlugin @ 0x31fe20 | (global)
 * CALLEE: RpWorldSectorRegisterPlugin @ 0x325450 | (global)
 * CALLEE: RpGeometryRegisterPluginStream @ 0x31fcd0 | (global)
 * CALLEE: RpWorldSectorRegisterPluginStream @ 0x326550 | (global)
 * CALLEE: RpAtomicRegisterPluginStream @ 0x3194f0 | (global)
 * CALLEE: RpWorldRegisterPlugin @ 0x31cc20 | (global)
 * CALLEE: RpWorldRegisterPluginStream @ 0x330460 | (global)
 * CALLEE: _rpWorldPipeAttach @ 0x32cb80 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: uint | uint
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* baworobj.cpp:2016
   DWARF DIE: 1d036b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rpWorldObjRegisterExtensions(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  RwBool RVar16;
  
                    /* Unresolved local var: RwInt32 status@[???] */
  uVar1 = RwEngineRegisterPlugin(0x10,0x509,WorldObjectOpen,WorldObjectClose);
  cameraExtOffset =
       RwCameraRegisterPlugin(0x30,0x509,WorldInitCameraExt,WorldDeInitCameraExt,WorldCopyCameraExt)
  ;
  uVar1 = cameraExtOffset | uVar1;
  atomicExtOffset =
       RpAtomicRegisterPlugin(0x10,0x509,WorldInitAtomicExt,WorldDeInitAtomicExt,WorldCopyAtomicExt)
  ;
  uVar1 = uVar1 | atomicExtOffset;
  clumpExtOffset =
       RpClumpRegisterPlugin(8,0x509,WorldInitClumpExt,WorldDeInitClumpExt,WorldCopyClumpExt);
  uVar1 = uVar1 | clumpExtOffset;
  lightExtOffset =
       RpLightRegisterPlugin(0x10,0x509,WorldInitLightExt,WorldDeInitLightExt,WorldCopyLightExt);
  uVar1 = uVar1 | lightExtOffset;
  uVar2 = RpGeometryRegisterPlugin
                    (0,0x50e,(RwPluginObjectConstructor)0x0,(RwPluginObjectDestructor)0x0,
                     (RwPluginObjectCopy)0x0);
  uVar3 = RpWorldSectorRegisterPlugin
                    (0,0x50e,(RwPluginObjectConstructor)0x0,(RwPluginObjectDestructor)0x0,
                     (RwPluginObjectCopy)0x0);
  uVar4 = RpGeometryRegisterPluginStream(0x50e,readGeometryMesh,writeGeometryMesh,sizeGeometryMesh);
  uVar5 = RpWorldSectorRegisterPluginStream(0x50e,readSectorMesh,writeSectorMesh,sizeSectorMesh);
  uVar6 = RpGeometryRegisterPlugin
                    (0,0x510,(RwPluginObjectConstructor)0x0,(RwPluginObjectDestructor)0x0,
                     (RwPluginObjectCopy)0x0);
  uVar7 = RpWorldSectorRegisterPlugin
                    (0,0x510,(RwPluginObjectConstructor)0x0,(RwPluginObjectDestructor)0x0,
                     (RwPluginObjectCopy)0x0);
  uVar8 = RpGeometryRegisterPluginStream
                    (0x510,readGeometryNative,writeGeometryNative,sizeGeometryNative);
  uVar9 = RpWorldSectorRegisterPluginStream
                    (0x510,readWorldSectorNative,writeWorldSectorNative,sizeWorldSectorNative);
  uVar10 = RpAtomicRegisterPlugin
                     (0,0x1f,(RwPluginObjectConstructor)0x0,(RwPluginObjectDestructor)0x0,
                      (RwPluginObjectCopy)0x0);
  uVar11 = RpAtomicRegisterPluginStream
                     (0x1f,_rpReadAtomicRights,_rpWriteAtomicRights,_rpSizeAtomicRights);
  uVar12 = RpWorldRegisterPlugin
                     (0,0x1f,(RwPluginObjectConstructor)0x0,(RwPluginObjectDestructor)0x0,
                      (RwPluginObjectCopy)0x0);
  uVar13 = RpWorldRegisterPluginStream
                     (0x1f,_rpReadWorldRights,_rpWriteWorldRights,_rpSizeWorldRights);
  uVar14 = RpWorldSectorRegisterPlugin
                     (0,0x1f,(RwPluginObjectConstructor)0x0,(RwPluginObjectDestructor)0x0,
                      (RwPluginObjectCopy)0x0);
  uVar15 = RpWorldSectorRegisterPluginStream
                     (0x1f,_rpReadSectRights,_rpWriteSectRights,_rpSizeSectRights);
  if ((int)(uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11
            | uVar12 | uVar13 | uVar14 | uVar15) < 0) {
    uVar1 = 0;
  }
  else {
    RVar16 = _rpWorldPipeAttach();
    uVar1 = (uint)(RVar16 != 0);
  }
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c6fac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ad70, 8), (const, 0x10, 4), (const, 0x509, 4), (unique, 0x1...` | Direct function call |
| 1 | `0x3c6fac` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3c6fac` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3c6fac` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3c6fac` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3c6fac` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(const, 0x0, 8), (const, 0x3c7258, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3c6fac` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(const, 0x0, 8), (const, 0x3c7350, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3c6fd4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a300, 8), (const, 0x30, 4), (const, 0x509, 4), (unique, 0x1...` | Direct function call |
| 8 | `0x3c6fd4` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3c6fd4` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3c6fd4` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3c6fd4` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3c6fd4` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(const, 0x0, 8), (const, 0x3c73dc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3c6fd4` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(const, 0x0, 8), (const, 0x3c7434, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3c6fd4` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(const, 0x0, 8), (const, 0x3c7498, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3c6fec` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Bitwise OR |
| 16 | `0x3c7004` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327770, 8), (const, 0x10, 4), (const, 0x509, 4), (unique, 0x1...` | Direct function call |
| 17 | `0x3c7004` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(register, 0x4000, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3c7004` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3c7004` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3c7004` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3c7004` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(const, 0x0, 8), (const, 0x3c74ec, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3c7004` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(const, 0x0, 8), (const, 0x3c7530, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3c7004` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(const, 0x0, 8), (const, 0x3c75e4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3c701c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (register, 0x4000, 4)` | Bitwise OR |
| 25 | `0x3c7034` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d000, 8), (const, 0x8, 4), (const, 0x509, 4), (unique, 0x10...` | Direct function call |
| 26 | `0x3c7034` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3c7034` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(register, 0x4000, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3c7034` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3c7034` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3c7034` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(const, 0x0, 8), (const, 0x3c75e8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3c7034` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(const, 0x0, 8), (const, 0x3c75f8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3c7034` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(const, 0x0, 8), (const, 0x3c75fc, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3c704c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (register, 0x4000, 4)` | Bitwise OR |
| 34 | `0x3c7064` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31bea0, 8), (const, 0x10, 4), (const, 0x509, 4), (unique, 0x1...` | Direct function call |
| 35 | `0x3c7064` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3c7064` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3c7064` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(register, 0x4000, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3c7064` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3c7064` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(const, 0x0, 8), (const, 0x3c7638, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3c7064` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(const, 0x0, 8), (const, 0x3c7660, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3c7064` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(const, 0x0, 8), (const, 0x3c76f4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3c7070` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (register, 0x4000, 4)` | Bitwise OR |
| 43 | `0x3c7088` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31fe20, 8), (const, 0x0, 4), (const, 0x50e, 4), (const, 0x0, ...` | Direct function call |
| 44 | `0x3c7088` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3c7088` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3c7088` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3c7088` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(register, 0x4000, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3c708c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (register, 0x4000, 4)` | Bitwise OR |
| 49 | `0x3c70a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325450, 8), (const, 0x0, 4), (const, 0x50e, 4), (const, 0x0, ...` | Direct function call |
| 50 | `0x3c70a4` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3c70a4` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3c70a4` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3c70a4` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3c70b4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (register, 0x4000, 4)` | Bitwise OR |
| 55 | `0x3c70c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31fcd0, 8), (const, 0x50e, 4), (unique, 0x10000174, 8), (uniq...` | Direct function call |
| 56 | `0x3c70c8` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3c70c8` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3c70c8` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3c70c8` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3c70c8` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(const, 0x0, 8), (const, 0x3c7764, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3c70c8` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(const, 0x0, 8), (const, 0x3c77a0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3c70c8` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(const, 0x0, 8), (const, 0x3c77bc, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3c70d8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (register, 0x4000, 4)` | Bitwise OR |
| 64 | `0x3c70ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326550, 8), (const, 0x50e, 4), (unique, 0x1000018c, 8), (uniq...` | Direct function call |
| 65 | `0x3c70ec` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3c70ec` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3c70ec` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3c70ec` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3c70ec` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(const, 0x0, 8), (const, 0x3c77cc, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3c70ec` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(const, 0x0, 8), (const, 0x3c7818, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3c70ec` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(const, 0x0, 8), (const, 0x3c7858, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3c70f0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (register, 0x4000, 4)` | Bitwise OR |
| 73 | `0x3c7108` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31fe20, 8), (const, 0x0, 4), (const, 0x510, 4), (const, 0x0, ...` | Direct function call |
| 74 | `0x3c7108` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3c7108` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3c7108` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3c7108` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3c710c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (register, 0x4000, 4)` | Bitwise OR |
| 79 | `0x3c7124` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325450, 8), (const, 0x0, 4), (const, 0x510, 4), (const, 0x0, ...` | Direct function call |
| 80 | `0x3c7124` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3c7124` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3c7124` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3c7124` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3c7134` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (register, 0x4000, 4)` | Bitwise OR |
| 85 | `0x3c7148` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31fcd0, 8), (const, 0x510, 4), (unique, 0x100001a4, 8), (uniq...` | Direct function call |
| 86 | `0x3c7148` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3c7148` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3c7148` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3c7148` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3c7148` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(const, 0x0, 8), (const, 0x3c7880, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3c7148` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(const, 0x0, 8), (const, 0x3c78ac, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3c7148` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(const, 0x0, 8), (const, 0x3c78b4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3c7158` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (register, 0x4000, 4)` | Bitwise OR |
| 94 | `0x3c716c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326550, 8), (const, 0x510, 4), (unique, 0x100001bc, 8), (uniq...` | Direct function call |
| 95 | `0x3c716c` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3c716c` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3c716c` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3c716c` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3c716c` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(const, 0x0, 8), (const, 0x3c78b8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3c716c` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(const, 0x0, 8), (const, 0x3c78e4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3c716c` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(const, 0x0, 8), (const, 0x3c78ec, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3c7170` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (register, 0x4000, 4)` | Bitwise OR |
| 103 | `0x3c7188` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327770, 8), (const, 0x0, 4), (const, 0x1f, 4), (const, 0x0, 8...` | Direct function call |
| 104 | `0x3c7188` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3c7188` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3c7188` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3c7188` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3c71a4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (register, 0x4000, 4)` | Bitwise OR |
| 109 | `0x3c71ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3194f0, 8), (const, 0x1f, 4), (unique, 0x100000ec, 8), (uniqu...` | Direct function call |
| 110 | `0x3c71ac` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3c71ac` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3c71ac` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3c71ac` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3c71ac` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(const, 0x0, 8), (const, 0x3b9a3c, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3c71ac` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(const, 0x0, 8), (const, 0x3b9a98, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x3c71ac` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(const, 0x0, 8), (const, 0x3b9ae8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3c71b0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (register, 0x4000, 4)` | Bitwise OR |
| 118 | `0x3c71c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cc20, 8), (const, 0x0, 4), (const, 0x1f, 4), (const, 0x0, 8...` | Direct function call |
| 119 | `0x3c71c8` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3c71c8` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3c71c8` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3c71c8` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3c71e4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (register, 0x4000, 4)` | Bitwise OR |
| 124 | `0x3c71ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x330460, 8), (const, 0x1f, 4), (unique, 0x100000bc, 8), (uniqu...` | Direct function call |
| 125 | `0x3c71ec` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3c71ec` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3c71ec` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3c71ec` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3c71ec` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(const, 0x0, 8), (const, 0x3b814c, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3c71ec` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(const, 0x0, 8), (const, 0x3b81a8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3c71ec` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(const, 0x0, 8), (const, 0x3b81f8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x3c71f0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (register, 0x4000, 4)` | Bitwise OR |
| 133 | `0x3c7208` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325450, 8), (const, 0x0, 4), (const, 0x1f, 4), (const, 0x0, 8...` | Direct function call |
| 134 | `0x3c7208` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3c7208` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3c7208` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3c7208` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3c7224` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (register, 0x4000, 4)` | Bitwise OR |
| 139 | `0x3c722c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326550, 8), (const, 0x1f, 4), (unique, 0x100000d4, 8), (uniqu...` | Direct function call |
| 140 | `0x3c722c` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3c722c` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3c722c` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3c722c` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3c722c` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(const, 0x0, 8), (const, 0x3b8218, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3c722c` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(const, 0x0, 8), (const, 0x3b8274, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3c722c` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(const, 0x0, 8), (const, 0x3b82c4, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3c7230` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (register, 0x4000, 4)` | Bitwise OR |
| 148 | `0x3c7234` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100001d4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 149 | `0x3c7234` | **CBRANCH** | `` | `(ram, 0x3c7248, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 150 | `0x3c7234` | **CAST** | `(unique, 0x100001d4, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 151 | `0x3c7238` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32cb80, 8)` | Direct function call |
| 152 | `0x3c7238` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3c7238` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3c7238` | **INDIRECT** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3c7238` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3c723c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 157 | `0x3c7240` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 158 | `0x3c7244` | **BRANCH** | `` | `(ram, 0x3c724c, 1)` | Unconditional jump to target address |
| 159 | `0x3c7248` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 160 | `0x3c724c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x3c724c` | **MULTIEQUAL** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (ram, 0x99b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x3c724c` | **MULTIEQUAL** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (ram, 0x99b204, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x3c724c` | **MULTIEQUAL** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4), (ram, 0x99b208, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x3c724c` | **MULTIEQUAL** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (ram, 0x99b20c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x3c7254` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 166 | `0x3c7254` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 167 | `0x3c7254` | **COPY** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4)` | Direct copy/assignment of a value |
| 168 | `0x3c7254` | **COPY** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4)` | Direct copy/assignment of a value |
| 169 | `0x3c7254` | **COPY** | `(ram, 0x99b208, 4)` | `(ram, 0x99b208, 4)` | Direct copy/assignment of a value |
| 170 | `0x3c7254` | **COPY** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar16 | (register, 0x4000, 4) | ? | — | 417 | 423 | 6 |
| uVar15 | (register, 0x4000, 4) | ? | — | 408 | 409 | 1 |
| uVar14 | (register, 0x4000, 4) | ? | — | 392 | 402 | 10 |
| uVar5 | (register, 0x4000, 4) | ? | — | 246 | 247 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 217 | 221 | 4 |
| uVar3 | (register, 0x4000, 4) | ? | — | 188 | 192 | 4 |
| uVar2 | (register, 0x4000, 4) | ? | — | 178 | 179 | 1 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 169 | 179 | 10 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 139 | 169 | 30 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 106 | 139 | 33 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 73 | 106 | 33 |
| uVar1 | (register, 0x4000, 4) | ? | — | 35 | 73 | 38 |
| uVar1 | (register, 0x4000, 4) | ? | — | 723 | 1036 | 313 |
| uVar1 | (register, 0x4000, 4) | ? | — | 429 | 1036 | 607 |
| uVar1 | (register, 0x4000, 4) | ? | — | 1035 | 1036 | 1 |
| uVar13 | (register, 0x4000, 4) | ? | — | 380 | 381 | 1 |
| uVar12 | (register, 0x4000, 4) | ? | — | 364 | 374 | 10 |
| uVar11 | (register, 0x4000, 4) | ? | — | 352 | 353 | 1 |
| uVar10 | (register, 0x4000, 4) | ? | — | 336 | 346 | 10 |
| uVar9 | (register, 0x4000, 4) | ? | — | 324 | 325 | 1 |
| uVar8 | (register, 0x4000, 4) | ? | — | 295 | 299 | 4 |
| uVar7 | (register, 0x4000, 4) | ? | — | 266 | 270 | 4 |
| uVar6 | (register, 0x4000, 4) | ? | — | 256 | 257 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar16 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| uVar15 | uint | (register, 0x4000, 4) |
| uVar14 | uint | (register, 0x4000, 4) |
| uVar5 | uint | (register, 0x4000, 4) |
| uVar4 | uint | (register, 0x4000, 4) |
| uVar3 | uint | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |
| uVar1 | uint | (register, 0x4000, 4) |
| uVar1 | uint | (register, 0x4000, 4) |
| uVar1 | uint | (register, 0x4000, 4) |
| uVar1 | uint | (register, 0x4000, 4) |
| uVar13 | uint | (register, 0x4000, 4) |
| uVar12 | uint | (register, 0x4000, 4) |
| uVar11 | uint | (register, 0x4000, 4) |
| uVar10 | uint | (register, 0x4000, 4) |
| uVar9 | uint | (register, 0x4000, 4) |
| uVar8 | uint | (register, 0x4000, 4) |
| uVar7 | uint | (register, 0x4000, 4) |
| uVar6 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | 0x3c724c | COPY@0x3c7254 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 46

## Decompiler AST

Nodes: 347 | Edges: 346

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c6f88 | — |
| block_1 | BlockNode | B1 | 0x3c7248 | — |
| block_2 | BlockNode | B2 | 0x3c7238 | — |
| block_3 | BlockNode | B3 | 0x3c724c | — |
| stmt_0 | StmtNode | call | 0x3c6fac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32ad70, 8), (const, 0x10, 4), (const, 0x509, 4)... | — | — |
| stmt_2 | StmtNode | assignment | 0x3c6fac | 1 |
| expr_3 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x23, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c6fac | 2 |
| expr_5 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x23, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c6fac | 3 |
| expr_7 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0x23, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c6fac | 4 |
| expr_9 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x23, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c6fac | 5 |
| expr_11 | ExprNode | (unique, 0x10000104, 8) (const, 0x0, 8), (const, 0x3c7258, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c6fac | 6 |
| expr_13 | ExprNode | (unique, 0x1000010c, 8) (const, 0x0, 8), (const, 0x3c7350, 8) | — | — |
| stmt_14 | StmtNode | call | 0x3c6fd4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x31a300, 8), (const, 0x30, 4), (const, 0x509, 4)... | — | — |
| stmt_16 | StmtNode | assignment | 0x3c6fd4 | 8 |
| expr_17 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x42, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c6fd4 | 9 |
| expr_19 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x42, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c6fd4 | 10 |
| expr_21 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0x42, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c6fd4 | 11 |
| expr_23 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x42, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c6fd4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000114, 8) (const, 0x0, 8), (const, 0x3c73dc, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c6fd4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000011c, 8) (const, 0x0, 8), (const, 0x3c7434, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c6fd4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000124, 8) (const, 0x0, 8), (const, 0x3c7498, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c6fec | 15 |
| expr_31 | ExprNode | (unique, 0x5a100, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | call | 0x3c7004 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x327770, 8), (const, 0x10, 4), (const, 0x509, 4)... | — | — |
| stmt_34 | StmtNode | assignment | 0x3c7004 | 17 |
| expr_35 | ExprNode | (ram, 0x99b200, 4) (register, 0x4000, 4), (const, 0x63, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c7004 | 18 |
| expr_37 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x63, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c7004 | 19 |
| expr_39 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0x63, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c7004 | 20 |
| expr_41 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x63, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c7004 | 21 |
| expr_43 | ExprNode | (unique, 0x1000012c, 8) (const, 0x0, 8), (const, 0x3c74ec, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c7004 | 22 |
| expr_45 | ExprNode | (unique, 0x10000134, 8) (const, 0x0, 8), (const, 0x3c7530, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c7004 | 23 |
| expr_47 | ExprNode | (unique, 0x1000013c, 8) (const, 0x0, 8), (const, 0x3c75e4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c701c | 24 |
| expr_49 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | call | 0x3c7034 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (ram, 0x31d000, 8), (const, 0x8, 4), (const, 0x509, 4),... | — | — |
| stmt_52 | StmtNode | assignment | 0x3c7034 | 26 |
| expr_53 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x84, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c7034 | 27 |
| expr_55 | ExprNode | (ram, 0x99b204, 4) (register, 0x4000, 4), (const, 0x84, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c7034 | 28 |
| expr_57 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0x84, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c7034 | 29 |
| expr_59 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x84, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c7034 | 30 |
| expr_61 | ExprNode | (unique, 0x10000144, 8) (const, 0x0, 8), (const, 0x3c75e8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c7034 | 31 |
| expr_63 | ExprNode | (unique, 0x1000014c, 8) (const, 0x0, 8), (const, 0x3c75f8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c7034 | 32 |
| expr_65 | ExprNode | (unique, 0x10000154, 8) (const, 0x0, 8), (const, 0x3c75fc, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c704c | 33 |
| expr_67 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | call | 0x3c7064 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (ram, 0x31bea0, 8), (const, 0x10, 4), (const, 0x509, 4)... | — | — |
| stmt_70 | StmtNode | assignment | 0x3c7064 | 35 |
| expr_71 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0xa5, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c7064 | 36 |
| expr_73 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0xa5, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c7064 | 37 |
| expr_75 | ExprNode | (ram, 0x99b208, 4) (register, 0x4000, 4), (const, 0xa5, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c7064 | 38 |
| expr_77 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0xa5, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c7064 | 39 |
| expr_79 | ExprNode | (unique, 0x1000015c, 8) (const, 0x0, 8), (const, 0x3c7638, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c7064 | 40 |
| expr_81 | ExprNode | (unique, 0x10000164, 8) (const, 0x0, 8), (const, 0x3c7660, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c7064 | 41 |
| expr_83 | ExprNode | (unique, 0x1000016c, 8) (const, 0x0, 8), (const, 0x3c76f4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c7070 | 42 |
| expr_85 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (register, 0x4000, 4) | — | — |
| stmt_86 | StmtNode | call | 0x3c7088 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (ram, 0x31fe20, 8), (const, 0x0, 4), (const, 0x50e, 4),... | — | — |
| stmt_88 | StmtNode | assignment | 0x3c7088 | 44 |
| expr_89 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0xb2, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c7088 | 45 |
| expr_91 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0xb2, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c7088 | 46 |
| expr_93 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0xb2, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c7088 | 47 |
| expr_95 | ExprNode | (ram, 0x99b20c, 4) (register, 0x4000, 4), (const, 0xb2, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3c708c | 48 |
| expr_97 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | call | 0x3c70a4 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (ram, 0x325450, 8), (const, 0x0, 4), (const, 0x50e, 4),... | — | — |
| stmt_100 | StmtNode | assignment | 0x3c70a4 | 50 |
| expr_101 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0xbc, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c70a4 | 51 |
| expr_103 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0xbc, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c70a4 | 52 |
| expr_105 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0xbc, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3c70a4 | 53 |
| expr_107 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0xbc, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c70b4 | 54 |
| expr_109 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (register, 0x4000, 4) | — | — |
| stmt_110 | StmtNode | call | 0x3c70c8 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (ram, 0x31fcd0, 8), (const, 0x50e, 4), (unique, 0x10000... | — | — |
| stmt_112 | StmtNode | assignment | 0x3c70c8 | 56 |
| expr_113 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0xd9, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3c70c8 | 57 |
| expr_115 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0xd9, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3c70c8 | 58 |
| expr_117 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0xd9, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c70c8 | 59 |
| expr_119 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0xd9, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3c70c8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000174, 8) (const, 0x0, 8), (const, 0x3c7764, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3c70c8 | 61 |
| expr_123 | ExprNode | (unique, 0x1000017c, 8) (const, 0x0, 8), (const, 0x3c77a0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3c70c8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000184, 8) (const, 0x0, 8), (const, 0x3c77bc, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3c70d8 | 63 |
| expr_127 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (register, 0x4000, 4) | — | — |
| stmt_128 | StmtNode | call | 0x3c70ec | 64 |
| expr_129 | ExprNode | (register, 0x4000, 4) (ram, 0x326550, 8), (const, 0x50e, 4), (unique, 0x10000... | — | — |
| stmt_130 | StmtNode | assignment | 0x3c70ec | 65 |
| expr_131 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0xf6, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3c70ec | 66 |
| expr_133 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0xf6, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3c70ec | 67 |
| expr_135 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0xf6, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3c70ec | 68 |
| expr_137 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0xf6, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3c70ec | 69 |
| expr_139 | ExprNode | (unique, 0x1000018c, 8) (const, 0x0, 8), (const, 0x3c77cc, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3c70ec | 70 |
| expr_141 | ExprNode | (unique, 0x10000194, 8) (const, 0x0, 8), (const, 0x3c7818, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3c70ec | 71 |
| expr_143 | ExprNode | (unique, 0x1000019c, 8) (const, 0x0, 8), (const, 0x3c7858, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3c70f0 | 72 |
| expr_145 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (register, 0x4000, 4) | — | — |
| stmt_146 | StmtNode | call | 0x3c7108 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 4) (ram, 0x31fe20, 8), (const, 0x0, 4), (const, 0x510, 4),... | — | — |
| stmt_148 | StmtNode | assignment | 0x3c7108 | 74 |
| expr_149 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x100, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3c7108 | 75 |
| expr_151 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x100, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3c7108 | 76 |
| expr_153 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0x100, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3c7108 | 77 |
| expr_155 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x100, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3c710c | 78 |
| expr_157 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (register, 0x4000, 4) | — | — |
| stmt_158 | StmtNode | call | 0x3c7124 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 4) (ram, 0x325450, 8), (const, 0x0, 4), (const, 0x510, 4),... | — | — |
| stmt_160 | StmtNode | assignment | 0x3c7124 | 80 |
| expr_161 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x10a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3c7124 | 81 |
| expr_163 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x10a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3c7124 | 82 |
| expr_165 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0x10a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3c7124 | 83 |
| expr_167 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x10a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3c7134 | 84 |
| expr_169 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (register, 0x4000, 4) | — | — |
| stmt_170 | StmtNode | call | 0x3c7148 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 4) (ram, 0x31fcd0, 8), (const, 0x510, 4), (unique, 0x10000... | — | — |
| stmt_172 | StmtNode | assignment | 0x3c7148 | 86 |
| expr_173 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x127, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3c7148 | 87 |
| expr_175 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x127, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3c7148 | 88 |
| expr_177 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0x127, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3c7148 | 89 |
| expr_179 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x127, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3c7148 | 90 |
| expr_181 | ExprNode | (unique, 0x100001a4, 8) (const, 0x0, 8), (const, 0x3c7880, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3c7148 | 91 |
| expr_183 | ExprNode | (unique, 0x100001ac, 8) (const, 0x0, 8), (const, 0x3c78ac, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3c7148 | 92 |
| expr_185 | ExprNode | (unique, 0x100001b4, 8) (const, 0x0, 8), (const, 0x3c78b4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3c7158 | 93 |
| expr_187 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (register, 0x4000, 4) | — | — |
| stmt_188 | StmtNode | call | 0x3c716c | 94 |
| expr_189 | ExprNode | (register, 0x4000, 4) (ram, 0x326550, 8), (const, 0x510, 4), (unique, 0x10000... | — | — |
| stmt_190 | StmtNode | assignment | 0x3c716c | 95 |
| expr_191 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x144, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3c716c | 96 |
| expr_193 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x144, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3c716c | 97 |
| expr_195 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0x144, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3c716c | 98 |
| expr_197 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x144, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3c716c | 99 |
| expr_199 | ExprNode | (unique, 0x100001bc, 8) (const, 0x0, 8), (const, 0x3c78b8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3c716c | 100 |
| expr_201 | ExprNode | (unique, 0x100001c4, 8) (const, 0x0, 8), (const, 0x3c78e4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3c716c | 101 |
| expr_203 | ExprNode | (unique, 0x100001cc, 8) (const, 0x0, 8), (const, 0x3c78ec, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3c7170 | 102 |
| expr_205 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (register, 0x4000, 4) | — | — |
| stmt_206 | StmtNode | call | 0x3c7188 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 4) (ram, 0x327770, 8), (const, 0x0, 4), (const, 0x1f, 4), ... | — | — |
| stmt_208 | StmtNode | assignment | 0x3c7188 | 104 |
| expr_209 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x150, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3c7188 | 105 |
| expr_211 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x150, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3c7188 | 106 |
| expr_213 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0x150, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3c7188 | 107 |
| expr_215 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x150, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3c71a4 | 108 |
| expr_217 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (register, 0x4000, 4) | — | — |
| stmt_218 | StmtNode | call | 0x3c71ac | 109 |
| expr_219 | ExprNode | (register, 0x4000, 4) (ram, 0x3194f0, 8), (const, 0x1f, 4), (unique, 0x100000... | — | — |
| stmt_220 | StmtNode | assignment | 0x3c71ac | 110 |
| expr_221 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x160, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3c71ac | 111 |
| expr_223 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x160, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3c71ac | 112 |
| expr_225 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0x160, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3c71ac | 113 |
| expr_227 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x160, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3c71ac | 114 |
| expr_229 | ExprNode | (unique, 0x100000ec, 8) (const, 0x0, 8), (const, 0x3b9a3c, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3c71ac | 115 |
| expr_231 | ExprNode | (unique, 0x100000f4, 8) (const, 0x0, 8), (const, 0x3b9a98, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3c71ac | 116 |
| expr_233 | ExprNode | (unique, 0x100000fc, 8) (const, 0x0, 8), (const, 0x3b9ae8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3c71b0 | 117 |
| expr_235 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (register, 0x4000, 4) | — | — |
| stmt_236 | StmtNode | call | 0x3c71c8 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 4) (ram, 0x31cc20, 8), (const, 0x0, 4), (const, 0x1f, 4), ... | — | — |
| stmt_238 | StmtNode | assignment | 0x3c71c8 | 119 |
| expr_239 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x16c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3c71c8 | 120 |
| expr_241 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x16c, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3c71c8 | 121 |
| expr_243 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0x16c, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3c71c8 | 122 |
| expr_245 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x16c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3c71e4 | 123 |
| expr_247 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (register, 0x4000, 4) | — | — |
| stmt_248 | StmtNode | call | 0x3c71ec | 124 |
| expr_249 | ExprNode | (register, 0x4000, 4) (ram, 0x330460, 8), (const, 0x1f, 4), (unique, 0x100000... | — | — |
| stmt_250 | StmtNode | assignment | 0x3c71ec | 125 |
| expr_251 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x17c, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3c71ec | 126 |
| expr_253 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x17c, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3c71ec | 127 |
| expr_255 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0x17c, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3c71ec | 128 |
| expr_257 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x17c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3c71ec | 129 |
| expr_259 | ExprNode | (unique, 0x100000bc, 8) (const, 0x0, 8), (const, 0x3b814c, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3c71ec | 130 |
| expr_261 | ExprNode | (unique, 0x100000c4, 8) (const, 0x0, 8), (const, 0x3b81a8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3c71ec | 131 |
| expr_263 | ExprNode | (unique, 0x100000cc, 8) (const, 0x0, 8), (const, 0x3b81f8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3c71f0 | 132 |
| expr_265 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (register, 0x4000, 4) | — | — |
| stmt_266 | StmtNode | call | 0x3c7208 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 4) (ram, 0x325450, 8), (const, 0x0, 4), (const, 0x1f, 4), ... | — | — |
| stmt_268 | StmtNode | assignment | 0x3c7208 | 134 |
| expr_269 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x188, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3c7208 | 135 |
| expr_271 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x188, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3c7208 | 136 |
| expr_273 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0x188, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3c7208 | 137 |
| expr_275 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x188, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3c7224 | 138 |
| expr_277 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (register, 0x4000, 4) | — | — |
| stmt_278 | StmtNode | call | 0x3c722c | 139 |
| expr_279 | ExprNode | (register, 0x4000, 4) (ram, 0x326550, 8), (const, 0x1f, 4), (unique, 0x100000... | — | — |
| stmt_280 | StmtNode | assignment | 0x3c722c | 140 |
| expr_281 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x198, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3c722c | 141 |
| expr_283 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x198, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3c722c | 142 |
| expr_285 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0x198, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3c722c | 143 |
| expr_287 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x198, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3c722c | 144 |
| expr_289 | ExprNode | (unique, 0x100000d4, 8) (const, 0x0, 8), (const, 0x3b8218, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3c722c | 145 |
| expr_291 | ExprNode | (unique, 0x100000dc, 8) (const, 0x0, 8), (const, 0x3b8274, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3c722c | 146 |
| expr_293 | ExprNode | (unique, 0x100000e4, 8) (const, 0x0, 8), (const, 0x3b82c4, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3c7230 | 147 |
| expr_295 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (register, 0x4000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3c7234 | 148 |
| expr_297 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001d4, 4), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x3c7234 | 149 |
| expr_299 | ExprNode | None (ram, 0x3c7248, 1), (unique, 0x30c00, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x3c7234 | 150 |
| expr_301 | ExprNode | (unique, 0x100001d4, 4) (unique, 0x5a100, 4) | — | — |
| stmt_302 | StmtNode | call | 0x3c7238 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 4) (ram, 0x32cb80, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3c7238 | 152 |
| expr_305 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x1a1, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3c7238 | 153 |
| expr_307 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x1a1, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3c7238 | 154 |
| expr_309 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (const, 0x1a1, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3c7238 | 155 |
| expr_311 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x1a1, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3c723c | 156 |
| expr_313 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3c7240 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |
| stmt_316 | StmtNode | branch | 0x3c7244 | 158 |
| expr_317 | ExprNode | None (ram, 0x3c724c, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x3c7248 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3c724c | 160 |
| expr_321 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3c724c | 161 |
| expr_323 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (ram, 0x99b200, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3c724c | 162 |
| expr_325 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (ram, 0x99b204, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3c724c | 163 |
| expr_327 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4), (ram, 0x99b208, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3c724c | 164 |
| expr_329 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (ram, 0x99b20c, 4) | — | — |
| stmt_330 | StmtNode | return | 0x3c7254 | 165 |
| expr_331 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3c7254 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3c7254 | 167 |
| expr_335 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3c7254 | 168 |
| expr_337 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3c7254 | 169 |
| expr_339 | ExprNode | (ram, 0x99b208, 4) (ram, 0x99b208, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3c7254 | 170 |
| expr_341 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c6fac | (register, 0x4000, 4) = (ram, 0x32ad70, 8)((const, 0x10, 4), (const, 0x509, 4), (unique, 0x10000104, 8), (unique, 0x1000010c, 8)) | (register, 0x4000, 4) | (ram, 0x32ad70, 8), (const, 0x10, 4), (const, 0x509, 4), (unique, 0... | inferred |
| 1 | 0x3c6fac | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x23, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x23, 4) | inferred |
| 2 | 0x3c6fac | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x23, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x23, 4) | inferred |
| 3 | 0x3c6fac | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0x23, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0x23, 4) | inferred |
| 4 | 0x3c6fac | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x23, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x23, 4) | inferred |
| 5 | 0x3c6fac | (unique, 0x10000104, 8) = ptrsub((const, 0x0, 8), (const, 0x3c7258, 8)) | (unique, 0x10000104, 8) | (const, 0x0, 8), (const, 0x3c7258, 8) | inferred |
| 6 | 0x3c6fac | (unique, 0x1000010c, 8) = ptrsub((const, 0x0, 8), (const, 0x3c7350, 8)) | (unique, 0x1000010c, 8) | (const, 0x0, 8), (const, 0x3c7350, 8) | inferred |
| 7 | 0x3c6fd4 | (register, 0x4000, 4) = (ram, 0x31a300, 8)((const, 0x30, 4), (const, 0x509, 4), (unique, 0x10000114, 8), (unique, 0x1000011c, 8), (unique, 0x10000124, 8)) | (register, 0x4000, 4) | (ram, 0x31a300, 8), (const, 0x30, 4), (const, 0x509, 4), (unique, 0... | inferred |
| 8 | 0x3c6fd4 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x42, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x42, 4) | inferred |
| 9 | 0x3c6fd4 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x42, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x42, 4) | inferred |
| 10 | 0x3c6fd4 | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0x42, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0x42, 4) | inferred |
| 11 | 0x3c6fd4 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x42, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x42, 4) | inferred |
| 12 | 0x3c6fd4 | (unique, 0x10000114, 8) = ptrsub((const, 0x0, 8), (const, 0x3c73dc, 8)) | (unique, 0x10000114, 8) | (const, 0x0, 8), (const, 0x3c73dc, 8) | inferred |
| 13 | 0x3c6fd4 | (unique, 0x1000011c, 8) = ptrsub((const, 0x0, 8), (const, 0x3c7434, 8)) | (unique, 0x1000011c, 8) | (const, 0x0, 8), (const, 0x3c7434, 8) | inferred |
| 14 | 0x3c6fd4 | (unique, 0x10000124, 8) = ptrsub((const, 0x0, 8), (const, 0x3c7498, 8)) | (unique, 0x10000124, 8) | (const, 0x0, 8), (const, 0x3c7498, 8) | inferred |
| 15 | 0x3c6fec | (unique, 0x5a100, 4) = int_or((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 16 | 0x3c7004 | (register, 0x4000, 4) = (ram, 0x327770, 8)((const, 0x10, 4), (const, 0x509, 4), (unique, 0x1000012c, 8), (unique, 0x10000134, 8), (unique, 0x1000013c, 8)) | (register, 0x4000, 4) | (ram, 0x327770, 8), (const, 0x10, 4), (const, 0x509, 4), (unique, 0... | inferred |
| 17 | 0x3c7004 | (ram, 0x99b200, 4) = indirect((register, 0x4000, 4), (const, 0x63, 4)) | (ram, 0x99b200, 4) | (register, 0x4000, 4), (const, 0x63, 4) | inferred |
| 18 | 0x3c7004 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x63, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x63, 4) | inferred |
| 19 | 0x3c7004 | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0x63, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0x63, 4) | inferred |
| 20 | 0x3c7004 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x63, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x63, 4) | inferred |
| 21 | 0x3c7004 | (unique, 0x1000012c, 8) = ptrsub((const, 0x0, 8), (const, 0x3c74ec, 8)) | (unique, 0x1000012c, 8) | (const, 0x0, 8), (const, 0x3c74ec, 8) | inferred |
| 22 | 0x3c7004 | (unique, 0x10000134, 8) = ptrsub((const, 0x0, 8), (const, 0x3c7530, 8)) | (unique, 0x10000134, 8) | (const, 0x0, 8), (const, 0x3c7530, 8) | inferred |
| 23 | 0x3c7004 | (unique, 0x1000013c, 8) = ptrsub((const, 0x0, 8), (const, 0x3c75e4, 8)) | (unique, 0x1000013c, 8) | (const, 0x0, 8), (const, 0x3c75e4, 8) | inferred |
| 24 | 0x3c701c | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (register, 0x4000, 4) | inferred |
| 25 | 0x3c7034 | (register, 0x4000, 4) = (ram, 0x31d000, 8)((const, 0x8, 4), (const, 0x509, 4), (unique, 0x10000144, 8), (unique, 0x1000014c, 8), (unique, 0x10000154, 8)) | (register, 0x4000, 4) | (ram, 0x31d000, 8), (const, 0x8, 4), (const, 0x509, 4), (unique, 0x... | inferred |
| 26 | 0x3c7034 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x84, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x84, 4) | inferred |
| 27 | 0x3c7034 | (ram, 0x99b204, 4) = indirect((register, 0x4000, 4), (const, 0x84, 4)) | (ram, 0x99b204, 4) | (register, 0x4000, 4), (const, 0x84, 4) | inferred |
| 28 | 0x3c7034 | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0x84, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0x84, 4) | inferred |
| 29 | 0x3c7034 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x84, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x84, 4) | inferred |
| 30 | 0x3c7034 | (unique, 0x10000144, 8) = ptrsub((const, 0x0, 8), (const, 0x3c75e8, 8)) | (unique, 0x10000144, 8) | (const, 0x0, 8), (const, 0x3c75e8, 8) | inferred |
| 31 | 0x3c7034 | (unique, 0x1000014c, 8) = ptrsub((const, 0x0, 8), (const, 0x3c75f8, 8)) | (unique, 0x1000014c, 8) | (const, 0x0, 8), (const, 0x3c75f8, 8) | inferred |
| 32 | 0x3c7034 | (unique, 0x10000154, 8) = ptrsub((const, 0x0, 8), (const, 0x3c75fc, 8)) | (unique, 0x10000154, 8) | (const, 0x0, 8), (const, 0x3c75fc, 8) | inferred |
| 33 | 0x3c704c | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (register, 0x4000, 4) | inferred |
| 34 | 0x3c7064 | (register, 0x4000, 4) = (ram, 0x31bea0, 8)((const, 0x10, 4), (const, 0x509, 4), (unique, 0x1000015c, 8), (unique, 0x10000164, 8), (unique, 0x1000016c, 8)) | (register, 0x4000, 4) | (ram, 0x31bea0, 8), (const, 0x10, 4), (const, 0x509, 4), (unique, 0... | inferred |
| 35 | 0x3c7064 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0xa5, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0xa5, 4) | inferred |
| 36 | 0x3c7064 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0xa5, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0xa5, 4) | inferred |
| 37 | 0x3c7064 | (ram, 0x99b208, 4) = indirect((register, 0x4000, 4), (const, 0xa5, 4)) | (ram, 0x99b208, 4) | (register, 0x4000, 4), (const, 0xa5, 4) | inferred |
| 38 | 0x3c7064 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0xa5, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0xa5, 4) | inferred |
| 39 | 0x3c7064 | (unique, 0x1000015c, 8) = ptrsub((const, 0x0, 8), (const, 0x3c7638, 8)) | (unique, 0x1000015c, 8) | (const, 0x0, 8), (const, 0x3c7638, 8) | inferred |
| 40 | 0x3c7064 | (unique, 0x10000164, 8) = ptrsub((const, 0x0, 8), (const, 0x3c7660, 8)) | (unique, 0x10000164, 8) | (const, 0x0, 8), (const, 0x3c7660, 8) | inferred |
| 41 | 0x3c7064 | (unique, 0x1000016c, 8) = ptrsub((const, 0x0, 8), (const, 0x3c76f4, 8)) | (unique, 0x1000016c, 8) | (const, 0x0, 8), (const, 0x3c76f4, 8) | inferred |
| 42 | 0x3c7070 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (register, 0x4000, 4) | inferred |
| 43 | 0x3c7088 | (register, 0x4000, 4) = (ram, 0x31fe20, 8)((const, 0x0, 4), (const, 0x50e, 4), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x31fe20, 8), (const, 0x0, 4), (const, 0x50e, 4), (const, 0x0... | inferred |
| 44 | 0x3c7088 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0xb2, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0xb2, 4) | inferred |
| 45 | 0x3c7088 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0xb2, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0xb2, 4) | inferred |
| 46 | 0x3c7088 | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0xb2, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0xb2, 4) | inferred |
| 47 | 0x3c7088 | (ram, 0x99b20c, 4) = indirect((register, 0x4000, 4), (const, 0xb2, 4)) | (ram, 0x99b20c, 4) | (register, 0x4000, 4), (const, 0xb2, 4) | inferred |
| 48 | 0x3c708c | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (register, 0x4000, 4) | inferred |
| 49 | 0x3c70a4 | (register, 0x4000, 4) = (ram, 0x325450, 8)((const, 0x0, 4), (const, 0x50e, 4), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x325450, 8), (const, 0x0, 4), (const, 0x50e, 4), (const, 0x0... | inferred |
| 50 | 0x3c70a4 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0xbc, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0xbc, 4) | inferred |
| 51 | 0x3c70a4 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0xbc, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0xbc, 4) | inferred |
| 52 | 0x3c70a4 | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0xbc, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0xbc, 4) | inferred |
| 53 | 0x3c70a4 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0xbc, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0xbc, 4) | inferred |
| 54 | 0x3c70b4 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (register, 0x4000, 4) | inferred |
| 55 | 0x3c70c8 | (register, 0x4000, 4) = (ram, 0x31fcd0, 8)((const, 0x50e, 4), (unique, 0x10000174, 8), (unique, 0x1000017c, 8), (unique, 0x10000184, 8)) | (register, 0x4000, 4) | (ram, 0x31fcd0, 8), (const, 0x50e, 4), (unique, 0x10000174, 8), (un... | inferred |
| 56 | 0x3c70c8 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0xd9, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0xd9, 4) | inferred |
| 57 | 0x3c70c8 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0xd9, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0xd9, 4) | inferred |
| 58 | 0x3c70c8 | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0xd9, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0xd9, 4) | inferred |
| 59 | 0x3c70c8 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0xd9, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0xd9, 4) | inferred |
| 60 | 0x3c70c8 | (unique, 0x10000174, 8) = ptrsub((const, 0x0, 8), (const, 0x3c7764, 8)) | (unique, 0x10000174, 8) | (const, 0x0, 8), (const, 0x3c7764, 8) | inferred |
| 61 | 0x3c70c8 | (unique, 0x1000017c, 8) = ptrsub((const, 0x0, 8), (const, 0x3c77a0, 8)) | (unique, 0x1000017c, 8) | (const, 0x0, 8), (const, 0x3c77a0, 8) | inferred |
| 62 | 0x3c70c8 | (unique, 0x10000184, 8) = ptrsub((const, 0x0, 8), (const, 0x3c77bc, 8)) | (unique, 0x10000184, 8) | (const, 0x0, 8), (const, 0x3c77bc, 8) | inferred |
| 63 | 0x3c70d8 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (register, 0x4000, 4) | inferred |
| 64 | 0x3c70ec | (register, 0x4000, 4) = (ram, 0x326550, 8)((const, 0x50e, 4), (unique, 0x1000018c, 8), (unique, 0x10000194, 8), (unique, 0x1000019c, 8)) | (register, 0x4000, 4) | (ram, 0x326550, 8), (const, 0x50e, 4), (unique, 0x1000018c, 8), (un... | inferred |
| 65 | 0x3c70ec | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0xf6, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0xf6, 4) | inferred |
| 66 | 0x3c70ec | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0xf6, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0xf6, 4) | inferred |
| 67 | 0x3c70ec | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0xf6, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0xf6, 4) | inferred |
| 68 | 0x3c70ec | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0xf6, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0xf6, 4) | inferred |
| 69 | 0x3c70ec | (unique, 0x1000018c, 8) = ptrsub((const, 0x0, 8), (const, 0x3c77cc, 8)) | (unique, 0x1000018c, 8) | (const, 0x0, 8), (const, 0x3c77cc, 8) | inferred |
| 70 | 0x3c70ec | (unique, 0x10000194, 8) = ptrsub((const, 0x0, 8), (const, 0x3c7818, 8)) | (unique, 0x10000194, 8) | (const, 0x0, 8), (const, 0x3c7818, 8) | inferred |
| 71 | 0x3c70ec | (unique, 0x1000019c, 8) = ptrsub((const, 0x0, 8), (const, 0x3c7858, 8)) | (unique, 0x1000019c, 8) | (const, 0x0, 8), (const, 0x3c7858, 8) | inferred |
| 72 | 0x3c70f0 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (register, 0x4000, 4) | inferred |
| 73 | 0x3c7108 | (register, 0x4000, 4) = (ram, 0x31fe20, 8)((const, 0x0, 4), (const, 0x510, 4), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x31fe20, 8), (const, 0x0, 4), (const, 0x510, 4), (const, 0x0... | inferred |
| 74 | 0x3c7108 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x100, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x100, 4) | inferred |
| 75 | 0x3c7108 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x100, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x100, 4) | inferred |
| 76 | 0x3c7108 | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0x100, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0x100, 4) | inferred |
| 77 | 0x3c7108 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x100, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x100, 4) | inferred |
| 78 | 0x3c710c | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (register, 0x4000, 4) | inferred |
| 79 | 0x3c7124 | (register, 0x4000, 4) = (ram, 0x325450, 8)((const, 0x0, 4), (const, 0x510, 4), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x325450, 8), (const, 0x0, 4), (const, 0x510, 4), (const, 0x0... | inferred |
| 80 | 0x3c7124 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x10a, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x10a, 4) | inferred |
| 81 | 0x3c7124 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x10a, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x10a, 4) | inferred |
| 82 | 0x3c7124 | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0x10a, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0x10a, 4) | inferred |
| 83 | 0x3c7124 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x10a, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x10a, 4) | inferred |
| 84 | 0x3c7134 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (register, 0x4000, 4) | inferred |
| 85 | 0x3c7148 | (register, 0x4000, 4) = (ram, 0x31fcd0, 8)((const, 0x510, 4), (unique, 0x100001a4, 8), (unique, 0x100001ac, 8), (unique, 0x100001b4, 8)) | (register, 0x4000, 4) | (ram, 0x31fcd0, 8), (const, 0x510, 4), (unique, 0x100001a4, 8), (un... | inferred |
| 86 | 0x3c7148 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x127, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x127, 4) | inferred |
| 87 | 0x3c7148 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x127, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x127, 4) | inferred |
| 88 | 0x3c7148 | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0x127, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0x127, 4) | inferred |
| 89 | 0x3c7148 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x127, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x127, 4) | inferred |
| 90 | 0x3c7148 | (unique, 0x100001a4, 8) = ptrsub((const, 0x0, 8), (const, 0x3c7880, 8)) | (unique, 0x100001a4, 8) | (const, 0x0, 8), (const, 0x3c7880, 8) | inferred |
| 91 | 0x3c7148 | (unique, 0x100001ac, 8) = ptrsub((const, 0x0, 8), (const, 0x3c78ac, 8)) | (unique, 0x100001ac, 8) | (const, 0x0, 8), (const, 0x3c78ac, 8) | inferred |
| 92 | 0x3c7148 | (unique, 0x100001b4, 8) = ptrsub((const, 0x0, 8), (const, 0x3c78b4, 8)) | (unique, 0x100001b4, 8) | (const, 0x0, 8), (const, 0x3c78b4, 8) | inferred |
| 93 | 0x3c7158 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (register, 0x4000, 4) | inferred |
| 94 | 0x3c716c | (register, 0x4000, 4) = (ram, 0x326550, 8)((const, 0x510, 4), (unique, 0x100001bc, 8), (unique, 0x100001c4, 8), (unique, 0x100001cc, 8)) | (register, 0x4000, 4) | (ram, 0x326550, 8), (const, 0x510, 4), (unique, 0x100001bc, 8), (un... | inferred |
| 95 | 0x3c716c | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x144, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x144, 4) | inferred |
| 96 | 0x3c716c | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x144, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x144, 4) | inferred |
| 97 | 0x3c716c | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0x144, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0x144, 4) | inferred |
| 98 | 0x3c716c | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x144, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x144, 4) | inferred |
| 99 | 0x3c716c | (unique, 0x100001bc, 8) = ptrsub((const, 0x0, 8), (const, 0x3c78b8, 8)) | (unique, 0x100001bc, 8) | (const, 0x0, 8), (const, 0x3c78b8, 8) | inferred |
| 100 | 0x3c716c | (unique, 0x100001c4, 8) = ptrsub((const, 0x0, 8), (const, 0x3c78e4, 8)) | (unique, 0x100001c4, 8) | (const, 0x0, 8), (const, 0x3c78e4, 8) | inferred |
| 101 | 0x3c716c | (unique, 0x100001cc, 8) = ptrsub((const, 0x0, 8), (const, 0x3c78ec, 8)) | (unique, 0x100001cc, 8) | (const, 0x0, 8), (const, 0x3c78ec, 8) | inferred |
| 102 | 0x3c7170 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (register, 0x4000, 4) | inferred |
| 103 | 0x3c7188 | (register, 0x4000, 4) = (ram, 0x327770, 8)((const, 0x0, 4), (const, 0x1f, 4), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x327770, 8), (const, 0x0, 4), (const, 0x1f, 4), (const, 0x0,... | inferred |
| 104 | 0x3c7188 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x150, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x150, 4) | inferred |
| 105 | 0x3c7188 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x150, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x150, 4) | inferred |
| 106 | 0x3c7188 | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0x150, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0x150, 4) | inferred |
| 107 | 0x3c7188 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x150, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x150, 4) | inferred |
| 108 | 0x3c71a4 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (register, 0x4000, 4) | inferred |
| 109 | 0x3c71ac | (register, 0x4000, 4) = (ram, 0x3194f0, 8)((const, 0x1f, 4), (unique, 0x100000ec, 8), (unique, 0x100000f4, 8), (unique, 0x100000fc, 8)) | (register, 0x4000, 4) | (ram, 0x3194f0, 8), (const, 0x1f, 4), (unique, 0x100000ec, 8), (uni... | inferred |
| 110 | 0x3c71ac | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x160, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x160, 4) | inferred |
| 111 | 0x3c71ac | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x160, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x160, 4) | inferred |
| 112 | 0x3c71ac | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0x160, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0x160, 4) | inferred |
| 113 | 0x3c71ac | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x160, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x160, 4) | inferred |
| 114 | 0x3c71ac | (unique, 0x100000ec, 8) = ptrsub((const, 0x0, 8), (const, 0x3b9a3c, 8)) | (unique, 0x100000ec, 8) | (const, 0x0, 8), (const, 0x3b9a3c, 8) | inferred |
| 115 | 0x3c71ac | (unique, 0x100000f4, 8) = ptrsub((const, 0x0, 8), (const, 0x3b9a98, 8)) | (unique, 0x100000f4, 8) | (const, 0x0, 8), (const, 0x3b9a98, 8) | inferred |
| 116 | 0x3c71ac | (unique, 0x100000fc, 8) = ptrsub((const, 0x0, 8), (const, 0x3b9ae8, 8)) | (unique, 0x100000fc, 8) | (const, 0x0, 8), (const, 0x3b9ae8, 8) | inferred |
| 117 | 0x3c71b0 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (register, 0x4000, 4) | inferred |
| 118 | 0x3c71c8 | (register, 0x4000, 4) = (ram, 0x31cc20, 8)((const, 0x0, 4), (const, 0x1f, 4), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x31cc20, 8), (const, 0x0, 4), (const, 0x1f, 4), (const, 0x0,... | inferred |
| 119 | 0x3c71c8 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x16c, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x16c, 4) | inferred |
| 120 | 0x3c71c8 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x16c, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x16c, 4) | inferred |
| 121 | 0x3c71c8 | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0x16c, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0x16c, 4) | inferred |
| 122 | 0x3c71c8 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x16c, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x16c, 4) | inferred |
| 123 | 0x3c71e4 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (register, 0x4000, 4) | inferred |
| 124 | 0x3c71ec | (register, 0x4000, 4) = (ram, 0x330460, 8)((const, 0x1f, 4), (unique, 0x100000bc, 8), (unique, 0x100000c4, 8), (unique, 0x100000cc, 8)) | (register, 0x4000, 4) | (ram, 0x330460, 8), (const, 0x1f, 4), (unique, 0x100000bc, 8), (uni... | inferred |
| 125 | 0x3c71ec | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x17c, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x17c, 4) | inferred |
| 126 | 0x3c71ec | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x17c, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x17c, 4) | inferred |
| 127 | 0x3c71ec | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0x17c, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0x17c, 4) | inferred |
| 128 | 0x3c71ec | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x17c, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x17c, 4) | inferred |
| 129 | 0x3c71ec | (unique, 0x100000bc, 8) = ptrsub((const, 0x0, 8), (const, 0x3b814c, 8)) | (unique, 0x100000bc, 8) | (const, 0x0, 8), (const, 0x3b814c, 8) | inferred |
| 130 | 0x3c71ec | (unique, 0x100000c4, 8) = ptrsub((const, 0x0, 8), (const, 0x3b81a8, 8)) | (unique, 0x100000c4, 8) | (const, 0x0, 8), (const, 0x3b81a8, 8) | inferred |
| 131 | 0x3c71ec | (unique, 0x100000cc, 8) = ptrsub((const, 0x0, 8), (const, 0x3b81f8, 8)) | (unique, 0x100000cc, 8) | (const, 0x0, 8), (const, 0x3b81f8, 8) | inferred |
| 132 | 0x3c71f0 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (register, 0x4000, 4) | inferred |
| 133 | 0x3c7208 | (register, 0x4000, 4) = (ram, 0x325450, 8)((const, 0x0, 4), (const, 0x1f, 4), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x325450, 8), (const, 0x0, 4), (const, 0x1f, 4), (const, 0x0,... | inferred |
| 134 | 0x3c7208 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x188, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x188, 4) | inferred |
| 135 | 0x3c7208 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x188, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x188, 4) | inferred |
| 136 | 0x3c7208 | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0x188, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0x188, 4) | inferred |
| 137 | 0x3c7208 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x188, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x188, 4) | inferred |
| 138 | 0x3c7224 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (register, 0x4000, 4) | inferred |
| 139 | 0x3c722c | (register, 0x4000, 4) = (ram, 0x326550, 8)((const, 0x1f, 4), (unique, 0x100000d4, 8), (unique, 0x100000dc, 8), (unique, 0x100000e4, 8)) | (register, 0x4000, 4) | (ram, 0x326550, 8), (const, 0x1f, 4), (unique, 0x100000d4, 8), (uni... | inferred |
| 140 | 0x3c722c | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x198, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x198, 4) | inferred |
| 141 | 0x3c722c | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x198, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x198, 4) | inferred |
| 142 | 0x3c722c | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0x198, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0x198, 4) | inferred |
| 143 | 0x3c722c | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x198, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x198, 4) | inferred |
| 144 | 0x3c722c | (unique, 0x100000d4, 8) = ptrsub((const, 0x0, 8), (const, 0x3b8218, 8)) | (unique, 0x100000d4, 8) | (const, 0x0, 8), (const, 0x3b8218, 8) | inferred |
| 145 | 0x3c722c | (unique, 0x100000dc, 8) = ptrsub((const, 0x0, 8), (const, 0x3b8274, 8)) | (unique, 0x100000dc, 8) | (const, 0x0, 8), (const, 0x3b8274, 8) | inferred |
| 146 | 0x3c722c | (unique, 0x100000e4, 8) = ptrsub((const, 0x0, 8), (const, 0x3b82c4, 8)) | (unique, 0x100000e4, 8) | (const, 0x0, 8), (const, 0x3b82c4, 8) | inferred |
| 147 | 0x3c7230 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (register, 0x4000, 4) | inferred |
| 148 | 0x3c7234 | (unique, 0x30c00, 1) = int_sless((unique, 0x100001d4, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100001d4, 4), (const, 0x0, 4) | inferred |
| 149 | 0x3c7234 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c7248, 1) |  | (ram, 0x3c7248, 1), (unique, 0x30c00, 1) | inferred |
| 150 | 0x3c7234 | (unique, 0x100001d4, 4) = cast((unique, 0x5a100, 4)) | (unique, 0x100001d4, 4) | (unique, 0x5a100, 4) | inferred |
| 151 | 0x3c7238 | (register, 0x4000, 4) = (ram, 0x32cb80, 8)() | (register, 0x4000, 4) | (ram, 0x32cb80, 8) | inferred |
| 152 | 0x3c7238 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x1a1, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x1a1, 4) | inferred |
| 153 | 0x3c7238 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x1a1, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x1a1, 4) | inferred |
| 154 | 0x3c7238 | (ram, 0x99b208, 4) = indirect((ram, 0x99b208, 4), (const, 0x1a1, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (const, 0x1a1, 4) | inferred |
| 155 | 0x3c7238 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x1a1, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x1a1, 4) | inferred |
| 156 | 0x3c723c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 157 | 0x3c7240 | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |
| 158 | 0x3c7244 | branch((ram, 0x3c724c, 1)) |  | (ram, 0x3c724c, 1) | inferred |
| 159 | 0x3c7248 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 160 | 0x3c724c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 161 | 0x3c724c | (ram, 0x99b200, 4) = phi((ram, 0x99b200, 4), (ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (ram, 0x99b200, 4) | inferred |
| 162 | 0x3c724c | (ram, 0x99b204, 4) = phi((ram, 0x99b204, 4), (ram, 0x99b204, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (ram, 0x99b204, 4) | inferred |
| 163 | 0x3c724c | (ram, 0x99b208, 4) = phi((ram, 0x99b208, 4), (ram, 0x99b208, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4), (ram, 0x99b208, 4) | inferred |
| 164 | 0x3c724c | (ram, 0x99b20c, 4) = phi((ram, 0x99b20c, 4), (ram, 0x99b20c, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (ram, 0x99b20c, 4) | inferred |
| 165 | 0x3c7254 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 166 | 0x3c7254 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 167 | 0x3c7254 | (ram, 0x99b200, 4) = copy((ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4) | inferred |
| 168 | 0x3c7254 | (ram, 0x99b204, 4) = copy((ram, 0x99b204, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4) | inferred |
| 169 | 0x3c7254 | (ram, 0x99b208, 4) = copy((ram, 0x99b208, 4)) | (ram, 0x99b208, 4) | (ram, 0x99b208, 4) | inferred |
| 170 | 0x3c7254 | (ram, 0x99b20c, 4) = copy((ram, 0x99b20c, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3c6f88\n0x3c7234"]
    BB1["Block 1\n0x3c7248\n0x3c7248"]
    BB2["Block 2\n0x3c7238\n0x3c7244"]
    BB3["Block 3\n0x3c724c\n0x3c7254"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c6f88 | 0x3c7234 | 0 | 2 |
| 1 | 0x3c7248 | 0x3c7248 | 1 | 1 |
| 2 | 0x3c7238 | 0x3c7244 | 1 | 1 |
| 3 | 0x3c724c | 0x3c7254 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3c6f88\n0x3c7237"]
    BB1["Block 1\n0x3c7238\n0x3c7247"]
    BB2["Block 2\n0x3c7248\n0x3c724b"]
    BB3["Block 3\n0x3c724c\n0x3c7257"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c6f88 | 0x3c7237 | 172 |
| 1 | 0x3c7238 | 0x3c7247 | 4 |
| 2 | 0x3c7248 | 0x3c724b | 1 |
| 3 | 0x3c724c | 0x3c7257 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ad70, 8) |
| call_arg | callee: (ram, 0x31a300, 8) |
| call_arg | callee: (ram, 0x327770, 8) |
| call_arg | callee: (ram, 0x31d000, 8) |
| call_arg | callee: (ram, 0x31bea0, 8) |
| call_arg | callee: (ram, 0x31fe20, 8) |
| call_arg | callee: (ram, 0x325450, 8) |
| call_arg | callee: (ram, 0x31fcd0, 8) |
| call_arg | callee: (ram, 0x326550, 8) |
| call_arg | callee: (ram, 0x31fe20, 8) |
| call_arg | callee: (ram, 0x325450, 8) |
| call_arg | callee: (ram, 0x31fcd0, 8) |
| call_arg | callee: (ram, 0x326550, 8) |
| call_arg | callee: (ram, 0x327770, 8) |
| call_arg | callee: (ram, 0x3194f0, 8) |
| call_arg | callee: (ram, 0x31cc20, 8) |
| call_arg | callee: (ram, 0x330460, 8) |
| call_arg | callee: (ram, 0x325450, 8) |
| call_arg | callee: (ram, 0x326550, 8) |
| call_arg | callee: (ram, 0x32cb80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpWorldObjRegisterExtensions["_rpWorldObjRegisterExtensions"]
    _rpWorldObjRegisterExtensions_caller["_rpWorldObjRegisterExtensions"]
    _rpWorldObjRegisterExtensions_caller --> _rpWorldObjRegisterExtensions
    RwEngineRegisterPlugin_callee["RwEngineRegisterPlugin"]
    _rpWorldObjRegisterExtensions -->|"call"| RwEngineRegisterPlugin_callee
    RwCameraRegisterPlugin_callee["RwCameraRegisterPlugin"]
    _rpWorldObjRegisterExtensions -->|"call"| RwCameraRegisterPlugin_callee
    RpAtomicRegisterPlugin_callee["RpAtomicRegisterPlugin"]
    _rpWorldObjRegisterExtensions -->|"call"| RpAtomicRegisterPlugin_callee
    RpClumpRegisterPlugin_callee["RpClumpRegisterPlugin"]
    _rpWorldObjRegisterExtensions -->|"call"| RpClumpRegisterPlugin_callee
    RpLightRegisterPlugin_callee["RpLightRegisterPlugin"]
    _rpWorldObjRegisterExtensions -->|"call"| RpLightRegisterPlugin_callee
    RpGeometryRegisterPlugin_callee["RpGeometryRegisterPlugin"]
    _rpWorldObjRegisterExtensions -->|"call"| RpGeometryRegisterPlugin_callee
    RpWorldSectorRegisterPlugin_callee["RpWorldSectorRegisterPlugin"]
    _rpWorldObjRegisterExtensions -->|"call"| RpWorldSectorRegisterPlugin_callee
    RpGeometryRegisterPluginStream_callee["RpGeometryRegisterPluginStream"]
    _rpWorldObjRegisterExtensions -->|"call"| RpGeometryRegisterPluginStream_callee
    RpWorldSectorRegisterPluginStream_callee["RpWorldSectorRegisterPluginStream"]
    _rpWorldObjRegisterExtensions -->|"call"| RpWorldSectorRegisterPluginStream_callee
    RpGeometryRegisterPlugin_callee["RpGeometryRegisterPlugin"]
    _rpWorldObjRegisterExtensions -->|"call"| RpGeometryRegisterPlugin_callee
    RpWorldSectorRegisterPlugin_callee["RpWorldSectorRegisterPlugin"]
    _rpWorldObjRegisterExtensions -->|"call"| RpWorldSectorRegisterPlugin_callee
    RpGeometryRegisterPluginStream_callee["RpGeometryRegisterPluginStream"]
    _rpWorldObjRegisterExtensions -->|"call"| RpGeometryRegisterPluginStream_callee
    RpWorldSectorRegisterPluginStream_callee["RpWorldSectorRegisterPluginStream"]
    _rpWorldObjRegisterExtensions -->|"call"| RpWorldSectorRegisterPluginStream_callee
    RpAtomicRegisterPlugin_callee["RpAtomicRegisterPlugin"]
    _rpWorldObjRegisterExtensions -->|"call"| RpAtomicRegisterPlugin_callee
    RpAtomicRegisterPluginStream_callee["RpAtomicRegisterPluginStream"]
    _rpWorldObjRegisterExtensions -->|"call"| RpAtomicRegisterPluginStream_callee
    RpWorldRegisterPlugin_callee["RpWorldRegisterPlugin"]
    _rpWorldObjRegisterExtensions -->|"call"| RpWorldRegisterPlugin_callee
    RpWorldRegisterPluginStream_callee["RpWorldRegisterPluginStream"]
    _rpWorldObjRegisterExtensions -->|"call"| RpWorldRegisterPluginStream_callee
    RpWorldSectorRegisterPlugin_callee["RpWorldSectorRegisterPlugin"]
    _rpWorldObjRegisterExtensions -->|"call"| RpWorldSectorRegisterPlugin_callee
    RpWorldSectorRegisterPluginStream_callee["RpWorldSectorRegisterPluginStream"]
    _rpWorldObjRegisterExtensions -->|"call"| RpWorldSectorRegisterPluginStream_callee
    _rpWorldPipeAttach_callee["_rpWorldPipeAttach"]
    _rpWorldObjRegisterExtensions -->|"call"| _rpWorldPipeAttach_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpWorldObjRegisterExtensions` | `—` | `0x31ca70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwEngineRegisterPlugin` | `—` | `0x32ad70` | `0x3c6fac` | No | Yes | RwEngineRegisterPlugin |
| `RwCameraRegisterPlugin` | `—` | `0x31a300` | `0x3c6fd4` | No | Yes | RwCameraRegisterPlugin |
| `RpAtomicRegisterPlugin` | `—` | `0x327770` | `0x3c7004` | No | Yes | RpAtomicRegisterPlugin |
| `RpClumpRegisterPlugin` | `—` | `0x31d000` | `0x3c7034` | No | Yes | RpClumpRegisterPlugin |
| `RpLightRegisterPlugin` | `—` | `0x31bea0` | `0x3c7064` | No | Yes | RpLightRegisterPlugin |
| `RpGeometryRegisterPlugin` | `—` | `0x31fe20` | `0x3c7088` | No | Yes | RpGeometryRegisterPlugin |
| `RpWorldSectorRegisterPlugin` | `—` | `0x325450` | `0x3c70a4` | No | Yes | RpWorldSectorRegisterPlugin |
| `RpGeometryRegisterPluginStream` | `—` | `0x31fcd0` | `0x3c70c8` | No | Yes | RpGeometryRegisterPluginStream |
| `RpWorldSectorRegisterPluginStream` | `—` | `0x326550` | `0x3c70ec` | No | Yes | RpWorldSectorRegisterPluginStream |
| `RpGeometryRegisterPlugin` | `—` | `0x31fe20` | `0x3c7108` | No | Yes | RpGeometryRegisterPlugin |
| `RpWorldSectorRegisterPlugin` | `—` | `0x325450` | `0x3c7124` | No | Yes | RpWorldSectorRegisterPlugin |
| `RpGeometryRegisterPluginStream` | `—` | `0x31fcd0` | `0x3c7148` | No | Yes | RpGeometryRegisterPluginStream |
| `RpWorldSectorRegisterPluginStream` | `—` | `0x326550` | `0x3c716c` | No | Yes | RpWorldSectorRegisterPluginStream |
| `RpAtomicRegisterPlugin` | `—` | `0x327770` | `0x3c7188` | No | Yes | RpAtomicRegisterPlugin |
| `RpAtomicRegisterPluginStream` | `—` | `0x3194f0` | `0x3c71ac` | No | Yes | RpAtomicRegisterPluginStream |
| `RpWorldRegisterPlugin` | `—` | `0x31cc20` | `0x3c71c8` | No | Yes | RpWorldRegisterPlugin |
| `RpWorldRegisterPluginStream` | `—` | `0x330460` | `0x3c71ec` | No | Yes | RpWorldRegisterPluginStream |
| `RpWorldSectorRegisterPlugin` | `—` | `0x325450` | `0x3c7208` | No | Yes | RpWorldSectorRegisterPlugin |
| `RpWorldSectorRegisterPluginStream` | `—` | `0x326550` | `0x3c722c` | No | Yes | RpWorldSectorRegisterPluginStream |
| `_rpWorldPipeAttach` | `—` | `0x32cb80` | `0x3c7238` | No | Yes | _rpWorldPipeAttach |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f5e8` | — | — | DATA | No | Yes |
| `0x31ca7c` | _rpWorldObjRegisterExtensions | — | COMPUTED_CALL | Yes | Yes |
| `0x86b428` | — | — | INDIRECTION | No | Yes |
| `0x899b00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rpWorldObjRegisterExtensions | — | WRITE | Yes | Yes |
