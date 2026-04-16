# Function: `InitStaticSystems`

> **Qualified Name:** `Fx_c::InitStaticSystems`

| Property | Value |
| -------- | ----- |
| **Address** | `0x533b18` |
| **Signature** | `void InitStaticSystems(Fx_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 149 |
| **Body Range** | `0x533b18` .. `0x533d6b` |

## Function Metadata

**Comment:**

fx.cpp:401
DWARF DIE: 766ebd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void InitStaticSystems(Fx_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x533b18
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: void InitStaticSystems(Fx_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateFxSystem @ 0x32fdb0 | FxManager_c
 * TYPE: Fx_c * | Fx_c
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: FxSystem_c * | FxSystem_c
 */

/* fx.cpp:401
   DWARF DIE: 766ebd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void InitStaticSystems(Fx_c * this) */

void __thiscall Fx_c::InitStaticSystems(Fx_c *this)

{
  FxSystem_c *pFVar1;
  RwV3d local_30;
  
                    /* Unresolved local var: RwV3d posOrigin@[???] */
  local_30.z = 0.0;
  local_30.x = 0.0;
  local_30.y = 0.0;
  pFVar1 = FxManager_c::CreateFxSystem(&g_fxMan,"prt_blood",&local_30,(RwMatrix *)0x0,'\x01');
  this->m_fxSysBlood = pFVar1;
  pFVar1 = FxManager_c::CreateFxSystem(&g_fxMan,"prt_boatsplash",&local_30,(RwMatrix *)0x0,'\x01');
  this->m_fxSysBoatSplash = pFVar1;
  pFVar1 = FxManager_c::CreateFxSystem(&g_fxMan,"prt_bubble",&local_30,(RwMatrix *)0x0,'\x01');
  this->m_fxSysBubble = pFVar1;
  pFVar1 = FxManager_c::CreateFxSystem(&g_fxMan,"prt_cardebris",&local_30,(RwMatrix *)0x0,'\x01');
  this->m_fxSysDebris = pFVar1;
  pFVar1 = FxManager_c::CreateFxSystem
                     (&g_fxMan,"prt_collisionsmoke",&local_30,(RwMatrix *)0x0,'\x01');
  this->m_fxSysSmoke = pFVar1;
  pFVar1 = FxManager_c::CreateFxSystem(&g_fxMan,"prt_gunshell",&local_30,(RwMatrix *)0x0,'\x01');
  this->m_fxSysGunshell = pFVar1;
  pFVar1 = FxManager_c::CreateFxSystem(&g_fxMan,"prt_sand",&local_30,(RwMatrix *)0x0,'\x01');
  this->m_fxSysSand = pFVar1;
  pFVar1 = FxManager_c::CreateFxSystem(&g_fxMan,"prt_sand2",&local_30,(RwMatrix *)0x0,'\x01');
  this->m_fxSysSand2 = pFVar1;
  pFVar1 = FxManager_c::CreateFxSystem(&g_fxMan,"prt_smoke_huge",&local_30,(RwMatrix *)0x0,'\x01');
  this->m_fxSysSmokeHuge = pFVar1;
  pFVar1 = FxManager_c::CreateFxSystem
                     (&g_fxMan,"prt_smokeII_3_expand",&local_30,(RwMatrix *)0x0,'\x01');
  this->m_fxSysSmoke2 = pFVar1;
  pFVar1 = FxManager_c::CreateFxSystem(&g_fxMan,"prt_spark",&local_30,(RwMatrix *)0x0,'\x01');
  this->m_fxSysSpark = pFVar1;
  pFVar1 = FxManager_c::CreateFxSystem(&g_fxMan,"prt_spark_2",&local_30,(RwMatrix *)0x0,'\x01');
  this->m_fxSysSpark2 = pFVar1;
  pFVar1 = FxManager_c::CreateFxSystem(&g_fxMan,"prt_splash",&local_30,(RwMatrix *)0x0,'\x01');
  this->m_fxSysSplash = pFVar1;
  pFVar1 = FxManager_c::CreateFxSystem(&g_fxMan,"prt_wake",&local_30,(RwMatrix *)0x0,'\x01');
  this->m_fxSysWake = pFVar1;
  pFVar1 = FxManager_c::CreateFxSystem(&g_fxMan,"prt_watersplash",&local_30,(RwMatrix *)0x0,'\x01');
  this->m_fxSysWaterSplash = pFVar1;
  pFVar1 = FxManager_c::CreateFxSystem(&g_fxMan,"prt_wheeldirt",&local_30,(RwMatrix *)0x0,'\x01');
  this->m_fxSysWheelDirt = pFVar1;
  pFVar1 = FxManager_c::CreateFxSystem(&g_fxMan,"prt_glass",&local_30,(RwMatrix *)0x0,'\x01');
  this->m_fxSysGlass = pFVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x533b18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x533b18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x533b18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x533b18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x533b18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x533b18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x533b18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x533b18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x533b18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x533b18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x533b18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x533b18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x533b18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x533b18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x533b18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x533b18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x533b18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x533b28` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x533b2c` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 19 | `0x533b2c` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x533b2c` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x533b54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x10000129, 8), (unique, 0x100000a1, 8),...` | Direct function call |
| 22 | `0x533b54` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x533b54` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x533b54` | **COPY** | `(unique, 0x100000a1, 8)` | `(const, 0x844347, 8)` | Direct copy/assignment of a value |
| 25 | `0x533b54` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x533b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000239, 8), (register, 0x4000, 8)` | Store value to memory address |
| 27 | `0x533b5c` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x533b74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x10000131, 8), (unique, 0x100000a9, 8),...` | Direct function call |
| 29 | `0x533b74` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x533b74` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x533b74` | **COPY** | `(unique, 0x100000a9, 8)` | `(const, 0x844351, 8)` | Direct copy/assignment of a value |
| 32 | `0x533b74` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x533b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 34 | `0x533b7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x533b94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x10000139, 8), (unique, 0x100000b1, 8),...` | Direct function call |
| 36 | `0x533b94` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x533b94` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x533b94` | **COPY** | `(unique, 0x100000b1, 8)` | `(const, 0x844360, 8)` | Direct copy/assignment of a value |
| 39 | `0x533b94` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x533b9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 41 | `0x533b9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x533bb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x10000141, 8), (unique, 0x100000b9, 8),...` | Direct function call |
| 43 | `0x533bb4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x533bb4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x533bb4` | **COPY** | `(unique, 0x100000b9, 8)` | `(const, 0x84436b, 8)` | Direct copy/assignment of a value |
| 46 | `0x533bb4` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x533bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 48 | `0x533bbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x533bd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x10000149, 8), (unique, 0x100000c1, 8),...` | Direct function call |
| 50 | `0x533bd4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x533bd4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x533bd4` | **COPY** | `(unique, 0x100000c1, 8)` | `(const, 0x844379, 8)` | Direct copy/assignment of a value |
| 53 | `0x533bd4` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x533bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 55 | `0x533bdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x533bf4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x10000151, 8), (unique, 0x100000c9, 8),...` | Direct function call |
| 57 | `0x533bf4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x533bf4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x533bf4` | **COPY** | `(unique, 0x100000c9, 8)` | `(const, 0x84438c, 8)` | Direct copy/assignment of a value |
| 60 | `0x533bf4` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x533bfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 62 | `0x533bfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x533c14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x10000159, 8), (unique, 0x100000d1, 8),...` | Direct function call |
| 64 | `0x533c14` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x533c14` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x533c14` | **COPY** | `(unique, 0x100000d1, 8)` | `(const, 0x844399, 8)` | Direct copy/assignment of a value |
| 67 | `0x533c14` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x533c1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 69 | `0x533c1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x533c34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x10000161, 8), (unique, 0x100000d9, 8),...` | Direct function call |
| 71 | `0x533c34` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x533c34` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x533c34` | **COPY** | `(unique, 0x100000d9, 8)` | `(const, 0x8443a2, 8)` | Direct copy/assignment of a value |
| 74 | `0x533c34` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x533c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 76 | `0x533c3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x533c54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x10000169, 8), (unique, 0x100000e1, 8),...` | Direct function call |
| 78 | `0x533c54` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x533c54` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x533c54` | **COPY** | `(unique, 0x100000e1, 8)` | `(const, 0x8443ac, 8)` | Direct copy/assignment of a value |
| 81 | `0x533c54` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x533c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 83 | `0x533c5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x533c74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x10000171, 8), (unique, 0x100000e9, 8),...` | Direct function call |
| 85 | `0x533c74` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x533c74` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x533c74` | **COPY** | `(unique, 0x100000e9, 8)` | `(const, 0x8443bb, 8)` | Direct copy/assignment of a value |
| 88 | `0x533c74` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x533c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 90 | `0x533c7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x533c94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x10000179, 8), (unique, 0x100000f1, 8),...` | Direct function call |
| 92 | `0x533c94` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x533c94` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x533c94` | **COPY** | `(unique, 0x100000f1, 8)` | `(const, 0x8443d0, 8)` | Direct copy/assignment of a value |
| 95 | `0x533c94` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x533c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 97 | `0x533c9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x533cb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x10000181, 8), (unique, 0x100000f9, 8),...` | Direct function call |
| 99 | `0x533cb4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x533cb4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x533cb4` | **COPY** | `(unique, 0x100000f9, 8)` | `(const, 0x8443da, 8)` | Direct copy/assignment of a value |
| 102 | `0x533cb4` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x533cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 104 | `0x533cbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x533cd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x10000189, 8), (unique, 0x10000101, 8),...` | Direct function call |
| 106 | `0x533cd4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x533cd4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x533cd4` | **COPY** | `(unique, 0x10000101, 8)` | `(const, 0x8443e6, 8)` | Direct copy/assignment of a value |
| 109 | `0x533cd4` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x533cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 111 | `0x533cdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x533cf4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x10000191, 8), (unique, 0x10000109, 8),...` | Direct function call |
| 113 | `0x533cf4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x533cf4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x533cf4` | **COPY** | `(unique, 0x10000109, 8)` | `(const, 0x8443f1, 8)` | Direct copy/assignment of a value |
| 116 | `0x533cf4` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x533cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 118 | `0x533cfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x533d14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x10000199, 8), (unique, 0x10000111, 8),...` | Direct function call |
| 120 | `0x533d14` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x533d14` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x533d14` | **COPY** | `(unique, 0x10000111, 8)` | `(const, 0x8443fa, 8)` | Direct copy/assignment of a value |
| 123 | `0x533d14` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x533d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 125 | `0x533d1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x533d34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x100001a1, 8), (unique, 0x10000119, 8),...` | Direct function call |
| 127 | `0x533d34` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x533d34` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x533d34` | **COPY** | `(unique, 0x10000119, 8)` | `(const, 0x84440a, 8)` | Direct copy/assignment of a value |
| 130 | `0x533d34` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x533d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 132 | `0x533d3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x533d54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x100001a9, 8), (unique, 0x10000121, 8),...` | Direct function call |
| 134 | `0x533d54` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x533d54` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x533d54` | **COPY** | `(unique, 0x10000121, 8)` | `(const, 0x844418, 8)` | Direct copy/assignment of a value |
| 137 | `0x533d54` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x533d58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 139 | `0x533d58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x533d68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 698 | 714 | 16 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 528 | 715 | 187 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 528 | 529 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 529 | 530 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 530 | 531 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 531 | 532 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 532 | 533 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 533 | 534 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 534 | 535 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 535 | 536 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 536 | 537 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 537 | 538 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 538 | 539 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 539 | 540 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 540 | 541 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 541 | 542 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 542 | 543 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 543 | 544 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 544 | 544 | 0 |
| pFVar1 | (register, 0x4000, 8) | ? | — | 43 | 46 | 3 |
| pFVar1 | (register, 0x4000, 8) | ? | — | 59 | 62 | 3 |
| pFVar1 | (register, 0x4000, 8) | ? | — | 75 | 78 | 3 |
| pFVar1 | (register, 0x4000, 8) | ? | — | 91 | 94 | 3 |
| pFVar1 | (register, 0x4000, 8) | ? | — | 107 | 110 | 3 |
| pFVar1 | (register, 0x4000, 8) | ? | — | 123 | 126 | 3 |
| pFVar1 | (register, 0x4000, 8) | ? | — | 139 | 142 | 3 |
| pFVar1 | (register, 0x4000, 8) | ? | — | 155 | 158 | 3 |
| pFVar1 | (register, 0x4000, 8) | ? | — | 171 | 174 | 3 |
| pFVar1 | (register, 0x4000, 8) | ? | — | 187 | 190 | 3 |
| pFVar1 | (register, 0x4000, 8) | ? | — | 203 | 206 | 3 |
| pFVar1 | (register, 0x4000, 8) | ? | — | 219 | 222 | 3 |
| pFVar1 | (register, 0x4000, 8) | ? | — | 235 | 238 | 3 |
| pFVar1 | (register, 0x4000, 8) | ? | — | 251 | 254 | 3 |
| pFVar1 | (register, 0x4000, 8) | ? | — | 267 | 270 | 3 |
| pFVar1 | (register, 0x4000, 8) | ? | — | 283 | 286 | 3 |
| pFVar1 | (register, 0x4000, 8) | ? | — | 299 | 301 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Fx_c * | 1 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 86

## Decompiler AST

Nodes: 284 | Edges: 283

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x533b18 | — |
| stmt_0 | StmtNode | assignment | 0x533b18 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x533b18 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x533b18 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x533b18 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x533b18 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x533b18 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x533b18 | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x533b18 | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x533b18 | 8 |
| expr_17 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x533b18 | 9 |
| expr_19 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x533b18 | 10 |
| expr_21 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x533b18 | 11 |
| expr_23 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x533b18 | 12 |
| expr_25 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x533b18 | 13 |
| expr_27 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x533b18 | 14 |
| expr_29 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x533b18 | 15 |
| expr_31 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x533b18 | 16 |
| expr_33 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x533b28 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x533b2c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x533b2c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x533b2c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | call | 0x533b54 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x32fdb0, 8), (unique, 0x10000129, 8), (unique, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x533b54 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x2b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x533b54 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x533b54 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a1, 8) (const, 0x844347, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x533b54 | 25 |
| expr_51 | ExprNode | (unique, 0x10000129, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_52 | StmtNode | store | 0x533b5c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000239, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x533b5c | 27 |
| expr_55 | ExprNode | (unique, 0x10000239, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | call | 0x533b74 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x32fdb0, 8), (unique, 0x10000131, 8), (unique, 0... | — | — |
| stmt_58 | StmtNode | assignment | 0x533b74 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x3b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x533b74 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x3b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x533b74 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a9, 8) (const, 0x844351, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x533b74 | 32 |
| expr_65 | ExprNode | (unique, 0x10000131, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_66 | StmtNode | store | 0x533b7c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x533b7c | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | call | 0x533b94 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x32fdb0, 8), (unique, 0x10000139, 8), (unique, 0... | — | — |
| stmt_72 | StmtNode | assignment | 0x533b94 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x4b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x533b94 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x4b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x533b94 | 38 |
| expr_77 | ExprNode | (unique, 0x100000b1, 8) (const, 0x844360, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x533b94 | 39 |
| expr_79 | ExprNode | (unique, 0x10000139, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_80 | StmtNode | store | 0x533b9c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x533b9c | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | call | 0x533bb4 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x32fdb0, 8), (unique, 0x10000141, 8), (unique, 0... | — | — |
| stmt_86 | StmtNode | assignment | 0x533bb4 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x5b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x533bb4 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x5b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x533bb4 | 45 |
| expr_91 | ExprNode | (unique, 0x100000b9, 8) (const, 0x84436b, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x533bb4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000141, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_94 | StmtNode | store | 0x533bbc | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x533bbc | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | call | 0x533bd4 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x32fdb0, 8), (unique, 0x10000149, 8), (unique, 0... | — | — |
| stmt_100 | StmtNode | assignment | 0x533bd4 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x6b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x533bd4 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x6b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x533bd4 | 52 |
| expr_105 | ExprNode | (unique, 0x100000c1, 8) (const, 0x844379, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x533bd4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000149, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_108 | StmtNode | store | 0x533bdc | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x533bdc | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_112 | StmtNode | call | 0x533bf4 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x32fdb0, 8), (unique, 0x10000151, 8), (unique, 0... | — | — |
| stmt_114 | StmtNode | assignment | 0x533bf4 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x7b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x533bf4 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x7b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x533bf4 | 59 |
| expr_119 | ExprNode | (unique, 0x100000c9, 8) (const, 0x84438c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x533bf4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000151, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_122 | StmtNode | store | 0x533bfc | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x533bfc | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_126 | StmtNode | call | 0x533c14 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (ram, 0x32fdb0, 8), (unique, 0x10000159, 8), (unique, 0... | — | — |
| stmt_128 | StmtNode | assignment | 0x533c14 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x8b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x533c14 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x8b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x533c14 | 66 |
| expr_133 | ExprNode | (unique, 0x100000d1, 8) (const, 0x844399, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x533c14 | 67 |
| expr_135 | ExprNode | (unique, 0x10000159, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_136 | StmtNode | store | 0x533c1c | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x533c1c | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | call | 0x533c34 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (ram, 0x32fdb0, 8), (unique, 0x10000161, 8), (unique, 0... | — | — |
| stmt_142 | StmtNode | assignment | 0x533c34 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x9b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x533c34 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x9b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x533c34 | 73 |
| expr_147 | ExprNode | (unique, 0x100000d9, 8) (const, 0x8443a2, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x533c34 | 74 |
| expr_149 | ExprNode | (unique, 0x10000161, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_150 | StmtNode | store | 0x533c3c | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x533c3c | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_154 | StmtNode | call | 0x533c54 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (ram, 0x32fdb0, 8), (unique, 0x10000169, 8), (unique, 0... | — | — |
| stmt_156 | StmtNode | assignment | 0x533c54 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xab, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x533c54 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xab, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x533c54 | 80 |
| expr_161 | ExprNode | (unique, 0x100000e1, 8) (const, 0x8443ac, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x533c54 | 81 |
| expr_163 | ExprNode | (unique, 0x10000169, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_164 | StmtNode | store | 0x533c5c | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x533c5c | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_168 | StmtNode | call | 0x533c74 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (ram, 0x32fdb0, 8), (unique, 0x10000171, 8), (unique, 0... | — | — |
| stmt_170 | StmtNode | assignment | 0x533c74 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xbb, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x533c74 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xbb, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x533c74 | 87 |
| expr_175 | ExprNode | (unique, 0x100000e9, 8) (const, 0x8443bb, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x533c74 | 88 |
| expr_177 | ExprNode | (unique, 0x10000171, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_178 | StmtNode | store | 0x533c7c | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x533c7c | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_182 | StmtNode | call | 0x533c94 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (ram, 0x32fdb0, 8), (unique, 0x10000179, 8), (unique, 0... | — | — |
| stmt_184 | StmtNode | assignment | 0x533c94 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xcb, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x533c94 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xcb, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x533c94 | 94 |
| expr_189 | ExprNode | (unique, 0x100000f1, 8) (const, 0x8443d0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x533c94 | 95 |
| expr_191 | ExprNode | (unique, 0x10000179, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_192 | StmtNode | store | 0x533c9c | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x533c9c | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_196 | StmtNode | call | 0x533cb4 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (ram, 0x32fdb0, 8), (unique, 0x10000181, 8), (unique, 0... | — | — |
| stmt_198 | StmtNode | assignment | 0x533cb4 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xdb, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x533cb4 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xdb, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x533cb4 | 101 |
| expr_203 | ExprNode | (unique, 0x100000f9, 8) (const, 0x8443da, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x533cb4 | 102 |
| expr_205 | ExprNode | (unique, 0x10000181, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_206 | StmtNode | store | 0x533cbc | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x533cbc | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_210 | StmtNode | call | 0x533cd4 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (ram, 0x32fdb0, 8), (unique, 0x10000189, 8), (unique, 0... | — | — |
| stmt_212 | StmtNode | assignment | 0x533cd4 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xeb, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x533cd4 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xeb, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x533cd4 | 108 |
| expr_217 | ExprNode | (unique, 0x10000101, 8) (const, 0x8443e6, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x533cd4 | 109 |
| expr_219 | ExprNode | (unique, 0x10000189, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_220 | StmtNode | store | 0x533cdc | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x533cdc | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_224 | StmtNode | call | 0x533cf4 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (ram, 0x32fdb0, 8), (unique, 0x10000191, 8), (unique, 0... | — | — |
| stmt_226 | StmtNode | assignment | 0x533cf4 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xfb, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x533cf4 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xfb, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x533cf4 | 115 |
| expr_231 | ExprNode | (unique, 0x10000109, 8) (const, 0x8443f1, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x533cf4 | 116 |
| expr_233 | ExprNode | (unique, 0x10000191, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_234 | StmtNode | store | 0x533cfc | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x533cfc | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_238 | StmtNode | call | 0x533d14 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (ram, 0x32fdb0, 8), (unique, 0x10000199, 8), (unique, 0... | — | — |
| stmt_240 | StmtNode | assignment | 0x533d14 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x10b, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x533d14 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x10b, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x533d14 | 122 |
| expr_245 | ExprNode | (unique, 0x10000111, 8) (const, 0x8443fa, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x533d14 | 123 |
| expr_247 | ExprNode | (unique, 0x10000199, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_248 | StmtNode | store | 0x533d1c | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x533d1c | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_252 | StmtNode | call | 0x533d34 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (ram, 0x32fdb0, 8), (unique, 0x100001a1, 8), (unique, 0... | — | — |
| stmt_254 | StmtNode | assignment | 0x533d34 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x11b, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x533d34 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x11b, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x533d34 | 129 |
| expr_259 | ExprNode | (unique, 0x10000119, 8) (const, 0x84440a, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x533d34 | 130 |
| expr_261 | ExprNode | (unique, 0x100001a1, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_262 | StmtNode | store | 0x533d3c | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x533d3c | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_266 | StmtNode | call | 0x533d54 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (ram, 0x32fdb0, 8), (unique, 0x100001a9, 8), (unique, 0... | — | — |
| stmt_268 | StmtNode | assignment | 0x533d54 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x12b, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x533d54 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x12b, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x533d54 | 136 |
| expr_273 | ExprNode | (unique, 0x10000121, 8) (const, 0x844418, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x533d54 | 137 |
| expr_275 | ExprNode | (unique, 0x100001a9, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_276 | StmtNode | store | 0x533d58 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x533d58 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_280 | StmtNode | return | 0x533d68 | 140 |
| expr_281 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x533b18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x533b18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 2 | 0x533b18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 3 | 0x533b18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 4 | 0x533b18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 5 | 0x533b18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 6 | 0x533b18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 7 | 0x533b18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 8 | 0x533b18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 9 | 0x533b18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 10 | 0x533b18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 11 | 0x533b18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 12 | 0x533b18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 13 | 0x533b18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 14 | 0x533b18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 15 | 0x533b18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 16 | 0x533b18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 17 | 0x533b28 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x533b2c | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 19 | 0x533b2c | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x533b2c | (stack, 0xffffffffffffffd4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x533b54 | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x10000129, 8), (unique, 0x100000a1, 8), (register, 0x8, 8), (const, 0x0, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x10000129, 8), (unique, 0x100000a1, 8... | inferred |
| 22 | 0x533b54 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x2b, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x2b, 4) | inferred |
| 23 | 0x533b54 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4) | inferred |
| 24 | 0x533b54 | (unique, 0x100000a1, 8) = copy((const, 0x844347, 8)) | (unique, 0x100000a1, 8) | (const, 0x844347, 8) | inferred |
| 25 | 0x533b54 | (unique, 0x10000129, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000129, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 26 | 0x533b5c | *((unique, 0x10000239, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000239, 8), (register, 0x4000, 8) | exact |
| 27 | 0x533b5c | (unique, 0x10000239, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x533b74 | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x10000131, 8), (unique, 0x100000a9, 8), (register, 0x8, 8), (const, 0x0, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x10000131, 8), (unique, 0x100000a9, 8... | inferred |
| 29 | 0x533b74 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x3b, 4) | inferred |
| 30 | 0x533b74 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x3b, 4) | inferred |
| 31 | 0x533b74 | (unique, 0x100000a9, 8) = copy((const, 0x844351, 8)) | (unique, 0x100000a9, 8) | (const, 0x844351, 8) | inferred |
| 32 | 0x533b74 | (unique, 0x10000131, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000131, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 33 | 0x533b7c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 34 | 0x533b7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 35 | 0x533b94 | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x10000139, 8), (unique, 0x100000b1, 8), (register, 0x8, 8), (const, 0x0, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x10000139, 8), (unique, 0x100000b1, 8... | inferred |
| 36 | 0x533b94 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x4b, 4) | inferred |
| 37 | 0x533b94 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x4b, 4) | inferred |
| 38 | 0x533b94 | (unique, 0x100000b1, 8) = copy((const, 0x844360, 8)) | (unique, 0x100000b1, 8) | (const, 0x844360, 8) | inferred |
| 39 | 0x533b94 | (unique, 0x10000139, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000139, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 40 | 0x533b9c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 41 | 0x533b9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 42 | 0x533bb4 | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x10000141, 8), (unique, 0x100000b9, 8), (register, 0x8, 8), (const, 0x0, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x10000141, 8), (unique, 0x100000b9, 8... | inferred |
| 43 | 0x533bb4 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x5b, 4) | inferred |
| 44 | 0x533bb4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x5b, 4) | inferred |
| 45 | 0x533bb4 | (unique, 0x100000b9, 8) = copy((const, 0x84436b, 8)) | (unique, 0x100000b9, 8) | (const, 0x84436b, 8) | inferred |
| 46 | 0x533bb4 | (unique, 0x10000141, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000141, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 47 | 0x533bbc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 48 | 0x533bbc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 49 | 0x533bd4 | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x10000149, 8), (unique, 0x100000c1, 8), (register, 0x8, 8), (const, 0x0, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x10000149, 8), (unique, 0x100000c1, 8... | inferred |
| 50 | 0x533bd4 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x6b, 4) | inferred |
| 51 | 0x533bd4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x6b, 4) | inferred |
| 52 | 0x533bd4 | (unique, 0x100000c1, 8) = copy((const, 0x844379, 8)) | (unique, 0x100000c1, 8) | (const, 0x844379, 8) | inferred |
| 53 | 0x533bd4 | (unique, 0x10000149, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000149, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 54 | 0x533bdc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 55 | 0x533bdc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 56 | 0x533bf4 | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x10000151, 8), (unique, 0x100000c9, 8), (register, 0x8, 8), (const, 0x0, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x10000151, 8), (unique, 0x100000c9, 8... | inferred |
| 57 | 0x533bf4 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x7b, 4) | inferred |
| 58 | 0x533bf4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x7b, 4) | inferred |
| 59 | 0x533bf4 | (unique, 0x100000c9, 8) = copy((const, 0x84438c, 8)) | (unique, 0x100000c9, 8) | (const, 0x84438c, 8) | inferred |
| 60 | 0x533bf4 | (unique, 0x10000151, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000151, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 61 | 0x533bfc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 62 | 0x533bfc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 63 | 0x533c14 | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x10000159, 8), (unique, 0x100000d1, 8), (register, 0x8, 8), (const, 0x0, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x10000159, 8), (unique, 0x100000d1, 8... | inferred |
| 64 | 0x533c14 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x8b, 4) | inferred |
| 65 | 0x533c14 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x8b, 4) | inferred |
| 66 | 0x533c14 | (unique, 0x100000d1, 8) = copy((const, 0x844399, 8)) | (unique, 0x100000d1, 8) | (const, 0x844399, 8) | inferred |
| 67 | 0x533c14 | (unique, 0x10000159, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000159, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 68 | 0x533c1c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 69 | 0x533c1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 70 | 0x533c34 | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x10000161, 8), (unique, 0x100000d9, 8), (register, 0x8, 8), (const, 0x0, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x10000161, 8), (unique, 0x100000d9, 8... | inferred |
| 71 | 0x533c34 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x9b, 4) | inferred |
| 72 | 0x533c34 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x9b, 4) | inferred |
| 73 | 0x533c34 | (unique, 0x100000d9, 8) = copy((const, 0x8443a2, 8)) | (unique, 0x100000d9, 8) | (const, 0x8443a2, 8) | inferred |
| 74 | 0x533c34 | (unique, 0x10000161, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000161, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 75 | 0x533c3c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 76 | 0x533c3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 77 | 0x533c54 | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x10000169, 8), (unique, 0x100000e1, 8), (register, 0x8, 8), (const, 0x0, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x10000169, 8), (unique, 0x100000e1, 8... | inferred |
| 78 | 0x533c54 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xab, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xab, 4) | inferred |
| 79 | 0x533c54 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xab, 4) | inferred |
| 80 | 0x533c54 | (unique, 0x100000e1, 8) = copy((const, 0x8443ac, 8)) | (unique, 0x100000e1, 8) | (const, 0x8443ac, 8) | inferred |
| 81 | 0x533c54 | (unique, 0x10000169, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000169, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 82 | 0x533c5c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 83 | 0x533c5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 84 | 0x533c74 | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x10000171, 8), (unique, 0x100000e9, 8), (register, 0x8, 8), (const, 0x0, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x10000171, 8), (unique, 0x100000e9, 8... | inferred |
| 85 | 0x533c74 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xbb, 4) | inferred |
| 86 | 0x533c74 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xbb, 4) | inferred |
| 87 | 0x533c74 | (unique, 0x100000e9, 8) = copy((const, 0x8443bb, 8)) | (unique, 0x100000e9, 8) | (const, 0x8443bb, 8) | inferred |
| 88 | 0x533c74 | (unique, 0x10000171, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000171, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 89 | 0x533c7c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 90 | 0x533c7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 91 | 0x533c94 | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x10000179, 8), (unique, 0x100000f1, 8), (register, 0x8, 8), (const, 0x0, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x10000179, 8), (unique, 0x100000f1, 8... | inferred |
| 92 | 0x533c94 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xcb, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xcb, 4) | inferred |
| 93 | 0x533c94 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xcb, 4) | inferred |
| 94 | 0x533c94 | (unique, 0x100000f1, 8) = copy((const, 0x8443d0, 8)) | (unique, 0x100000f1, 8) | (const, 0x8443d0, 8) | inferred |
| 95 | 0x533c94 | (unique, 0x10000179, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000179, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 96 | 0x533c9c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 97 | 0x533c9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 98 | 0x533cb4 | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x10000181, 8), (unique, 0x100000f9, 8), (register, 0x8, 8), (const, 0x0, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x10000181, 8), (unique, 0x100000f9, 8... | inferred |
| 99 | 0x533cb4 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xdb, 4) | inferred |
| 100 | 0x533cb4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xdb, 4) | inferred |
| 101 | 0x533cb4 | (unique, 0x100000f9, 8) = copy((const, 0x8443da, 8)) | (unique, 0x100000f9, 8) | (const, 0x8443da, 8) | inferred |
| 102 | 0x533cb4 | (unique, 0x10000181, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000181, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 103 | 0x533cbc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 104 | 0x533cbc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 105 | 0x533cd4 | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x10000189, 8), (unique, 0x10000101, 8), (register, 0x8, 8), (const, 0x0, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x10000189, 8), (unique, 0x10000101, 8... | inferred |
| 106 | 0x533cd4 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xeb, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xeb, 4) | inferred |
| 107 | 0x533cd4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xeb, 4) | inferred |
| 108 | 0x533cd4 | (unique, 0x10000101, 8) = copy((const, 0x8443e6, 8)) | (unique, 0x10000101, 8) | (const, 0x8443e6, 8) | inferred |
| 109 | 0x533cd4 | (unique, 0x10000189, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000189, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 110 | 0x533cdc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 111 | 0x533cdc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 112 | 0x533cf4 | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x10000191, 8), (unique, 0x10000109, 8), (register, 0x8, 8), (const, 0x0, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x10000191, 8), (unique, 0x10000109, 8... | inferred |
| 113 | 0x533cf4 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xfb, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xfb, 4) | inferred |
| 114 | 0x533cf4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xfb, 4) | inferred |
| 115 | 0x533cf4 | (unique, 0x10000109, 8) = copy((const, 0x8443f1, 8)) | (unique, 0x10000109, 8) | (const, 0x8443f1, 8) | inferred |
| 116 | 0x533cf4 | (unique, 0x10000191, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000191, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 117 | 0x533cfc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 118 | 0x533cfc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 119 | 0x533d14 | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x10000199, 8), (unique, 0x10000111, 8), (register, 0x8, 8), (const, 0x0, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x10000199, 8), (unique, 0x10000111, 8... | inferred |
| 120 | 0x533d14 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x10b, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x10b, 4) | inferred |
| 121 | 0x533d14 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x10b, 4) | inferred |
| 122 | 0x533d14 | (unique, 0x10000111, 8) = copy((const, 0x8443fa, 8)) | (unique, 0x10000111, 8) | (const, 0x8443fa, 8) | inferred |
| 123 | 0x533d14 | (unique, 0x10000199, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000199, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 124 | 0x533d1c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 125 | 0x533d1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 126 | 0x533d34 | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x100001a1, 8), (unique, 0x10000119, 8), (register, 0x8, 8), (const, 0x0, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x100001a1, 8), (unique, 0x10000119, 8... | inferred |
| 127 | 0x533d34 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x11b, 4) | inferred |
| 128 | 0x533d34 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x11b, 4) | inferred |
| 129 | 0x533d34 | (unique, 0x10000119, 8) = copy((const, 0x84440a, 8)) | (unique, 0x10000119, 8) | (const, 0x84440a, 8) | inferred |
| 130 | 0x533d34 | (unique, 0x100001a1, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100001a1, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 131 | 0x533d3c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 132 | 0x533d3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 133 | 0x533d54 | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x100001a9, 8), (unique, 0x10000121, 8), (register, 0x8, 8), (const, 0x0, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x100001a9, 8), (unique, 0x10000121, 8... | inferred |
| 134 | 0x533d54 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x12b, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x12b, 4) | inferred |
| 135 | 0x533d54 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x12b, 4) | inferred |
| 136 | 0x533d54 | (unique, 0x10000121, 8) = copy((const, 0x844418, 8)) | (unique, 0x10000121, 8) | (const, 0x844418, 8) | inferred |
| 137 | 0x533d54 | (unique, 0x100001a9, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100001a9, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 138 | 0x533d58 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 139 | 0x533d58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 140 | 0x533d68 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x533b18\n0x533d68"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x533b18 | 0x533d68 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x533b18\n0x533d6b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x533b18 | 0x533d6b | 149 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Fx_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| global_write | addr: (unique, 0x10000239, 8) |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    InitStaticSystems["InitStaticSystems"]
    Init_caller["Init"]
    Init_caller --> InitStaticSystems
    Reset_caller["Reset"]
    Reset_caller --> InitStaticSystems
    CreateFxSystem_callee["CreateFxSystem"]
    InitStaticSystems -->|"call"| CreateFxSystem_callee
    CreateFxSystem_callee["CreateFxSystem"]
    InitStaticSystems -->|"call"| CreateFxSystem_callee
    CreateFxSystem_callee["CreateFxSystem"]
    InitStaticSystems -->|"call"| CreateFxSystem_callee
    CreateFxSystem_callee["CreateFxSystem"]
    InitStaticSystems -->|"call"| CreateFxSystem_callee
    CreateFxSystem_callee["CreateFxSystem"]
    InitStaticSystems -->|"call"| CreateFxSystem_callee
    CreateFxSystem_callee["CreateFxSystem"]
    InitStaticSystems -->|"call"| CreateFxSystem_callee
    CreateFxSystem_callee["CreateFxSystem"]
    InitStaticSystems -->|"call"| CreateFxSystem_callee
    CreateFxSystem_callee["CreateFxSystem"]
    InitStaticSystems -->|"call"| CreateFxSystem_callee
    CreateFxSystem_callee["CreateFxSystem"]
    InitStaticSystems -->|"call"| CreateFxSystem_callee
    CreateFxSystem_callee["CreateFxSystem"]
    InitStaticSystems -->|"call"| CreateFxSystem_callee
    CreateFxSystem_callee["CreateFxSystem"]
    InitStaticSystems -->|"call"| CreateFxSystem_callee
    CreateFxSystem_callee["CreateFxSystem"]
    InitStaticSystems -->|"call"| CreateFxSystem_callee
    CreateFxSystem_callee["CreateFxSystem"]
    InitStaticSystems -->|"call"| CreateFxSystem_callee
    CreateFxSystem_callee["CreateFxSystem"]
    InitStaticSystems -->|"call"| CreateFxSystem_callee
    CreateFxSystem_callee["CreateFxSystem"]
    InitStaticSystems -->|"call"| CreateFxSystem_callee
    CreateFxSystem_callee["CreateFxSystem"]
    InitStaticSystems -->|"call"| CreateFxSystem_callee
    CreateFxSystem_callee["CreateFxSystem"]
    InitStaticSystems -->|"call"| CreateFxSystem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `Fx_c` | `0x533ab4` |
| `Reset` | `Fx_c` | `0x533f60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x533b54` | No | Yes | CreateFxSystem |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x533b74` | No | Yes | CreateFxSystem |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x533b94` | No | Yes | CreateFxSystem |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x533bb4` | No | Yes | CreateFxSystem |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x533bd4` | No | Yes | CreateFxSystem |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x533bf4` | No | Yes | CreateFxSystem |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x533c14` | No | Yes | CreateFxSystem |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x533c34` | No | Yes | CreateFxSystem |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x533c54` | No | Yes | CreateFxSystem |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x533c74` | No | Yes | CreateFxSystem |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x533c94` | No | Yes | CreateFxSystem |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x533cb4` | No | Yes | CreateFxSystem |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x533cd4` | No | Yes | CreateFxSystem |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x533cf4` | No | Yes | CreateFxSystem |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x533d14` | No | Yes | CreateFxSystem |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x533d34` | No | Yes | CreateFxSystem |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x533d54` | No | Yes | CreateFxSystem |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873448` | — | — | INDIRECTION | No | Yes |
| `0x8bb7f8` | — | — | DATA | No | Yes |
| `0x533b00` | Fx_c::Init | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533f88` | Fx_c::Reset | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `Fx_c`

```mermaid
classDiagram
    class Fx_c {
        FxSystem_c * m_fxSysBlood
        FxSystem_c * m_fxSysBoatSplash
        FxSystem_c * m_fxSysBubble
        FxSystem_c * m_fxSysDebris
        FxSystem_c * m_fxSysSmoke
        TriggerFootSplash()
        AddBlood()
        AddBulletImpact()
        Init()
        Exit()
    }
    note "No inheritance relations found"
```

