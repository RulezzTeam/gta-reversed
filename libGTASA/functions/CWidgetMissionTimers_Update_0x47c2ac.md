# Function: `Update`

> **Qualified Name:** `CWidgetMissionTimers::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47c2ac` |
| **Signature** | `void Update(CWidgetMissionTimers * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetMissionTimers` |
| **Class** | `CWidgetMissionTimers` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x47c2ac` .. `0x47c3c3` |

## Function Metadata

**Comment:**

WidgetMissionTimers.cpp:23
DWARF DIE: 39285a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetMissionTimers * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47c2ac
 * Qualified namespace: CWidgetMissionTimers
 * Class / struct (namespace): CWidgetMissionTimers
 * Signature: void Update(CWidgetMissionTimers * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetEnabled @ 0x326f40 | CWidget
 * CALLEE: GetEnabled @ 0x32fbe0 | CWidget
 * CALLEE: GetWidgetPosition @ 0x31a250 | CTouchInterface
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: Update @ 0x31d930 | CWidget
 * CALLEE: ManageAlpha @ 0x327060 | CWidget
 * TYPE: CWidgetMissionTimers * | CWidgetMissionTimers
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: float[4] | float[4
 * TYPE: CWidget * | CWidget
 * TYPE: Char * | Char
 */

/* WidgetMissionTimers.cpp:23
   DWARF DIE: 39285a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetMissionTimers * this) */

void __thiscall CWidgetMissionTimers::Update(CWidgetMissionTimers *this)

{
  Char *__s1;
  CWidget *pCVar1;
  bool bVar2;
  int iVar3;
  float local_30 [4];
  
                    /* Unresolved local var: CWidget * pGangRegion@[???]
                       Unresolved local var: float fOriginX@[???]
                       Unresolved local var: float fOriginY@[???]
                       Unresolved local var: float fScaleX@[???]
                       Unresolved local var: float fScaleY@[???] */
  if (CHud::bDrawingVitalStats != '\0') {
    CWidget::SetEnabled(&this->super_CWidget,false);
  }
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  pCVar1 = CTouchInterface::m_pWidgets[0x69];
  if (((CTouchInterface::m_pWidgets[0x69] != (CWidget *)0x0) &&
      (bVar2 = CWidget::GetEnabled(CTouchInterface::m_pWidgets[0x69]), bVar2)) &&
     ((pCVar1->m_RectScreen).left < (this->super_CWidget).m_RectScreen.right)) {
    CWidget::SetEnabled(&this->super_CWidget,false);
  }
  local_30[0] = 0.0;
  local_30[1] = 0.0;
  local_30[2] = 0.0;
  local_30[3] = 0.0;
  CTouchInterface::GetWidgetPosition
            (WIDGET_POSITION_MISSION_TIMERS,local_30 + 3,local_30 + 2,local_30 + 1,local_30);
  if (CTheScripts::pActiveScripts != (CRunningScript *)0x0) {
    __s1 = CTheScripts::pActiveScripts->ScriptName;
    iVar3 = strcasecmp((char *)__s1,"gymls");
    if (((iVar3 == 0) || (iVar3 = strcasecmp((char *)__s1,"gymbike"), iVar3 == 0)) ||
       (iVar3 = strcasecmp((char *)__s1,"gymdumb"), iVar3 == 0)) {
      local_30[3] = local_30[1] + 10.0;
      local_30[2] = local_30[0] + 10.0;
    }
  }
                    /* Begin: inline void SetOriginAndScale(CWidget * this, float fOriginX, float
                       fOriginY, float fScaleX, float fScaleY) */
  (this->super_CWidget).m_fOriginX = local_30[3];
  (this->super_CWidget).m_fOriginY = local_30[2];
  (this->super_CWidget).m_fScaleX = local_30[1];
  (this->super_CWidget).m_fScaleY = local_30[0];
  CWidget::Update(&this->super_CWidget);
  CWidget::ManageAlpha(&this->super_CWidget);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47c2ac` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x47c2cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd20d8e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2 | `0x47c2cc` | **CBRANCH** | `` | `(ram, 0x47c2dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x47c2d8` | **CALL** | `` | `(ram, 0x326f40, 8), (unique, 0x1000018c, 8), (const, 0x0, 1)` | Direct function call |
| 4 | `0x47c2d8` | **INDIRECT** | `(ram, 0x9d2358, 8)` | `(ram, 0x9d2358, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x47c2d8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x47c2d8` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x47c2d8` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x47c2dc` | **MULTIEQUAL** | `(ram, 0x9d2358, 8)` | `(ram, 0x9d2358, 8), (ram, 0x9d2358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x47c2dc` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x47c2dc` | **MULTIEQUAL** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x47c2dc` | **COPY** | `(unique, 0x10000184, 8)` | `(ram, 0x9d2358, 8)` | Direct copy/assignment of a value |
| 12 | `0x47c2e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2358, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x47c2e8` | **CBRANCH** | `` | `(ram, 0x47c314, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x47c2f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fbe0, 8), (ram, 0x9d2358, 8)` | Direct function call |
| 15 | `0x47c2f0` | **INDIRECT** | `(ram, 0x9d2358, 8)` | `(ram, 0x9d2358, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x47c2f0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x47c2f0` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x47c2f4` | **CBRANCH** | `` | `(ram, 0x47c314, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 19 | `0x47c2f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x47c2f8` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x47c2f8` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x1000008c, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x47c2f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000114, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x47c2fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a4, 8)` | Load value from memory address |
| 24 | `0x47c2fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000184, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x47c2fc` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x47c304` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 27 | `0x47c304` | **CBRANCH** | `` | `(ram, 0x47c314, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x47c310` | **CALL** | `` | `(ram, 0x326f40, 8), (unique, 0x10000194, 8), (const, 0x0, 1)` | Direct function call |
| 29 | `0x47c310` | **INDIRECT** | `(ram, 0x9d2358, 8)` | `(ram, 0x9d2358, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x47c310` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x47c310` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x47c310` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x47c314` | **MULTIEQUAL** | `(ram, 0x9d2358, 8)` | `(ram, 0x9d2358, 8), (ram, 0x9d2358, 8), (ram, 0x9d2358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x47c314` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x47c314` | **MULTIEQUAL** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x47c318` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x47c318` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000124, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x47c31c` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x47c31c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000134, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x47c320` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x47c320` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000bc, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x47c328` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x47c328` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x47c328` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 45 | `0x47c328` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0x47c328` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x47c32c` | **CALL** | `` | `(ram, 0x31a250, 8), (const, 0x7c, 4), (unique, 0x23700, 8), (unique, ...` | Direct function call |
| 48 | `0x47c32c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x47c32c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x47c32c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x47c32c` | **INDIRECT** | `(ram, 0x9d2358, 8)` | `(ram, 0x9d2358, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x47c32c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x47c32c` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x47c33c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xaa2028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x47c33c` | **CBRANCH** | `` | `(ram, 0x47c394, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x47c340` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xaa2028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x47c350` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x1000019c, 8), (unique, 0x1000006c, 8)` | Direct function call |
| 58 | `0x47c350` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x47c350` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x47c350` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x47c350` | **INDIRECT** | `(ram, 0x9d2358, 8)` | `(ram, 0x9d2358, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x47c350` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x47c350` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x47c350` | **COPY** | `(unique, 0x1000006c, 8)` | `(const, 0x83e0bc, 8)` | Direct copy/assignment of a value |
| 65 | `0x47c350` | **CAST** | `(unique, 0x1000019c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 66 | `0x47c354` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 67 | `0x47c354` | **CBRANCH** | `` | `(ram, 0x47c380, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 68 | `0x47c364` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100001a4, 8), (unique, 0x10000074, 8)` | Direct function call |
| 69 | `0x47c364` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x47c364` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x47c364` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x47c364` | **INDIRECT** | `(ram, 0x9d2358, 8)` | `(ram, 0x9d2358, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x47c364` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x47c364` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x47c364` | **COPY** | `(unique, 0x10000074, 8)` | `(const, 0x83e0c2, 8)` | Direct copy/assignment of a value |
| 76 | `0x47c364` | **CAST** | `(unique, 0x100001a4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 77 | `0x47c368` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 78 | `0x47c368` | **CBRANCH** | `` | `(ram, 0x47c380, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 79 | `0x47c378` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100001ac, 8), (unique, 0x1000007c, 8)` | Direct function call |
| 80 | `0x47c378` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x47c378` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x47c378` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x47c378` | **INDIRECT** | `(ram, 0x9d2358, 8)` | `(ram, 0x9d2358, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x47c378` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x47c378` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x47c378` | **COPY** | `(unique, 0x1000007c, 8)` | `(const, 0x83e0ca, 8)` | Direct copy/assignment of a value |
| 87 | `0x47c378` | **CAST** | `(unique, 0x100001ac, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 88 | `0x47c37c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 89 | `0x47c37c` | **CBRANCH** | `` | `(ram, 0x47c394, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 90 | `0x47c380` | **SUBPIECE** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 91 | `0x47c380` | **SUBPIECE** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 92 | `0x47c380` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x47c380` | **MULTIEQUAL** | `(ram, 0x9d2358, 8)` | `(ram, 0x9d2358, 8), (ram, 0x9d2358, 8), (ram, 0x9d2358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x47c380` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x47c380` | **MULTIEQUAL** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x47c388` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x41200000, 4)` | Floating-point addition |
| 97 | `0x47c38c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x41200000, 4)` | Floating-point addition |
| 98 | `0x47c394` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x47c394` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x47c394` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x47c394` | **MULTIEQUAL** | `(ram, 0x9d2358, 8)` | `(ram, 0x9d2358, 8), (ram, 0x9d2358, 8), (ram, 0x9d2358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x47c394` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x47c394` | **MULTIEQUAL** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x47c398` | **SUBPIECE** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x47c398` | **SUBPIECE** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x47c3a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffdc, 4)` | Store value to memory address |
| 107 | `0x47c3a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffd8, 4)` | Store value to memory address |
| 108 | `0x47c3a0` | **INDIRECT** | `(ram, 0x9d2358, 8)` | `(ram, 0x9d2358, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x47c3a0` | **INDIRECT** | `(ram, 0x9d2358, 8)` | `(ram, 0x9d2358, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x47c3a0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x47c3a0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x47c3a0` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x47c3a0` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x47c3a0` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x47c3a0` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x47c3a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000d4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x47c3a0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000e4, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x47c3a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffd4, 4)` | Store value to memory address |
| 119 | `0x47c3a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffd0, 4)` | Store value to memory address |
| 120 | `0x47c3a4` | **INDIRECT** | `(ram, 0x9d2358, 8)` | `(ram, 0x9d2358, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x47c3a4` | **INDIRECT** | `(ram, 0x9d2358, 8)` | `(ram, 0x9d2358, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x47c3a4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x47c3a4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x47c3a4` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x47c3a4` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x47c3a4` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x47c3a4` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x47c3a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000f4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x47c3a4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000104, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x47c3a8` | **CALL** | `` | `(ram, 0x31d930, 8), (unique, 0x100001b4, 8)` | Direct function call |
| 131 | `0x47c3a8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x47c3a8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x47c3a8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x47c3a8` | **INDIRECT** | `(ram, 0x9d2358, 8)` | `(ram, 0x9d2358, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x47c3a8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x47c3a8` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x47c3a8` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x47c3b0` | **CALL** | `` | `(ram, 0x327060, 8), (unique, 0x100001bc, 8)` | Direct function call |
| 139 | `0x47c3b0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x47c3b0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x47c3b0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x47c3b0` | **INDIRECT** | `(ram, 0x9d2358, 8)` | `(ram, 0x9d2358, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x47c3b0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x47c3b0` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x47c3b0` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 146 | `0x47c3c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 147 | `0x47c3c0` | **COPY** | `(ram, 0x9d2358, 8)` | `(ram, 0x9d2358, 8)` | Direct copy/assignment of a value |
| 148 | `0x47c3c0` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 149 | `0x47c3c0` | **COPY** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| FLOAT_LESS | Floating-point less-than |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 963 | 1004 | 41 |
| iVar3 | (register, 0x4000, 4) | ? | — | 140 | 141 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 153 | 154 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 166 | 167 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 43 | 48 | 5 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 796 | 994 | 198 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 796 | 802 | 6 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 797 | 803 | 6 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 798 | 803 | 5 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 799 | 803 | 4 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 789 | 803 | 14 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 790 | 802 | 12 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 800 | 801 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 801 | 801 | 0 |
| pCVar1 | (unique, 0x10000184, 8) | ? | — | 965 | 997 | 32 |
| __s1 | (unique, 0x23700, 8) | ? | — | 971 | 1002 | 31 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetMissionTimers * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x47c380 | SUBPIECE@0x47c380, SUBPIECE@0x47c380, MULTIEQUAL@0x47c394 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x47c394 | SUBPIECE@0x47c398, SUBPIECE@0x47c398, INDIRECT@0x47c3a8 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 48

## Decompiler AST

Nodes: 313 | Edges: 312

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47c2ac | — |
| block_1 | BlockNode | B1 | 0x47c2d0 | — |
| block_2 | BlockNode | B2 | 0x47c2dc | — |
| block_3 | BlockNode | B3 | 0x47c2ec | — |
| block_4 | BlockNode | B4 | 0x47c2f8 | — |
| block_5 | BlockNode | B5 | 0x47c308 | — |
| block_6 | BlockNode | B6 | 0x47c314 | — |
| block_7 | BlockNode | B7 | 0x47c340 | — |
| block_8 | BlockNode | B8 | 0x47c358 | — |
| block_9 | BlockNode | B9 | 0x47c36c | — |
| block_10 | BlockNode | B10 | 0x47c380 | — |
| block_11 | BlockNode | B11 | 0x47c394 | — |
| stmt_0 | StmtNode | assignment | 0x47c2ac | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x47c2cc | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (ram, 0xd20d8e, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x47c2cc | 2 |
| expr_5 | ExprNode | None (ram, 0x47c2dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | call | 0x47c2d8 | 3 |
| expr_7 | ExprNode | None (ram, 0x326f40, 8), (unique, 0x1000018c, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x47c2d8 | 4 |
| expr_9 | ExprNode | (ram, 0x9d2358, 8) (ram, 0x9d2358, 8), (const, 0x21, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x47c2d8 | 5 |
| expr_11 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x21, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x47c2d8 | 6 |
| expr_13 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0x21, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x47c2d8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x47c2dc | 8 |
| expr_17 | ExprNode | (ram, 0x9d2358, 8) (ram, 0x9d2358, 8), (ram, 0x9d2358, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x47c2dc | 9 |
| expr_19 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x47c2dc | 10 |
| expr_21 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x47c2dc | 11 |
| expr_23 | ExprNode | (unique, 0x10000184, 8) (ram, 0x9d2358, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x47c2e8 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2358, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x47c2e8 | 13 |
| expr_27 | ExprNode | None (ram, 0x47c314, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | call | 0x47c2f0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (ram, 0x32fbe0, 8), (ram, 0x9d2358, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x47c2f0 | 15 |
| expr_31 | ExprNode | (ram, 0x9d2358, 8) (ram, 0x9d2358, 8), (const, 0x2b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x47c2f0 | 16 |
| expr_33 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x2b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x47c2f0 | 17 |
| expr_35 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0x2b, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x47c2f4 | 18 |
| expr_37 | ExprNode | None (ram, 0x47c314, 1), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | load | 0x47c2f8 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x47c2f8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x47c2f8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000008c, 8), (const, 0x2c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x47c2f8 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000114, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | load | 0x47c2fc | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000a4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x47c2fc | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000184, 8), (const, 0x2c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x47c2fc | 25 |
| expr_51 | ExprNode | (unique, 0x100000a4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x47c304 | 26 |
| expr_53 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x47c304 | 27 |
| expr_55 | ExprNode | None (ram, 0x47c314, 1), (unique, 0x2b00, 1) | — | — |
| stmt_56 | StmtNode | call | 0x47c310 | 28 |
| expr_57 | ExprNode | None (ram, 0x326f40, 8), (unique, 0x10000194, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x47c310 | 29 |
| expr_59 | ExprNode | (ram, 0x9d2358, 8) (ram, 0x9d2358, 8), (const, 0x50, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x47c310 | 30 |
| expr_61 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x50, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x47c310 | 31 |
| expr_63 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0x50, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x47c310 | 32 |
| expr_65 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x47c314 | 33 |
| expr_67 | ExprNode | (ram, 0x9d2358, 8) (ram, 0x9d2358, 8), (ram, 0x9d2358, 8), (ram, 0x9d2358, 8)... | — | — |
| stmt_68 | StmtNode | assignment | 0x47c314 | 34 |
| expr_69 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)... | — | — |
| stmt_70 | StmtNode | assignment | 0x47c314 | 35 |
| expr_71 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1)... | — | — |
| stmt_72 | StmtNode | assignment | 0x47c318 | 36 |
| expr_73 | ExprNode | (unique, 0x10000124, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x47c318 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000124, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x47c31c | 38 |
| expr_77 | ExprNode | (unique, 0x10000134, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x47c31c | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000134, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x47c320 | 40 |
| expr_81 | ExprNode | (unique, 0x100000bc, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x47c320 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000bc, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x47c328 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x47c328 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x47c328 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x47c328 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x47c328 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | call | 0x47c32c | 47 |
| expr_95 | ExprNode | None (ram, 0x31a250, 8), (const, 0x7c, 4), (unique, 0x23700, 8), (unique, 0x2... | — | — |
| stmt_96 | StmtNode | assignment | 0x47c32c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x73, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x47c32c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x73, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x47c32c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x73, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x47c32c | 51 |
| expr_103 | ExprNode | (ram, 0x9d2358, 8) (ram, 0x9d2358, 8), (const, 0x73, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x47c32c | 52 |
| expr_105 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x73, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x47c32c | 53 |
| expr_107 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0x73, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x47c33c | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (ram, 0xaa2028, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x47c33c | 55 |
| expr_111 | ExprNode | None (ram, 0x47c394, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x47c340 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (ram, 0xaa2028, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | call | 0x47c350 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x1000019c, 8), (unique, 0... | — | — |
| stmt_116 | StmtNode | assignment | 0x47c350 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x8c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x47c350 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x8c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x47c350 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x8c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x47c350 | 61 |
| expr_123 | ExprNode | (ram, 0x9d2358, 8) (ram, 0x9d2358, 8), (const, 0x8c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x47c350 | 62 |
| expr_125 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x8c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x47c350 | 63 |
| expr_127 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0x8c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x47c350 | 64 |
| expr_129 | ExprNode | (unique, 0x1000006c, 8) (const, 0x83e0bc, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x47c350 | 65 |
| expr_131 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x47c354 | 66 |
| expr_133 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x47c354 | 67 |
| expr_135 | ExprNode | None (ram, 0x47c380, 1), (unique, 0x31500, 1) | — | — |
| stmt_136 | StmtNode | call | 0x47c364 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x100001a4, 8), (unique, 0... | — | — |
| stmt_138 | StmtNode | assignment | 0x47c364 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x99, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x47c364 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x99, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x47c364 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x99, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x47c364 | 72 |
| expr_145 | ExprNode | (ram, 0x9d2358, 8) (ram, 0x9d2358, 8), (const, 0x99, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x47c364 | 73 |
| expr_147 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x99, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x47c364 | 74 |
| expr_149 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0x99, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x47c364 | 75 |
| expr_151 | ExprNode | (unique, 0x10000074, 8) (const, 0x83e0c2, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x47c364 | 76 |
| expr_153 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x47c368 | 77 |
| expr_155 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x47c368 | 78 |
| expr_157 | ExprNode | None (ram, 0x47c380, 1), (unique, 0x31500, 1) | — | — |
| stmt_158 | StmtNode | call | 0x47c378 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x100001ac, 8), (unique, 0... | — | — |
| stmt_160 | StmtNode | assignment | 0x47c378 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xa6, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x47c378 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xa6, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x47c378 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xa6, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x47c378 | 83 |
| expr_167 | ExprNode | (ram, 0x9d2358, 8) (ram, 0x9d2358, 8), (const, 0xa6, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x47c378 | 84 |
| expr_169 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xa6, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x47c378 | 85 |
| expr_171 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0xa6, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x47c378 | 86 |
| expr_173 | ExprNode | (unique, 0x1000007c, 8) (const, 0x83e0ca, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x47c378 | 87 |
| expr_175 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x47c37c | 88 |
| expr_177 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x47c37c | 89 |
| expr_179 | ExprNode | None (ram, 0x47c394, 1), (unique, 0x31300, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x47c380 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x47c380 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd0, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x47c380 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x47c380 | 93 |
| expr_187 | ExprNode | (ram, 0x9d2358, 8) (ram, 0x9d2358, 8), (ram, 0x9d2358, 8), (ram, 0x9d2358, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x47c380 | 94 |
| expr_189 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x47c380 | 95 |
| expr_191 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x47c388 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x41200000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x47c38c | 97 |
| expr_195 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x41200000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x47c394 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x47c394 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x47c394 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x47c394 | 101 |
| expr_203 | ExprNode | (ram, 0x9d2358, 8) (ram, 0x9d2358, 8), (ram, 0x9d2358, 8), (ram, 0x9d2358, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x47c394 | 102 |
| expr_205 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x47c394 | 103 |
| expr_207 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x47c398 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x47c398 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd0, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | store | 0x47c3a0 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_214 | StmtNode | store | 0x47c3a0 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x47c3a0 | 108 |
| expr_217 | ExprNode | (ram, 0x9d2358, 8) (ram, 0x9d2358, 8), (const, 0xdc, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x47c3a0 | 109 |
| expr_219 | ExprNode | (ram, 0x9d2358, 8) (ram, 0x9d2358, 8), (const, 0xde, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x47c3a0 | 110 |
| expr_221 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xdc, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x47c3a0 | 111 |
| expr_223 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xde, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x47c3a0 | 112 |
| expr_225 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0xdc, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x47c3a0 | 113 |
| expr_227 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0xde, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x47c3a0 | 114 |
| expr_229 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x47c3a0 | 115 |
| expr_231 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x47c3a0 | 116 |
| expr_233 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000d4, 8), (const, 0x18, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x47c3a0 | 117 |
| expr_235 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000e4, 8), (const, 0x1c, 8) | — | — |
| stmt_236 | StmtNode | store | 0x47c3a4 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffd4, 4) | — | — |
| stmt_238 | StmtNode | store | 0x47c3a4 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffd0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x47c3a4 | 120 |
| expr_241 | ExprNode | (ram, 0x9d2358, 8) (ram, 0x9d2358, 8), (const, 0xe2, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x47c3a4 | 121 |
| expr_243 | ExprNode | (ram, 0x9d2358, 8) (ram, 0x9d2358, 8), (const, 0xe4, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x47c3a4 | 122 |
| expr_245 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xe2, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x47c3a4 | 123 |
| expr_247 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xe4, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x47c3a4 | 124 |
| expr_249 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0xe2, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x47c3a4 | 125 |
| expr_251 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0xe4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x47c3a4 | 126 |
| expr_253 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x47c3a4 | 127 |
| expr_255 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x47c3a4 | 128 |
| expr_257 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000f4, 8), (const, 0x20, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x47c3a4 | 129 |
| expr_259 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000104, 8), (const, 0x24, 8) | — | — |
| stmt_260 | StmtNode | call | 0x47c3a8 | 130 |
| expr_261 | ExprNode | None (ram, 0x31d930, 8), (unique, 0x100001b4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x47c3a8 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xe6, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x47c3a8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xe6, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x47c3a8 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xe6, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x47c3a8 | 134 |
| expr_269 | ExprNode | (ram, 0x9d2358, 8) (ram, 0x9d2358, 8), (const, 0xe6, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x47c3a8 | 135 |
| expr_271 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xe6, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x47c3a8 | 136 |
| expr_273 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0xe6, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x47c3a8 | 137 |
| expr_275 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | call | 0x47c3b0 | 138 |
| expr_277 | ExprNode | None (ram, 0x327060, 8), (unique, 0x100001bc, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x47c3b0 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xe9, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x47c3b0 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xe9, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x47c3b0 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xe9, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x47c3b0 | 142 |
| expr_285 | ExprNode | (ram, 0x9d2358, 8) (ram, 0x9d2358, 8), (const, 0xe9, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x47c3b0 | 143 |
| expr_287 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xe9, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x47c3b0 | 144 |
| expr_289 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0xe9, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x47c3b0 | 145 |
| expr_291 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | return | 0x47c3c0 | 146 |
| expr_293 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x47c3c0 | 147 |
| expr_295 | ExprNode | (ram, 0x9d2358, 8) (ram, 0x9d2358, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x47c3c0 | 148 |
| expr_297 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x47c3c0 | 149 |
| expr_299 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47c2ac | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x47c2cc | (unique, 0x31500, 1) = int_notequal((ram, 0xd20d8e, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd20d8e, 1), (const, 0x0, 1) | inferred |
| 2 | 0x47c2cc | if ((unique, 0x31500, 1)) goto (ram, 0x47c2dc, 1) |  | (ram, 0x47c2dc, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x47c2d8 | (ram, 0x326f40, 8)((unique, 0x1000018c, 8), (const, 0x0, 1)) |  | (ram, 0x326f40, 8), (unique, 0x1000018c, 8), (const, 0x0, 1) | inferred |
| 4 | 0x47c2d8 | (ram, 0x9d2358, 8) = indirect((ram, 0x9d2358, 8), (const, 0x21, 4)) | (ram, 0x9d2358, 8) | (ram, 0x9d2358, 8), (const, 0x21, 4) | inferred |
| 5 | 0x47c2d8 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x21, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x21, 4) | inferred |
| 6 | 0x47c2d8 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x21, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x21, 4) | inferred |
| 7 | 0x47c2d8 | (unique, 0x1000018c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000018c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 8 | 0x47c2dc | (ram, 0x9d2358, 8) = phi((ram, 0x9d2358, 8), (ram, 0x9d2358, 8)) | (ram, 0x9d2358, 8) | (ram, 0x9d2358, 8), (ram, 0x9d2358, 8) | inferred |
| 9 | 0x47c2dc | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 10 | 0x47c2dc | (ram, 0xd20d8e, 1) = phi((ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1) | inferred |
| 11 | 0x47c2dc | (unique, 0x10000184, 8) = copy((ram, 0x9d2358, 8)) | (unique, 0x10000184, 8) | (ram, 0x9d2358, 8) | inferred |
| 12 | 0x47c2e8 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2358, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2358, 8), (const, 0x0, 8) | inferred |
| 13 | 0x47c2e8 | if ((unique, 0x31600, 1)) goto (ram, 0x47c314, 1) |  | (ram, 0x47c314, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x47c2f0 | (register, 0x4000, 1) = (ram, 0x32fbe0, 8)((ram, 0x9d2358, 8)) | (register, 0x4000, 1) | (ram, 0x32fbe0, 8), (ram, 0x9d2358, 8) | inferred |
| 15 | 0x47c2f0 | (ram, 0x9d2358, 8) = indirect((ram, 0x9d2358, 8), (const, 0x2b, 4)) | (ram, 0x9d2358, 8) | (ram, 0x9d2358, 8), (const, 0x2b, 4) | inferred |
| 16 | 0x47c2f0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x2b, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x2b, 4) | inferred |
| 17 | 0x47c2f0 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x2b, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x2b, 4) | inferred |
| 18 | 0x47c2f4 | if ((register, 0x4000, 1)) goto (ram, 0x47c314, 1) |  | (ram, 0x47c314, 1), (register, 0x4000, 1) | inferred |
| 19 | 0x47c2f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x47c2f8 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x47c2f8 | (unique, 0x10000114, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x2c, 8)) | (unique, 0x10000114, 8) | (unique, 0x1000008c, 8), (const, 0x2c, 8) | inferred |
| 22 | 0x47c2f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000114, 8), (const, 0x8, 8) | inferred |
| 23 | 0x47c2fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000a4, 8) | exact |
| 24 | 0x47c2fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000184, 8), (const, 0x2c, 8) | inferred |
| 25 | 0x47c2fc | (unique, 0x100000a4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x47c304 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x47c304 | if ((unique, 0x2b00, 1)) goto (ram, 0x47c314, 1) |  | (ram, 0x47c314, 1), (unique, 0x2b00, 1) | inferred |
| 28 | 0x47c310 | (ram, 0x326f40, 8)((unique, 0x10000194, 8), (const, 0x0, 1)) |  | (ram, 0x326f40, 8), (unique, 0x10000194, 8), (const, 0x0, 1) | inferred |
| 29 | 0x47c310 | (ram, 0x9d2358, 8) = indirect((ram, 0x9d2358, 8), (const, 0x50, 4)) | (ram, 0x9d2358, 8) | (ram, 0x9d2358, 8), (const, 0x50, 4) | inferred |
| 30 | 0x47c310 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x50, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x50, 4) | inferred |
| 31 | 0x47c310 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x50, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x50, 4) | inferred |
| 32 | 0x47c310 | (unique, 0x10000194, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000194, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 33 | 0x47c314 | (ram, 0x9d2358, 8) = phi((ram, 0x9d2358, 8), (ram, 0x9d2358, 8), (ram, 0x9d2358, 8), (ram, 0x9d2358, 8)) | (ram, 0x9d2358, 8) | (ram, 0x9d2358, 8), (ram, 0x9d2358, 8), (ram, 0x9d2358, 8), (ram, 0... | inferred |
| 34 | 0x47c314 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0... | inferred |
| 35 | 0x47c314 | (ram, 0xd20d8e, 1) = phi((ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0... | inferred |
| 36 | 0x47c318 | (unique, 0x10000124, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x10000124, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 37 | 0x47c318 | (unique, 0x23700, 8) = ptradd((unique, 0x10000124, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000124, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 38 | 0x47c31c | (unique, 0x10000134, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x10000134, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 39 | 0x47c31c | (unique, 0x23700, 8) = ptradd((unique, 0x10000134, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000134, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 40 | 0x47c320 | (unique, 0x100000bc, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x100000bc, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 41 | 0x47c320 | (unique, 0x23700, 8) = ptradd((unique, 0x100000bc, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100000bc, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 42 | 0x47c328 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x47c328 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x0, 4) | inferred |
| 44 | 0x47c328 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 45 | 0x47c328 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x0, 4) | inferred |
| 46 | 0x47c328 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x47c32c | (ram, 0x31a250, 8)((const, 0x7c, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x31a250, 8), (const, 0x7c, 4), (unique, 0x23700, 8), (unique... | inferred |
| 48 | 0x47c32c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x73, 4) | inferred |
| 49 | 0x47c32c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x73, 4) | inferred |
| 50 | 0x47c32c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x73, 4) | inferred |
| 51 | 0x47c32c | (ram, 0x9d2358, 8) = indirect((ram, 0x9d2358, 8), (const, 0x73, 4)) | (ram, 0x9d2358, 8) | (ram, 0x9d2358, 8), (const, 0x73, 4) | inferred |
| 52 | 0x47c32c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x73, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x73, 4) | inferred |
| 53 | 0x47c32c | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x73, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x73, 4) | inferred |
| 54 | 0x47c33c | (unique, 0x31600, 1) = int_notequal((ram, 0xaa2028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xaa2028, 8), (const, 0x0, 8) | inferred |
| 55 | 0x47c33c | if ((unique, 0x31600, 1)) goto (ram, 0x47c394, 1) |  | (ram, 0x47c394, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x47c340 | (unique, 0x23700, 8) = ptrsub((ram, 0xaa2028, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (ram, 0xaa2028, 8), (const, 0x10, 8) | inferred |
| 57 | 0x47c350 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x1000019c, 8), (unique, 0x1000006c, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x1000019c, 8), (unique, 0x1000006c, 8) | inferred |
| 58 | 0x47c350 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x8c, 4) | inferred |
| 59 | 0x47c350 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x8c, 4) | inferred |
| 60 | 0x47c350 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x8c, 4) | inferred |
| 61 | 0x47c350 | (ram, 0x9d2358, 8) = indirect((ram, 0x9d2358, 8), (const, 0x8c, 4)) | (ram, 0x9d2358, 8) | (ram, 0x9d2358, 8), (const, 0x8c, 4) | inferred |
| 62 | 0x47c350 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x8c, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x8c, 4) | inferred |
| 63 | 0x47c350 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x8c, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x8c, 4) | inferred |
| 64 | 0x47c350 | (unique, 0x1000006c, 8) = copy((const, 0x83e0bc, 8)) | (unique, 0x1000006c, 8) | (const, 0x83e0bc, 8) | inferred |
| 65 | 0x47c350 | (unique, 0x1000019c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000019c, 8) | (unique, 0x23700, 8) | inferred |
| 66 | 0x47c354 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 67 | 0x47c354 | if ((unique, 0x31500, 1)) goto (ram, 0x47c380, 1) |  | (ram, 0x47c380, 1), (unique, 0x31500, 1) | inferred |
| 68 | 0x47c364 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x100001a4, 8), (unique, 0x10000074, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x100001a4, 8), (unique, 0x10000074, 8) | inferred |
| 69 | 0x47c364 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x99, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x99, 4) | inferred |
| 70 | 0x47c364 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x99, 4) | inferred |
| 71 | 0x47c364 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x99, 4) | inferred |
| 72 | 0x47c364 | (ram, 0x9d2358, 8) = indirect((ram, 0x9d2358, 8), (const, 0x99, 4)) | (ram, 0x9d2358, 8) | (ram, 0x9d2358, 8), (const, 0x99, 4) | inferred |
| 73 | 0x47c364 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x99, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x99, 4) | inferred |
| 74 | 0x47c364 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x99, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x99, 4) | inferred |
| 75 | 0x47c364 | (unique, 0x10000074, 8) = copy((const, 0x83e0c2, 8)) | (unique, 0x10000074, 8) | (const, 0x83e0c2, 8) | inferred |
| 76 | 0x47c364 | (unique, 0x100001a4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001a4, 8) | (unique, 0x23700, 8) | inferred |
| 77 | 0x47c368 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 78 | 0x47c368 | if ((unique, 0x31500, 1)) goto (ram, 0x47c380, 1) |  | (ram, 0x47c380, 1), (unique, 0x31500, 1) | inferred |
| 79 | 0x47c378 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x100001ac, 8), (unique, 0x1000007c, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x100001ac, 8), (unique, 0x1000007c, 8) | inferred |
| 80 | 0x47c378 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xa6, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xa6, 4) | inferred |
| 81 | 0x47c378 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xa6, 4) | inferred |
| 82 | 0x47c378 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xa6, 4) | inferred |
| 83 | 0x47c378 | (ram, 0x9d2358, 8) = indirect((ram, 0x9d2358, 8), (const, 0xa6, 4)) | (ram, 0x9d2358, 8) | (ram, 0x9d2358, 8), (const, 0xa6, 4) | inferred |
| 84 | 0x47c378 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xa6, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xa6, 4) | inferred |
| 85 | 0x47c378 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0xa6, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0xa6, 4) | inferred |
| 86 | 0x47c378 | (unique, 0x1000007c, 8) = copy((const, 0x83e0ca, 8)) | (unique, 0x1000007c, 8) | (const, 0x83e0ca, 8) | inferred |
| 87 | 0x47c378 | (unique, 0x100001ac, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001ac, 8) | (unique, 0x23700, 8) | inferred |
| 88 | 0x47c37c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 89 | 0x47c37c | if ((unique, 0x31300, 1)) goto (ram, 0x47c394, 1) |  | (ram, 0x47c394, 1), (unique, 0x31300, 1) | inferred |
| 90 | 0x47c380 | (stack, 0xffffffffffffffd0, 4) = subpiece((stack, 0xffffffffffffffd0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 8), (const, 0x0, 8) | inferred |
| 91 | 0x47c380 | (stack, 0xffffffffffffffd4, 4) = subpiece((stack, 0xffffffffffffffd0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd0, 8), (const, 0x4, 8) | inferred |
| 92 | 0x47c380 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (st... | inferred |
| 93 | 0x47c380 | (ram, 0x9d2358, 8) = phi((ram, 0x9d2358, 8), (ram, 0x9d2358, 8), (ram, 0x9d2358, 8)) | (ram, 0x9d2358, 8) | (ram, 0x9d2358, 8), (ram, 0x9d2358, 8), (ram, 0x9d2358, 8) | inferred |
| 94 | 0x47c380 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 95 | 0x47c380 | (ram, 0xd20d8e, 1) = phi((ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1) | inferred |
| 96 | 0x47c388 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffd4, 4), (const, 0x41200000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x41200000, 4) | inferred |
| 97 | 0x47c38c | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffffd0, 4), (const, 0x41200000, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x41200000, 4) | inferred |
| 98 | 0x47c394 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (st... | inferred |
| 99 | 0x47c394 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (register, 0x5020, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (re... | inferred |
| 100 | 0x47c394 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (re... | inferred |
| 101 | 0x47c394 | (ram, 0x9d2358, 8) = phi((ram, 0x9d2358, 8), (ram, 0x9d2358, 8), (ram, 0x9d2358, 8)) | (ram, 0x9d2358, 8) | (ram, 0x9d2358, 8), (ram, 0x9d2358, 8), (ram, 0x9d2358, 8) | inferred |
| 102 | 0x47c394 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 103 | 0x47c394 | (ram, 0xd20d8e, 1) = phi((ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1) | inferred |
| 104 | 0x47c398 | (stack, 0xffffffffffffffd0, 4) = subpiece((stack, 0xffffffffffffffd0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 8), (const, 0x0, 8) | inferred |
| 105 | 0x47c398 | (stack, 0xffffffffffffffd4, 4) = subpiece((stack, 0xffffffffffffffd0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd0, 8), (const, 0x4, 8) | inferred |
| 106 | 0x47c3a0 | *((unique, 0xef00, 8)) = (stack, 0xffffffffffffffdc, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffdc, 4) | exact |
| 107 | 0x47c3a0 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffffd8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffd8... | exact |
| 108 | 0x47c3a0 | (ram, 0x9d2358, 8) = indirect((ram, 0x9d2358, 8), (const, 0xdc, 4)) | (ram, 0x9d2358, 8) | (ram, 0x9d2358, 8), (const, 0xdc, 4) | inferred |
| 109 | 0x47c3a0 | (ram, 0x9d2358, 8) = indirect((ram, 0x9d2358, 8), (const, 0xde, 4)) | (ram, 0x9d2358, 8) | (ram, 0x9d2358, 8), (const, 0xde, 4) | inferred |
| 110 | 0x47c3a0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xdc, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xdc, 4) | inferred |
| 111 | 0x47c3a0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xde, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xde, 4) | inferred |
| 112 | 0x47c3a0 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0xdc, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0xdc, 4) | inferred |
| 113 | 0x47c3a0 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0xde, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0xde, 4) | inferred |
| 114 | 0x47c3a0 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x47c3a0 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x47c3a0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x100000d4, 8), (const, 0x18, 8) | inferred |
| 117 | 0x47c3a0 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x1c, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000e4, 8), (const, 0x1c, 8) | inferred |
| 118 | 0x47c3a4 | *((unique, 0xef00, 8)) = (stack, 0xffffffffffffffd4, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffd4, 4) | exact |
| 119 | 0x47c3a4 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffffd0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffd0... | exact |
| 120 | 0x47c3a4 | (ram, 0x9d2358, 8) = indirect((ram, 0x9d2358, 8), (const, 0xe2, 4)) | (ram, 0x9d2358, 8) | (ram, 0x9d2358, 8), (const, 0xe2, 4) | inferred |
| 121 | 0x47c3a4 | (ram, 0x9d2358, 8) = indirect((ram, 0x9d2358, 8), (const, 0xe4, 4)) | (ram, 0x9d2358, 8) | (ram, 0x9d2358, 8), (const, 0xe4, 4) | inferred |
| 122 | 0x47c3a4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xe2, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xe2, 4) | inferred |
| 123 | 0x47c3a4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xe4, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xe4, 4) | inferred |
| 124 | 0x47c3a4 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0xe2, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0xe2, 4) | inferred |
| 125 | 0x47c3a4 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0xe4, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0xe4, 4) | inferred |
| 126 | 0x47c3a4 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x47c3a4 | (unique, 0x10000104, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x47c3a4 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x100000f4, 8), (const, 0x20, 8) | inferred |
| 129 | 0x47c3a4 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x24, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000104, 8), (const, 0x24, 8) | inferred |
| 130 | 0x47c3a8 | (ram, 0x31d930, 8)((unique, 0x100001b4, 8)) |  | (ram, 0x31d930, 8), (unique, 0x100001b4, 8) | inferred |
| 131 | 0x47c3a8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xe6, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xe6, 4) | inferred |
| 132 | 0x47c3a8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xe6, 4) | inferred |
| 133 | 0x47c3a8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xe6, 4) | inferred |
| 134 | 0x47c3a8 | (ram, 0x9d2358, 8) = indirect((ram, 0x9d2358, 8), (const, 0xe6, 4)) | (ram, 0x9d2358, 8) | (ram, 0x9d2358, 8), (const, 0xe6, 4) | inferred |
| 135 | 0x47c3a8 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xe6, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xe6, 4) | inferred |
| 136 | 0x47c3a8 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0xe6, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0xe6, 4) | inferred |
| 137 | 0x47c3a8 | (unique, 0x100001b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001b4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 138 | 0x47c3b0 | (ram, 0x327060, 8)((unique, 0x100001bc, 8)) |  | (ram, 0x327060, 8), (unique, 0x100001bc, 8) | inferred |
| 139 | 0x47c3b0 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xe9, 4) | inferred |
| 140 | 0x47c3b0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xe9, 4) | inferred |
| 141 | 0x47c3b0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xe9, 4) | inferred |
| 142 | 0x47c3b0 | (ram, 0x9d2358, 8) = indirect((ram, 0x9d2358, 8), (const, 0xe9, 4)) | (ram, 0x9d2358, 8) | (ram, 0x9d2358, 8), (const, 0xe9, 4) | inferred |
| 143 | 0x47c3b0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xe9, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xe9, 4) | inferred |
| 144 | 0x47c3b0 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0xe9, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0xe9, 4) | inferred |
| 145 | 0x47c3b0 | (unique, 0x100001bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001bc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 146 | 0x47c3c0 | return  |  | (const, 0x0, 8) | inferred |
| 147 | 0x47c3c0 | (ram, 0x9d2358, 8) = copy((ram, 0x9d2358, 8)) | (ram, 0x9d2358, 8) | (ram, 0x9d2358, 8) | inferred |
| 148 | 0x47c3c0 | (ram, 0xaa2028, 8) = copy((ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8) | inferred |
| 149 | 0x47c3c0 | (ram, 0xd20d8e, 1) = copy((ram, 0xd20d8e, 1)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x47c2ac\n0x47c2cc"]
    BB1["Block 1\n0x47c2d0\n0x47c2d8"]
    BB2["Block 2\n0x47c2dc\n0x47c2e8"]
    BB3["Block 3\n0x47c2ec\n0x47c2f4"]
    BB4["Block 4\n0x47c2f8\n0x47c304"]
    BB5["Block 5\n0x47c308\n0x47c310"]
    BB6["Block 6\n0x47c314\n0x47c33c"]
    BB7["Block 7\n0x47c340\n0x47c354"]
    BB8["Block 8\n0x47c358\n0x47c368"]
    BB9["Block 9\n0x47c36c\n0x47c37c"]
    BB10["Block 10\n0x47c380\n0x47c390"]
    BB11["Block 11\n0x47c394\n0x47c3c0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47c2ac | 0x47c2cc | 0 | 2 |
| 1 | 0x47c2d0 | 0x47c2d8 | 1 | 1 |
| 2 | 0x47c2dc | 0x47c2e8 | 2 | 2 |
| 3 | 0x47c2ec | 0x47c2f4 | 1 | 2 |
| 4 | 0x47c2f8 | 0x47c304 | 1 | 2 |
| 5 | 0x47c308 | 0x47c310 | 1 | 1 |
| 6 | 0x47c314 | 0x47c33c | 4 | 2 |
| 7 | 0x47c340 | 0x47c354 | 1 | 2 |
| 8 | 0x47c358 | 0x47c368 | 1 | 2 |
| 9 | 0x47c36c | 0x47c37c | 1 | 2 |
| 10 | 0x47c380 | 0x47c390 | 3 | 1 |
| 11 | 0x47c394 | 0x47c3c0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x47c2ac\n0x47c2cf"]
    BB1["Block 1\n0x47c2d0\n0x47c2db"]
    BB2["Block 2\n0x47c2dc\n0x47c2eb"]
    BB3["Block 3\n0x47c2ec\n0x47c2f7"]
    BB4["Block 4\n0x47c2f8\n0x47c307"]
    BB5["Block 5\n0x47c308\n0x47c313"]
    BB6["Block 6\n0x47c314\n0x47c33f"]
    BB7["Block 7\n0x47c340\n0x47c357"]
    BB8["Block 8\n0x47c358\n0x47c36b"]
    BB9["Block 9\n0x47c36c\n0x47c37f"]
    BB10["Block 10\n0x47c380\n0x47c393"]
    BB11["Block 11\n0x47c394\n0x47c3c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47c2ac | 0x47c2cf | 9 |
| 1 | 0x47c2d0 | 0x47c2db | 3 |
| 2 | 0x47c2dc | 0x47c2eb | 4 |
| 3 | 0x47c2ec | 0x47c2f7 | 3 |
| 4 | 0x47c2f8 | 0x47c307 | 4 |
| 5 | 0x47c308 | 0x47c313 | 3 |
| 6 | 0x47c314 | 0x47c33f | 11 |
| 7 | 0x47c340 | 0x47c357 | 6 |
| 8 | 0x47c358 | 0x47c36b | 5 |
| 9 | 0x47c36c | 0x47c37f | 5 |
| 10 | 0x47c380 | 0x47c393 | 5 |
| 11 | 0x47c394 | 0x47c3c3 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 6 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetMissionTimers * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326f40, 8) |
| call_arg | callee: (ram, 0x32fbe0, 8) |
| call_arg | callee: (ram, 0x326f40, 8) |
| call_arg | callee: (ram, 0x31a250, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x31d930, 8) |
| call_arg | callee: (ram, 0x327060, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    SetEnabled_callee["SetEnabled"]
    Update -->|"call"| SetEnabled_callee
    GetEnabled_callee["GetEnabled"]
    Update -->|"call"| GetEnabled_callee
    SetEnabled_callee["SetEnabled"]
    Update -->|"call"| SetEnabled_callee
    GetWidgetPosition_callee["GetWidgetPosition"]
    Update -->|"call"| GetWidgetPosition_callee
    strcasecmp_callee["strcasecmp"]
    Update -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    Update -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    Update -->|"call"| strcasecmp_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    ManageAlpha_callee["ManageAlpha"]
    Update -->|"call"| ManageAlpha_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetEnabled` | `CWidget` | `0x326f40` | `0x47c2d8` | No | Yes | SetEnabled |
| `GetEnabled` | `CWidget` | `0x32fbe0` | `0x47c2f0` | No | Yes | GetEnabled |
| `SetEnabled` | `CWidget` | `0x326f40` | `0x47c310` | No | Yes | SetEnabled |
| `GetWidgetPosition` | `CTouchInterface` | `0x31a250` | `0x47c32c` | No | Yes | GetWidgetPosition |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x47c350` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x47c364` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x47c378` | No | Yes | strcasecmp |
| `Update` | `CWidget` | `0x31d930` | `0x47c3a8` | No | Yes | Update |
| `ManageAlpha` | `CWidget` | `0x327060` | `0x47c3b0` | No | Yes | ManageAlpha |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fab8` | — | — | INDIRECTION | No | Yes |
| `0x8ac0d0` | — | — | DATA | No | Yes |
| `0x929248` | — | — | DATA | No | Yes |

## Class Context: `CWidgetMissionTimers`

```mermaid
classDiagram
    class CWidgetMissionTimers {
        CWidget super_CWidget
        CWidgetMissionTimers()
        CWidgetMissionTimers()
        virtual Update()
        virtual Draw()
        virtual ~CWidgetMissionTimers()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929130`
