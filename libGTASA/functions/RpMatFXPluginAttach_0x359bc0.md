# Function: `RpMatFXPluginAttach`

| Property | Value |
| -------- | ----- |
| **Address** | `0x359bc0` |
| **Signature** | `RwBool RpMatFXPluginAttach(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 95 |
| **Body Range** | `0x359bc0` .. `0x359d3b` |

## Function Metadata

**Comment:**

rpmatfx.cpp:1876
DWARF DIE: 807fe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x359bc0
 * Signature: RwBool RpMatFXPluginAttach(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwEngineRegisterPlugin @ 0x32ad70 | (global)
 * CALLEE: RpMaterialRegisterPlugin @ 0x32e8c0 | (global)
 * CALLEE: RpMaterialRegisterPluginStream @ 0x325810 | (global)
 * CALLEE: RpAtomicRegisterPlugin @ 0x327770 | (global)
 * CALLEE: RpAtomicRegisterPluginStream @ 0x3194f0 | (global)
 * CALLEE: RpWorldSectorRegisterPlugin @ 0x325450 | (global)
 * CALLEE: RpWorldSectorRegisterPluginStream @ 0x326550 | (global)
 * TYPE: uint | uint
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* rpmatfx.cpp:1876
   DWARF DIE: 807fe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RpMatFXPluginAttach(void)

{
  RwInt32 RVar1;
  uint uVar2;
  
                    /* Unresolved local var: RwInt32 offset@[???] */
  RVar1 = RwEngineRegisterPlugin(0,0x120,MatFXOpen,MatFXClose);
  if (RVar1 < 0) {
    return 0;
  }
  MatFXMaterialDataOffset =
       RpMaterialRegisterPlugin
                 (8,0x120,MatFXMaterialConstructor,MatFXMaterialDestructor,MatFXMaterialCopy);
  if (MatFXMaterialDataOffset < 0) {
    return 0;
  }
  RVar1 = RpMaterialRegisterPluginStream
                    (0x120,MatFXMaterialStreamRead,MatFXMaterialStreamWrite,
                     MatFXMaterialStreamGetSize);
  if (RVar1 < 0) {
    return 0;
  }
  MatFXAtomicDataOffset =
       RpAtomicRegisterPlugin(4,0x120,MatFXAtomicConstructor,MatFXAtomicDestructor,MatFXAtomicCopy);
  if (-1 < MatFXAtomicDataOffset) {
    RVar1 = RpAtomicRegisterPluginStream
                      (0x120,MatFXAtomicStreamRead,MatFXAtomicStreamWrite,MatFXAtomicStreamGetSize);
    if (RVar1 < 0) {
      return 0;
    }
    MatFXWorldSectorDataOffset =
         RpWorldSectorRegisterPlugin
                   (4,0x120,MatFXWorldSectorConstructor,MatFXWorldSectorDestructor,
                    MatFXWorldSectorCopy);
    if (-1 < MatFXWorldSectorDataOffset) {
      uVar2 = RpWorldSectorRegisterPluginStream
                        (0x120,MatFXWorldSectorStreamRead,MatFXWorldSectorStreamWrite,
                         MatFXWorldSectorStreamGetSize);
      return uVar2 >> 0x1f ^ 1;
    }
    return 0;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x359be0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ad70, 8), (const, 0x0, 4), (const, 0x120, 4), (unique, 0x10...` | Direct function call |
| 1 | `0x359be0` | **INDIRECT** | `(ram, 0x994758, 4)` | `(ram, 0x994758, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x359be0` | **INDIRECT** | `(ram, 0x99475c, 4)` | `(ram, 0x99475c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x359be0` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x359be0` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(const, 0x0, 8), (const, 0x359d3c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x359be0` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(const, 0x0, 8), (const, 0x359db8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x359be4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 7 | `0x359be4` | **CBRANCH** | `` | `(ram, 0x359cf4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x359c08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e8c0, 8), (const, 0x8, 4), (const, 0x120, 4), (unique, 0x10...` | Direct function call |
| 9 | `0x359c08` | **INDIRECT** | `(ram, 0x994758, 4)` | `(ram, 0x994758, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x359c08` | **INDIRECT** | `(ram, 0x99475c, 4)` | `(ram, 0x99475c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x359c08` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x359c08` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0x359e10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x359c08` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(const, 0x0, 8), (const, 0x359e24, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x359c08` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8), (const, 0x359e94, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x359c14` | **COPY** | `(ram, 0x994740, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 16 | `0x359c18` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 17 | `0x359c18` | **CBRANCH** | `` | `(ram, 0x359d00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x359c38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325810, 8), (const, 0x120, 4), (unique, 0x10000081, 8), (uniq...` | Direct function call |
| 19 | `0x359c38` | **INDIRECT** | `(ram, 0x994758, 4)` | `(ram, 0x994758, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x359c38` | **INDIRECT** | `(ram, 0x99475c, 4)` | `(ram, 0x99475c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x359c38` | **INDIRECT** | `(ram, 0x994740, 4)` | `(register, 0x4000, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x359c38` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(const, 0x0, 8), (const, 0x35a210, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x359c38` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0x35a5a8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x359c38` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(const, 0x0, 8), (const, 0x35a7a8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x359c3c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 26 | `0x359c3c` | **CBRANCH** | `` | `(ram, 0x359d0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x359c60` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327770, 8), (const, 0x4, 4), (const, 0x120, 4), (unique, 0x10...` | Direct function call |
| 28 | `0x359c60` | **INDIRECT** | `(ram, 0x994758, 4)` | `(ram, 0x994758, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x359c60` | **INDIRECT** | `(ram, 0x99475c, 4)` | `(ram, 0x99475c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x359c60` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x359c60` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(const, 0x0, 8), (const, 0x35a8ec, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x359c60` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(const, 0x0, 8), (const, 0x35a8fc, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x359c60` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(const, 0x0, 8), (const, 0x35a90c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x359c68` | **COPY** | `(ram, 0x994758, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 35 | `0x359c6c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 36 | `0x359c6c` | **CBRANCH** | `` | `(ram, 0x359d18, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x359c8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3194f0, 8), (const, 0x120, 4), (unique, 0x100000b1, 8), (uniq...` | Direct function call |
| 38 | `0x359c8c` | **INDIRECT** | `(ram, 0x994758, 4)` | `(register, 0x4000, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x359c8c` | **INDIRECT** | `(ram, 0x99475c, 4)` | `(ram, 0x99475c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x359c8c` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x359c8c` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(const, 0x0, 8), (const, 0x35a928, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x359c8c` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(const, 0x0, 8), (const, 0x35a998, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x359c8c` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(const, 0x0, 8), (const, 0x35a9cc, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x359c90` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 45 | `0x359c90` | **CBRANCH** | `` | `(ram, 0x359d24, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x359cb4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325450, 8), (const, 0x4, 4), (const, 0x120, 4), (unique, 0x10...` | Direct function call |
| 47 | `0x359cb4` | **INDIRECT** | `(ram, 0x994758, 4)` | `(ram, 0x994758, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x359cb4` | **INDIRECT** | `(ram, 0x99475c, 4)` | `(ram, 0x99475c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x359cb4` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x359cb4` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(const, 0x0, 8), (const, 0x35a9e8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x359cb4` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(const, 0x0, 8), (const, 0x35a9f8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x359cb4` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(const, 0x0, 8), (const, 0x35aa08, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x359cbc` | **COPY** | `(ram, 0x99475c, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 54 | `0x359cc0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 55 | `0x359cc0` | **CBRANCH** | `` | `(ram, 0x359d30, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 56 | `0x359ce0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326550, 8), (const, 0x120, 4), (unique, 0x100000e1, 8), (uniq...` | Direct function call |
| 57 | `0x359ce0` | **INDIRECT** | `(ram, 0x994758, 4)` | `(ram, 0x994758, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x359ce0` | **INDIRECT** | `(ram, 0x99475c, 4)` | `(register, 0x4000, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x359ce0` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x359ce0` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(const, 0x0, 8), (const, 0x35aa24, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x359ce0` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(const, 0x0, 8), (const, 0x35aa94, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x359ce0` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(const, 0x0, 8), (const, 0x35aac8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x359ce4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Unsigned (logical) right bit shift |
| 64 | `0x359ce8` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 65 | `0x359cf0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 66 | `0x359cf0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3f800, 4)` | Direct copy/assignment of a value |
| 67 | `0x359cf0` | **COPY** | `(ram, 0x994758, 4)` | `(ram, 0x994758, 4)` | Direct copy/assignment of a value |
| 68 | `0x359cf0` | **COPY** | `(ram, 0x99475c, 4)` | `(ram, 0x99475c, 4)` | Direct copy/assignment of a value |
| 69 | `0x359cf0` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 70 | `0x359cfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 71 | `0x359cfc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 72 | `0x359cfc` | **COPY** | `(ram, 0x994758, 4)` | `(ram, 0x994758, 4)` | Direct copy/assignment of a value |
| 73 | `0x359cfc` | **COPY** | `(ram, 0x99475c, 4)` | `(ram, 0x99475c, 4)` | Direct copy/assignment of a value |
| 74 | `0x359cfc` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 75 | `0x359d08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 76 | `0x359d08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x359d08` | **COPY** | `(ram, 0x994758, 4)` | `(ram, 0x994758, 4)` | Direct copy/assignment of a value |
| 78 | `0x359d08` | **COPY** | `(ram, 0x99475c, 4)` | `(ram, 0x99475c, 4)` | Direct copy/assignment of a value |
| 79 | `0x359d08` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 80 | `0x359d14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 81 | `0x359d14` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 82 | `0x359d14` | **COPY** | `(ram, 0x994758, 4)` | `(ram, 0x994758, 4)` | Direct copy/assignment of a value |
| 83 | `0x359d14` | **COPY** | `(ram, 0x99475c, 4)` | `(ram, 0x99475c, 4)` | Direct copy/assignment of a value |
| 84 | `0x359d14` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 85 | `0x359d20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 86 | `0x359d20` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 87 | `0x359d20` | **COPY** | `(ram, 0x994758, 4)` | `(ram, 0x994758, 4)` | Direct copy/assignment of a value |
| 88 | `0x359d20` | **COPY** | `(ram, 0x99475c, 4)` | `(ram, 0x99475c, 4)` | Direct copy/assignment of a value |
| 89 | `0x359d20` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 90 | `0x359d2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 91 | `0x359d2c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 92 | `0x359d2c` | **COPY** | `(ram, 0x994758, 4)` | `(ram, 0x994758, 4)` | Direct copy/assignment of a value |
| 93 | `0x359d2c` | **COPY** | `(ram, 0x99475c, 4)` | `(ram, 0x99475c, 4)` | Direct copy/assignment of a value |
| 94 | `0x359d2c` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 95 | `0x359d38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 96 | `0x359d38` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 97 | `0x359d38` | **COPY** | `(ram, 0x994758, 4)` | `(ram, 0x994758, 4)` | Direct copy/assignment of a value |
| 98 | `0x359d38` | **COPY** | `(ram, 0x99475c, 4)` | `(ram, 0x99475c, 4)` | Direct copy/assignment of a value |
| 99 | `0x359d38` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (register, 0x4000, 4) | ? | — | 233 | 234 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 27 | 30 | 3 |
| RVar1 | (register, 0x4000, 4) | ? | — | 97 | 100 | 3 |
| RVar1 | (register, 0x4000, 4) | ? | — | 165 | 168 | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar2 | uint | (register, 0x4000, 4) |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 214 | Edges: 213

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x359bc0 | — |
| block_1 | BlockNode | B1 | 0x359cf4 | — |
| block_2 | BlockNode | B2 | 0x359be8 | — |
| block_3 | BlockNode | B3 | 0x359d00 | — |
| block_4 | BlockNode | B4 | 0x359c1c | — |
| block_5 | BlockNode | B5 | 0x359d0c | — |
| block_6 | BlockNode | B6 | 0x359c40 | — |
| block_7 | BlockNode | B7 | 0x359d18 | — |
| block_8 | BlockNode | B8 | 0x359c70 | — |
| block_9 | BlockNode | B9 | 0x359d24 | — |
| block_10 | BlockNode | B10 | 0x359c94 | — |
| block_11 | BlockNode | B11 | 0x359d30 | — |
| block_12 | BlockNode | B12 | 0x359cc4 | — |
| stmt_0 | StmtNode | call | 0x359be0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32ad70, 8), (const, 0x0, 4), (const, 0x120, 4),... | — | — |
| stmt_2 | StmtNode | assignment | 0x359be0 | 1 |
| expr_3 | ExprNode | (ram, 0x994758, 4) (ram, 0x994758, 4), (const, 0x1b, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x359be0 | 2 |
| expr_5 | ExprNode | (ram, 0x99475c, 4) (ram, 0x99475c, 4), (const, 0x1b, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x359be0 | 3 |
| expr_7 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x1b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x359be0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000059, 8) (const, 0x0, 8), (const, 0x359d3c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x359be0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000061, 8) (const, 0x0, 8), (const, 0x359db8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x359be4 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x359be4 | 7 |
| expr_15 | ExprNode | None (ram, 0x359cf4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | call | 0x359c08 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x32e8c0, 8), (const, 0x8, 4), (const, 0x120, 4),... | — | — |
| stmt_18 | StmtNode | assignment | 0x359c08 | 9 |
| expr_19 | ExprNode | (ram, 0x994758, 4) (ram, 0x994758, 4), (const, 0x3c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x359c08 | 10 |
| expr_21 | ExprNode | (ram, 0x99475c, 4) (ram, 0x99475c, 4), (const, 0x3c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x359c08 | 11 |
| expr_23 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x3c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x359c08 | 12 |
| expr_25 | ExprNode | (unique, 0x10000069, 8) (const, 0x0, 8), (const, 0x359e10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x359c08 | 13 |
| expr_27 | ExprNode | (unique, 0x10000071, 8) (const, 0x0, 8), (const, 0x359e24, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x359c08 | 14 |
| expr_29 | ExprNode | (unique, 0x10000079, 8) (const, 0x0, 8), (const, 0x359e94, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x359c14 | 15 |
| expr_31 | ExprNode | (ram, 0x994740, 4) (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x359c18 | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x359c18 | 17 |
| expr_35 | ExprNode | None (ram, 0x359d00, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | call | 0x359c38 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (ram, 0x325810, 8), (const, 0x120, 4), (unique, 0x10000... | — | — |
| stmt_38 | StmtNode | assignment | 0x359c38 | 19 |
| expr_39 | ExprNode | (ram, 0x994758, 4) (ram, 0x994758, 4), (const, 0x61, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x359c38 | 20 |
| expr_41 | ExprNode | (ram, 0x99475c, 4) (ram, 0x99475c, 4), (const, 0x61, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x359c38 | 21 |
| expr_43 | ExprNode | (ram, 0x994740, 4) (register, 0x4000, 4), (const, 0x61, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x359c38 | 22 |
| expr_45 | ExprNode | (unique, 0x10000081, 8) (const, 0x0, 8), (const, 0x35a210, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x359c38 | 23 |
| expr_47 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0x35a5a8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x359c38 | 24 |
| expr_49 | ExprNode | (unique, 0x10000091, 8) (const, 0x0, 8), (const, 0x35a7a8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x359c3c | 25 |
| expr_51 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x359c3c | 26 |
| expr_53 | ExprNode | None (ram, 0x359d0c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_54 | StmtNode | call | 0x359c60 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (ram, 0x327770, 8), (const, 0x4, 4), (const, 0x120, 4),... | — | — |
| stmt_56 | StmtNode | assignment | 0x359c60 | 28 |
| expr_57 | ExprNode | (ram, 0x994758, 4) (ram, 0x994758, 4), (const, 0x82, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x359c60 | 29 |
| expr_59 | ExprNode | (ram, 0x99475c, 4) (ram, 0x99475c, 4), (const, 0x82, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x359c60 | 30 |
| expr_61 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x82, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x359c60 | 31 |
| expr_63 | ExprNode | (unique, 0x10000099, 8) (const, 0x0, 8), (const, 0x35a8ec, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x359c60 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a1, 8) (const, 0x0, 8), (const, 0x35a8fc, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x359c60 | 33 |
| expr_67 | ExprNode | (unique, 0x100000a9, 8) (const, 0x0, 8), (const, 0x35a90c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x359c68 | 34 |
| expr_69 | ExprNode | (ram, 0x994758, 4) (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x359c6c | 35 |
| expr_71 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x359c6c | 36 |
| expr_73 | ExprNode | None (ram, 0x359d18, 1), (unique, 0x30c00, 1) | — | — |
| stmt_74 | StmtNode | call | 0x359c8c | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (ram, 0x3194f0, 8), (const, 0x120, 4), (unique, 0x10000... | — | — |
| stmt_76 | StmtNode | assignment | 0x359c8c | 38 |
| expr_77 | ExprNode | (ram, 0x994758, 4) (register, 0x4000, 4), (const, 0xa5, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x359c8c | 39 |
| expr_79 | ExprNode | (ram, 0x99475c, 4) (ram, 0x99475c, 4), (const, 0xa5, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x359c8c | 40 |
| expr_81 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0xa5, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x359c8c | 41 |
| expr_83 | ExprNode | (unique, 0x100000b1, 8) (const, 0x0, 8), (const, 0x35a928, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x359c8c | 42 |
| expr_85 | ExprNode | (unique, 0x100000b9, 8) (const, 0x0, 8), (const, 0x35a998, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x359c8c | 43 |
| expr_87 | ExprNode | (unique, 0x100000c1, 8) (const, 0x0, 8), (const, 0x35a9cc, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x359c90 | 44 |
| expr_89 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x359c90 | 45 |
| expr_91 | ExprNode | None (ram, 0x359d24, 1), (unique, 0x30c00, 1) | — | — |
| stmt_92 | StmtNode | call | 0x359cb4 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (ram, 0x325450, 8), (const, 0x4, 4), (const, 0x120, 4),... | — | — |
| stmt_94 | StmtNode | assignment | 0x359cb4 | 47 |
| expr_95 | ExprNode | (ram, 0x994758, 4) (ram, 0x994758, 4), (const, 0xc6, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x359cb4 | 48 |
| expr_97 | ExprNode | (ram, 0x99475c, 4) (ram, 0x99475c, 4), (const, 0xc6, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x359cb4 | 49 |
| expr_99 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0xc6, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x359cb4 | 50 |
| expr_101 | ExprNode | (unique, 0x100000c9, 8) (const, 0x0, 8), (const, 0x35a9e8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x359cb4 | 51 |
| expr_103 | ExprNode | (unique, 0x100000d1, 8) (const, 0x0, 8), (const, 0x35a9f8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x359cb4 | 52 |
| expr_105 | ExprNode | (unique, 0x100000d9, 8) (const, 0x0, 8), (const, 0x35aa08, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x359cbc | 53 |
| expr_107 | ExprNode | (ram, 0x99475c, 4) (register, 0x4000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x359cc0 | 54 |
| expr_109 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x359cc0 | 55 |
| expr_111 | ExprNode | None (ram, 0x359d30, 1), (unique, 0x30c00, 1) | — | — |
| stmt_112 | StmtNode | call | 0x359ce0 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (ram, 0x326550, 8), (const, 0x120, 4), (unique, 0x10000... | — | — |
| stmt_114 | StmtNode | assignment | 0x359ce0 | 57 |
| expr_115 | ExprNode | (ram, 0x994758, 4) (ram, 0x994758, 4), (const, 0xe9, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x359ce0 | 58 |
| expr_117 | ExprNode | (ram, 0x99475c, 4) (register, 0x4000, 4), (const, 0xe9, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x359ce0 | 59 |
| expr_119 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0xe9, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x359ce0 | 60 |
| expr_121 | ExprNode | (unique, 0x100000e1, 8) (const, 0x0, 8), (const, 0x35aa24, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x359ce0 | 61 |
| expr_123 | ExprNode | (unique, 0x100000e9, 8) (const, 0x0, 8), (const, 0x35aa94, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x359ce0 | 62 |
| expr_125 | ExprNode | (unique, 0x100000f1, 8) (const, 0x0, 8), (const, 0x35aac8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x359ce4 | 63 |
| expr_127 | ExprNode | (unique, 0x50c00, 4) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x359ce8 | 64 |
| expr_129 | ExprNode | (unique, 0x3f800, 4) (unique, 0x50c00, 4), (const, 0x1, 4) | — | — |
| stmt_130 | StmtNode | return | 0x359cf0 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x359cf0 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (unique, 0x3f800, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x359cf0 | 67 |
| expr_135 | ExprNode | (ram, 0x994758, 4) (ram, 0x994758, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x359cf0 | 68 |
| expr_137 | ExprNode | (ram, 0x99475c, 4) (ram, 0x99475c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x359cf0 | 69 |
| expr_139 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4) | — | — |
| stmt_140 | StmtNode | return | 0x359cfc | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x359cfc | 71 |
| expr_143 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x359cfc | 72 |
| expr_145 | ExprNode | (ram, 0x994758, 4) (ram, 0x994758, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x359cfc | 73 |
| expr_147 | ExprNode | (ram, 0x99475c, 4) (ram, 0x99475c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x359cfc | 74 |
| expr_149 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4) | — | — |
| stmt_150 | StmtNode | return | 0x359d08 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x359d08 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x359d08 | 77 |
| expr_155 | ExprNode | (ram, 0x994758, 4) (ram, 0x994758, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x359d08 | 78 |
| expr_157 | ExprNode | (ram, 0x99475c, 4) (ram, 0x99475c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x359d08 | 79 |
| expr_159 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4) | — | — |
| stmt_160 | StmtNode | return | 0x359d14 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x359d14 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x359d14 | 82 |
| expr_165 | ExprNode | (ram, 0x994758, 4) (ram, 0x994758, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x359d14 | 83 |
| expr_167 | ExprNode | (ram, 0x99475c, 4) (ram, 0x99475c, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x359d14 | 84 |
| expr_169 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4) | — | — |
| stmt_170 | StmtNode | return | 0x359d20 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x359d20 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x359d20 | 87 |
| expr_175 | ExprNode | (ram, 0x994758, 4) (ram, 0x994758, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x359d20 | 88 |
| expr_177 | ExprNode | (ram, 0x99475c, 4) (ram, 0x99475c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x359d20 | 89 |
| expr_179 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4) | — | — |
| stmt_180 | StmtNode | return | 0x359d2c | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x359d2c | 91 |
| expr_183 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x359d2c | 92 |
| expr_185 | ExprNode | (ram, 0x994758, 4) (ram, 0x994758, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x359d2c | 93 |
| expr_187 | ExprNode | (ram, 0x99475c, 4) (ram, 0x99475c, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x359d2c | 94 |
| expr_189 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4) | — | — |
| stmt_190 | StmtNode | return | 0x359d38 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x359d38 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x359d38 | 97 |
| expr_195 | ExprNode | (ram, 0x994758, 4) (ram, 0x994758, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x359d38 | 98 |
| expr_197 | ExprNode | (ram, 0x99475c, 4) (ram, 0x99475c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x359d38 | 99 |
| expr_199 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x359be0 | (register, 0x4000, 4) = (ram, 0x32ad70, 8)((const, 0x0, 4), (const, 0x120, 4), (unique, 0x10000059, 8), (unique, 0x10000061, 8)) | (register, 0x4000, 4) | (ram, 0x32ad70, 8), (const, 0x0, 4), (const, 0x120, 4), (unique, 0x... | inferred |
| 1 | 0x359be0 | (ram, 0x994758, 4) = indirect((ram, 0x994758, 4), (const, 0x1b, 4)) | (ram, 0x994758, 4) | (ram, 0x994758, 4), (const, 0x1b, 4) | inferred |
| 2 | 0x359be0 | (ram, 0x99475c, 4) = indirect((ram, 0x99475c, 4), (const, 0x1b, 4)) | (ram, 0x99475c, 4) | (ram, 0x99475c, 4), (const, 0x1b, 4) | inferred |
| 3 | 0x359be0 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x1b, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x1b, 4) | inferred |
| 4 | 0x359be0 | (unique, 0x10000059, 8) = ptrsub((const, 0x0, 8), (const, 0x359d3c, 8)) | (unique, 0x10000059, 8) | (const, 0x0, 8), (const, 0x359d3c, 8) | inferred |
| 5 | 0x359be0 | (unique, 0x10000061, 8) = ptrsub((const, 0x0, 8), (const, 0x359db8, 8)) | (unique, 0x10000061, 8) | (const, 0x0, 8), (const, 0x359db8, 8) | inferred |
| 6 | 0x359be4 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x359be4 | if ((unique, 0x30c00, 1)) goto (ram, 0x359cf4, 1) |  | (ram, 0x359cf4, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x359c08 | (register, 0x4000, 4) = (ram, 0x32e8c0, 8)((const, 0x8, 4), (const, 0x120, 4), (unique, 0x10000069, 8), (unique, 0x10000071, 8), (unique, 0x10000079, 8)) | (register, 0x4000, 4) | (ram, 0x32e8c0, 8), (const, 0x8, 4), (const, 0x120, 4), (unique, 0x... | inferred |
| 9 | 0x359c08 | (ram, 0x994758, 4) = indirect((ram, 0x994758, 4), (const, 0x3c, 4)) | (ram, 0x994758, 4) | (ram, 0x994758, 4), (const, 0x3c, 4) | inferred |
| 10 | 0x359c08 | (ram, 0x99475c, 4) = indirect((ram, 0x99475c, 4), (const, 0x3c, 4)) | (ram, 0x99475c, 4) | (ram, 0x99475c, 4), (const, 0x3c, 4) | inferred |
| 11 | 0x359c08 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x3c, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x3c, 4) | inferred |
| 12 | 0x359c08 | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0x359e10, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0x359e10, 8) | inferred |
| 13 | 0x359c08 | (unique, 0x10000071, 8) = ptrsub((const, 0x0, 8), (const, 0x359e24, 8)) | (unique, 0x10000071, 8) | (const, 0x0, 8), (const, 0x359e24, 8) | inferred |
| 14 | 0x359c08 | (unique, 0x10000079, 8) = ptrsub((const, 0x0, 8), (const, 0x359e94, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8), (const, 0x359e94, 8) | inferred |
| 15 | 0x359c14 | (ram, 0x994740, 4) = copy((register, 0x4000, 4)) | (ram, 0x994740, 4) | (register, 0x4000, 4) | inferred |
| 16 | 0x359c18 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 17 | 0x359c18 | if ((unique, 0x30c00, 1)) goto (ram, 0x359d00, 1) |  | (ram, 0x359d00, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x359c38 | (register, 0x4000, 4) = (ram, 0x325810, 8)((const, 0x120, 4), (unique, 0x10000081, 8), (unique, 0x10000089, 8), (unique, 0x10000091, 8)) | (register, 0x4000, 4) | (ram, 0x325810, 8), (const, 0x120, 4), (unique, 0x10000081, 8), (un... | inferred |
| 19 | 0x359c38 | (ram, 0x994758, 4) = indirect((ram, 0x994758, 4), (const, 0x61, 4)) | (ram, 0x994758, 4) | (ram, 0x994758, 4), (const, 0x61, 4) | inferred |
| 20 | 0x359c38 | (ram, 0x99475c, 4) = indirect((ram, 0x99475c, 4), (const, 0x61, 4)) | (ram, 0x99475c, 4) | (ram, 0x99475c, 4), (const, 0x61, 4) | inferred |
| 21 | 0x359c38 | (ram, 0x994740, 4) = indirect((register, 0x4000, 4), (const, 0x61, 4)) | (ram, 0x994740, 4) | (register, 0x4000, 4), (const, 0x61, 4) | inferred |
| 22 | 0x359c38 | (unique, 0x10000081, 8) = ptrsub((const, 0x0, 8), (const, 0x35a210, 8)) | (unique, 0x10000081, 8) | (const, 0x0, 8), (const, 0x35a210, 8) | inferred |
| 23 | 0x359c38 | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0x35a5a8, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0x35a5a8, 8) | inferred |
| 24 | 0x359c38 | (unique, 0x10000091, 8) = ptrsub((const, 0x0, 8), (const, 0x35a7a8, 8)) | (unique, 0x10000091, 8) | (const, 0x0, 8), (const, 0x35a7a8, 8) | inferred |
| 25 | 0x359c3c | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 26 | 0x359c3c | if ((unique, 0x30c00, 1)) goto (ram, 0x359d0c, 1) |  | (ram, 0x359d0c, 1), (unique, 0x30c00, 1) | inferred |
| 27 | 0x359c60 | (register, 0x4000, 4) = (ram, 0x327770, 8)((const, 0x4, 4), (const, 0x120, 4), (unique, 0x10000099, 8), (unique, 0x100000a1, 8), (unique, 0x100000a9, 8)) | (register, 0x4000, 4) | (ram, 0x327770, 8), (const, 0x4, 4), (const, 0x120, 4), (unique, 0x... | inferred |
| 28 | 0x359c60 | (ram, 0x994758, 4) = indirect((ram, 0x994758, 4), (const, 0x82, 4)) | (ram, 0x994758, 4) | (ram, 0x994758, 4), (const, 0x82, 4) | inferred |
| 29 | 0x359c60 | (ram, 0x99475c, 4) = indirect((ram, 0x99475c, 4), (const, 0x82, 4)) | (ram, 0x99475c, 4) | (ram, 0x99475c, 4), (const, 0x82, 4) | inferred |
| 30 | 0x359c60 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x82, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x82, 4) | inferred |
| 31 | 0x359c60 | (unique, 0x10000099, 8) = ptrsub((const, 0x0, 8), (const, 0x35a8ec, 8)) | (unique, 0x10000099, 8) | (const, 0x0, 8), (const, 0x35a8ec, 8) | inferred |
| 32 | 0x359c60 | (unique, 0x100000a1, 8) = ptrsub((const, 0x0, 8), (const, 0x35a8fc, 8)) | (unique, 0x100000a1, 8) | (const, 0x0, 8), (const, 0x35a8fc, 8) | inferred |
| 33 | 0x359c60 | (unique, 0x100000a9, 8) = ptrsub((const, 0x0, 8), (const, 0x35a90c, 8)) | (unique, 0x100000a9, 8) | (const, 0x0, 8), (const, 0x35a90c, 8) | inferred |
| 34 | 0x359c68 | (ram, 0x994758, 4) = copy((register, 0x4000, 4)) | (ram, 0x994758, 4) | (register, 0x4000, 4) | inferred |
| 35 | 0x359c6c | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 36 | 0x359c6c | if ((unique, 0x30c00, 1)) goto (ram, 0x359d18, 1) |  | (ram, 0x359d18, 1), (unique, 0x30c00, 1) | inferred |
| 37 | 0x359c8c | (register, 0x4000, 4) = (ram, 0x3194f0, 8)((const, 0x120, 4), (unique, 0x100000b1, 8), (unique, 0x100000b9, 8), (unique, 0x100000c1, 8)) | (register, 0x4000, 4) | (ram, 0x3194f0, 8), (const, 0x120, 4), (unique, 0x100000b1, 8), (un... | inferred |
| 38 | 0x359c8c | (ram, 0x994758, 4) = indirect((register, 0x4000, 4), (const, 0xa5, 4)) | (ram, 0x994758, 4) | (register, 0x4000, 4), (const, 0xa5, 4) | inferred |
| 39 | 0x359c8c | (ram, 0x99475c, 4) = indirect((ram, 0x99475c, 4), (const, 0xa5, 4)) | (ram, 0x99475c, 4) | (ram, 0x99475c, 4), (const, 0xa5, 4) | inferred |
| 40 | 0x359c8c | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0xa5, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0xa5, 4) | inferred |
| 41 | 0x359c8c | (unique, 0x100000b1, 8) = ptrsub((const, 0x0, 8), (const, 0x35a928, 8)) | (unique, 0x100000b1, 8) | (const, 0x0, 8), (const, 0x35a928, 8) | inferred |
| 42 | 0x359c8c | (unique, 0x100000b9, 8) = ptrsub((const, 0x0, 8), (const, 0x35a998, 8)) | (unique, 0x100000b9, 8) | (const, 0x0, 8), (const, 0x35a998, 8) | inferred |
| 43 | 0x359c8c | (unique, 0x100000c1, 8) = ptrsub((const, 0x0, 8), (const, 0x35a9cc, 8)) | (unique, 0x100000c1, 8) | (const, 0x0, 8), (const, 0x35a9cc, 8) | inferred |
| 44 | 0x359c90 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 45 | 0x359c90 | if ((unique, 0x30c00, 1)) goto (ram, 0x359d24, 1) |  | (ram, 0x359d24, 1), (unique, 0x30c00, 1) | inferred |
| 46 | 0x359cb4 | (register, 0x4000, 4) = (ram, 0x325450, 8)((const, 0x4, 4), (const, 0x120, 4), (unique, 0x100000c9, 8), (unique, 0x100000d1, 8), (unique, 0x100000d9, 8)) | (register, 0x4000, 4) | (ram, 0x325450, 8), (const, 0x4, 4), (const, 0x120, 4), (unique, 0x... | inferred |
| 47 | 0x359cb4 | (ram, 0x994758, 4) = indirect((ram, 0x994758, 4), (const, 0xc6, 4)) | (ram, 0x994758, 4) | (ram, 0x994758, 4), (const, 0xc6, 4) | inferred |
| 48 | 0x359cb4 | (ram, 0x99475c, 4) = indirect((ram, 0x99475c, 4), (const, 0xc6, 4)) | (ram, 0x99475c, 4) | (ram, 0x99475c, 4), (const, 0xc6, 4) | inferred |
| 49 | 0x359cb4 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0xc6, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0xc6, 4) | inferred |
| 50 | 0x359cb4 | (unique, 0x100000c9, 8) = ptrsub((const, 0x0, 8), (const, 0x35a9e8, 8)) | (unique, 0x100000c9, 8) | (const, 0x0, 8), (const, 0x35a9e8, 8) | inferred |
| 51 | 0x359cb4 | (unique, 0x100000d1, 8) = ptrsub((const, 0x0, 8), (const, 0x35a9f8, 8)) | (unique, 0x100000d1, 8) | (const, 0x0, 8), (const, 0x35a9f8, 8) | inferred |
| 52 | 0x359cb4 | (unique, 0x100000d9, 8) = ptrsub((const, 0x0, 8), (const, 0x35aa08, 8)) | (unique, 0x100000d9, 8) | (const, 0x0, 8), (const, 0x35aa08, 8) | inferred |
| 53 | 0x359cbc | (ram, 0x99475c, 4) = copy((register, 0x4000, 4)) | (ram, 0x99475c, 4) | (register, 0x4000, 4) | inferred |
| 54 | 0x359cc0 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 55 | 0x359cc0 | if ((unique, 0x30c00, 1)) goto (ram, 0x359d30, 1) |  | (ram, 0x359d30, 1), (unique, 0x30c00, 1) | inferred |
| 56 | 0x359ce0 | (register, 0x4000, 4) = (ram, 0x326550, 8)((const, 0x120, 4), (unique, 0x100000e1, 8), (unique, 0x100000e9, 8), (unique, 0x100000f1, 8)) | (register, 0x4000, 4) | (ram, 0x326550, 8), (const, 0x120, 4), (unique, 0x100000e1, 8), (un... | inferred |
| 57 | 0x359ce0 | (ram, 0x994758, 4) = indirect((ram, 0x994758, 4), (const, 0xe9, 4)) | (ram, 0x994758, 4) | (ram, 0x994758, 4), (const, 0xe9, 4) | inferred |
| 58 | 0x359ce0 | (ram, 0x99475c, 4) = indirect((register, 0x4000, 4), (const, 0xe9, 4)) | (ram, 0x99475c, 4) | (register, 0x4000, 4), (const, 0xe9, 4) | inferred |
| 59 | 0x359ce0 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0xe9, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0xe9, 4) | inferred |
| 60 | 0x359ce0 | (unique, 0x100000e1, 8) = ptrsub((const, 0x0, 8), (const, 0x35aa24, 8)) | (unique, 0x100000e1, 8) | (const, 0x0, 8), (const, 0x35aa24, 8) | inferred |
| 61 | 0x359ce0 | (unique, 0x100000e9, 8) = ptrsub((const, 0x0, 8), (const, 0x35aa94, 8)) | (unique, 0x100000e9, 8) | (const, 0x0, 8), (const, 0x35aa94, 8) | inferred |
| 62 | 0x359ce0 | (unique, 0x100000f1, 8) = ptrsub((const, 0x0, 8), (const, 0x35aac8, 8)) | (unique, 0x100000f1, 8) | (const, 0x0, 8), (const, 0x35aac8, 8) | inferred |
| 63 | 0x359ce4 | (unique, 0x50c00, 4) = int_right((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x50c00, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 64 | 0x359ce8 | (unique, 0x3f800, 4) = int_xor((unique, 0x50c00, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x50c00, 4), (const, 0x1, 4) | inferred |
| 65 | 0x359cf0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 66 | 0x359cf0 | (register, 0x4000, 4) = copy((unique, 0x3f800, 4)) | (register, 0x4000, 4) | (unique, 0x3f800, 4) | inferred |
| 67 | 0x359cf0 | (ram, 0x994758, 4) = copy((ram, 0x994758, 4)) | (ram, 0x994758, 4) | (ram, 0x994758, 4) | inferred |
| 68 | 0x359cf0 | (ram, 0x99475c, 4) = copy((ram, 0x99475c, 4)) | (ram, 0x99475c, 4) | (ram, 0x99475c, 4) | inferred |
| 69 | 0x359cf0 | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |
| 70 | 0x359cfc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 71 | 0x359cfc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 72 | 0x359cfc | (ram, 0x994758, 4) = copy((ram, 0x994758, 4)) | (ram, 0x994758, 4) | (ram, 0x994758, 4) | inferred |
| 73 | 0x359cfc | (ram, 0x99475c, 4) = copy((ram, 0x99475c, 4)) | (ram, 0x99475c, 4) | (ram, 0x99475c, 4) | inferred |
| 74 | 0x359cfc | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |
| 75 | 0x359d08 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 76 | 0x359d08 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 77 | 0x359d08 | (ram, 0x994758, 4) = copy((ram, 0x994758, 4)) | (ram, 0x994758, 4) | (ram, 0x994758, 4) | inferred |
| 78 | 0x359d08 | (ram, 0x99475c, 4) = copy((ram, 0x99475c, 4)) | (ram, 0x99475c, 4) | (ram, 0x99475c, 4) | inferred |
| 79 | 0x359d08 | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |
| 80 | 0x359d14 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 81 | 0x359d14 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 82 | 0x359d14 | (ram, 0x994758, 4) = copy((ram, 0x994758, 4)) | (ram, 0x994758, 4) | (ram, 0x994758, 4) | inferred |
| 83 | 0x359d14 | (ram, 0x99475c, 4) = copy((ram, 0x99475c, 4)) | (ram, 0x99475c, 4) | (ram, 0x99475c, 4) | inferred |
| 84 | 0x359d14 | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |
| 85 | 0x359d20 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 86 | 0x359d20 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 87 | 0x359d20 | (ram, 0x994758, 4) = copy((ram, 0x994758, 4)) | (ram, 0x994758, 4) | (ram, 0x994758, 4) | inferred |
| 88 | 0x359d20 | (ram, 0x99475c, 4) = copy((ram, 0x99475c, 4)) | (ram, 0x99475c, 4) | (ram, 0x99475c, 4) | inferred |
| 89 | 0x359d20 | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |
| 90 | 0x359d2c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 91 | 0x359d2c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 92 | 0x359d2c | (ram, 0x994758, 4) = copy((ram, 0x994758, 4)) | (ram, 0x994758, 4) | (ram, 0x994758, 4) | inferred |
| 93 | 0x359d2c | (ram, 0x99475c, 4) = copy((ram, 0x99475c, 4)) | (ram, 0x99475c, 4) | (ram, 0x99475c, 4) | inferred |
| 94 | 0x359d2c | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |
| 95 | 0x359d38 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 96 | 0x359d38 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 97 | 0x359d38 | (ram, 0x994758, 4) = copy((ram, 0x994758, 4)) | (ram, 0x994758, 4) | (ram, 0x994758, 4) | inferred |
| 98 | 0x359d38 | (ram, 0x99475c, 4) = copy((ram, 0x99475c, 4)) | (ram, 0x99475c, 4) | (ram, 0x99475c, 4) | inferred |
| 99 | 0x359d38 | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x359bc0\n0x359be4"]
    BB1["Block 1\n0x359cf4\n0x359cfc"]
    BB2["Block 2\n0x359be8\n0x359c18"]
    BB3["Block 3\n0x359d00\n0x359d08"]
    BB4["Block 4\n0x359c1c\n0x359c3c"]
    BB5["Block 5\n0x359d0c\n0x359d14"]
    BB6["Block 6\n0x359c40\n0x359c6c"]
    BB7["Block 7\n0x359d18\n0x359d20"]
    BB8["Block 8\n0x359c70\n0x359c90"]
    BB9["Block 9\n0x359d24\n0x359d2c"]
    BB10["Block 10\n0x359c94\n0x359cc0"]
    BB11["Block 11\n0x359d30\n0x359d38"]
    BB12["Block 12\n0x359cc4\n0x359cf0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x359bc0 | 0x359be4 | 0 | 2 |
| 1 | 0x359cf4 | 0x359cfc | 1 | 0 |
| 2 | 0x359be8 | 0x359c18 | 1 | 2 |
| 3 | 0x359d00 | 0x359d08 | 1 | 0 |
| 4 | 0x359c1c | 0x359c3c | 1 | 2 |
| 5 | 0x359d0c | 0x359d14 | 1 | 0 |
| 6 | 0x359c40 | 0x359c6c | 1 | 2 |
| 7 | 0x359d18 | 0x359d20 | 1 | 0 |
| 8 | 0x359c70 | 0x359c90 | 1 | 2 |
| 9 | 0x359d24 | 0x359d2c | 1 | 0 |
| 10 | 0x359c94 | 0x359cc0 | 1 | 2 |
| 11 | 0x359d30 | 0x359d38 | 1 | 0 |
| 12 | 0x359cc4 | 0x359cf0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x359bc0\n0x359be7"]
    BB1["Block 1\n0x359be8\n0x359c1b"]
    BB2["Block 2\n0x359c1c\n0x359c3f"]
    BB3["Block 3\n0x359c40\n0x359c6f"]
    BB4["Block 4\n0x359c70\n0x359c93"]
    BB5["Block 5\n0x359c94\n0x359cc3"]
    BB6["Block 6\n0x359cc4\n0x359cf3"]
    BB7["Block 7\n0x359cf4\n0x359cff"]
    BB8["Block 8\n0x359d00\n0x359d0b"]
    BB9["Block 9\n0x359d0c\n0x359d17"]
    BB10["Block 10\n0x359d18\n0x359d23"]
    BB11["Block 11\n0x359d24\n0x359d2f"]
    BB12["Block 12\n0x359d30\n0x359d3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x359bc0 | 0x359be7 | 10 |
| 1 | 0x359be8 | 0x359c1b | 13 |
| 2 | 0x359c1c | 0x359c3f | 9 |
| 3 | 0x359c40 | 0x359c6f | 12 |
| 4 | 0x359c70 | 0x359c93 | 9 |
| 5 | 0x359c94 | 0x359cc3 | 12 |
| 6 | 0x359cc4 | 0x359cf3 | 12 |
| 7 | 0x359cf4 | 0x359cff | 3 |
| 8 | 0x359d00 | 0x359d0b | 3 |
| 9 | 0x359d0c | 0x359d17 | 3 |
| 10 | 0x359d18 | 0x359d23 | 3 |
| 11 | 0x359d24 | 0x359d2f | 3 |
| 12 | 0x359d30 | 0x359d3b | 3 |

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

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ad70, 8) |
| call_arg | callee: (ram, 0x32e8c0, 8) |
| call_arg | callee: (ram, 0x325810, 8) |
| call_arg | callee: (ram, 0x327770, 8) |
| call_arg | callee: (ram, 0x3194f0, 8) |
| call_arg | callee: (ram, 0x325450, 8) |
| call_arg | callee: (ram, 0x326550, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMatFXPluginAttach["RpMatFXPluginAttach"]
    RpMatFXPluginAttach_caller["RpMatFXPluginAttach"]
    RpMatFXPluginAttach_caller --> RpMatFXPluginAttach
    RwEngineRegisterPlugin_callee["RwEngineRegisterPlugin"]
    RpMatFXPluginAttach -->|"call"| RwEngineRegisterPlugin_callee
    RpMaterialRegisterPlugin_callee["RpMaterialRegisterPlugin"]
    RpMatFXPluginAttach -->|"call"| RpMaterialRegisterPlugin_callee
    RpMaterialRegisterPluginStream_callee["RpMaterialRegisterPluginStream"]
    RpMatFXPluginAttach -->|"call"| RpMaterialRegisterPluginStream_callee
    RpAtomicRegisterPlugin_callee["RpAtomicRegisterPlugin"]
    RpMatFXPluginAttach -->|"call"| RpAtomicRegisterPlugin_callee
    RpAtomicRegisterPluginStream_callee["RpAtomicRegisterPluginStream"]
    RpMatFXPluginAttach -->|"call"| RpAtomicRegisterPluginStream_callee
    RpWorldSectorRegisterPlugin_callee["RpWorldSectorRegisterPlugin"]
    RpMatFXPluginAttach -->|"call"| RpWorldSectorRegisterPlugin_callee
    RpWorldSectorRegisterPluginStream_callee["RpWorldSectorRegisterPluginStream"]
    RpMatFXPluginAttach -->|"call"| RpWorldSectorRegisterPluginStream_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMatFXPluginAttach` | `—` | `0x328130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwEngineRegisterPlugin` | `—` | `0x32ad70` | `0x359be0` | No | Yes | RwEngineRegisterPlugin |
| `RpMaterialRegisterPlugin` | `—` | `0x32e8c0` | `0x359c08` | No | Yes | RpMaterialRegisterPlugin |
| `RpMaterialRegisterPluginStream` | `—` | `0x325810` | `0x359c38` | No | Yes | RpMaterialRegisterPluginStream |
| `RpAtomicRegisterPlugin` | `—` | `0x327770` | `0x359c60` | No | Yes | RpAtomicRegisterPlugin |
| `RpAtomicRegisterPluginStream` | `—` | `0x3194f0` | `0x359c8c` | No | Yes | RpAtomicRegisterPluginStream |
| `RpWorldSectorRegisterPlugin` | `—` | `0x325450` | `0x359cb4` | No | Yes | RpWorldSectorRegisterPlugin |
| `RpWorldSectorRegisterPluginStream` | `—` | `0x326550` | `0x359ce0` | No | Yes | RpWorldSectorRegisterPluginStream |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945148` | — | — | DATA | No | Yes |
| `0x32813c` | RpMatFXPluginAttach | — | COMPUTED_CALL | Yes | Yes |
| `0x867d38` | — | — | INDIRECTION | No | Yes |
| `0x88c0b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | RpMatFXPluginAttach | — | WRITE | Yes | Yes |
