# Function: `CWidgetRegionHydraulics`

> **Qualified Name:** `CWidgetRegionHydraulics::CWidgetRegionHydraulics`

| Property | Value |
| -------- | ----- |
| **Address** | `0x484024` |
| **Signature** | `void CWidgetRegionHydraulics(CWidgetRegionHydraulics * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionHydraulics` |
| **Class** | `CWidgetRegionHydraulics` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x484024` .. `0x4840f3` |

## Function Metadata

**Comment:**

WidgetRegionHydraulics.cpp:10
DWARF DIE: 4089af
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetRegionHydraulics(CWidgetRegionHydraulics * this, char * pszSprite, WidgetPosition * WidgetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x484024
 * Qualified namespace: CWidgetRegionHydraulics
 * Class / struct (namespace): CWidgetRegionHydraulics
 * Signature: void CWidgetRegionHydraulics(CWidgetRegionHydraulics * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetRegion @ 0x326ac0 | CWidgetRegion
 * CALLEE: CSprite2d @ 0x31b5b0 | CSprite2d
 * CALLEE: SetTexture @ 0x31c210 | CWidget
 * TYPE: CWidgetRegionHydraulics * | CWidgetRegionHydraulics
 * TYPE: double | double
 * TYPE: bool | bool
 * TYPE: char * | char
 * TYPE: WidgetPosition * | WidgetPosition
 */

/* WARNING: Struct "CWidgetRegionHydraulics": ignoring overlapping field "m_bActive" */
/* WidgetRegionHydraulics.cpp:10
   DWARF DIE: 4089af
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetRegionHydraulics(CWidgetRegionHydraulics * this, char *
   pszSprite, WidgetPosition * WidgetPos) */

void __thiscall
CWidgetRegionHydraulics::CWidgetRegionHydraulics
          (CWidgetRegionHydraulics *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  bool bVar1;
  double dVar2;
  
  CWidgetRegion::CWidgetRegion(&this->super_CWidgetRegion,pszSprite,WidgetPos,0,HID_MAPPING_LOOK_X);
                    /* Begin: inline void CRect(CRect * this)
                       Begin: inline void Init(CRect * this) */
  (this->m_RectLock).right = -1e+06;
  (this->m_RectLock).bottom = 1e+06;
  (this->m_RectLock).left = 1e+06;
  (this->m_RectLock).top = -1e+06;
  (this->super_CWidgetRegion).super_CWidget._vptr_CWidget =
       (_func_int **)&PTR__CWidgetRegionHydraulics_0092a988;
  CSprite2d::CSprite2d(&this->m_SpriteLock);
                    /* Begin: inline void ResetHydraulicRegion(CWidgetRegionHydraulics * this) */
  this->m_eHydraulicState = 0;
  this->m_fDeltaX = 0.0;
  (this->super_CWidgetRegion).super_CWidget.field_0xa4 = 0;
  this->m_fDeltaY = 0.0;
  this->m_fFade = 0.0;
  this->vLastTouchPos[0].x = 0.0;
  this->vLastTouchPos[0].y = 0.0;
  this->vLastTouchPos[1].x = 0.0;
  this->vLastTouchPos[1].y = 0.0;
  bVar1 = this->m_bLocked;
  dVar2 = CWidget::m_fElapsedTime * -0.5 + 0.0;
  if (dVar2 <= 0.07500000298023224) {
    dVar2 = 0.07500000298023224;
  }
  this->m_fFade = (float)dVar2;
  (this->OldTouchPosition).x = 0.0;
  (this->OldTouchPosition).y = 0.0;
  if (bVar1 == false) {
    this->m_eHydraulicState = 0;
  }
  this->m_bLocked = false;
  CWidget::SetTexture((CWidget *)this,&(this->super_CWidgetRegion).super_CWidget.m_Sprite,
                      "fadeinbox",true);
  CWidget::SetTexture((CWidget *)this,&this->m_SpriteLock,"lock",true);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48403c` | **CALL** | `` | `(ram, 0x326ac0, 8), (unique, 0x1000021e, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x48403c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x48403c` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x484050` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x484058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000136, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 5 | `0x484058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000156, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 6 | `0x484058` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x484058` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x484058` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x484058` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x1000012e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x484058` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x484058` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x1000013e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x484058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000146, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 13 | `0x484058` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x484058` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x1000014e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x484058` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x484058` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x1000015e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x484058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000166, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 18 | `0x484060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000116, 8), (unique, 0x10000226, 8)` | Store value to memory address |
| 19 | `0x484060` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x484060` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(const, 0x0, 8), (const, 0x92a988, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x484060` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x484060` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x1000006e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x484060` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x484060` | **CAST** | `(unique, 0x10000226, 8)` | `(unique, 0x10000046, 8)` | Type cast without changing bit representation |
| 25 | `0x484064` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 26 | `0x484064` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x484074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x484074` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x484074` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x484074` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x484074` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x484074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000176, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x484078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x484078` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x484078` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x484078` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x484078` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000ee, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x48407c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017e, 8), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x48407c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x48407c` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x48407c` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x48407c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000186, 8), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x484080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019e, 8), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x484080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ce, 8), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x484080` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x484080` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x484080` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x484080` | **PTRADD** | `(unique, 0x10000196, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x484080` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x10000196, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x484080` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x484080` | **PTRADD** | `(unique, 0x100001ae, 8)` | `(unique, 0x100001a6, 8), (const, 0x0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x484080` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x100001ae, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x484080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b6, 8), (const, 0x0, 4)` | Store value to memory address |
| 54 | `0x484080` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x484080` | **PTRADD** | `(unique, 0x100001c6, 8)` | `(unique, 0x100001be, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x484080` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x484080` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x484080` | **PTRADD** | `(unique, 0x100001de, 8)` | `(unique, 0x100001d6, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x484080` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x100001de, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x484080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e6, 8), (const, 0x0, 4)` | Store value to memory address |
| 61 | `0x48408c` | **COPY** | `(register, 0x5040, 8)` | `(const, 0x3fb3333340000000, 8)` | Direct copy/assignment of a value |
| 62 | `0x484098` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x484098` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x48409c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(ram, 0x9d8df0, 8), (const, 0xbfe0000000000000, 8)` | Floating-point multiplication |
| 65 | `0x48409c` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(unique, 0x176200, 8), (const, 0x0, 8)` | Floating-point addition |
| 66 | `0x4840a0` | **FLOAT_LESSEQUAL** | `(unique, 0x177900, 1)` | `(register, 0x5000, 8), (const, 0x3fb3333340000000, 8)` | Floating-point less-than-or-equal |
| 67 | `0x4840a0` | **CBRANCH** | `` | `(ram, 0x4840a4, 1), (unique, 0x177900, 1)` | Conditional branch based on boolean condition |
| 68 | `0x4840a0` | **COPY** | `(unique, 0x1000020e, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 69 | `0x4840a0` | **COPY** | `(unique, 0x10000216, 8)` | `(register, 0x5040, 8)` | Direct copy/assignment of a value |
| 70 | `0x4840a4` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 71 | `0x4840a4` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x1000020e, 8), (unique, 0x10000216, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x4840a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 73 | `0x4840a8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4840a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4840ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f6, 8), (const, 0x0, 4)` | Store value to memory address |
| 76 | `0x4840ac` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4840ac` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4840ac` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0x100001ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4840ac` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4840ac` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0x100001fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4840ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000206, 8), (const, 0x0, 4)` | Store value to memory address |
| 82 | `0x4840b0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 83 | `0x4840b0` | **CBRANCH** | `` | `(ram, 0x4840b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 84 | `0x4840b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 4)` | Store value to memory address |
| 85 | `0x4840b4` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4840b8` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4840bc` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4840bc` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4840bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000106, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4840cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 91 | `0x4840cc` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4840cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4840d0` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x1000022e, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 94 | `0x4840d0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4840d0` | **COPY** | `(unique, 0x10000036, 8)` | `(const, 0x83cd2d, 8)` | Direct copy/assignment of a value |
| 96 | `0x4840d0` | **CAST** | `(unique, 0x1000022e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 97 | `0x4840f0` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x10000236, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 98 | `0x4840f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 99 | `0x4840f0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4840f0` | **COPY** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8)` | Direct copy/assignment of a value |
| 101 | `0x4840f0` | **COPY** | `(unique, 0x1000003e, 8)` | `(const, 0x846e5a, 8)` | Direct copy/assignment of a value |
| 102 | `0x4840f0` | **CAST** | `(unique, 0x10000236, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT2FLOAT | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 361 | 429 | 68 |
| dVar2 | (unique, 0x1000020e, 8) | ? | — | 254 | 424 | 170 |
| dVar2 | (unique, 0x10000216, 8) | ? | — | 254 | 425 | 171 |
| dVar2 | (register, 0x5000, 8) | ? | — | 114 | 254 | 140 |
| dVar2 | (register, 0x5000, 8) | ? | — | 103 | 424 | 321 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 100 | 124 | 24 |
| pszSprite | (register, 0x4008, 8) | ? | — | 26 | 26 | 0 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 26 | 26 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionHydraulics * | 1 |
| pszSprite | char * | 1 |
| WidgetPos | WidgetPosition * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| dVar2 | (register, 0x5000, 8) | 0x4840a4 | FLOAT2FLOAT@0x4840a4 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 38

## Decompiler AST

Nodes: 212 | Edges: 211

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x484024 | — |
| block_1 | BlockNode | B1 | 0x4840a0 | — |
| block_2 | BlockNode | B2 | 0x4840a4 | — |
| block_3 | BlockNode | B3 | 0x4840b4 | — |
| block_4 | BlockNode | B4 | 0x4840b8 | — |
| stmt_0 | StmtNode | call | 0x48403c | 0 |
| expr_1 | ExprNode | None (ram, 0x326ac0, 8), (unique, 0x1000021e, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x48403c | 1 |
| expr_3 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x1a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x48403c | 2 |
| expr_5 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x484050 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_8 | StmtNode | store | 0x484058 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000136, 8), (const, 0xc9742400, 4) | — | — |
| stmt_10 | StmtNode | store | 0x484058 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000156, 8), (const, 0x49742400, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x484058 | 6 |
| expr_13 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xbd, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x484058 | 7 |
| expr_15 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xbe, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x484058 | 8 |
| expr_17 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x484058 | 9 |
| expr_19 | ExprNode | (unique, 0x10000136, 8) (unique, 0x1000012e, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x484058 | 10 |
| expr_21 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x484058 | 11 |
| expr_23 | ExprNode | (unique, 0x10000146, 8) (unique, 0x1000013e, 8), (const, 0xc, 8) | — | — |
| stmt_24 | StmtNode | store | 0x484058 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000146, 8), (const, 0x49742400, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x484058 | 13 |
| expr_27 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x484058 | 14 |
| expr_29 | ExprNode | (unique, 0x10000156, 8) (unique, 0x1000014e, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x484058 | 15 |
| expr_31 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x484058 | 16 |
| expr_33 | ExprNode | (unique, 0x10000166, 8) (unique, 0x1000015e, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | store | 0x484058 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000166, 8), (const, 0xc9742400, 4) | — | — |
| stmt_36 | StmtNode | store | 0x484060 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000116, 8), (unique, 0x10000226, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x484060 | 19 |
| expr_39 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x35, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x484060 | 20 |
| expr_41 | ExprNode | (unique, 0x10000046, 8) (const, 0x0, 8), (const, 0x92a988, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x484060 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x484060 | 22 |
| expr_45 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x1000006e, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x484060 | 23 |
| expr_47 | ExprNode | (unique, 0x10000116, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x484060 | 24 |
| expr_49 | ExprNode | (unique, 0x10000226, 8) (unique, 0x10000046, 8) | — | — |
| stmt_50 | StmtNode | call | 0x484064 | 25 |
| expr_51 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x484064 | 26 |
| expr_53 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x37, 4) | — | — |
| stmt_54 | StmtNode | store | 0x484074 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016e, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x484074 | 28 |
| expr_57 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x484074 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x484074 | 30 |
| expr_61 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x484074 | 31 |
| expr_63 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_64 | StmtNode | store | 0x484074 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000176, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | store | 0x484078 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x484078 | 34 |
| expr_69 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x43, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x484078 | 35 |
| expr_71 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x484078 | 36 |
| expr_73 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x484078 | 37 |
| expr_75 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000ee, 8), (const, 0xa4, 8) | — | — |
| stmt_76 | StmtNode | store | 0x48407c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017e, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x48407c | 39 |
| expr_79 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x46, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x48407c | 40 |
| expr_81 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x48407c | 41 |
| expr_83 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_84 | StmtNode | store | 0x48407c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000186, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | store | 0x484080 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019e, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | store | 0x484080 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ce, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x484080 | 45 |
| expr_91 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x4c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x484080 | 46 |
| expr_93 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x4e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x484080 | 47 |
| expr_95 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x484080 | 48 |
| expr_97 | ExprNode | (unique, 0x10000196, 8) (unique, 0x1000018e, 8), (const, 0x0, 8), (const, 0x8... | — | — |
| stmt_98 | StmtNode | assignment | 0x484080 | 49 |
| expr_99 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x10000196, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x484080 | 50 |
| expr_101 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x484080 | 51 |
| expr_103 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x100001a6, 8), (const, 0x0, 8), (const, 0x8... | — | — |
| stmt_104 | StmtNode | assignment | 0x484080 | 52 |
| expr_105 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x100001ae, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | store | 0x484080 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b6, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x484080 | 54 |
| expr_109 | ExprNode | (unique, 0x100001be, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x484080 | 55 |
| expr_111 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x100001be, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_112 | StmtNode | assignment | 0x484080 | 56 |
| expr_113 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x100001c6, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x484080 | 57 |
| expr_115 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x484080 | 58 |
| expr_117 | ExprNode | (unique, 0x100001de, 8) (unique, 0x100001d6, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_118 | StmtNode | assignment | 0x484080 | 59 |
| expr_119 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x100001de, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | store | 0x484080 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e6, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x48408c | 61 |
| expr_123 | ExprNode | (register, 0x5040, 8) (const, 0x3fb3333340000000, 8) | — | — |
| stmt_124 | StmtNode | load | 0x484098 | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x484098 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x48409c | 64 |
| expr_129 | ExprNode | (unique, 0x176200, 8) (ram, 0x9d8df0, 8), (const, 0xbfe0000000000000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x48409c | 65 |
| expr_131 | ExprNode | (register, 0x5000, 8) (unique, 0x176200, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4840a0 | 66 |
| expr_133 | ExprNode | (unique, 0x177900, 1) (register, 0x5000, 8), (const, 0x3fb3333340000000, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x4840a0 | 67 |
| expr_135 | ExprNode | None (ram, 0x4840a4, 1), (unique, 0x177900, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4840a0 | 68 |
| expr_137 | ExprNode | (unique, 0x1000020e, 8) (register, 0x5000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4840a0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000216, 8) (register, 0x5040, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4840a4 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4840a4 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 8) (unique, 0x1000020e, 8), (unique, 0x10000216, 8) | — | — |
| stmt_144 | StmtNode | store | 0x4840a8 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4840a8 | 73 |
| expr_147 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x78, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4840a8 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_150 | StmtNode | store | 0x4840ac | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f6, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4840ac | 76 |
| expr_153 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x7b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4840ac | 77 |
| expr_155 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4840ac | 78 |
| expr_157 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x100001ee, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4840ac | 79 |
| expr_159 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4840ac | 80 |
| expr_161 | ExprNode | (unique, 0x10000206, 8) (unique, 0x100001fe, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | store | 0x4840ac | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000206, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4840b0 | 82 |
| expr_165 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x4840b0 | 83 |
| expr_167 | ExprNode | None (ram, 0x4840b8, 1), (unique, 0x31300, 1) | — | — |
| stmt_168 | StmtNode | store | 0x4840b4 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4840b4 | 85 |
| expr_171 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x80, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4840b8 | 86 |
| expr_173 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4840bc | 87 |
| expr_175 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4840bc | 88 |
| expr_177 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4840bc | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000106, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | store | 0x4840cc | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x4840cc | 91 |
| expr_183 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x95, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4840cc | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_186 | StmtNode | call | 0x4840d0 | 93 |
| expr_187 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x1000022e, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_188 | StmtNode | assignment | 0x4840d0 | 94 |
| expr_189 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x97, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4840d0 | 95 |
| expr_191 | ExprNode | (unique, 0x10000036, 8) (const, 0x83cd2d, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4840d0 | 96 |
| expr_193 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | call | 0x4840f0 | 97 |
| expr_195 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x10000236, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_196 | StmtNode | return | 0x4840f0 | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4840f0 | 99 |
| expr_199 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xb0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4840f0 | 100 |
| expr_201 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4840f0 | 101 |
| expr_203 | ExprNode | (unique, 0x1000003e, 8) (const, 0x846e5a, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4840f0 | 102 |
| expr_205 | ExprNode | (unique, 0x10000236, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48403c | (ram, 0x326ac0, 8)((unique, 0x1000021e, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x0, 4), (const, 0x1c, 4)) |  | (ram, 0x326ac0, 8), (unique, 0x1000021e, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x48403c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1a, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1a, 4) | inferred |
| 2 | 0x48403c | (unique, 0x1000021e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000021e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x484050 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 4 | 0x484058 | *((unique, 0x10000136, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000136, 8), (const, 0xc9742400, 4) | exact |
| 5 | 0x484058 | *((unique, 0x10000156, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000156, 8), (const, 0x49742400, 4) | exact |
| 6 | 0x484058 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xbd, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xbd, 4) | inferred |
| 7 | 0x484058 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xbe, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xbe, 4) | inferred |
| 8 | 0x484058 | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 9 | 0x484058 | (unique, 0x10000136, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x8, 8)) | (unique, 0x10000136, 8) | (unique, 0x1000012e, 8), (const, 0x8, 8) | inferred |
| 10 | 0x484058 | (unique, 0x1000013e, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 11 | 0x484058 | (unique, 0x10000146, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0xc, 8)) | (unique, 0x10000146, 8) | (unique, 0x1000013e, 8), (const, 0xc, 8) | inferred |
| 12 | 0x484058 | *((unique, 0x10000146, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000146, 8), (const, 0x49742400, 4) | exact |
| 13 | 0x484058 | (unique, 0x1000014e, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 14 | 0x484058 | (unique, 0x10000156, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0x1000014e, 8), (const, 0x0, 8) | inferred |
| 15 | 0x484058 | (unique, 0x1000015e, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 16 | 0x484058 | (unique, 0x10000166, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x4, 8)) | (unique, 0x10000166, 8) | (unique, 0x1000015e, 8), (const, 0x4, 8) | inferred |
| 17 | 0x484058 | *((unique, 0x10000166, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000166, 8), (const, 0xc9742400, 4) | exact |
| 18 | 0x484060 | *((unique, 0x10000116, 8)) = (unique, 0x10000226, 8) |  | (const, 0x1b1, 4), (unique, 0x10000116, 8), (unique, 0x10000226, 8) | exact |
| 19 | 0x484060 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x35, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x35, 4) | inferred |
| 20 | 0x484060 | (unique, 0x10000046, 8) = ptrsub((const, 0x0, 8), (const, 0x92a988, 8)) | (unique, 0x10000046, 8) | (const, 0x0, 8), (const, 0x92a988, 8) | inferred |
| 21 | 0x484060 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x484060 | (unique, 0x100000e6, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (unique, 0x1000006e, 8), (const, 0x0, 8) | inferred |
| 23 | 0x484060 | (unique, 0x10000116, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 24 | 0x484060 | (unique, 0x10000226, 8) = cast((unique, 0x10000046, 8)) | (unique, 0x10000226, 8) | (unique, 0x10000046, 8) | inferred |
| 25 | 0x484064 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x484064 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x37, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x37, 4) | inferred |
| 27 | 0x484074 | *((unique, 0x1000016e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000016e, 8), (const, 0x0, 4) | exact |
| 28 | 0x484074 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x3f, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x3f, 4) | inferred |
| 29 | 0x484074 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 30 | 0x484074 | (unique, 0x1000016e, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 31 | 0x484074 | (unique, 0x10000176, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 32 | 0x484074 | *((unique, 0x10000176, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000176, 8), (const, 0x0, 4) | exact |
| 33 | 0x484078 | *((unique, 0xcb00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | exact |
| 34 | 0x484078 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x43, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x43, 4) | inferred |
| 35 | 0x484078 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x484078 | (unique, 0x100000ee, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 37 | 0x484078 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0xa4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000ee, 8), (const, 0xa4, 8) | inferred |
| 38 | 0x48407c | *((unique, 0x1000017e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000017e, 8), (const, 0x0, 4) | exact |
| 39 | 0x48407c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x46, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x46, 4) | inferred |
| 40 | 0x48407c | (unique, 0x1000017e, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 41 | 0x48407c | (unique, 0x10000186, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 42 | 0x48407c | *((unique, 0x10000186, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000186, 8), (const, 0x0, 4) | exact |
| 43 | 0x484080 | *((unique, 0x1000019e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000019e, 8), (const, 0x0, 4) | exact |
| 44 | 0x484080 | *((unique, 0x100001ce, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ce, 8), (const, 0x0, 4) | exact |
| 45 | 0x484080 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x4c, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x4c, 4) | inferred |
| 46 | 0x484080 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x4e, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x4e, 4) | inferred |
| 47 | 0x484080 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 48 | 0x484080 | (unique, 0x10000196, 8) = ptradd((unique, 0x1000018e, 8), (const, 0x0, 8), (const, 0x8, 8)) | (unique, 0x10000196, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8), (const, 0x8, 8) | inferred |
| 49 | 0x484080 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x10000196, 8), (const, 0x0, 8) | inferred |
| 50 | 0x484080 | (unique, 0x100001a6, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0x100001a6, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 51 | 0x484080 | (unique, 0x100001ae, 8) = ptradd((unique, 0x100001a6, 8), (const, 0x0, 8), (const, 0x8, 8)) | (unique, 0x100001ae, 8) | (unique, 0x100001a6, 8), (const, 0x0, 8), (const, 0x8, 8) | inferred |
| 52 | 0x484080 | (unique, 0x100001b6, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x4, 8)) | (unique, 0x100001b6, 8) | (unique, 0x100001ae, 8), (const, 0x4, 8) | inferred |
| 53 | 0x484080 | *((unique, 0x100001b6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b6, 8), (const, 0x0, 4) | exact |
| 54 | 0x484080 | (unique, 0x100001be, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 55 | 0x484080 | (unique, 0x100001c6, 8) = ptradd((unique, 0x100001be, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100001c6, 8) | (unique, 0x100001be, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 56 | 0x484080 | (unique, 0x100001ce, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 57 | 0x484080 | (unique, 0x100001d6, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0x100001d6, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 58 | 0x484080 | (unique, 0x100001de, 8) = ptradd((unique, 0x100001d6, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100001de, 8) | (unique, 0x100001d6, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 59 | 0x484080 | (unique, 0x100001e6, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x4, 8)) | (unique, 0x100001e6, 8) | (unique, 0x100001de, 8), (const, 0x4, 8) | inferred |
| 60 | 0x484080 | *((unique, 0x100001e6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e6, 8), (const, 0x0, 4) | exact |
| 61 | 0x48408c | (register, 0x5040, 8) = copy((const, 0x3fb3333340000000, 8)) | (register, 0x5040, 8) | (const, 0x3fb3333340000000, 8) | inferred |
| 62 | 0x484098 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x484098 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 64 | 0x48409c | (unique, 0x176200, 8) = float_mult((ram, 0x9d8df0, 8), (const, 0xbfe0000000000000, 8)) | (unique, 0x176200, 8) | (ram, 0x9d8df0, 8), (const, 0xbfe0000000000000, 8) | inferred |
| 65 | 0x48409c | (register, 0x5000, 8) = float_add((unique, 0x176200, 8), (const, 0x0, 8)) | (register, 0x5000, 8) | (unique, 0x176200, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4840a0 | (unique, 0x177900, 1) = float_lessequal((register, 0x5000, 8), (const, 0x3fb3333340000000, 8)) | (unique, 0x177900, 1) | (register, 0x5000, 8), (const, 0x3fb3333340000000, 8) | inferred |
| 67 | 0x4840a0 | if ((unique, 0x177900, 1)) goto (ram, 0x4840a4, 1) |  | (ram, 0x4840a4, 1), (unique, 0x177900, 1) | inferred |
| 68 | 0x4840a0 | (unique, 0x1000020e, 8) = copy((register, 0x5000, 8)) | (unique, 0x1000020e, 8) | (register, 0x5000, 8) | inferred |
| 69 | 0x4840a0 | (unique, 0x10000216, 8) = copy((register, 0x5040, 8)) | (unique, 0x10000216, 8) | (register, 0x5040, 8) | inferred |
| 70 | 0x4840a4 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 71 | 0x4840a4 | (register, 0x5000, 8) = phi((unique, 0x1000020e, 8), (unique, 0x10000216, 8)) | (register, 0x5000, 8) | (unique, 0x1000020e, 8), (unique, 0x10000216, 8) | inferred |
| 72 | 0x4840a8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 73 | 0x4840a8 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x78, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x78, 4) | inferred |
| 74 | 0x4840a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 75 | 0x4840ac | *((unique, 0x100001f6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f6, 8), (const, 0x0, 4) | exact |
| 76 | 0x4840ac | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x7b, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x7b, 4) | inferred |
| 77 | 0x4840ac | (unique, 0x100001ee, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 78 | 0x4840ac | (unique, 0x100001f6, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (unique, 0x100001ee, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4840ac | (unique, 0x100001fe, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x100001fe, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 80 | 0x4840ac | (unique, 0x10000206, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x4, 8)) | (unique, 0x10000206, 8) | (unique, 0x100001fe, 8), (const, 0x4, 8) | inferred |
| 81 | 0x4840ac | *((unique, 0x10000206, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000206, 8), (const, 0x0, 4) | exact |
| 82 | 0x4840b0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 83 | 0x4840b0 | if ((unique, 0x31300, 1)) goto (ram, 0x4840b8, 1) |  | (ram, 0x4840b8, 1), (unique, 0x31300, 1) | inferred |
| 84 | 0x4840b4 | *((register, 0x4040, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 4) | exact |
| 85 | 0x4840b4 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x80, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x80, 4) | inferred |
| 86 | 0x4840b8 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 87 | 0x4840bc | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4840bc | (unique, 0x10000106, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4840bc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000106, 8), (const, 0x10, 8) | inferred |
| 90 | 0x4840cc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 91 | 0x4840cc | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x95, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x95, 4) | inferred |
| 92 | 0x4840cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 93 | 0x4840d0 | (ram, 0x31c210, 8)((unique, 0x1000022e, 8), (unique, 0x23700, 8), (unique, 0x10000036, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x1000022e, 8), (unique, 0x23700, 8), ... | inferred |
| 94 | 0x4840d0 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x97, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x97, 4) | inferred |
| 95 | 0x4840d0 | (unique, 0x10000036, 8) = copy((const, 0x83cd2d, 8)) | (unique, 0x10000036, 8) | (const, 0x83cd2d, 8) | inferred |
| 96 | 0x4840d0 | (unique, 0x1000022e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000022e, 8) | (register, 0x4000, 8) | inferred |
| 97 | 0x4840f0 | (ram, 0x31c210, 8)((unique, 0x10000236, 8), (unique, 0x23700, 8), (unique, 0x1000003e, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x10000236, 8), (unique, 0x23700, 8), ... | inferred |
| 98 | 0x4840f0 | return  |  | (const, 0x0, 8) | inferred |
| 99 | 0x4840f0 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xb0, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xb0, 4) | inferred |
| 100 | 0x4840f0 | (ram, 0x9d8df0, 8) = copy((ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8) | inferred |
| 101 | 0x4840f0 | (unique, 0x1000003e, 8) = copy((const, 0x846e5a, 8)) | (unique, 0x1000003e, 8) | (const, 0x846e5a, 8) | inferred |
| 102 | 0x4840f0 | (unique, 0x10000236, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000236, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x484024\n0x4840a0"]
    BB1["Block 1\n0x4840a0\n0x4840a0"]
    BB2["Block 2\n0x4840a4\n0x4840b0"]
    BB3["Block 3\n0x4840b4\n0x4840b4"]
    BB4["Block 4\n0x4840b8\n0x4840f0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x484024 | 0x4840a0 | 0 | 2 |
| 1 | 0x4840a0 | 0x4840a0 | 1 | 1 |
| 2 | 0x4840a4 | 0x4840b0 | 2 | 2 |
| 3 | 0x4840b4 | 0x4840b4 | 1 | 1 |
| 4 | 0x4840b8 | 0x4840f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x484024\n0x4840b3"]
    BB1["Block 1\n0x4840b4\n0x4840b7"]
    BB2["Block 2\n0x4840b8\n0x4840f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x484024 | 0x4840b3 | 36 |
| 1 | 0x4840b4 | 0x4840b7 | 1 |
| 2 | 0x4840b8 | 0x4840f3 | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionHydraulics * |
| parameter | pszSprite | char * |
| parameter | WidgetPos | WidgetPosition * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326ac0, 8) |
| global_write | addr: (unique, 0x10000136, 8) |
| global_write | addr: (unique, 0x10000156, 8) |
| global_write | addr: (unique, 0x10000146, 8) |
| global_write | addr: (unique, 0x10000166, 8) |
| global_write | addr: (unique, 0x10000116, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| global_write | addr: (unique, 0x1000016e, 8) |
| global_write | addr: (unique, 0x10000176, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000017e, 8) |
| global_write | addr: (unique, 0x10000186, 8) |
| global_write | addr: (unique, 0x1000019e, 8) |
| global_write | addr: (unique, 0x100001ce, 8) |
| global_write | addr: (unique, 0x100001b6, 8) |
| global_write | addr: (unique, 0x100001e6, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001f6, 8) |
| global_write | addr: (unique, 0x10000206, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetRegionHydraulics["CWidgetRegionHydraulics"]
    CWidgetRegion_callee["CWidgetRegion"]
    CWidgetRegionHydraulics -->|"call"| CWidgetRegion_callee
    CSprite2d_callee["CSprite2d"]
    CWidgetRegionHydraulics -->|"call"| CSprite2d_callee
    SetTexture_callee["SetTexture"]
    CWidgetRegionHydraulics -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    CWidgetRegionHydraulics -->|"call"| SetTexture_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetRegion` | `CWidgetRegion` | `0x326ac0` | `0x48403c` | No | Yes | CWidgetRegion |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x484064` | No | Yes | CSprite2d |
| `SetTexture` | `CWidget` | `0x31c210` | `0x4840d0` | No | Yes | SetTexture |
| `SetTexture` | `CWidget` | `0x31c210` | `0x4840f0` | No | Yes | SetTexture |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ffc0` | — | — | INDIRECTION | No | Yes |
| `0x8ad5c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionHydraulics::CWidgetRegionHydraulics | CWidgetRegionHydraulics | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionHydraulics`

```mermaid
classDiagram
    class CWidgetRegionHydraulics {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionHydraulics()
        ResetHydraulicRegion()
        virtual Draw()
        virtual Update()
        virtual ~CWidgetRegionHydraulics()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a978`
