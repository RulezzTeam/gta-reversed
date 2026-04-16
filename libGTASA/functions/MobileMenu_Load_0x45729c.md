# Function: `Load`

> **Qualified Name:** `MobileMenu::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45729c` |
| **Signature** | `void Load(MobileMenu * this)` |
| **Return Type** | `void` |
| **Namespace** | `MobileMenu` |
| **Class** | `MobileMenu` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 148 |
| **Body Range** | `0x45729c` .. `0x4574eb` |

## Function Metadata

**Comment:**

MobileMenu.cpp:5729
DWARF DIE: 2cff8e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Load(MobileMenu * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45729c
 * Qualified namespace: MobileMenu
 * Class / struct (namespace): MobileMenu
 * Signature: void Load(MobileMenu * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ServiceAppCommand @ 0x331610 | (global)
 * CALLEE: GetDatabase @ 0x31f860 | TextureDatabaseRuntime
 * CALLEE: UpdateStreaming @ 0x32c710 | TextureDatabaseRuntime
 * CALLEE: Register @ 0x325820 | TextureDatabaseRuntime
 * CALLEE: GetTexture @ 0x32ce30 | TextureDatabaseRuntime
 * CALLEE: StartUserPause @ 0x326300 | CTimer
 * CALLEE: LIB_PointerGetCoordinates @ 0x326510 | (global)
 * TYPE: RwTexture * | RwTexture
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: MobileMenu * | MobileMenu
 */

/* MobileMenu.cpp:5729
   DWARF DIE: 2cff8e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Load(MobileMenu * this) */

void __thiscall MobileMenu::Load(MobileMenu *this)

{
  TextureDatabaseRuntime *toRegister;
  RwTexture *pRVar1;
  float fVar2;
  int local_38;
  int iStack_34;
  
                    /* Unresolved local var: TextureDatabaseRuntime * menuDB@[???] */
  OS_ServiceAppCommand("resetinput",(char *)0x0);
  toRegister = TextureDatabaseRuntime::GetDatabase("menu");
  TextureDatabaseRuntime::UpdateStreaming(0.01,true);
  TextureDatabaseRuntime::Register(toRegister);
                    /* Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
  pRVar1 = TextureDatabaseRuntime::GetTexture("menu_bgmap");
  pRVar1->refCount = pRVar1->refCount + 1;
  this->bgTex = pRVar1;
                    /* Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
  pRVar1 = TextureDatabaseRuntime::GetTexture("menu_sliderempty");
  pRVar1->refCount = pRVar1->refCount + 1;
  this->sliderEmpty = pRVar1;
                    /* Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
  pRVar1 = TextureDatabaseRuntime::GetTexture("menu_sliderfull");
  pRVar1->refCount = pRVar1->refCount + 1;
  this->sliderFull = pRVar1;
                    /* Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
  pRVar1 = TextureDatabaseRuntime::GetTexture("menu_slidernub");
  pRVar1->refCount = pRVar1->refCount + 1;
  this->sliderNub = pRVar1;
                    /* Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
  pRVar1 = TextureDatabaseRuntime::GetTexture("menu_adjback");
  pRVar1->refCount = pRVar1->refCount + 1;
  this->controlsBack = pRVar1;
                    /* Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
  pRVar1 = TextureDatabaseRuntime::GetTexture("menu_adjback2");
  pRVar1->refCount = pRVar1->refCount + 1;
  this->controlsBack2 = pRVar1;
  CTimer::StartUserPause();
                    /* Begin: lexical_block_6
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_6_0
                       Unresolved local var: int coord2@[???]
                       Unresolved local var: int coord1@[???] */
  LIB_PointerGetCoordinates(0,&iStack_34,&local_38,(float *)0x0);
                    /* Begin: inline CVector2D ScreenToMenu(CVector2D * coord) */
  fVar2 = (float)RsGlobal.screenHeight;
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
  this->pointerCoords[0].x =
       ((float)iStack_34 * 480.0 - (float)RsGlobal.screenWidth * 240.0) / fVar2 + 320.0;
  this->pointerCoords[0].y = ((float)local_38 * 480.0) / fVar2;
  LIB_PointerGetCoordinates(1,&iStack_34,&local_38,(float *)0x0);
  fVar2 = (float)RsGlobal.screenHeight;
  this->pointerCoords[1].x =
       ((float)iStack_34 * 480.0 - (float)RsGlobal.screenWidth * 240.0) / fVar2 + 320.0;
  this->pointerCoords[1].y = ((float)local_38 * 480.0) / fVar2;
  LIB_PointerGetCoordinates(2,&iStack_34,&local_38,(float *)0x0);
  fVar2 = (float)RsGlobal.screenHeight;
  this->pointerCoords[2].x =
       ((float)iStack_34 * 480.0 - (float)RsGlobal.screenWidth * 240.0) / fVar2 + 320.0;
  this->pointerCoords[2].y = ((float)local_38 * 480.0) / fVar2;
  LIB_PointerGetCoordinates(3,&iStack_34,&local_38,(float *)0x0);
  fVar2 = (float)RsGlobal.screenHeight;
  this->pointerCoords[3].x =
       ((float)iStack_34 * 480.0 - (float)RsGlobal.screenWidth * 240.0) / fVar2 + 320.0;
  this->pointerCoords[3].y = ((float)local_38 * 480.0) / fVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4572c0` | **CALL** | `` | `(ram, 0x331610, 8), (unique, 0x1000008f, 8), (const, 0x0, 8)` | Direct function call |
| 1 | `0x4572c0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4572c0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4572c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4572c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4572c0` | **COPY** | `(unique, 0x1000008f, 8)` | `(const, 0x83ae4f, 8)` | Direct copy/assignment of a value |
| 6 | `0x4572cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f860, 8), (unique, 0x10000087, 8)` | Direct function call |
| 7 | `0x4572cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4572cc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4572cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4572cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4572cc` | **COPY** | `(unique, 0x10000087, 8)` | `(const, 0x83adc5, 8)` | Direct copy/assignment of a value |
| 12 | `0x4572e0` | **CALL** | `` | `(ram, 0x32c710, 8), (const, 0x3c23d70a, 4), (const, 0x1, 1)` | Direct function call |
| 13 | `0x4572e0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4572e0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4572e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4572e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4572e8` | **CALL** | `` | `(ram, 0x325820, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x4572e8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4572e8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4572e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4572e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4572f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x10000097, 8)` | Direct function call |
| 23 | `0x4572f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4572f4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4572f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4572f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4572f4` | **COPY** | `(unique, 0x10000097, 8)` | `(const, 0x83ae5a, 8)` | Direct copy/assignment of a value |
| 28 | `0x4572f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x4572f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4572fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 31 | `0x457300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 32 | `0x457300` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x457300` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x457300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x457304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 36 | `0x457304` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x457304` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x457304` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x457310` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x1000009f, 8)` | Direct function call |
| 40 | `0x457310` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x457310` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x457310` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x457310` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x457310` | **COPY** | `(unique, 0x1000009f, 8)` | `(const, 0x83ae65, 8)` | Direct copy/assignment of a value |
| 45 | `0x457314` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x457314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x457318` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 48 | `0x45731c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 49 | `0x45731c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x45731c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x45731c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x457320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 53 | `0x457320` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x457320` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x457320` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x45732c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x100000a7, 8)` | Direct function call |
| 57 | `0x45732c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x45732c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x45732c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x45732c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x45732c` | **COPY** | `(unique, 0x100000a7, 8)` | `(const, 0x83ae76, 8)` | Direct copy/assignment of a value |
| 62 | `0x457330` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x457330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x457334` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 65 | `0x457338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 66 | `0x457338` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x457338` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x457338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x45733c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 70 | `0x45733c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x45733c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x45733c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x457348` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x100000af, 8)` | Direct function call |
| 74 | `0x457348` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x457348` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x457348` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x457348` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x457348` | **COPY** | `(unique, 0x100000af, 8)` | `(const, 0x83ae86, 8)` | Direct copy/assignment of a value |
| 79 | `0x45734c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x45734c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x457350` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 82 | `0x457354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 83 | `0x457354` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x457354` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x457354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x457358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 87 | `0x457358` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x457358` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x457358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x457364` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x100000b7, 8)` | Direct function call |
| 91 | `0x457364` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x457364` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x457364` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x457364` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x457364` | **COPY** | `(unique, 0x100000b7, 8)` | `(const, 0x83ae95, 8)` | Direct copy/assignment of a value |
| 96 | `0x457368` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x457368` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x45736c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 99 | `0x457370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 100 | `0x457370` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x457370` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x457370` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x457374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 104 | `0x457374` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x457374` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x457374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x457380` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x100000bf, 8)` | Direct function call |
| 108 | `0x457380` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x457380` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x457380` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x457380` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x457380` | **COPY** | `(unique, 0x100000bf, 8)` | `(const, 0x83aea2, 8)` | Direct copy/assignment of a value |
| 113 | `0x457384` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x457384` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x457388` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 116 | `0x45738c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 117 | `0x45738c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x45738c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x45738c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x457390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 121 | `0x457390` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x457390` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x457390` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x457394` | **CALL** | `` | `(ram, 0x326300, 8)` | Direct function call |
| 125 | `0x457394` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x457394` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x457394` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x457394` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x457398` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x45739c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4573a8` | **CALL** | `` | `(ram, 0x326510, 8), (const, 0x0, 4), (unique, 0x23700, 8), (unique, 0...` | Direct function call |
| 132 | `0x4573a8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4573a8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4573a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4573a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4573d4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 137 | `0x4573d8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffcc, 4)` | P-code operation |
| 138 | `0x4573dc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x43700000, 4)` | Floating-point multiplication |
| 139 | `0x4573e0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (const, 0x43f00000, 4)` | Floating-point multiplication |
| 140 | `0x4573e0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 141 | `0x4573e4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffc8, 4)` | P-code operation |
| 142 | `0x4573e8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 143 | `0x4573ec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43f00000, 4)` | Floating-point multiplication |
| 144 | `0x4573f0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 145 | `0x4573f4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 146 | `0x4573f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43a00000, 4)` | Floating-point addition |
| 147 | `0x457400` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x457404` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x45740c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017f, 8), (register, 0x5000, 4)` | Store value to memory address |
| 150 | `0x45740c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 151 | `0x45740c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x45740c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x45740c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x45740c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x45740c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x45740c` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x45740c` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x45740c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000187, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x457410` | **CALL** | `` | `(ram, 0x326510, 8), (const, 0x1, 4), (unique, 0x23700, 8), (unique, 0...` | Direct function call |
| 160 | `0x457410` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x457410` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x457410` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x457410` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x457420` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x457424` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 166 | `0x457428` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffcc, 4)` | P-code operation |
| 167 | `0x45742c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43700000, 4)` | Floating-point multiplication |
| 168 | `0x457430` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (const, 0x43f00000, 4)` | Floating-point multiplication |
| 169 | `0x457430` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 170 | `0x457434` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffc8, 4)` | P-code operation |
| 171 | `0x457438` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 172 | `0x45743c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43f00000, 4)` | Floating-point multiplication |
| 173 | `0x457440` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 174 | `0x457444` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 175 | `0x457448` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43a00000, 4)` | Floating-point addition |
| 176 | `0x45744c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x457454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b7, 8), (register, 0x5000, 4)` | Store value to memory address |
| 178 | `0x457454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 179 | `0x457454` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x457454` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x457454` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x457454` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x457454` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x457454` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x457454` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x457454` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100001a7, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x457454` | **PTRADD** | `(unique, 0x1000023f, 8)` | `(unique, 0x100001bf, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x457454` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000023f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x457458` | **CALL** | `` | `(ram, 0x326510, 8), (const, 0x2, 4), (unique, 0x23700, 8), (unique, 0...` | Direct function call |
| 190 | `0x457458` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x457458` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x457458` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x457458` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x457468` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x45746c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 196 | `0x457470` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffcc, 4)` | P-code operation |
| 197 | `0x457474` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43700000, 4)` | Floating-point multiplication |
| 198 | `0x457478` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (const, 0x43f00000, 4)` | Floating-point multiplication |
| 199 | `0x457478` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 200 | `0x45747c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffc8, 4)` | P-code operation |
| 201 | `0x457480` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 202 | `0x457484` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43f00000, 4)` | Floating-point multiplication |
| 203 | `0x457488` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 204 | `0x45748c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 205 | `0x457490` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43a00000, 4)` | Floating-point addition |
| 206 | `0x457494` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x45749c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ef, 8), (register, 0x5000, 4)` | Store value to memory address |
| 208 | `0x45749c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 209 | `0x45749c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x45749c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x45749c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x45749c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x45749c` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x45749c` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x45749c` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x45749c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100001df, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x45749c` | **PTRADD** | `(unique, 0x10000257, 8)` | `(unique, 0x100001f7, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x45749c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000257, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x4574a0` | **CALL** | `` | `(ram, 0x326510, 8), (const, 0x3, 4), (unique, 0x23700, 8), (unique, 0...` | Direct function call |
| 220 | `0x4574a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4574a0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4574a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4574a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4574ac` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 225 | `0x4574b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43700000, 4)` | Floating-point multiplication |
| 226 | `0x4574b4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffcc, 4)` | P-code operation |
| 227 | `0x4574b8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffc8, 4)` | P-code operation |
| 228 | `0x4574bc` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 229 | `0x4574c0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (const, 0x43f00000, 4)` | Floating-point multiplication |
| 230 | `0x4574c0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 231 | `0x4574c4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x43f00000, 4)` | Floating-point multiplication |
| 232 | `0x4574c8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 233 | `0x4574cc` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point division |
| 234 | `0x4574d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43a00000, 4)` | Floating-point addition |
| 235 | `0x4574d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000217, 8), (register, 0x5000, 4)` | Store value to memory address |
| 236 | `0x4574d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 237 | `0x4574d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4574d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4574d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4574d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4574d4` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x4574d4` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x4574d4` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x4574d4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000207, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x4574d4` | **PTRADD** | `(unique, 0x1000026f, 8)` | `(unique, 0x1000021f, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x4574d4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000026f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x4574e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 248 | `0x4574e8` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 249 | `0x4574e8` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 70 | 1573 | 1503 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 94 | 1576 | 1482 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 118 | 1579 | 1461 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 142 | 1582 | 1440 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 166 | 1585 | 1419 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 190 | 1588 | 1398 |
| toRegister | (register, 0x4000, 8) | ? | — | 46 | 60 | 14 |
| fVar2 | (register, 0x5040, 4) | ? | — | 300 | 315 | 15 |
| fVar2 | (register, 0x5040, 4) | ? | — | 405 | 420 | 15 |
| fVar2 | (register, 0x5040, 4) | ? | — | 504 | 519 | 15 |
| fVar2 | (register, 0x5060, 4) | ? | — | 587 | 608 | 21 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1372 | 1372 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1372 | 1373 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1373 | 1374 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1374 | 1375 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1375 | 1376 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1376 | 1377 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1377 | 1378 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1378 | 1379 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1379 | 1380 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1380 | 1381 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1381 | 1382 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1382 | 1383 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 295 | 1384 | 1089 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 400 | 1385 | 985 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 499 | 1386 | 887 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 582 | 1386 | 804 |
| iStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1387 | 1387 | 0 |
| iStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1387 | 1388 | 1 |
| iStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1388 | 1389 | 1 |
| iStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1389 | 1390 | 1 |
| iStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1390 | 1391 | 1 |
| iStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1391 | 1392 | 1 |
| iStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1392 | 1393 | 1 |
| iStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1393 | 1394 | 1 |
| iStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1394 | 1395 | 1 |
| iStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1395 | 1396 | 1 |
| iStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1396 | 1397 | 1 |
| iStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1397 | 1398 | 1 |
| iStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 279 | 1399 | 1120 |
| iStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 384 | 1400 | 1016 |
| iStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 483 | 1401 | 918 |
| iStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 577 | 1401 | 824 |
| this | (register, 0x4000, 8) | ? | — | 1574 | 1615 | 41 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MobileMenu * | 1 |

### SSA Def-Use Graph

Nodes: 44 | Edges: 120

## Decompiler AST

Nodes: 502 | Edges: 501

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45729c | — |
| stmt_0 | StmtNode | call | 0x4572c0 | 0 |
| expr_1 | ExprNode | None (ram, 0x331610, 8), (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4572c0 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x24, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4572c0 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x24, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4572c0 | 3 |
| expr_7 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x24, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4572c0 | 4 |
| expr_9 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x24, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4572c0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000008f, 8) (const, 0x83ae4f, 8) | — | — |
| stmt_12 | StmtNode | call | 0x4572cc | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x31f860, 8), (unique, 0x10000087, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4572cc | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x2e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4572cc | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x2e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4572cc | 9 |
| expr_19 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x2e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4572cc | 10 |
| expr_21 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x2e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4572cc | 11 |
| expr_23 | ExprNode | (unique, 0x10000087, 8) (const, 0x83adc5, 8) | — | — |
| stmt_24 | StmtNode | call | 0x4572e0 | 12 |
| expr_25 | ExprNode | None (ram, 0x32c710, 8), (const, 0x3c23d70a, 4), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4572e0 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x39, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4572e0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x39, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4572e0 | 15 |
| expr_31 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x39, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4572e0 | 16 |
| expr_33 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x39, 4) | — | — |
| stmt_34 | StmtNode | call | 0x4572e8 | 17 |
| expr_35 | ExprNode | None (ram, 0x325820, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4572e8 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x3c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4572e8 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4572e8 | 20 |
| expr_41 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4572e8 | 21 |
| expr_43 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x3c, 4) | — | — |
| stmt_44 | StmtNode | call | 0x4572f4 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x10000097, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4572f4 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x46, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4572f4 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x46, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4572f4 | 25 |
| expr_51 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x46, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4572f4 | 26 |
| expr_53 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x46, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4572f4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000097, 8) (const, 0x83ae5a, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4572f8 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4572f8 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4572fc | 30 |
| expr_61 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | store | 0x457300 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x457300 | 32 |
| expr_65 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x52, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x457300 | 33 |
| expr_67 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x52, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x457300 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_70 | StmtNode | store | 0x457304 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x457304 | 36 |
| expr_73 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x54, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x457304 | 37 |
| expr_75 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x54, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x457304 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_78 | StmtNode | call | 0x457310 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x1000009f, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x457310 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x5e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x457310 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x5e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x457310 | 42 |
| expr_85 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x5e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x457310 | 43 |
| expr_87 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x5e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x457310 | 44 |
| expr_89 | ExprNode | (unique, 0x1000009f, 8) (const, 0x83ae65, 8) | — | — |
| stmt_90 | StmtNode | load | 0x457314 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x457314 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x457318 | 47 |
| expr_95 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | store | 0x45731c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x45731c | 49 |
| expr_99 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x6a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x45731c | 50 |
| expr_101 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x6a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x45731c | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_104 | StmtNode | store | 0x457320 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x457320 | 53 |
| expr_107 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x6c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x457320 | 54 |
| expr_109 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x6c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x457320 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_112 | StmtNode | call | 0x45732c | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x100000a7, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x45732c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x76, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x45732c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x76, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x45732c | 59 |
| expr_119 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x76, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x45732c | 60 |
| expr_121 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x76, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x45732c | 61 |
| expr_123 | ExprNode | (unique, 0x100000a7, 8) (const, 0x83ae76, 8) | — | — |
| stmt_124 | StmtNode | load | 0x457330 | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x457330 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x457334 | 64 |
| expr_129 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_130 | StmtNode | store | 0x457338 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x457338 | 66 |
| expr_133 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x82, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x457338 | 67 |
| expr_135 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x82, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x457338 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_138 | StmtNode | store | 0x45733c | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x45733c | 70 |
| expr_141 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x84, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x45733c | 71 |
| expr_143 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x84, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x45733c | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_146 | StmtNode | call | 0x457348 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x100000af, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x457348 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x8e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x457348 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x8e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x457348 | 76 |
| expr_153 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x8e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x457348 | 77 |
| expr_155 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x8e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x457348 | 78 |
| expr_157 | ExprNode | (unique, 0x100000af, 8) (const, 0x83ae86, 8) | — | — |
| stmt_158 | StmtNode | load | 0x45734c | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x45734c | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x457350 | 81 |
| expr_163 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | store | 0x457354 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x457354 | 83 |
| expr_167 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x9a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x457354 | 84 |
| expr_169 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x9a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x457354 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_172 | StmtNode | store | 0x457358 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x457358 | 87 |
| expr_175 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x9c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x457358 | 88 |
| expr_177 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x9c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x457358 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_180 | StmtNode | call | 0x457364 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x100000b7, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x457364 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xa6, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x457364 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xa6, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x457364 | 93 |
| expr_187 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa6, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x457364 | 94 |
| expr_189 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa6, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x457364 | 95 |
| expr_191 | ExprNode | (unique, 0x100000b7, 8) (const, 0x83ae95, 8) | — | — |
| stmt_192 | StmtNode | load | 0x457368 | 96 |
| expr_193 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x457368 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x45736c | 98 |
| expr_197 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_198 | StmtNode | store | 0x457370 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x457370 | 100 |
| expr_201 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb2, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x457370 | 101 |
| expr_203 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb2, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x457370 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_206 | StmtNode | store | 0x457374 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x457374 | 104 |
| expr_209 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb4, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x457374 | 105 |
| expr_211 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x457374 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_214 | StmtNode | call | 0x457380 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x100000bf, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x457380 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xbe, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x457380 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xbe, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x457380 | 110 |
| expr_221 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xbe, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x457380 | 111 |
| expr_223 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xbe, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x457380 | 112 |
| expr_225 | ExprNode | (unique, 0x100000bf, 8) (const, 0x83aea2, 8) | — | — |
| stmt_226 | StmtNode | load | 0x457384 | 113 |
| expr_227 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x457384 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x457388 | 115 |
| expr_231 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_232 | StmtNode | store | 0x45738c | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x45738c | 117 |
| expr_235 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xca, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x45738c | 118 |
| expr_237 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xca, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x45738c | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_240 | StmtNode | store | 0x457390 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x457390 | 121 |
| expr_243 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xcc, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x457390 | 122 |
| expr_245 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xcc, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x457390 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_248 | StmtNode | call | 0x457394 | 124 |
| expr_249 | ExprNode | None (ram, 0x326300, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x457394 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xce, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x457394 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xce, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x457394 | 127 |
| expr_255 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xce, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x457394 | 128 |
| expr_257 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xce, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x457398 | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x45739c | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_262 | StmtNode | call | 0x4573a8 | 131 |
| expr_263 | ExprNode | None (ram, 0x326510, 8), (const, 0x0, 4), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_264 | StmtNode | assignment | 0x4573a8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xe1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4573a8 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xe1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4573a8 | 134 |
| expr_269 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xe1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4573a8 | 135 |
| expr_271 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xe1, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4573d4 | 136 |
| expr_273 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4573d8 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4573dc | 138 |
| expr_277 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x43700000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4573e0 | 139 |
| expr_279 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (const, 0x43f00000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4573e0 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5040, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4573e4 | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4573e8 | 142 |
| expr_285 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4573ec | 143 |
| expr_287 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43f00000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4573f0 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4573f4 | 145 |
| expr_291 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4573f8 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43a00000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x457400 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x457404 | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_298 | StmtNode | store | 0x45740c | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017f, 8), (register, 0x5000, 4) | — | — |
| stmt_300 | StmtNode | store | 0x45740c | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x45740c | 151 |
| expr_303 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x156, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x45740c | 152 |
| expr_305 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x158, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x45740c | 153 |
| expr_307 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x156, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x45740c | 154 |
| expr_309 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x158, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x45740c | 155 |
| expr_311 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x45740c | 156 |
| expr_313 | ExprNode | (unique, 0x1000017f, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x45740c | 157 |
| expr_315 | ExprNode | (unique, 0x10000187, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x45740c | 158 |
| expr_317 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000187, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | call | 0x457410 | 159 |
| expr_319 | ExprNode | None (ram, 0x326510, 8), (const, 0x1, 4), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_320 | StmtNode | assignment | 0x457410 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x15a, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x457410 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x15a, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x457410 | 162 |
| expr_325 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x15a, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x457410 | 163 |
| expr_327 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x15a, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x457420 | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x457424 | 165 |
| expr_331 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x457428 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x45742c | 167 |
| expr_335 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43700000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x457430 | 168 |
| expr_337 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (const, 0x43f00000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x457430 | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x457434 | 170 |
| expr_341 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x457438 | 171 |
| expr_343 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x45743c | 172 |
| expr_345 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43f00000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x457440 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x457444 | 174 |
| expr_349 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x457448 | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43a00000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x45744c | 176 |
| expr_353 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_354 | StmtNode | store | 0x457454 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b7, 8), (register, 0x5000, 4) | — | — |
| stmt_356 | StmtNode | store | 0x457454 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x457454 | 179 |
| expr_359 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1b7, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x457454 | 180 |
| expr_361 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1b9, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x457454 | 181 |
| expr_363 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1b7, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x457454 | 182 |
| expr_365 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1b9, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x457454 | 183 |
| expr_367 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x457454 | 184 |
| expr_369 | ExprNode | (unique, 0x100001b7, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x457454 | 185 |
| expr_371 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x457454 | 186 |
| expr_373 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001a7, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x457454 | 187 |
| expr_375 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x100001bf, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_376 | StmtNode | assignment | 0x457454 | 188 |
| expr_377 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000023f, 8), (const, 0x4, 8) | — | — |
| stmt_378 | StmtNode | call | 0x457458 | 189 |
| expr_379 | ExprNode | None (ram, 0x326510, 8), (const, 0x2, 4), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_380 | StmtNode | assignment | 0x457458 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1bb, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x457458 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x1bb, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x457458 | 192 |
| expr_385 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1bb, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x457458 | 193 |
| expr_387 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1bb, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x457468 | 194 |
| expr_389 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x45746c | 195 |
| expr_391 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x457470 | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x457474 | 197 |
| expr_395 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43700000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x457478 | 198 |
| expr_397 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (const, 0x43f00000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x457478 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x45747c | 200 |
| expr_401 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x457480 | 201 |
| expr_403 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x457484 | 202 |
| expr_405 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43f00000, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x457488 | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x45748c | 204 |
| expr_409 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x457490 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43a00000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x457494 | 206 |
| expr_413 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_414 | StmtNode | store | 0x45749c | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ef, 8), (register, 0x5000, 4) | — | — |
| stmt_416 | StmtNode | store | 0x45749c | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x45749c | 209 |
| expr_419 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x21a, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x45749c | 210 |
| expr_421 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x21c, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x45749c | 211 |
| expr_423 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x21a, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x45749c | 212 |
| expr_425 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x21c, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x45749c | 213 |
| expr_427 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x45749c | 214 |
| expr_429 | ExprNode | (unique, 0x100001ef, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x45749c | 215 |
| expr_431 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x45749c | 216 |
| expr_433 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001df, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x45749c | 217 |
| expr_435 | ExprNode | (unique, 0x10000257, 8) (unique, 0x100001f7, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_436 | StmtNode | assignment | 0x45749c | 218 |
| expr_437 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000257, 8), (const, 0x4, 8) | — | — |
| stmt_438 | StmtNode | call | 0x4574a0 | 219 |
| expr_439 | ExprNode | None (ram, 0x326510, 8), (const, 0x3, 4), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_440 | StmtNode | assignment | 0x4574a0 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x21e, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4574a0 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x21e, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4574a0 | 222 |
| expr_445 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x21e, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4574a0 | 223 |
| expr_447 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x21e, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4574ac | 224 |
| expr_449 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4574b0 | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43700000, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4574b4 | 226 |
| expr_453 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4574b8 | 227 |
| expr_455 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4574bc | 228 |
| expr_457 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4574c0 | 229 |
| expr_459 | ExprNode | (unique, 0x199c00, 4) (register, 0x5020, 4), (const, 0x43f00000, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4574c0 | 230 |
| expr_461 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x4574c4 | 231 |
| expr_463 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x43f00000, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x4574c8 | 232 |
| expr_465 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x4574cc | 233 |
| expr_467 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x4574d0 | 234 |
| expr_469 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43a00000, 4) | — | — |
| stmt_470 | StmtNode | store | 0x4574d4 | 235 |
| expr_471 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000217, 8), (register, 0x5000, 4) | — | — |
| stmt_472 | StmtNode | store | 0x4574d4 | 236 |
| expr_473 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x4574d4 | 237 |
| expr_475 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x26b, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x4574d4 | 238 |
| expr_477 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x26d, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x4574d4 | 239 |
| expr_479 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x26b, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x4574d4 | 240 |
| expr_481 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x26d, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x4574d4 | 241 |
| expr_483 | ExprNode | (unique, 0x10000207, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x4574d4 | 242 |
| expr_485 | ExprNode | (unique, 0x10000217, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x4574d4 | 243 |
| expr_487 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x4574d4 | 244 |
| expr_489 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000207, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x4574d4 | 245 |
| expr_491 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x1000021f, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_492 | StmtNode | assignment | 0x4574d4 | 246 |
| expr_493 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000026f, 8), (const, 0x4, 8) | — | — |
| stmt_494 | StmtNode | return | 0x4574e8 | 247 |
| expr_495 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_496 | StmtNode | assignment | 0x4574e8 | 248 |
| expr_497 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4572c0 | (ram, 0x331610, 8)((unique, 0x1000008f, 8), (const, 0x0, 8)) |  | (ram, 0x331610, 8), (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 1 | 0x4572c0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x24, 4) | inferred |
| 2 | 0x4572c0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x24, 4) | inferred |
| 3 | 0x4572c0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x24, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x24, 4) | inferred |
| 4 | 0x4572c0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x24, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x24, 4) | inferred |
| 5 | 0x4572c0 | (unique, 0x1000008f, 8) = copy((const, 0x83ae4f, 8)) | (unique, 0x1000008f, 8) | (const, 0x83ae4f, 8) | inferred |
| 6 | 0x4572cc | (register, 0x4000, 8) = (ram, 0x31f860, 8)((unique, 0x10000087, 8)) | (register, 0x4000, 8) | (ram, 0x31f860, 8), (unique, 0x10000087, 8) | inferred |
| 7 | 0x4572cc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2e, 4) | inferred |
| 8 | 0x4572cc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x2e, 4) | inferred |
| 9 | 0x4572cc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2e, 4) | inferred |
| 10 | 0x4572cc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2e, 4) | inferred |
| 11 | 0x4572cc | (unique, 0x10000087, 8) = copy((const, 0x83adc5, 8)) | (unique, 0x10000087, 8) | (const, 0x83adc5, 8) | inferred |
| 12 | 0x4572e0 | (ram, 0x32c710, 8)((const, 0x3c23d70a, 4), (const, 0x1, 1)) |  | (ram, 0x32c710, 8), (const, 0x3c23d70a, 4), (const, 0x1, 1) | inferred |
| 13 | 0x4572e0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x39, 4) | inferred |
| 14 | 0x4572e0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x39, 4) | inferred |
| 15 | 0x4572e0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x39, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x39, 4) | inferred |
| 16 | 0x4572e0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x39, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x39, 4) | inferred |
| 17 | 0x4572e8 | (ram, 0x325820, 8)((register, 0x4000, 8)) |  | (ram, 0x325820, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x4572e8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x3c, 4) | inferred |
| 19 | 0x4572e8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4) | inferred |
| 20 | 0x4572e8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3c, 4) | inferred |
| 21 | 0x4572e8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3c, 4) | inferred |
| 22 | 0x4572f4 | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x10000097, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x10000097, 8) | inferred |
| 23 | 0x4572f4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x46, 4) | inferred |
| 24 | 0x4572f4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x46, 4) | inferred |
| 25 | 0x4572f4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x46, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x46, 4) | inferred |
| 26 | 0x4572f4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x46, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x46, 4) | inferred |
| 27 | 0x4572f4 | (unique, 0x10000097, 8) = copy((const, 0x83ae5a, 8)) | (unique, 0x10000097, 8) | (const, 0x83ae5a, 8) | inferred |
| 28 | 0x4572f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x4572f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 30 | 0x4572fc | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 31 | 0x457300 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 32 | 0x457300 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x52, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x52, 4) | inferred |
| 33 | 0x457300 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x52, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x52, 4) | inferred |
| 34 | 0x457300 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 35 | 0x457304 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 36 | 0x457304 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x54, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x54, 4) | inferred |
| 37 | 0x457304 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x54, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x54, 4) | inferred |
| 38 | 0x457304 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 39 | 0x457310 | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x1000009f, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x1000009f, 8) | inferred |
| 40 | 0x457310 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x5e, 4) | inferred |
| 41 | 0x457310 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x5e, 4) | inferred |
| 42 | 0x457310 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x5e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x5e, 4) | inferred |
| 43 | 0x457310 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x5e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x5e, 4) | inferred |
| 44 | 0x457310 | (unique, 0x1000009f, 8) = copy((const, 0x83ae65, 8)) | (unique, 0x1000009f, 8) | (const, 0x83ae65, 8) | inferred |
| 45 | 0x457314 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x457314 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 47 | 0x457318 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 48 | 0x45731c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 49 | 0x45731c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x6a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x6a, 4) | inferred |
| 50 | 0x45731c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6a, 4) | inferred |
| 51 | 0x45731c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 52 | 0x457320 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 53 | 0x457320 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x6c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x6c, 4) | inferred |
| 54 | 0x457320 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6c, 4) | inferred |
| 55 | 0x457320 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 56 | 0x45732c | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x100000a7, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x100000a7, 8) | inferred |
| 57 | 0x45732c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x76, 4) | inferred |
| 58 | 0x45732c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x76, 4) | inferred |
| 59 | 0x45732c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x76, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x76, 4) | inferred |
| 60 | 0x45732c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x76, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x76, 4) | inferred |
| 61 | 0x45732c | (unique, 0x100000a7, 8) = copy((const, 0x83ae76, 8)) | (unique, 0x100000a7, 8) | (const, 0x83ae76, 8) | inferred |
| 62 | 0x457330 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x457330 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 64 | 0x457334 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 65 | 0x457338 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 66 | 0x457338 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x82, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x82, 4) | inferred |
| 67 | 0x457338 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x82, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x82, 4) | inferred |
| 68 | 0x457338 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 69 | 0x45733c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 70 | 0x45733c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x84, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x84, 4) | inferred |
| 71 | 0x45733c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x84, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x84, 4) | inferred |
| 72 | 0x45733c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 73 | 0x457348 | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x100000af, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x100000af, 8) | inferred |
| 74 | 0x457348 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x8e, 4) | inferred |
| 75 | 0x457348 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x8e, 4) | inferred |
| 76 | 0x457348 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x8e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x8e, 4) | inferred |
| 77 | 0x457348 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x8e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x8e, 4) | inferred |
| 78 | 0x457348 | (unique, 0x100000af, 8) = copy((const, 0x83ae86, 8)) | (unique, 0x100000af, 8) | (const, 0x83ae86, 8) | inferred |
| 79 | 0x45734c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x45734c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 81 | 0x457350 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 82 | 0x457354 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 83 | 0x457354 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x9a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x9a, 4) | inferred |
| 84 | 0x457354 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x9a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x9a, 4) | inferred |
| 85 | 0x457354 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 86 | 0x457358 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 87 | 0x457358 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x9c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x9c, 4) | inferred |
| 88 | 0x457358 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x9c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x9c, 4) | inferred |
| 89 | 0x457358 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 90 | 0x457364 | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x100000b7, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x100000b7, 8) | inferred |
| 91 | 0x457364 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xa6, 4) | inferred |
| 92 | 0x457364 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xa6, 4) | inferred |
| 93 | 0x457364 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa6, 4) | inferred |
| 94 | 0x457364 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa6, 4) | inferred |
| 95 | 0x457364 | (unique, 0x100000b7, 8) = copy((const, 0x83ae95, 8)) | (unique, 0x100000b7, 8) | (const, 0x83ae95, 8) | inferred |
| 96 | 0x457368 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x457368 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 98 | 0x45736c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 99 | 0x457370 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 100 | 0x457370 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb2, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb2, 4) | inferred |
| 101 | 0x457370 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb2, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb2, 4) | inferred |
| 102 | 0x457370 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 103 | 0x457374 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 104 | 0x457374 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb4, 4) | inferred |
| 105 | 0x457374 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb4, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb4, 4) | inferred |
| 106 | 0x457374 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 107 | 0x457380 | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x100000bf, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x100000bf, 8) | inferred |
| 108 | 0x457380 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xbe, 4) | inferred |
| 109 | 0x457380 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xbe, 4) | inferred |
| 110 | 0x457380 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xbe, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xbe, 4) | inferred |
| 111 | 0x457380 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xbe, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xbe, 4) | inferred |
| 112 | 0x457380 | (unique, 0x100000bf, 8) = copy((const, 0x83aea2, 8)) | (unique, 0x100000bf, 8) | (const, 0x83aea2, 8) | inferred |
| 113 | 0x457384 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x457384 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 115 | 0x457388 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 116 | 0x45738c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 117 | 0x45738c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xca, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xca, 4) | inferred |
| 118 | 0x45738c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xca, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xca, 4) | inferred |
| 119 | 0x45738c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 120 | 0x457390 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 121 | 0x457390 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xcc, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xcc, 4) | inferred |
| 122 | 0x457390 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xcc, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xcc, 4) | inferred |
| 123 | 0x457390 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 124 | 0x457394 | (ram, 0x326300, 8)() |  | (ram, 0x326300, 8) | inferred |
| 125 | 0x457394 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xce, 4) | inferred |
| 126 | 0x457394 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xce, 4) | inferred |
| 127 | 0x457394 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xce, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xce, 4) | inferred |
| 128 | 0x457394 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xce, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xce, 4) | inferred |
| 129 | 0x457398 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 130 | 0x45739c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 131 | 0x4573a8 | (ram, 0x326510, 8)((const, 0x0, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x326510, 8), (const, 0x0, 4), (unique, 0x23700, 8), (unique,... | inferred |
| 132 | 0x4573a8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xe1, 4) | inferred |
| 133 | 0x4573a8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xe1, 4) | inferred |
| 134 | 0x4573a8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xe1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xe1, 4) | inferred |
| 135 | 0x4573a8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xe1, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xe1, 4) | inferred |
| 136 | 0x4573d4 | (register, 0x5040, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5040, 4) | (ram, 0xd9b328, 4) | inferred |
| 137 | 0x4573d8 | (register, 0x5000, 4) = int2float((stack, 0xffffffffffffffcc, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 138 | 0x4573dc | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x43700000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x43700000, 4) | inferred |
| 139 | 0x4573e0 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (const, 0x43f00000, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (const, 0x43f00000, 4) | inferred |
| 140 | 0x4573e0 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5040, 4) | inferred |
| 141 | 0x4573e4 | (register, 0x5020, 4) = int2float((stack, 0xffffffffffffffc8, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 142 | 0x4573e8 | (register, 0x5040, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5040, 4) | (ram, 0xd9b32c, 4) | inferred |
| 143 | 0x4573ec | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x43f00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43f00000, 4) | inferred |
| 144 | 0x4573f0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 145 | 0x4573f4 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 146 | 0x4573f8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x43a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43a00000, 4) | inferred |
| 147 | 0x457400 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 148 | 0x457404 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 149 | 0x45740c | *((unique, 0x1000017f, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000017f, 8), (register, 0x5000, 4) | exact |
| 150 | 0x45740c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 151 | 0x45740c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x156, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x156, 4) | inferred |
| 152 | 0x45740c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x158, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x158, 4) | inferred |
| 153 | 0x45740c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x156, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x156, 4) | inferred |
| 154 | 0x45740c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x158, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x158, 4) | inferred |
| 155 | 0x45740c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 156 | 0x45740c | (unique, 0x1000017f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 157 | 0x45740c | (unique, 0x10000187, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000187, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 158 | 0x45740c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000187, 8), (const, 0x4, 8) | inferred |
| 159 | 0x457410 | (ram, 0x326510, 8)((const, 0x1, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x326510, 8), (const, 0x1, 4), (unique, 0x23700, 8), (unique,... | inferred |
| 160 | 0x457410 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x15a, 4) | inferred |
| 161 | 0x457410 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x15a, 4) | inferred |
| 162 | 0x457410 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x15a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x15a, 4) | inferred |
| 163 | 0x457410 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x15a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x15a, 4) | inferred |
| 164 | 0x457420 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 165 | 0x457424 | (register, 0x5020, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5020, 4) | (ram, 0xd9b328, 4) | inferred |
| 166 | 0x457428 | (register, 0x5000, 4) = int2float((stack, 0xffffffffffffffcc, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 167 | 0x45742c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x43700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43700000, 4) | inferred |
| 168 | 0x457430 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (const, 0x43f00000, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (const, 0x43f00000, 4) | inferred |
| 169 | 0x457430 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 170 | 0x457434 | (register, 0x5020, 4) = int2float((stack, 0xffffffffffffffc8, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 171 | 0x457438 | (register, 0x5040, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5040, 4) | (ram, 0xd9b32c, 4) | inferred |
| 172 | 0x45743c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x43f00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43f00000, 4) | inferred |
| 173 | 0x457440 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 174 | 0x457444 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 175 | 0x457448 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x43a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43a00000, 4) | inferred |
| 176 | 0x45744c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 177 | 0x457454 | *((unique, 0x100001b7, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b7, 8), (register, 0x5000, 4) | exact |
| 178 | 0x457454 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 179 | 0x457454 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1b7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1b7, 4) | inferred |
| 180 | 0x457454 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1b9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1b9, 4) | inferred |
| 181 | 0x457454 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1b7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1b7, 4) | inferred |
| 182 | 0x457454 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1b9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1b9, 4) | inferred |
| 183 | 0x457454 | (unique, 0x100001a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 184 | 0x457454 | (unique, 0x100001b7, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 185 | 0x457454 | (unique, 0x100001bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100001bf, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 186 | 0x457454 | (unique, 0xef00, 8) = ptradd((unique, 0x100001a7, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001a7, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 187 | 0x457454 | (unique, 0x1000023f, 8) = ptradd((unique, 0x100001bf, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000023f, 8) | (unique, 0x100001bf, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 188 | 0x457454 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000023f, 8), (const, 0x4, 8) | inferred |
| 189 | 0x457458 | (ram, 0x326510, 8)((const, 0x2, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x326510, 8), (const, 0x2, 4), (unique, 0x23700, 8), (unique,... | inferred |
| 190 | 0x457458 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1bb, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1bb, 4) | inferred |
| 191 | 0x457458 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x1bb, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x1bb, 4) | inferred |
| 192 | 0x457458 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1bb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1bb, 4) | inferred |
| 193 | 0x457458 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1bb, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1bb, 4) | inferred |
| 194 | 0x457468 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 195 | 0x45746c | (register, 0x5020, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5020, 4) | (ram, 0xd9b328, 4) | inferred |
| 196 | 0x457470 | (register, 0x5000, 4) = int2float((stack, 0xffffffffffffffcc, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 197 | 0x457474 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x43700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43700000, 4) | inferred |
| 198 | 0x457478 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (const, 0x43f00000, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (const, 0x43f00000, 4) | inferred |
| 199 | 0x457478 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 200 | 0x45747c | (register, 0x5020, 4) = int2float((stack, 0xffffffffffffffc8, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 201 | 0x457480 | (register, 0x5040, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5040, 4) | (ram, 0xd9b32c, 4) | inferred |
| 202 | 0x457484 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x43f00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43f00000, 4) | inferred |
| 203 | 0x457488 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 204 | 0x45748c | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 205 | 0x457490 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x43a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43a00000, 4) | inferred |
| 206 | 0x457494 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 207 | 0x45749c | *((unique, 0x100001ef, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ef, 8), (register, 0x5000, 4) | exact |
| 208 | 0x45749c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 209 | 0x45749c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x21a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x21a, 4) | inferred |
| 210 | 0x45749c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x21c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x21c, 4) | inferred |
| 211 | 0x45749c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x21a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x21a, 4) | inferred |
| 212 | 0x45749c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x21c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x21c, 4) | inferred |
| 213 | 0x45749c | (unique, 0x100001df, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 214 | 0x45749c | (unique, 0x100001ef, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 215 | 0x45749c | (unique, 0x100001f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 216 | 0x45749c | (unique, 0xef00, 8) = ptradd((unique, 0x100001df, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001df, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 217 | 0x45749c | (unique, 0x10000257, 8) = ptradd((unique, 0x100001f7, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x10000257, 8) | (unique, 0x100001f7, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 218 | 0x45749c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000257, 8), (const, 0x4, 8) | inferred |
| 219 | 0x4574a0 | (ram, 0x326510, 8)((const, 0x3, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x326510, 8), (const, 0x3, 4), (unique, 0x23700, 8), (unique,... | inferred |
| 220 | 0x4574a0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x21e, 4) | inferred |
| 221 | 0x4574a0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x21e, 4) | inferred |
| 222 | 0x4574a0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x21e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x21e, 4) | inferred |
| 223 | 0x4574a0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x21e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x21e, 4) | inferred |
| 224 | 0x4574ac | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 225 | 0x4574b0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43700000, 4) | inferred |
| 226 | 0x4574b4 | (register, 0x5020, 4) = int2float((stack, 0xffffffffffffffcc, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 227 | 0x4574b8 | (register, 0x5040, 4) = int2float((stack, 0xffffffffffffffc8, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 228 | 0x4574bc | (register, 0x5060, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5060, 4) | (ram, 0xd9b32c, 4) | inferred |
| 229 | 0x4574c0 | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (const, 0x43f00000, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (const, 0x43f00000, 4) | inferred |
| 230 | 0x4574c0 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 231 | 0x4574c4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x43f00000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x43f00000, 4) | inferred |
| 232 | 0x4574c8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 233 | 0x4574cc | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 234 | 0x4574d0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x43a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43a00000, 4) | inferred |
| 235 | 0x4574d4 | *((unique, 0x10000217, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000217, 8), (register, 0x5000, 4) | exact |
| 236 | 0x4574d4 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 237 | 0x4574d4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x26b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x26b, 4) | inferred |
| 238 | 0x4574d4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x26d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x26d, 4) | inferred |
| 239 | 0x4574d4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x26b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x26b, 4) | inferred |
| 240 | 0x4574d4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x26d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x26d, 4) | inferred |
| 241 | 0x4574d4 | (unique, 0x10000207, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000207, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 242 | 0x4574d4 | (unique, 0x10000217, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 243 | 0x4574d4 | (unique, 0x1000021f, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x1000021f, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 244 | 0x4574d4 | (unique, 0xef00, 8) = ptradd((unique, 0x10000207, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000207, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 245 | 0x4574d4 | (unique, 0x1000026f, 8) = ptradd((unique, 0x1000021f, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000026f, 8) | (unique, 0x1000021f, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 246 | 0x4574d4 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000026f, 8), (const, 0x4, 8) | inferred |
| 247 | 0x4574e8 | return  |  | (const, 0x0, 8) | inferred |
| 248 | 0x4574e8 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 249 | 0x4574e8 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45729c\n0x4574e8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45729c | 0x4574e8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45729c\n0x4574eb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45729c | 0x4574eb | 148 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MobileMenu * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x331610, 8) |
| call_arg | callee: (ram, 0x31f860, 8) |
| call_arg | callee: (ram, 0x32c710, 8) |
| call_arg | callee: (ram, 0x325820, 8) |
| call_arg | callee: (ram, 0x32ce30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32ce30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32ce30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32ce30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32ce30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32ce30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x326300, 8) |
| call_arg | callee: (ram, 0x326510, 8) |
| global_write | addr: (unique, 0x1000017f, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x326510, 8) |
| global_write | addr: (unique, 0x100001b7, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x326510, 8) |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    InitForSave_caller["InitForSave"]
    InitForSave_caller --> Load
    InitForDownload_caller["InitForDownload"]
    InitForDownload_caller --> Load
    InitForRetry_caller["InitForRetry"]
    InitForRetry_caller --> Load
    InitForNag_caller["InitForNag"]
    InitForNag_caller --> Load
    SaveFailed_caller["SaveFailed"]
    SaveFailed_caller --> Load
    LoadFailed_caller["LoadFailed"]
    LoadFailed_caller --> Load
    InitForPause_caller["InitForPause"]
    InitForPause_caller --> Load
    InitForTitle_caller["InitForTitle"]
    InitForTitle_caller --> Load
    InitForSignedOut_caller["InitForSignedOut"]
    InitForSignedOut_caller --> Load
    OS_ServiceAppCommand_callee["OS_ServiceAppCommand"]
    Load -->|"call"| OS_ServiceAppCommand_callee
    GetDatabase_callee["GetDatabase"]
    Load -->|"call"| GetDatabase_callee
    UpdateStreaming_callee["UpdateStreaming"]
    Load -->|"call"| UpdateStreaming_callee
    Register_callee["Register"]
    Load -->|"call"| Register_callee
    GetTexture_callee["GetTexture"]
    Load -->|"call"| GetTexture_callee
    GetTexture_callee["GetTexture"]
    Load -->|"call"| GetTexture_callee
    GetTexture_callee["GetTexture"]
    Load -->|"call"| GetTexture_callee
    GetTexture_callee["GetTexture"]
    Load -->|"call"| GetTexture_callee
    GetTexture_callee["GetTexture"]
    Load -->|"call"| GetTexture_callee
    GetTexture_callee["GetTexture"]
    Load -->|"call"| GetTexture_callee
    StartUserPause_callee["StartUserPause"]
    Load -->|"call"| StartUserPause_callee
    LIB_PointerGetCoordinates_callee["LIB_PointerGetCoordinates"]
    Load -->|"call"| LIB_PointerGetCoordinates_callee
    LIB_PointerGetCoordinates_callee["LIB_PointerGetCoordinates"]
    Load -->|"call"| LIB_PointerGetCoordinates_callee
    LIB_PointerGetCoordinates_callee["LIB_PointerGetCoordinates"]
    Load -->|"call"| LIB_PointerGetCoordinates_callee
    LIB_PointerGetCoordinates_callee["LIB_PointerGetCoordinates"]
    Load -->|"call"| LIB_PointerGetCoordinates_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitForSave` | `MobileMenu` | `0x457700` |
| `InitForDownload` | `MobileMenu` | `0x4575f0` |
| `InitForRetry` | `MobileMenu` | `0x457830` |
| `InitForNag` | `MobileMenu` | `0x457af4` |
| `SaveFailed` | `MobileMenu` | `0x457a04` |
| `LoadFailed` | `MobileMenu` | `0x457940` |
| `InitForPause` | `MobileMenu` | `0x457130` |
| `InitForTitle` | `MobileMenu` | `0x457588` |
| `InitForSignedOut` | `MobileMenu` | `0x457638` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ServiceAppCommand` | `—` | `0x331610` | `0x4572c0` | No | Yes | OS_ServiceAppCommand |
| `GetDatabase` | `TextureDatabaseRuntime` | `0x31f860` | `0x4572cc` | No | Yes | GetDatabase |
| `UpdateStreaming` | `TextureDatabaseRuntime` | `0x32c710` | `0x4572e0` | No | Yes | UpdateStreaming |
| `Register` | `TextureDatabaseRuntime` | `0x325820` | `0x4572e8` | No | Yes | Register |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x4572f4` | No | Yes | GetTexture |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x457310` | No | Yes | GetTexture |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x45732c` | No | Yes | GetTexture |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x457348` | No | Yes | GetTexture |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x457364` | No | Yes | GetTexture |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x457380` | No | Yes | GetTexture |
| `StartUserPause` | `CTimer` | `0x326300` | `0x457394` | No | Yes | StartUserPause |
| `LIB_PointerGetCoordinates` | `—` | `0x326510` | `0x4573a8` | No | Yes | LIB_PointerGetCoordinates |
| `LIB_PointerGetCoordinates` | `—` | `0x326510` | `0x457410` | No | Yes | LIB_PointerGetCoordinates |
| `LIB_PointerGetCoordinates` | `—` | `0x326510` | `0x457458` | No | Yes | LIB_PointerGetCoordinates |
| `LIB_PointerGetCoordinates` | `—` | `0x326510` | `0x4574a0` | No | Yes | LIB_PointerGetCoordinates |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e928` | — | — | INDIRECTION | No | Yes |
| `0x8a7838` | — | — | DATA | No | Yes |
| `0x457174` | MobileMenu::InitForPause | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45759c` | MobileMenu::InitForTitle | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457604` | MobileMenu::InitForDownload | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4576ac` | MobileMenu::InitForSignedOut | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457720` | MobileMenu::InitForSave | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457848` | MobileMenu::InitForRetry | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457954` | MobileMenu::LoadFailed | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457a18` | MobileMenu::SaveFailed | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457b28` | MobileMenu::InitForNag | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | MobileMenu::Load | MobileMenu | WRITE | Yes | Yes |

## Class Context: `MobileMenu`

```mermaid
classDiagram
    class MobileMenu {
        CVector2D bgUVSize
        CVector2D bgTargetCoords
        CVector2D bgCurCoords
        CVector2D bgStartCoords
        OSArray<MenuScreen_*> screenStack
        Update()
        InitForPause()
        ProcessPending()
        InitForTitle()
        InitForDownload()
    }
    note "No inheritance relations found"
```

