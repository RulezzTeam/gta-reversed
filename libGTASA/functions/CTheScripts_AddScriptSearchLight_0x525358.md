# Function: `AddScriptSearchLight`

> **Qualified Name:** `CTheScripts::AddScriptSearchLight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x525358` |
| **Signature** | `int32 AddScriptSearchLight(float NewSourceX, float NewSourceY, float NewSourceZ, CEntity * pSourceEntity, float NewPointAtX, float NewPointAtY, float NewPointAtZ, float NewRadius, float NewSourceRadius)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x525358` .. `0x525463` |

## Function Metadata

**Comment:**

script9.cpp:242
DWARF DIE: 72647a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x525358
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: int32 AddScriptSearchLight(float NewSourceX, float NewSourceY, float NewSourceZ, CEntity * pSourceEntity, float NewPointAtX, float NewPointAtY, float NewPointAtZ, float NewRadius, float NewSourceRadius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: GetNewUniqueScriptThingIndex @ 0x32afa0 | CTheScripts
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: FxSystem_c * * | FxSystem_c
 * TYPE: CEntity * * | CEntity
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* script9.cpp:242
   DWARF DIE: 72647a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CTheScripts::AddScriptSearchLight
                (float NewSourceX,float NewSourceY,float NewSourceZ,CEntity *pSourceEntity,
                float NewPointAtX,float NewPointAtY,float NewPointAtZ,float NewRadius,
                float NewSourceRadius)

{
  FxSystem_c **ppAddress;
  int32 iVar1;
  FxSystem_c **ppFVar2;
  uint ArrayIndex;
  CEntity **ppAddress_00;
  
                    /* Unresolved local var: UInt32 Index@[???] */
  ArrayIndex = 0xffffffff;
  ppAddress = &ScriptEffectSystemArray[0x1b].pFXSystem;
  do {
    ppFVar2 = ppAddress;
    ArrayIndex = ArrayIndex + 1;
    ppAddress = ppFVar2 + 0x13;
    if (7 < ArrayIndex) break;
  } while (*(char *)(ppFVar2 + 9) != '\0');
                    /* Begin: inline void Set(CVector * this, float xx, float yy, float zz) */
  *(float *)(ppFVar2 + 10) = NewSourceX;
  *(float *)((long)ppFVar2 + 0x54) = NewSourceY;
  *(float *)(ppFVar2 + 0xb) = NewSourceZ;
  *(float *)((long)ppFVar2 + 0x5c) = NewPointAtX;
  *(float *)(ppFVar2 + 0xc) = NewPointAtY;
  *(float *)((long)ppFVar2 + 100) = NewPointAtZ;
  *(float *)(ppFVar2 + 0xd) = NewRadius;
  *(float *)((long)ppFVar2 + 0x6c) = NewSourceRadius;
  *(undefined4 *)(ppFVar2 + 9) = 0x80010001;
                    /* Begin: inline void Set(CVector * this, float xx, float yy, float zz) */
  ppFVar2[0xf] = (FxSystem_c *)0x0;
  ppFVar2[0x10] = (FxSystem_c *)0x0;
  *(undefined4 *)(ppFVar2 + 0x11) = 0;
  ppFVar2[0xe] = (FxSystem_c *)0x0;
  if (*ppAddress != (FxSystem_c *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)*ppAddress,(CEntity **)ppAddress);
  }
  *ppAddress = (FxSystem_c *)0x0;
  ppAddress_00 = (CEntity **)(ppFVar2 + 0x12);
  if (*ppAddress_00 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(*ppAddress_00,ppAddress_00);
  }
  ppFVar2[0x12] = (FxSystem_c *)pSourceEntity;
  if (pSourceEntity != (CEntity *)0x0) {
    CEntity::RegisterReference(pSourceEntity,ppAddress_00);
  }
  if ((CEntity *)ppFVar2[0x14] != (CEntity *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)ppFVar2[0x14],(CEntity **)(ppFVar2 + 0x14));
  }
  ppFVar2[0x14] = (FxSystem_c *)0x0;
  if ((CEntity *)ppFVar2[0x15] != (CEntity *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)ppFVar2[0x15],(CEntity **)(ppFVar2 + 0x15));
  }
  ppFVar2[0x15] = (FxSystem_c *)0x0;
  if ((CEntity *)ppFVar2[0x16] != (CEntity *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)ppFVar2[0x16],(CEntity **)(ppFVar2 + 0x16));
  }
  ppFVar2[0x16] = (FxSystem_c *)0x0;
  NumberOfScriptSearchLights = NumberOfScriptSearchLights + 1;
  iVar1 = GetNewUniqueScriptThingIndex(ArrayIndex,'\x02');
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x525374` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1 | `0x525378` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(const, 0x0, 8), (const, 0xaff638, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x525378` | **PTRADD** | `(unique, 0x10000059, 8)` | `(unique, 0x10000051, 8), (const, 0x1b, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x525378` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000059, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x525378` | **COPY** | `(unique, 0x10000119, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 5 | `0x52537c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 6 | `0x52537c` | **MULTIEQUAL** | `(unique, 0x10000129, 8)` | `(unique, 0x10000119, 8), (unique, 0x10000121, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x52537c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x52537c` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x10000129, 8)` | Direct copy/assignment of a value |
| 9 | `0x525384` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x525388` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 11 | `0x525388` | **CBRANCH** | `` | `(ram, 0x525398, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x52538c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000131, 8)` | Load value from memory address |
| 13 | `0x52538c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x52538c` | **CAST** | `(unique, 0x10000131, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 15 | `0x525394` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x525394` | **CBRANCH** | `` | `(ram, 0x52537c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 17 | `0x525394` | **COPY** | `(unique, 0x10000121, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 18 | `0x525398` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 19 | `0x5253a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000139, 8), (register, 0x5000, 4)` | Store value to memory address |
| 20 | `0x5253a4` | **INT_ADD** | `(unique, 0x10000149, 8)` | `(unique, 0x10000141, 8), (const, 0x54, 8)` | Integer addition |
| 21 | `0x5253a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 22 | `0x5253a4` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5253a4` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5253a4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5253a4` | **CAST** | `(unique, 0x10000139, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 26 | `0x5253a4` | **CAST** | `(unique, 0x10000141, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 27 | `0x5253a4` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x10000149, 8)` | Type cast without changing bit representation |
| 28 | `0x5253a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000151, 8), (register, 0x5040, 4)` | Store value to memory address |
| 29 | `0x5253a8` | **INT_ADD** | `(unique, 0x10000161, 8)` | `(unique, 0x10000159, 8), (const, 0x5c, 8)` | Integer addition |
| 30 | `0x5253a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 31 | `0x5253a8` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5253a8` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5253a8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x5253a8` | **CAST** | `(unique, 0x10000151, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 35 | `0x5253a8` | **CAST** | `(unique, 0x10000159, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 36 | `0x5253a8` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x10000161, 8)` | Type cast without changing bit representation |
| 37 | `0x5253ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000169, 8), (register, 0x5080, 4)` | Store value to memory address |
| 38 | `0x5253ac` | **INT_ADD** | `(unique, 0x10000179, 8)` | `(unique, 0x10000171, 8), (const, 0x64, 8)` | Integer addition |
| 39 | `0x5253ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 40 | `0x5253ac` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5253ac` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5253ac` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x5253ac` | **CAST** | `(unique, 0x10000169, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 44 | `0x5253ac` | **CAST** | `(unique, 0x10000171, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 45 | `0x5253ac` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x10000179, 8)` | Type cast without changing bit representation |
| 46 | `0x5253b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000181, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 47 | `0x5253b0` | **INT_ADD** | `(unique, 0x10000191, 8)` | `(unique, 0x10000189, 8), (const, 0x6c, 8)` | Integer addition |
| 48 | `0x5253b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 49 | `0x5253b0` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5253b0` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5253b0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x5253b0` | **CAST** | `(unique, 0x10000181, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 53 | `0x5253b0` | **CAST** | `(unique, 0x10000189, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 54 | `0x5253b0` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x10000191, 8)` | Type cast without changing bit representation |
| 55 | `0x5253b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000199, 8), (const, 0x80010001, 4)` | Store value to memory address |
| 56 | `0x5253b4` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5253b4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x5253b4` | **CAST** | `(unique, 0x10000199, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 59 | `0x5253b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 60 | `0x5253b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 61 | `0x5253b8` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5253b8` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5253b8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x5253b8` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x5253bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a1, 8), (const, 0x0, 4)` | Store value to memory address |
| 66 | `0x5253bc` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5253bc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x5253bc` | **CAST** | `(unique, 0x100001a1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 69 | `0x5253c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 70 | `0x5253c0` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5253c0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x5253c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x5253c4` | **CBRANCH** | `` | `(ram, 0x5253d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x5253cc` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100001a9, 8), (unique, 0x100001b1, 8)` | Direct function call |
| 75 | `0x5253cc` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5253cc` | **CAST** | `(unique, 0x100001a9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 77 | `0x5253cc` | **CAST** | `(unique, 0x100001b1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 78 | `0x5253d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 79 | `0x5253d0` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5253d0` | **MULTIEQUAL** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5253d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 82 | `0x5253d8` | **PTRADD** | `(unique, 0x100001b9, 8)` | `(register, 0x4040, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x5253d8` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x100001b9, 8)` | Type cast without changing bit representation |
| 84 | `0x5253dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x5253dc` | **CBRANCH** | `` | `(ram, 0x5253e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 86 | `0x5253e4` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40b0, 8)` | Direct function call |
| 87 | `0x5253e4` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5253e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100001c1, 8)` | Store value to memory address |
| 89 | `0x5253e8` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5253e8` | **MULTIEQUAL** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x5253e8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x5253e8` | **CAST** | `(unique, 0x100001c1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 93 | `0x5253ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 94 | `0x5253ec` | **CBRANCH** | `` | `(ram, 0x5253fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 95 | `0x5253f8` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x40b0, 8)` | Direct function call |
| 96 | `0x5253f8` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5253fc` | **LOAD** | `(unique, 0x100001c9, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x5253fc` | **MULTIEQUAL** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x5253fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x5253fc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001c9, 8)` | Type cast without changing bit representation |
| 101 | `0x525400` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 102 | `0x525400` | **CBRANCH** | `` | `(ram, 0x52540c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 103 | `0x525404` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x525408` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x100001d1, 8)` | Direct function call |
| 105 | `0x525408` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x525408` | **CAST** | `(unique, 0x100001d1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 107 | `0x52540c` | **LOAD** | `(unique, 0x100001d9, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x52540c` | **MULTIEQUAL** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x52540c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x52540c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001d9, 8)` | Type cast without changing bit representation |
| 111 | `0x525410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 112 | `0x525410` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x525410` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x525414` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 115 | `0x525414` | **CBRANCH** | `` | `(ram, 0x525420, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 116 | `0x525418` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x52541c` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x100001e1, 8)` | Direct function call |
| 118 | `0x52541c` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x52541c` | **CAST** | `(unique, 0x100001e1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 120 | `0x525420` | **LOAD** | `(unique, 0x100001e9, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x525420` | **MULTIEQUAL** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x525420` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x525420` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001e9, 8)` | Type cast without changing bit representation |
| 124 | `0x525424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 125 | `0x525424` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x525424` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x525428` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 128 | `0x525428` | **CBRANCH** | `` | `(ram, 0x525434, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 129 | `0x52542c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x525430` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x100001f1, 8)` | Direct function call |
| 131 | `0x525430` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x525430` | **CAST** | `(unique, 0x100001f1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 133 | `0x525434` | **MULTIEQUAL** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x52543c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 135 | `0x52543c` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x52543c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x52544c` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xaffcf8, 2), (const, 0x1, 2)` | Integer addition |
| 138 | `0x525460` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32afa0, 8), (unique, 0x22f00, 4), (const, 0x2, 1)` | Direct function call |
| 139 | `0x525460` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 140 | `0x525460` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 141 | `0x525460` | **INDIRECT** | `(ram, 0xaffcf8, 2)` | `(unique, 0x22f00, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x525460` | **COPY** | `(ram, 0xaffcf8, 2)` | `(ram, 0xaffcf8, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ArrayIndex | (unique, 0x22f00, 4) | ? | — | 34 | 555 | 521 |
| ArrayIndex | (register, 0x4098, 4) | ? | — | 34 | 555 | 521 |
| ArrayIndex | (register, 0x4098, 4) | ? | — | 555 | 556 | 1 |
| NewPointAtY | (register, 0x5080, 4) | ? | — | 79 | 79 | 0 |
| NewPointAtX | (register, 0x5060, 4) | ? | — | 77 | 77 | 0 |
| ppFVar2 | (register, 0x4040, 8) | ? | — | 686 | 722 | 36 |
| NewRadius | (register, 0x50c0, 4) | ? | — | 83 | 83 | 0 |
| NewPointAtZ | (register, 0x50a0, 4) | ? | — | 81 | 81 | 0 |
| ppAddress_00 | (register, 0x40b0, 8) | ? | — | 115 | 728 | 613 |
| NewSourceRadius | (register, 0x50e0, 4) | ? | — | 85 | 85 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 215 | 365 | 150 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 65 | 727 | 662 |
| ppAddress | (unique, 0x10000119, 8) | ? | — | 412 | 708 | 296 |
| ppAddress | (unique, 0x10000121, 8) | ? | — | 412 | 709 | 297 |
| ppAddress | (unique, 0x10000129, 8) | ? | — | 412 | 710 | 298 |
| NewSourceY | (register, 0x5020, 4) | ? | — | 73 | 73 | 0 |
| NewSourceX | (register, 0x5000, 4) | ? | — | 71 | 71 | 0 |
| pSourceEntity | (register, 0x4000, 8) | ? | — | 124 | 729 | 605 |
| NewSourceZ | (register, 0x5040, 4) | ? | — | 75 | 75 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewPointAtY | float | 1 |
| NewPointAtX | float | 1 |
| NewRadius | float | 1 |
| NewPointAtZ | float | 1 |
| NewSourceRadius | float | 1 |
| NewSourceY | float | 1 |
| NewSourceX | float | 1 |
| pSourceEntity | CEntity * | 1 |
| NewSourceZ | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ArrayIndex | (register, 0x4098, 4) | 0x52537c | INT_ADD@0x52537c |
| ppAddress | (unique, 0x10000129, 8) | 0x52537c | COPY@0x52537c |

### SSA Def-Use Graph

Nodes: 19 | Edges: 63

## Decompiler AST

Nodes: 303 | Edges: 302

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x525358 | — |
| block_1 | BlockNode | B1 | 0x52537c | — |
| block_2 | BlockNode | B2 | 0x52538c | — |
| block_3 | BlockNode | B3 | 0x525398 | — |
| block_4 | BlockNode | B4 | 0x5253c8 | — |
| block_5 | BlockNode | B5 | 0x5253d0 | — |
| block_6 | BlockNode | B6 | 0x5253e0 | — |
| block_7 | BlockNode | B7 | 0x5253e8 | — |
| block_8 | BlockNode | B8 | 0x5253f0 | — |
| block_9 | BlockNode | B9 | 0x5253fc | — |
| block_10 | BlockNode | B10 | 0x525404 | — |
| block_11 | BlockNode | B11 | 0x52540c | — |
| block_12 | BlockNode | B12 | 0x525418 | — |
| block_13 | BlockNode | B13 | 0x525420 | — |
| block_14 | BlockNode | B14 | 0x52542c | — |
| block_15 | BlockNode | B15 | 0x525434 | — |
| stmt_0 | StmtNode | assignment | 0x525374 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 4) (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x525378 | 1 |
| expr_3 | ExprNode | (unique, 0x10000051, 8) (const, 0x0, 8), (const, 0xaff638, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x525378 | 2 |
| expr_5 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000051, 8), (const, 0x1b, 8), (const, 0x... | — | — |
| stmt_6 | StmtNode | assignment | 0x525378 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x10000059, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x525378 | 4 |
| expr_9 | ExprNode | (unique, 0x10000119, 8) (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x52537c | 5 |
| expr_11 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x52537c | 6 |
| expr_13 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000119, 8), (unique, 0x10000121, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x52537c | 7 |
| expr_15 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x22f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x52537c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x10000129, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x525384 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x525388 | 10 |
| expr_21 | ExprNode | (unique, 0x1d00, 1) (const, 0x7, 4), (unique, 0x22f00, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x525388 | 11 |
| expr_23 | ExprNode | None (ram, 0x525398, 1), (unique, 0x1d00, 1) | — | — |
| stmt_24 | StmtNode | load | 0x52538c | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000131, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x52538c | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x52538c | 14 |
| expr_29 | ExprNode | (unique, 0x10000131, 8) (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x525394 | 15 |
| expr_31 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x525394 | 16 |
| expr_33 | ExprNode | None (ram, 0x52537c, 1), (unique, 0x31300, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x525394 | 17 |
| expr_35 | ExprNode | (unique, 0x10000121, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | load | 0x525398 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | store | 0x5253a4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000139, 8), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5253a4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000141, 8), (const, 0x54, 8) | — | — |
| stmt_42 | StmtNode | store | 0x5253a4 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5253a4 | 22 |
| expr_45 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x47, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5253a4 | 23 |
| expr_47 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x49, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5253a4 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5253a4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000139, 8) (unique, 0xef00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5253a4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000141, 8) (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5253a4 | 27 |
| expr_55 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000149, 8) | — | — |
| stmt_56 | StmtNode | store | 0x5253a8 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000151, 8), (register, 0x5040, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5253a8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000159, 8), (const, 0x5c, 8) | — | — |
| stmt_60 | StmtNode | store | 0x5253a8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5253a8 | 31 |
| expr_63 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x4b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5253a8 | 32 |
| expr_65 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x4d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5253a8 | 33 |
| expr_67 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5253a8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000151, 8) (unique, 0xef00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5253a8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000159, 8) (register, 0x4040, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5253a8 | 36 |
| expr_73 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000161, 8) | — | — |
| stmt_74 | StmtNode | store | 0x5253ac | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000169, 8), (register, 0x5080, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5253ac | 38 |
| expr_77 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000171, 8), (const, 0x64, 8) | — | — |
| stmt_78 | StmtNode | store | 0x5253ac | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5253ac | 40 |
| expr_81 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x4f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5253ac | 41 |
| expr_83 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x51, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5253ac | 42 |
| expr_85 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5253ac | 43 |
| expr_87 | ExprNode | (unique, 0x10000169, 8) (unique, 0xef00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5253ac | 44 |
| expr_89 | ExprNode | (unique, 0x10000171, 8) (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5253ac | 45 |
| expr_91 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000179, 8) | — | — |
| stmt_92 | StmtNode | store | 0x5253b0 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000181, 8), (register, 0x50c0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5253b0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000191, 8) (unique, 0x10000189, 8), (const, 0x6c, 8) | — | — |
| stmt_96 | StmtNode | store | 0x5253b0 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5253b0 | 49 |
| expr_99 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x53, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5253b0 | 50 |
| expr_101 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x55, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5253b0 | 51 |
| expr_103 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5253b0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000181, 8) (unique, 0xef00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5253b0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000189, 8) (register, 0x4040, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5253b0 | 54 |
| expr_109 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000191, 8) | — | — |
| stmt_110 | StmtNode | store | 0x5253b4 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000199, 8), (const, 0x80010001, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5253b4 | 56 |
| expr_113 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x58, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5253b4 | 57 |
| expr_115 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5253b4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000199, 8) (unique, 0xcb00, 8) | — | — |
| stmt_118 | StmtNode | store | 0x5253b8 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | store | 0x5253b8 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5253b8 | 61 |
| expr_123 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x5e, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5253b8 | 62 |
| expr_125 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x60, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5253b8 | 63 |
| expr_127 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5253b8 | 64 |
| expr_129 | ExprNode | (unique, 0x74100, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | store | 0x5253bc | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a1, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5253bc | 66 |
| expr_133 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x64, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5253bc | 67 |
| expr_135 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5253bc | 68 |
| expr_137 | ExprNode | (unique, 0x100001a1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_138 | StmtNode | store | 0x5253c0 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5253c0 | 70 |
| expr_141 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x68, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5253c0 | 71 |
| expr_143 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5253c4 | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x5253c4 | 73 |
| expr_147 | ExprNode | None (ram, 0x5253d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | call | 0x5253cc | 74 |
| expr_149 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x100001a9, 8), (unique, 0x100001b1, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5253cc | 75 |
| expr_151 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x6d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5253cc | 76 |
| expr_153 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5253cc | 77 |
| expr_155 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | store | 0x5253d0 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5253d0 | 79 |
| expr_159 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x70, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5253d0 | 80 |
| expr_161 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2) | — | — |
| stmt_162 | StmtNode | load | 0x5253d8 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5253d8 | 82 |
| expr_165 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4040, 8), (const, 0x12, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5253d8 | 83 |
| expr_167 | ExprNode | (register, 0x40b0, 8) (unique, 0x100001b9, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5253dc | 84 |
| expr_169 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x5253dc | 85 |
| expr_171 | ExprNode | None (ram, 0x5253e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_172 | StmtNode | call | 0x5253e4 | 86 |
| expr_173 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40b0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5253e4 | 87 |
| expr_175 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x78, 4) | — | — |
| stmt_176 | StmtNode | store | 0x5253e8 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100001c1, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5253e8 | 89 |
| expr_179 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x7b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5253e8 | 90 |
| expr_181 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x5253e8 | 91 |
| expr_183 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0x12, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5253e8 | 92 |
| expr_185 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5253ec | 93 |
| expr_187 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x5253ec | 94 |
| expr_189 | ExprNode | None (ram, 0x5253fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_190 | StmtNode | call | 0x5253f8 | 95 |
| expr_191 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x40b0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5253f8 | 96 |
| expr_193 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x81, 4) | — | — |
| stmt_194 | StmtNode | load | 0x5253fc | 97 |
| expr_195 | ExprNode | (unique, 0x100001c9, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5253fc | 98 |
| expr_197 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x5253fc | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5253fc | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (unique, 0x100001c9, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x525400 | 101 |
| expr_203 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x525400 | 102 |
| expr_205 | ExprNode | None (ram, 0x52540c, 1), (unique, 0x31600, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x525404 | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | call | 0x525408 | 104 |
| expr_209 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x100001d1, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x525408 | 105 |
| expr_211 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x8e, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x525408 | 106 |
| expr_213 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | load | 0x52540c | 107 |
| expr_215 | ExprNode | (unique, 0x100001d9, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x52540c | 108 |
| expr_217 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x52540c | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x15, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x52540c | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (unique, 0x100001d9, 8) | — | — |
| stmt_222 | StmtNode | store | 0x525410 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x525410 | 112 |
| expr_225 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x93, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x525410 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x525414 | 114 |
| expr_229 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x525414 | 115 |
| expr_231 | ExprNode | None (ram, 0x525420, 1), (unique, 0x31600, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x525418 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x15, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | call | 0x52541c | 117 |
| expr_235 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x100001e1, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x52541c | 118 |
| expr_237 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0x9e, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x52541c | 119 |
| expr_239 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | load | 0x525420 | 120 |
| expr_241 | ExprNode | (unique, 0x100001e9, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x525420 | 121 |
| expr_243 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x525420 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x525420 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (unique, 0x100001e9, 8) | — | — |
| stmt_248 | StmtNode | store | 0x525424 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x525424 | 125 |
| expr_251 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0xa3, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x525424 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x15, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x525428 | 127 |
| expr_255 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x525428 | 128 |
| expr_257 | ExprNode | None (ram, 0x525434, 1), (unique, 0x31600, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x52542c | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | call | 0x525430 | 130 |
| expr_261 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x100001f1, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x525430 | 131 |
| expr_263 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0xae, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x525430 | 132 |
| expr_265 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x23700, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x525434 | 133 |
| expr_267 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2) | — | — |
| stmt_268 | StmtNode | store | 0x52543c | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x52543c | 135 |
| expr_271 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2), (const, 0xb4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x52543c | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x52544c | 137 |
| expr_275 | ExprNode | (unique, 0x22f00, 2) (ram, 0xaffcf8, 2), (const, 0x1, 2) | — | — |
| stmt_276 | StmtNode | call | 0x525460 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 4) (ram, 0x32afa0, 8), (unique, 0x22f00, 4), (const, 0x2, 1) | — | — |
| stmt_278 | StmtNode | return | 0x525460 | 139 |
| expr_279 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x525460 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x525460 | 141 |
| expr_283 | ExprNode | (ram, 0xaffcf8, 2) (unique, 0x22f00, 2), (const, 0xd7, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x525460 | 142 |
| expr_285 | ExprNode | (ram, 0xaffcf8, 2) (ram, 0xaffcf8, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x525374 | (register, 0x4098, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4098, 4) | (const, 0xffffffff, 4) | inferred |
| 1 | 0x525378 | (unique, 0x10000051, 8) = ptrsub((const, 0x0, 8), (const, 0xaff638, 8)) | (unique, 0x10000051, 8) | (const, 0x0, 8), (const, 0xaff638, 8) | inferred |
| 2 | 0x525378 | (unique, 0x10000059, 8) = ptradd((unique, 0x10000051, 8), (const, 0x1b, 8), (const, 0x10, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000051, 8), (const, 0x1b, 8), (const, 0x10, 8) | inferred |
| 3 | 0x525378 | (register, 0x4040, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000059, 8), (const, 0x8, 8) | inferred |
| 4 | 0x525378 | (unique, 0x10000119, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000119, 8) | (register, 0x4040, 8) | inferred |
| 5 | 0x52537c | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 6 | 0x52537c | (unique, 0x10000129, 8) = phi((unique, 0x10000119, 8), (unique, 0x10000121, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000119, 8), (unique, 0x10000121, 8) | inferred |
| 7 | 0x52537c | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 8 | 0x52537c | (register, 0x4040, 8) = copy((unique, 0x10000129, 8)) | (register, 0x4040, 8) | (unique, 0x10000129, 8) | inferred |
| 9 | 0x525384 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 10 | 0x525388 | (unique, 0x1d00, 1) = int_less((const, 0x7, 4), (unique, 0x22f00, 4)) | (unique, 0x1d00, 1) | (const, 0x7, 4), (unique, 0x22f00, 4) | inferred |
| 11 | 0x525388 | if ((unique, 0x1d00, 1)) goto (ram, 0x525398, 1) |  | (ram, 0x525398, 1), (unique, 0x1d00, 1) | inferred |
| 12 | 0x52538c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000131, 8) | exact |
| 13 | 0x52538c | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 14 | 0x52538c | (unique, 0x10000131, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000131, 8) | (unique, 0xbc00, 8) | inferred |
| 15 | 0x525394 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 16 | 0x525394 | if ((unique, 0x31300, 1)) goto (ram, 0x52537c, 1) |  | (ram, 0x52537c, 1), (unique, 0x31300, 1) | inferred |
| 17 | 0x525394 | (unique, 0x10000121, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000121, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x525398 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 19 | 0x5253a4 | *((unique, 0x10000139, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000139, 8), (register, 0x5000, 4) | exact |
| 20 | 0x5253a4 | (unique, 0x10000149, 8) = (unique, 0x10000141, 8) + (const, 0x54, 8) | (unique, 0x10000149, 8) | (unique, 0x10000141, 8), (const, 0x54, 8) | exact |
| 21 | 0x5253a4 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 22 | 0x5253a4 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x47, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x47, 4) | inferred |
| 23 | 0x5253a4 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x49, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x49, 4) | inferred |
| 24 | 0x5253a4 | (unique, 0xef00, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 25 | 0x5253a4 | (unique, 0x10000139, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000139, 8) | (unique, 0xef00, 8) | inferred |
| 26 | 0x5253a4 | (unique, 0x10000141, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000141, 8) | (register, 0x4040, 8) | inferred |
| 27 | 0x5253a4 | (unique, 0x282500, 8) = cast((unique, 0x10000149, 8)) | (unique, 0x282500, 8) | (unique, 0x10000149, 8) | inferred |
| 28 | 0x5253a8 | *((unique, 0x10000151, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000151, 8), (register, 0x5040, 4) | exact |
| 29 | 0x5253a8 | (unique, 0x10000161, 8) = (unique, 0x10000159, 8) + (const, 0x5c, 8) | (unique, 0x10000161, 8) | (unique, 0x10000159, 8), (const, 0x5c, 8) | exact |
| 30 | 0x5253a8 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 31 | 0x5253a8 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x4b, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x4b, 4) | inferred |
| 32 | 0x5253a8 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x4d, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x4d, 4) | inferred |
| 33 | 0x5253a8 | (unique, 0xef00, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 34 | 0x5253a8 | (unique, 0x10000151, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000151, 8) | (unique, 0xef00, 8) | inferred |
| 35 | 0x5253a8 | (unique, 0x10000159, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000159, 8) | (register, 0x4040, 8) | inferred |
| 36 | 0x5253a8 | (unique, 0x282500, 8) = cast((unique, 0x10000161, 8)) | (unique, 0x282500, 8) | (unique, 0x10000161, 8) | inferred |
| 37 | 0x5253ac | *((unique, 0x10000169, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x10000169, 8), (register, 0x5080, 4) | exact |
| 38 | 0x5253ac | (unique, 0x10000179, 8) = (unique, 0x10000171, 8) + (const, 0x64, 8) | (unique, 0x10000179, 8) | (unique, 0x10000171, 8), (const, 0x64, 8) | exact |
| 39 | 0x5253ac | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 40 | 0x5253ac | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x4f, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x4f, 4) | inferred |
| 41 | 0x5253ac | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x51, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x51, 4) | inferred |
| 42 | 0x5253ac | (unique, 0xef00, 8) = ptradd((register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 43 | 0x5253ac | (unique, 0x10000169, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000169, 8) | (unique, 0xef00, 8) | inferred |
| 44 | 0x5253ac | (unique, 0x10000171, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000171, 8) | (register, 0x4040, 8) | inferred |
| 45 | 0x5253ac | (unique, 0x282500, 8) = cast((unique, 0x10000179, 8)) | (unique, 0x282500, 8) | (unique, 0x10000179, 8) | inferred |
| 46 | 0x5253b0 | *((unique, 0x10000181, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000181, 8), (register, 0x50c0, 4) | exact |
| 47 | 0x5253b0 | (unique, 0x10000191, 8) = (unique, 0x10000189, 8) + (const, 0x6c, 8) | (unique, 0x10000191, 8) | (unique, 0x10000189, 8), (const, 0x6c, 8) | exact |
| 48 | 0x5253b0 | *((unique, 0x282500, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4) | exact |
| 49 | 0x5253b0 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x53, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x53, 4) | inferred |
| 50 | 0x5253b0 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x55, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x55, 4) | inferred |
| 51 | 0x5253b0 | (unique, 0xef00, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 52 | 0x5253b0 | (unique, 0x10000181, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000181, 8) | (unique, 0xef00, 8) | inferred |
| 53 | 0x5253b0 | (unique, 0x10000189, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000189, 8) | (register, 0x4040, 8) | inferred |
| 54 | 0x5253b0 | (unique, 0x282500, 8) = cast((unique, 0x10000191, 8)) | (unique, 0x282500, 8) | (unique, 0x10000191, 8) | inferred |
| 55 | 0x5253b4 | *((unique, 0x10000199, 8)) = (const, 0x80010001, 4) |  | (const, 0x1b1, 4), (unique, 0x10000199, 8), (const, 0x80010001, 4) | exact |
| 56 | 0x5253b4 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x58, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x58, 4) | inferred |
| 57 | 0x5253b4 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 58 | 0x5253b4 | (unique, 0x10000199, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000199, 8) | (unique, 0xcb00, 8) | inferred |
| 59 | 0x5253b8 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 60 | 0x5253b8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 61 | 0x5253b8 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x5e, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x5e, 4) | inferred |
| 62 | 0x5253b8 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x60, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x60, 4) | inferred |
| 63 | 0x5253b8 | (unique, 0xef00, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 64 | 0x5253b8 | (unique, 0x74100, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 65 | 0x5253bc | *((unique, 0x100001a1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a1, 8), (const, 0x0, 4) | exact |
| 66 | 0x5253bc | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x64, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x64, 4) | inferred |
| 67 | 0x5253bc | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 68 | 0x5253bc | (unique, 0x100001a1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001a1, 8) | (unique, 0xcb00, 8) | inferred |
| 69 | 0x5253c0 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 70 | 0x5253c0 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x68, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x68, 4) | inferred |
| 71 | 0x5253c0 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 72 | 0x5253c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5253c4 | if ((unique, 0x31600, 1)) goto (ram, 0x5253d0, 1) |  | (ram, 0x5253d0, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x5253cc | (ram, 0x32e120, 8)((unique, 0x100001a9, 8), (unique, 0x100001b1, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100001a9, 8), (unique, 0x100001b1, 8) | inferred |
| 75 | 0x5253cc | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x6d, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x6d, 4) | inferred |
| 76 | 0x5253cc | (unique, 0x100001a9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001a9, 8) | (register, 0x4000, 8) | inferred |
| 77 | 0x5253cc | (unique, 0x100001b1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001b1, 8) | (unique, 0x23700, 8) | inferred |
| 78 | 0x5253d0 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 79 | 0x5253d0 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x70, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x70, 4) | inferred |
| 80 | 0x5253d0 | (ram, 0xaffcf8, 2) = phi((ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2) | inferred |
| 81 | 0x5253d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 82 | 0x5253d8 | (unique, 0x100001b9, 8) = ptradd((register, 0x4040, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0x100001b9, 8) | (register, 0x4040, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 83 | 0x5253d8 | (register, 0x40b0, 8) = cast((unique, 0x100001b9, 8)) | (register, 0x40b0, 8) | (unique, 0x100001b9, 8) | inferred |
| 84 | 0x5253dc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x5253dc | if ((unique, 0x31600, 1)) goto (ram, 0x5253e8, 1) |  | (ram, 0x5253e8, 1), (unique, 0x31600, 1) | inferred |
| 86 | 0x5253e4 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40b0, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 87 | 0x5253e4 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x78, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x78, 4) | inferred |
| 88 | 0x5253e8 | *((unique, 0xcb00, 8)) = (unique, 0x100001c1, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100001c1, 8) | exact |
| 89 | 0x5253e8 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x7b, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x7b, 4) | inferred |
| 90 | 0x5253e8 | (ram, 0xaffcf8, 2) = phi((ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2) | inferred |
| 91 | 0x5253e8 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 92 | 0x5253e8 | (unique, 0x100001c1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001c1, 8) | (register, 0x4000, 8) | inferred |
| 93 | 0x5253ec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x5253ec | if ((unique, 0x31600, 1)) goto (ram, 0x5253fc, 1) |  | (ram, 0x5253fc, 1), (unique, 0x31600, 1) | inferred |
| 95 | 0x5253f8 | (ram, 0x325aa0, 8)((register, 0x4000, 8), (register, 0x40b0, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 96 | 0x5253f8 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x81, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x81, 4) | inferred |
| 97 | 0x5253fc | (unique, 0x100001c9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001c9, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x5253fc | (ram, 0xaffcf8, 2) = phi((ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2) | inferred |
| 99 | 0x5253fc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 100 | 0x5253fc | (register, 0x4000, 8) = cast((unique, 0x100001c9, 8)) | (register, 0x4000, 8) | (unique, 0x100001c9, 8) | inferred |
| 101 | 0x525400 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x525400 | if ((unique, 0x31600, 1)) goto (ram, 0x52540c, 1) |  | (ram, 0x52540c, 1), (unique, 0x31600, 1) | inferred |
| 103 | 0x525404 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 104 | 0x525408 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x100001d1, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x100001d1, 8) | inferred |
| 105 | 0x525408 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x8e, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x8e, 4) | inferred |
| 106 | 0x525408 | (unique, 0x100001d1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001d1, 8) | (unique, 0x23700, 8) | inferred |
| 107 | 0x52540c | (unique, 0x100001d9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001d9, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x52540c | (ram, 0xaffcf8, 2) = phi((ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2) | inferred |
| 109 | 0x52540c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 110 | 0x52540c | (register, 0x4000, 8) = cast((unique, 0x100001d9, 8)) | (register, 0x4000, 8) | (unique, 0x100001d9, 8) | inferred |
| 111 | 0x525410 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 112 | 0x525410 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x93, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x93, 4) | inferred |
| 113 | 0x525410 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 114 | 0x525414 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x525414 | if ((unique, 0x31600, 1)) goto (ram, 0x525420, 1) |  | (ram, 0x525420, 1), (unique, 0x31600, 1) | inferred |
| 116 | 0x525418 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 117 | 0x52541c | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x100001e1, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x100001e1, 8) | inferred |
| 118 | 0x52541c | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0x9e, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0x9e, 4) | inferred |
| 119 | 0x52541c | (unique, 0x100001e1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001e1, 8) | (unique, 0x23700, 8) | inferred |
| 120 | 0x525420 | (unique, 0x100001e9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001e9, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x525420 | (ram, 0xaffcf8, 2) = phi((ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2) | inferred |
| 122 | 0x525420 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 123 | 0x525420 | (register, 0x4000, 8) = cast((unique, 0x100001e9, 8)) | (register, 0x4000, 8) | (unique, 0x100001e9, 8) | inferred |
| 124 | 0x525424 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 125 | 0x525424 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0xa3, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0xa3, 4) | inferred |
| 126 | 0x525424 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 127 | 0x525428 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x525428 | if ((unique, 0x31600, 1)) goto (ram, 0x525434, 1) |  | (ram, 0x525434, 1), (unique, 0x31600, 1) | inferred |
| 129 | 0x52542c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 130 | 0x525430 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x100001f1, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x100001f1, 8) | inferred |
| 131 | 0x525430 | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0xae, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0xae, 4) | inferred |
| 132 | 0x525430 | (unique, 0x100001f1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001f1, 8) | (unique, 0x23700, 8) | inferred |
| 133 | 0x525434 | (ram, 0xaffcf8, 2) = phi((ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (ram, 0xaffcf8, 2) | inferred |
| 134 | 0x52543c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 135 | 0x52543c | (ram, 0xaffcf8, 2) = indirect((ram, 0xaffcf8, 2), (const, 0xb4, 4)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2), (const, 0xb4, 4) | inferred |
| 136 | 0x52543c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 137 | 0x52544c | (unique, 0x22f00, 2) = (ram, 0xaffcf8, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xaffcf8, 2), (const, 0x1, 2) | exact |
| 138 | 0x525460 | (register, 0x4000, 4) = (ram, 0x32afa0, 8)((unique, 0x22f00, 4), (const, 0x2, 1)) | (register, 0x4000, 4) | (ram, 0x32afa0, 8), (unique, 0x22f00, 4), (const, 0x2, 1) | inferred |
| 139 | 0x525460 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 140 | 0x525460 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 141 | 0x525460 | (ram, 0xaffcf8, 2) = indirect((unique, 0x22f00, 2), (const, 0xd7, 4)) | (ram, 0xaffcf8, 2) | (unique, 0x22f00, 2), (const, 0xd7, 4) | inferred |
| 142 | 0x525460 | (ram, 0xaffcf8, 2) = copy((ram, 0xaffcf8, 2)) | (ram, 0xaffcf8, 2) | (ram, 0xaffcf8, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x525358\n0x525378"]
    BB1["Block 1\n0x52537c\n0x525388"]
    BB2["Block 2\n0x52538c\n0x525394"]
    BB3["Block 3\n0x525398\n0x5253c4"]
    BB4["Block 4\n0x5253c8\n0x5253cc"]
    BB5["Block 5\n0x5253d0\n0x5253dc"]
    BB6["Block 6\n0x5253e0\n0x5253e4"]
    BB7["Block 7\n0x5253e8\n0x5253ec"]
    BB8["Block 8\n0x5253f0\n0x5253f8"]
    BB9["Block 9\n0x5253fc\n0x525400"]
    BB10["Block 10\n0x525404\n0x525408"]
    BB11["Block 11\n0x52540c\n0x525414"]
    BB12["Block 12\n0x525418\n0x52541c"]
    BB13["Block 13\n0x525420\n0x525428"]
    BB14["Block 14\n0x52542c\n0x525430"]
    BB15["Block 15\n0x525434\n0x525460"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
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
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x525358 | 0x525378 | 0 | 1 |
| 1 | 0x52537c | 0x525388 | 2 | 2 |
| 2 | 0x52538c | 0x525394 | 1 | 2 |
| 3 | 0x525398 | 0x5253c4 | 2 | 2 |
| 4 | 0x5253c8 | 0x5253cc | 1 | 1 |
| 5 | 0x5253d0 | 0x5253dc | 2 | 2 |
| 6 | 0x5253e0 | 0x5253e4 | 1 | 1 |
| 7 | 0x5253e8 | 0x5253ec | 2 | 2 |
| 8 | 0x5253f0 | 0x5253f8 | 1 | 1 |
| 9 | 0x5253fc | 0x525400 | 2 | 2 |
| 10 | 0x525404 | 0x525408 | 1 | 1 |
| 11 | 0x52540c | 0x525414 | 2 | 2 |
| 12 | 0x525418 | 0x52541c | 1 | 1 |
| 13 | 0x525420 | 0x525428 | 2 | 2 |
| 14 | 0x52542c | 0x525430 | 1 | 1 |
| 15 | 0x525434 | 0x525460 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x525358\n0x52537b"]
    BB1["Block 1\n0x52537c\n0x52538b"]
    BB2["Block 2\n0x52538c\n0x525397"]
    BB3["Block 3\n0x525398\n0x5253c7"]
    BB4["Block 4\n0x5253c8\n0x5253cf"]
    BB5["Block 5\n0x5253d0\n0x5253df"]
    BB6["Block 6\n0x5253e0\n0x5253e7"]
    BB7["Block 7\n0x5253e8\n0x5253ef"]
    BB8["Block 8\n0x5253f0\n0x5253fb"]
    BB9["Block 9\n0x5253fc\n0x525403"]
    BB10["Block 10\n0x525404\n0x52540b"]
    BB11["Block 11\n0x52540c\n0x525417"]
    BB12["Block 12\n0x525418\n0x52541f"]
    BB13["Block 13\n0x525420\n0x52542b"]
    BB14["Block 14\n0x52542c\n0x525433"]
    BB15["Block 15\n0x525434\n0x525463"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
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
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x525358 | 0x52537b | 9 |
| 1 | 0x52537c | 0x52538b | 4 |
| 2 | 0x52538c | 0x525397 | 3 |
| 3 | 0x525398 | 0x5253c7 | 12 |
| 4 | 0x5253c8 | 0x5253cf | 2 |
| 5 | 0x5253d0 | 0x5253df | 4 |
| 6 | 0x5253e0 | 0x5253e7 | 2 |
| 7 | 0x5253e8 | 0x5253ef | 2 |
| 8 | 0x5253f0 | 0x5253fb | 3 |
| 9 | 0x5253fc | 0x525403 | 2 |
| 10 | 0x525404 | 0x52540b | 2 |
| 11 | 0x52540c | 0x525417 | 3 |
| 12 | 0x525418 | 0x52541f | 2 |
| 13 | 0x525420 | 0x52542b | 3 |
| 14 | 0x52542c | 0x525433 | 2 |
| 15 | 0x525434 | 0x525463 | 12 |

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
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewPointAtY | float |
| parameter | NewPointAtX | float |
| parameter | NewRadius | float |
| parameter | NewPointAtZ | float |
| parameter | NewSourceRadius | float |
| parameter | NewSourceY | float |
| parameter | NewSourceX | float |
| parameter | pSourceEntity | CEntity * |
| parameter | NewSourceZ | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000139, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000151, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000169, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000181, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000199, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100001a1, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32afa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddScriptSearchLight["AddScriptSearchLight"]
    ProcessCommands1700To1799_caller["ProcessCommands1700To1799"]
    ProcessCommands1700To1799_caller --> AddScriptSearchLight
    CleanUpOldReference_callee["CleanUpOldReference"]
    AddScriptSearchLight -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    AddScriptSearchLight -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    AddScriptSearchLight -->|"call"| RegisterReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    AddScriptSearchLight -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    AddScriptSearchLight -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    AddScriptSearchLight -->|"call"| CleanUpOldReference_callee
    GetNewUniqueScriptThingIndex_callee["GetNewUniqueScriptThingIndex"]
    AddScriptSearchLight -->|"call"| GetNewUniqueScriptThingIndex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1700To1799` | `CRunningScript` | `0x52878c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5253cc` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5253e4` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5253f8` | No | Yes | RegisterReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x525408` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x52541c` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x525430` | No | Yes | CleanUpOldReference |
| `GetNewUniqueScriptThingIndex` | `CTheScripts` | `0x32afa0` | `0x525460` | No | Yes | GetNewUniqueScriptThingIndex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8730b8` | — | — | INDIRECTION | No | Yes |
| `0x8ba8e0` | — | — | DATA | No | Yes |
| `0x52a0d0` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTheScripts::AddScriptSearchLight | CTheScripts | WRITE | Yes | Yes |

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

