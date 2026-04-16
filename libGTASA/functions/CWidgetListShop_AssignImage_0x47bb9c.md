# Function: `AssignImage`

> **Qualified Name:** `CWidgetListShop::AssignImage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47bb9c` |
| **Signature** | `void AssignImage(CWidgetListShop * this, int nIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetListShop` |
| **Class** | `CWidgetListShop` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x47bb9c` .. `0x47bc57` |

## Function Metadata

**Comment:**

WidgetListShop.cpp:315
DWARF DIE: 385410
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AssignImage(CWidgetListShop * this, int nIndex)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47bb9c
 * Qualified namespace: CWidgetListShop
 * Class / struct (namespace): CWidgetListShop
 * Signature: void AssignImage(CWidgetListShop * this, int nIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadAllTextureDBs @ 0x3229b0 | CTouchInterface
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: SetTexture @ 0x322010 | CSprite2d
 * CALLEE: UnloadAllTextureDBs @ 0x320ed0 | CTouchInterface
 * TYPE: int | int
 * TYPE: CWidgetListShop * | CWidgetListShop
 * TYPE: float | float
 * TYPE: CRect * | CRect
 * TYPE: long | long
 * TYPE: ItemData * | ItemData
 */

/* WARNING: Type propagation algorithm not settling */
/* WidgetListShop.cpp:315
   DWARF DIE: 385410
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AssignImage(CWidgetListShop * this, int nIndex) */

void __thiscall CWidgetListShop::AssignImage(CWidgetListShop *this,int nIndex)

{
  ItemData *pIVar1;
  ItemData *pIVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  CRect *pCVar7;
  long lVar8;
  
  CTouchInterface::LoadAllTextureDBs();
  pCVar7 = &m_FileEntry[0].m_RectUVs;
  lVar8 = -1;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int ndx@[???] */
    iVar6 = strcasecmp((char *)(pCVar7 + -4),
                       (this->super_CWidgetList).m_ItemData[nIndex].m_szItemName);
    if (iVar6 == 0) {
      CSprite2d::SetTexture
                (&(this->super_CWidgetList).m_ItemData[nIndex].m_Sprite,(char *)(pCVar7 + -2));
      fVar3 = pCVar7->bottom;
      fVar4 = pCVar7->left;
      fVar5 = pCVar7->top;
      pIVar1 = (this->super_CWidgetList).m_ItemData + nIndex;
      pIVar2 = (this->super_CWidgetList).m_ItemData + nIndex;
      (pIVar2->m_RectUVs).right = pCVar7->right;
      (pIVar2->m_RectUVs).bottom = fVar3;
      (pIVar1->m_RectUVs).left = fVar4;
      (pIVar1->m_RectUVs).top = fVar5;
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
      (this->super_CWidgetList).m_ItemData[nIndex].m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.
      field_0.red = (((CRGBA *)(pCVar7 + 1))->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
      (this->super_CWidgetList).m_ItemData[nIndex].m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.
      field_0.green =
           (((CRGBA *)(pCVar7 + 1))->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
      (this->super_CWidgetList).m_ItemData[nIndex].m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.
      field_0.blue = (((CRGBA *)(pCVar7 + 1))->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
      (this->super_CWidgetList).m_ItemData[nIndex].m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.
      field_0.alpha =
           (((CRGBA *)(pCVar7 + 1))->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
      (this->super_CWidgetList).m_ItemData[nIndex].m_bBorder = *(bool *)((CRGBA *)(pCVar7 + 1) + 1);
      break;
    }
    lVar8 = lVar8 + 1;
    pCVar7 = (CRect *)((long)(pCVar7 + 5) + 8);
  } while (lVar8 < 799);
  CTouchInterface::UnloadAllTextureDBs();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47bbb8` | **CALL** | `` | `(ram, 0x3229b0, 8)` | Direct function call |
| 1 | `0x47bbc8` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x47bbcc` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x47bbcc` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x47bbcc` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x47bbcc` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x47bbcc` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x47bbcc` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x47bbcc` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x47bbcc` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x47bbd0` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0x9d8edc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x47bbd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000004c, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x47bbd4` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x47bbd4` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x10000064, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x47bbd4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001a4, 8), (unique, 0x6db00, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x47bbd8` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 16 | `0x47bbdc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x47bbdc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x47bbdc` | **PTRADD** | `(unique, 0x10000584, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x47bbdc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000584, 8)` | Type cast without changing bit representation |
| 20 | `0x47bbe4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1000058c, 8)` | Direct function call |
| 21 | `0x47bbe4` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x47bbe8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x47bbe8` | **CBRANCH** | `` | `(ram, 0x47bc00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x47bbec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 25 | `0x47bbf4` | **PTRADD** | `(unique, 0x100001bc, 8)` | `(register, 0x40a8, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x47bbf4` | **INT_ADD** | `(unique, 0x10000614, 8)` | `(unique, 0x1000060c, 8), (const, 0x8, 8)` | Integer addition |
| 27 | `0x47bbf4` | **CAST** | `(unique, 0x1000060c, 8)` | `(unique, 0x100001bc, 8)` | Type cast without changing bit representation |
| 28 | `0x47bbf4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000614, 8)` | Type cast without changing bit representation |
| 29 | `0x47bbf8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x23700, 8), (const, 0x31f, 8)` | Signed integer less-than (<) |
| 30 | `0x47bbf8` | **CBRANCH** | `` | `(ram, 0x47bbdc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x47bc08` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x47bc08` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x10000104, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x47bc08` | **PTRADD** | `(unique, 0x1000030c, 8)` | `(unique, 0x100001d4, 8), (register, 0x40b0, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x47bc08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000030c, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x47bc0c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x47bc10` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x10000594, 8)` | Direct function call |
| 37 | `0x47bc10` | **CAST** | `(unique, 0x10000594, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 38 | `0x47bc14` | **PTRSUB** | `(unique, 0x10000514, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x47bc14` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(register, 0x40a8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x47bc14` | **LOAD** | `(unique, 0x10000524, 4)` | `(const, 0x1b1, 4), (unique, 0x10000514, 8)` | Load value from memory address |
| 41 | `0x47bc14` | **LOAD** | `(unique, 0x10000528, 4)` | `(const, 0x1b1, 4), (unique, 0x1000051c, 8)` | Load value from memory address |
| 42 | `0x47bc14` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x47bc14` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x47bc14` | **LOAD** | `(unique, 0x1000055c, 4)` | `(const, 0x1b1, 4), (unique, 0x1000054c, 8)` | Load value from memory address |
| 45 | `0x47bc14` | **LOAD** | `(unique, 0x10000560, 4)` | `(const, 0x1b1, 4), (unique, 0x10000554, 8)` | Load value from memory address |
| 46 | `0x47bc18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000534, 8), (unique, 0x10000524, 4)` | Store value to memory address |
| 47 | `0x47bc18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000056c, 8), (unique, 0x1000055c, 4)` | Store value to memory address |
| 48 | `0x47bc18` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x47bc18` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x47bc18` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x10000124, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x47bc18` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0x10000134, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x47bc18` | **PTRADD** | `(unique, 0x1000031c, 8)` | `(unique, 0x100001fc, 8), (register, 0x40b0, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x47bc18` | **PTRADD** | `(unique, 0x1000032c, 8)` | `(unique, 0x10000214, 8), (register, 0x40b0, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x47bc18` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(unique, 0x1000032c, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x47bc18` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(unique, 0x1000052c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x47bc18` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(unique, 0x1000032c, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x47bc18` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(unique, 0x1000053c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x47bc18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000544, 8), (unique, 0x10000528, 4)` | Store value to memory address |
| 59 | `0x47bc18` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(unique, 0x1000031c, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x47bc18` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(unique, 0x10000564, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x47bc18` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(unique, 0x1000031c, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x47bc18` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(unique, 0x10000574, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x47bc18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057c, 8), (unique, 0x10000560, 4)` | Store value to memory address |
| 64 | `0x47bc1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000464, 8)` | Load value from memory address |
| 65 | `0x47bc1c` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x47bc1c` | **PTRADD** | `(unique, 0x1000059c, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x47bc1c` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(unique, 0x10000224, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x47bc1c` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(unique, 0x10000344, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x47bc1c` | **PTRSUB** | `(unique, 0x10000464, 8)` | `(unique, 0x100005a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x47bc1c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000059c, 8)` | Type cast without changing bit representation |
| 71 | `0x47bc1c` | **PTRSUB** | `(unique, 0x100005a4, 8)` | `(unique, 0x100003f4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x47bc20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f4, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 73 | `0x47bc20` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x47bc20` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0x1000014c, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x47bc20` | **PTRADD** | `(unique, 0x1000034c, 8)` | `(unique, 0x1000023c, 8), (register, 0x40b0, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x47bc20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000034c, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x47bc20` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x47bc20` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(unique, 0x100003fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x47bc20` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(unique, 0x1000046c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x47bc20` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(unique, 0x100005ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x47bc20` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(unique, 0x100004bc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x47bc24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 83 | `0x47bc24` | **PTRADD** | `(unique, 0x100005b4, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x47bc24` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0x1000024c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x47bc24` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(unique, 0x10000254, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x47bc24` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(unique, 0x1000035c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x47bc24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005bc, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x47bc24` | **CAST** | `(unique, 0x1000024c, 8)` | `(unique, 0x100005b4, 8)` | Type cast without changing bit representation |
| 89 | `0x47bc24` | **PTRSUB** | `(unique, 0x100005bc, 8)` | `(unique, 0x10000404, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x47bc28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 91 | `0x47bc28` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x47bc28` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x1000015c, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x47bc28` | **PTRADD** | `(unique, 0x1000036c, 8)` | `(unique, 0x1000026c, 8), (register, 0x40b0, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x47bc28` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(unique, 0x1000036c, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x47bc28` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(unique, 0x10000374, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x47bc28` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(unique, 0x10000414, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x47bc28` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(unique, 0x1000047c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x47bc28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005c4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x47bc28` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(unique, 0x100004c4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x47bc2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 101 | `0x47bc2c` | **PTRADD** | `(unique, 0x100005cc, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x47bc2c` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0x1000027c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x47bc2c` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0x10000284, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x47bc2c` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(unique, 0x10000384, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x47bc2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005d4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x47bc2c` | **CAST** | `(unique, 0x1000027c, 8)` | `(unique, 0x100005cc, 8)` | Type cast without changing bit representation |
| 107 | `0x47bc2c` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(unique, 0x10000424, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x47bc30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 109 | `0x47bc30` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x47bc30` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(unique, 0x1000016c, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x47bc30` | **PTRADD** | `(unique, 0x10000394, 8)` | `(unique, 0x1000029c, 8), (register, 0x40b0, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x47bc30` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0x10000394, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x47bc30` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(unique, 0x1000039c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x47bc30` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(unique, 0x10000434, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x47bc30` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(unique, 0x10000494, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x47bc30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005dc, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x47bc30` | **PTRSUB** | `(unique, 0x100005dc, 8)` | `(unique, 0x100004d4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x47bc34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 119 | `0x47bc34` | **PTRADD** | `(unique, 0x100005e4, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x47bc34` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(unique, 0x100002ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x47bc34` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(unique, 0x100002b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x47bc34` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(unique, 0x100003ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x47bc34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005ec, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x47bc34` | **CAST** | `(unique, 0x100002ac, 8)` | `(unique, 0x100005e4, 8)` | Type cast without changing bit representation |
| 125 | `0x47bc34` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(unique, 0x10000444, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x47bc38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 127 | `0x47bc38` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x47bc38` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x1000017c, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x47bc38` | **PTRADD** | `(unique, 0x100003bc, 8)` | `(unique, 0x100002cc, 8), (register, 0x40b0, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x47bc38` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(unique, 0x100003bc, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x47bc38` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(unique, 0x100003c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x47bc38` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(unique, 0x10000454, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x47bc38` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(unique, 0x100004ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x47bc38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005f4, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x47bc38` | **PTRSUB** | `(unique, 0x100005f4, 8)` | `(unique, 0x100004e4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x47bc3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000604, 8)` | Load value from memory address |
| 137 | `0x47bc3c` | **PTRADD** | `(unique, 0x100005fc, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x47bc3c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002dc, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x47bc3c` | **CAST** | `(unique, 0x100002dc, 8)` | `(unique, 0x100005fc, 8)` | Type cast without changing bit representation |
| 140 | `0x47bc3c` | **CAST** | `(unique, 0x10000604, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 141 | `0x47bc40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 142 | `0x47bc40` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x47bc40` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0x1000018c, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x47bc40` | **PTRADD** | `(unique, 0x100003dc, 8)` | `(unique, 0x100002f4, 8), (register, 0x40b0, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x47bc40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003dc, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x47bc54` | **CALL** | `` | `(ram, 0x320ed0, 8)` | Direct function call |
| 147 | `0x47bc54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nIndex | (register, 0x4008, 4) | ? | — | 36 | 412 | 376 |
| this | (register, 0x4000, 8) | ? | — | 385 | 430 | 45 |
| fVar5 | (unique, 0x10000560, 4) | ? | — | 555 | 560 | 5 |
| iVar6 | (register, 0x4000, 4) | ? | — | 59 | 60 | 1 |
| pCVar7 | (unique, 0x23700, 8) | ? | — | 289 | 384 | 95 |
| pCVar7 | (unique, 0x23700, 8) | ? | — | 289 | 579 | 290 |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 289 | 553 | 264 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 65 | 291 | 226 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 65 | 291 | 226 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 55 | 291 | 236 |
| pIVar1 | (unique, 0x1000031c, 8) | ? | — | 480 | 558 | 78 |
| pIVar2 | (unique, 0x1000032c, 8) | ? | — | 482 | 549 | 67 |
| fVar3 | (unique, 0x10000528, 4) | ? | — | 546 | 551 | 5 |
| fVar4 | (unique, 0x1000055c, 4) | ? | — | 176 | 554 | 378 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nIndex | int | 1 |
| this | CWidgetListShop * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar7 | (register, 0x40a8, 8) | 0x47bbdc | PTRADD@0x47bbdc, PTRADD@0x47bc0c, PTRSUB@0x47bc14, PTRSUB@0x47bc14, PTRSUB@0x47bc14, PT... |
| lVar8 | (register, 0x40b8, 8) | 0x47bbdc | INT_ADD@0x47bbec |

### SSA Def-Use Graph

Nodes: 14 | Edges: 56

## Decompiler AST

Nodes: 302 | Edges: 301

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47bb9c | — |
| block_1 | BlockNode | B1 | 0x47bbdc | — |
| block_2 | BlockNode | B2 | 0x47bc00 | — |
| block_3 | BlockNode | B3 | 0x47bbec | — |
| block_4 | BlockNode | B4 | 0x47bc44 | — |
| stmt_0 | StmtNode | call | 0x47bbb8 | 0 |
| expr_1 | ExprNode | None (ram, 0x3229b0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x47bbc8 | 1 |
| expr_3 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x47bbcc | 2 |
| expr_5 | ExprNode | (register, 0x40b0, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x47bbcc | 3 |
| expr_7 | ExprNode | (register, 0x40b0, 8) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x47bbcc | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x47bbcc | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x47bbcc | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x47bbcc | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x47bbcc | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x47bbcc | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 8) (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x47bbd0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0x9d8edc, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x47bbd0 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000004c, 8), (const, 0x40, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x47bbd4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x47bbd4 | 13 |
| expr_27 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x10000064, 8), (const, 0xa8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x47bbd4 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a4, 8), (unique, 0x6db00, 8), (const, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x47bbd8 | 15 |
| expr_31 | ExprNode | (register, 0x40b8, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x47bbdc | 16 |
| expr_33 | ExprNode | (register, 0x40a8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x47bbdc | 17 |
| expr_35 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x47bbdc | 18 |
| expr_37 | ExprNode | (unique, 0x10000584, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8)... | — | — |
| stmt_38 | StmtNode | assignment | 0x47bbdc | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (unique, 0x10000584, 8) | — | — |
| stmt_40 | StmtNode | call | 0x47bbe4 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_42 | StmtNode | assignment | 0x47bbe4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000058c, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x47bbe8 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x47bbe8 | 23 |
| expr_47 | ExprNode | None (ram, 0x47bc00, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x47bbec | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x47bbf4 | 25 |
| expr_51 | ExprNode | (unique, 0x100001bc, 8) (register, 0x40a8, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x47bbf4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000614, 8) (unique, 0x1000060c, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x47bbf4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000060c, 8) (unique, 0x100001bc, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x47bbf4 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000614, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x47bbf8 | 29 |
| expr_59 | ExprNode | (unique, 0x2b00, 1) (unique, 0x23700, 8), (const, 0x31f, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x47bbf8 | 30 |
| expr_61 | ExprNode | None (ram, 0x47bbdc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x47bc08 | 31 |
| expr_63 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x47bc08 | 32 |
| expr_65 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x10000104, 8), (const, 0xa8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x47bc08 | 33 |
| expr_67 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x100001d4, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_68 | StmtNode | assignment | 0x47bc08 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000030c, 8), (const, 0x100, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x47bc0c | 35 |
| expr_71 | ExprNode | (register, 0x4008, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), ... | — | — |
| stmt_72 | StmtNode | call | 0x47bc10 | 36 |
| expr_73 | ExprNode | None (ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x10000594, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x47bc10 | 37 |
| expr_75 | ExprNode | (unique, 0x10000594, 8) (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x47bc14 | 38 |
| expr_77 | ExprNode | (unique, 0x10000514, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x47bc14 | 39 |
| expr_79 | ExprNode | (unique, 0x1000051c, 8) (register, 0x40a8, 8), (const, 0xc, 8) | — | — |
| stmt_80 | StmtNode | load | 0x47bc14 | 40 |
| expr_81 | ExprNode | (unique, 0x10000524, 4) (const, 0x1b1, 4), (unique, 0x10000514, 8) | — | — |
| stmt_82 | StmtNode | load | 0x47bc14 | 41 |
| expr_83 | ExprNode | (unique, 0x10000528, 4) (const, 0x1b1, 4), (unique, 0x1000051c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x47bc14 | 42 |
| expr_85 | ExprNode | (unique, 0x1000054c, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x47bc14 | 43 |
| expr_87 | ExprNode | (unique, 0x10000554, 8) (register, 0x40a8, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | load | 0x47bc14 | 44 |
| expr_89 | ExprNode | (unique, 0x1000055c, 4) (const, 0x1b1, 4), (unique, 0x1000054c, 8) | — | — |
| stmt_90 | StmtNode | load | 0x47bc14 | 45 |
| expr_91 | ExprNode | (unique, 0x10000560, 4) (const, 0x1b1, 4), (unique, 0x10000554, 8) | — | — |
| stmt_92 | StmtNode | store | 0x47bc18 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000534, 8), (unique, 0x10000524, 4) | — | — |
| stmt_94 | StmtNode | store | 0x47bc18 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000056c, 8), (unique, 0x1000055c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x47bc18 | 48 |
| expr_97 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x47bc18 | 49 |
| expr_99 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x47bc18 | 50 |
| expr_101 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x10000124, 8), (const, 0xa8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x47bc18 | 51 |
| expr_103 | ExprNode | (unique, 0x10000214, 8) (unique, 0x10000134, 8), (const, 0xa8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x47bc18 | 52 |
| expr_105 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x100001fc, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_106 | StmtNode | assignment | 0x47bc18 | 53 |
| expr_107 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x10000214, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_108 | StmtNode | assignment | 0x47bc18 | 54 |
| expr_109 | ExprNode | (unique, 0x1000052c, 8) (unique, 0x1000032c, 8), (const, 0x108, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x47bc18 | 55 |
| expr_111 | ExprNode | (unique, 0x10000534, 8) (unique, 0x1000052c, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x47bc18 | 56 |
| expr_113 | ExprNode | (unique, 0x1000053c, 8) (unique, 0x1000032c, 8), (const, 0x108, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x47bc18 | 57 |
| expr_115 | ExprNode | (unique, 0x10000544, 8) (unique, 0x1000053c, 8), (const, 0xc, 8) | — | — |
| stmt_116 | StmtNode | store | 0x47bc18 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000544, 8), (unique, 0x10000528, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x47bc18 | 59 |
| expr_119 | ExprNode | (unique, 0x10000564, 8) (unique, 0x1000031c, 8), (const, 0x108, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x47bc18 | 60 |
| expr_121 | ExprNode | (unique, 0x1000056c, 8) (unique, 0x10000564, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x47bc18 | 61 |
| expr_123 | ExprNode | (unique, 0x10000574, 8) (unique, 0x1000031c, 8), (const, 0x108, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x47bc18 | 62 |
| expr_125 | ExprNode | (unique, 0x1000057c, 8) (unique, 0x10000574, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | store | 0x47bc18 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000057c, 8), (unique, 0x10000560, 4) | — | — |
| stmt_128 | StmtNode | load | 0x47bc1c | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000464, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x47bc1c | 65 |
| expr_131 | ExprNode | (unique, 0x10000224, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x47bc1c | 66 |
| expr_133 | ExprNode | (unique, 0x1000059c, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x47bc1c | 67 |
| expr_135 | ExprNode | (unique, 0x10000344, 8) (unique, 0x10000224, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x47bc1c | 68 |
| expr_137 | ExprNode | (unique, 0x100003f4, 8) (unique, 0x10000344, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x47bc1c | 69 |
| expr_139 | ExprNode | (unique, 0x10000464, 8) (unique, 0x100005a4, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x47bc1c | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000059c, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x47bc1c | 71 |
| expr_143 | ExprNode | (unique, 0x100005a4, 8) (unique, 0x100003f4, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | store | 0x47bc20 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004f4, 8), (unique, 0x4a100, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x47bc20 | 73 |
| expr_147 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x47bc20 | 74 |
| expr_149 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x1000014c, 8), (const, 0xa8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x47bc20 | 75 |
| expr_151 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x1000023c, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_152 | StmtNode | assignment | 0x47bc20 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000034c, 8), (const, 0x118, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x47bc20 | 77 |
| expr_155 | ExprNode | (unique, 0x100003fc, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x47bc20 | 78 |
| expr_157 | ExprNode | (unique, 0x1000046c, 8) (unique, 0x100003fc, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x47bc20 | 79 |
| expr_159 | ExprNode | (unique, 0x100004bc, 8) (unique, 0x1000046c, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x47bc20 | 80 |
| expr_161 | ExprNode | (unique, 0x100004f4, 8) (unique, 0x100005ac, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x47bc20 | 81 |
| expr_163 | ExprNode | (unique, 0x100005ac, 8) (unique, 0x100004bc, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | load | 0x47bc24 | 82 |
| expr_165 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x47bc24 | 83 |
| expr_167 | ExprNode | (unique, 0x100005b4, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x47bc24 | 84 |
| expr_169 | ExprNode | (unique, 0x10000254, 8) (unique, 0x1000024c, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x47bc24 | 85 |
| expr_171 | ExprNode | (unique, 0x1000035c, 8) (unique, 0x10000254, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x47bc24 | 86 |
| expr_173 | ExprNode | (unique, 0x10000404, 8) (unique, 0x1000035c, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x47bc24 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005bc, 8), (const, 0x1, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x47bc24 | 88 |
| expr_177 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x100005b4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x47bc24 | 89 |
| expr_179 | ExprNode | (unique, 0x100005bc, 8) (unique, 0x10000404, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | store | 0x47bc28 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x47bc28 | 91 |
| expr_183 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x47bc28 | 92 |
| expr_185 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x1000015c, 8), (const, 0xa8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x47bc28 | 93 |
| expr_187 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x1000026c, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_188 | StmtNode | assignment | 0x47bc28 | 94 |
| expr_189 | ExprNode | (unique, 0x10000374, 8) (unique, 0x1000036c, 8), (const, 0x118, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x47bc28 | 95 |
| expr_191 | ExprNode | (unique, 0x10000414, 8) (unique, 0x10000374, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x47bc28 | 96 |
| expr_193 | ExprNode | (unique, 0x1000047c, 8) (unique, 0x10000414, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x47bc28 | 97 |
| expr_195 | ExprNode | (unique, 0x100004c4, 8) (unique, 0x1000047c, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x47bc28 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005c4, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x47bc28 | 99 |
| expr_199 | ExprNode | (unique, 0x100005c4, 8) (unique, 0x100004c4, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | load | 0x47bc2c | 100 |
| expr_201 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x47bc2c | 101 |
| expr_203 | ExprNode | (unique, 0x100005cc, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x47bc2c | 102 |
| expr_205 | ExprNode | (unique, 0x10000284, 8) (unique, 0x1000027c, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x47bc2c | 103 |
| expr_207 | ExprNode | (unique, 0x10000384, 8) (unique, 0x10000284, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x47bc2c | 104 |
| expr_209 | ExprNode | (unique, 0x10000424, 8) (unique, 0x10000384, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x47bc2c | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005d4, 8), (const, 0x2, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x47bc2c | 106 |
| expr_213 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x100005cc, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x47bc2c | 107 |
| expr_215 | ExprNode | (unique, 0x100005d4, 8) (unique, 0x10000424, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | store | 0x47bc30 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x47bc30 | 109 |
| expr_219 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x47bc30 | 110 |
| expr_221 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x1000016c, 8), (const, 0xa8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x47bc30 | 111 |
| expr_223 | ExprNode | (unique, 0x10000394, 8) (unique, 0x1000029c, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_224 | StmtNode | assignment | 0x47bc30 | 112 |
| expr_225 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x10000394, 8), (const, 0x118, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x47bc30 | 113 |
| expr_227 | ExprNode | (unique, 0x10000434, 8) (unique, 0x1000039c, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x47bc30 | 114 |
| expr_229 | ExprNode | (unique, 0x10000494, 8) (unique, 0x10000434, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x47bc30 | 115 |
| expr_231 | ExprNode | (unique, 0x100004d4, 8) (unique, 0x10000494, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x47bc30 | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005dc, 8), (const, 0x2, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x47bc30 | 117 |
| expr_235 | ExprNode | (unique, 0x100005dc, 8) (unique, 0x100004d4, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | load | 0x47bc34 | 118 |
| expr_237 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x47bc34 | 119 |
| expr_239 | ExprNode | (unique, 0x100005e4, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x47bc34 | 120 |
| expr_241 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x100002ac, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x47bc34 | 121 |
| expr_243 | ExprNode | (unique, 0x100003ac, 8) (unique, 0x100002b4, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x47bc34 | 122 |
| expr_245 | ExprNode | (unique, 0x10000444, 8) (unique, 0x100003ac, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x47bc34 | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005ec, 8), (const, 0x3, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x47bc34 | 124 |
| expr_249 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x100005e4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x47bc34 | 125 |
| expr_251 | ExprNode | (unique, 0x100005ec, 8) (unique, 0x10000444, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | store | 0x47bc38 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x47bc38 | 127 |
| expr_255 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x47bc38 | 128 |
| expr_257 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x1000017c, 8), (const, 0xa8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x47bc38 | 129 |
| expr_259 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x100002cc, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_260 | StmtNode | assignment | 0x47bc38 | 130 |
| expr_261 | ExprNode | (unique, 0x100003c4, 8) (unique, 0x100003bc, 8), (const, 0x118, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x47bc38 | 131 |
| expr_263 | ExprNode | (unique, 0x10000454, 8) (unique, 0x100003c4, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x47bc38 | 132 |
| expr_265 | ExprNode | (unique, 0x100004ac, 8) (unique, 0x10000454, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x47bc38 | 133 |
| expr_267 | ExprNode | (unique, 0x100004e4, 8) (unique, 0x100004ac, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x47bc38 | 134 |
| expr_269 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005f4, 8), (const, 0x3, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x47bc38 | 135 |
| expr_271 | ExprNode | (unique, 0x100005f4, 8) (unique, 0x100004e4, 8), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | load | 0x47bc3c | 136 |
| expr_273 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000604, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x47bc3c | 137 |
| expr_275 | ExprNode | (unique, 0x100005fc, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x47bc3c | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002dc, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x47bc3c | 139 |
| expr_279 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x100005fc, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x47bc3c | 140 |
| expr_281 | ExprNode | (unique, 0x10000604, 8) (unique, 0xbc00, 8) | — | — |
| stmt_282 | StmtNode | store | 0x47bc40 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x47bc40 | 142 |
| expr_285 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x47bc40 | 143 |
| expr_287 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x1000018c, 8), (const, 0xa8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x47bc40 | 144 |
| expr_289 | ExprNode | (unique, 0x100003dc, 8) (unique, 0x100002f4, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_290 | StmtNode | assignment | 0x47bc40 | 145 |
| expr_291 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003dc, 8), (const, 0x11c, 8) | — | — |
| stmt_292 | StmtNode | call | 0x47bc54 | 146 |
| expr_293 | ExprNode | None (ram, 0x320ed0, 8) | — | — |
| stmt_294 | StmtNode | return | 0x47bc54 | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47bbb8 | (ram, 0x3229b0, 8)() |  | (ram, 0x3229b0, 8) | inferred |
| 1 | 0x47bbc8 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x47bbcc | (register, 0x40b0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40b0, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x47bbcc | (register, 0x40b0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40b0, 8) | (register, 0x4008, 4) | inferred |
| 4 | 0x47bbcc | (register, 0x40b0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40b0, 8) | (register, 0x4008, 4) | inferred |
| 5 | 0x47bbcc | (register, 0x40b0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40b0, 8) | (register, 0x4008, 4) | inferred |
| 6 | 0x47bbcc | (register, 0x40b0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40b0, 8) | (register, 0x4008, 4) | inferred |
| 7 | 0x47bbcc | (register, 0x40b0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40b0, 8) | (register, 0x4008, 4) | inferred |
| 8 | 0x47bbcc | (register, 0x40b0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40b0, 8) | (register, 0x4008, 4) | inferred |
| 9 | 0x47bbcc | (register, 0x40b0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40b0, 8) | (register, 0x4008, 4) | inferred |
| 10 | 0x47bbd0 | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8edc, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0x9d8edc, 8) | inferred |
| 11 | 0x47bbd0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (unique, 0x1000004c, 8), (const, 0x40, 8) | inferred |
| 12 | 0x47bbd4 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x47bbd4 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x10000064, 8), (const, 0xa8, 8)) | (unique, 0x100001a4, 8) | (unique, 0x10000064, 8), (const, 0xa8, 8) | inferred |
| 14 | 0x47bbd4 | (unique, 0x23700, 8) = ptradd((unique, 0x100001a4, 8), (unique, 0x6db00, 8), (const, 0x120, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a4, 8), (unique, 0x6db00, 8), (const, 0x120, 8) | inferred |
| 15 | 0x47bbd8 | (register, 0x40b8, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x40b8, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 16 | 0x47bbdc | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x47bbdc | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x47bbdc | (unique, 0x10000584, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x10, 8)) | (unique, 0x10000584, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x10... | inferred |
| 19 | 0x47bbdc | (register, 0x4000, 8) = cast((unique, 0x10000584, 8)) | (register, 0x4000, 8) | (unique, 0x10000584, 8) | inferred |
| 20 | 0x47bbe4 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x1000058c, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1000058c, 8) | inferred |
| 21 | 0x47bbe4 | (unique, 0x1000058c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000058c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 22 | 0x47bbe8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 23 | 0x47bbe8 | if ((unique, 0x31500, 1)) goto (ram, 0x47bc00, 1) |  | (ram, 0x47bc00, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x47bbec | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 25 | 0x47bbf4 | (unique, 0x100001bc, 8) = ptradd((register, 0x40a8, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100001bc, 8) | (register, 0x40a8, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 26 | 0x47bbf4 | (unique, 0x10000614, 8) = (unique, 0x1000060c, 8) + (const, 0x8, 8) | (unique, 0x10000614, 8) | (unique, 0x1000060c, 8), (const, 0x8, 8) | exact |
| 27 | 0x47bbf4 | (unique, 0x1000060c, 8) = cast((unique, 0x100001bc, 8)) | (unique, 0x1000060c, 8) | (unique, 0x100001bc, 8) | inferred |
| 28 | 0x47bbf4 | (unique, 0x23700, 8) = cast((unique, 0x10000614, 8)) | (unique, 0x23700, 8) | (unique, 0x10000614, 8) | inferred |
| 29 | 0x47bbf8 | (unique, 0x2b00, 1) = int_sless((unique, 0x23700, 8), (const, 0x31f, 8)) | (unique, 0x2b00, 1) | (unique, 0x23700, 8), (const, 0x31f, 8) | inferred |
| 30 | 0x47bbf8 | if ((unique, 0x2b00, 1)) goto (ram, 0x47bbdc, 1) |  | (ram, 0x47bbdc, 1), (unique, 0x2b00, 1) | inferred |
| 31 | 0x47bc08 | (unique, 0x10000104, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x47bc08 | (unique, 0x100001d4, 8) = ptrsub((unique, 0x10000104, 8), (const, 0xa8, 8)) | (unique, 0x100001d4, 8) | (unique, 0x10000104, 8), (const, 0xa8, 8) | inferred |
| 33 | 0x47bc08 | (unique, 0x1000030c, 8) = ptradd((unique, 0x100001d4, 8), (register, 0x40b0, 8), (const, 0x120, 8)) | (unique, 0x1000030c, 8) | (unique, 0x100001d4, 8), (register, 0x40b0, 8), (const, 0x120, 8) | inferred |
| 34 | 0x47bc08 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x100, 8)) | (unique, 0x23700, 8) | (unique, 0x1000030c, 8), (const, 0x100, 8) | inferred |
| 35 | 0x47bc0c | (register, 0x4008, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x10... | inferred |
| 36 | 0x47bc10 | (ram, 0x322010, 8)((unique, 0x23700, 8), (unique, 0x10000594, 8)) |  | (ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x10000594, 8) | inferred |
| 37 | 0x47bc10 | (unique, 0x10000594, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000594, 8) | (register, 0x4008, 8) | inferred |
| 38 | 0x47bc14 | (unique, 0x10000514, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0x10000514, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 39 | 0x47bc14 | (unique, 0x1000051c, 8) = ptrsub((register, 0x40a8, 8), (const, 0xc, 8)) | (unique, 0x1000051c, 8) | (register, 0x40a8, 8), (const, 0xc, 8) | inferred |
| 40 | 0x47bc14 | (unique, 0x10000524, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000524, 4) | (const, 0x1b1, 4), (unique, 0x10000514, 8) | exact |
| 41 | 0x47bc14 | (unique, 0x10000528, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000528, 4) | (const, 0x1b1, 4), (unique, 0x1000051c, 8) | exact |
| 42 | 0x47bc14 | (unique, 0x1000054c, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000054c, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 43 | 0x47bc14 | (unique, 0x10000554, 8) = ptrsub((register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0x10000554, 8) | (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 44 | 0x47bc14 | (unique, 0x1000055c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000055c, 4) | (const, 0x1b1, 4), (unique, 0x1000054c, 8) | exact |
| 45 | 0x47bc14 | (unique, 0x10000560, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000560, 4) | (const, 0x1b1, 4), (unique, 0x10000554, 8) | exact |
| 46 | 0x47bc18 | *((unique, 0x10000534, 8)) = (unique, 0x10000524, 4) |  | (const, 0x1b1, 4), (unique, 0x10000534, 8), (unique, 0x10000524, 4) | exact |
| 47 | 0x47bc18 | *((unique, 0x1000056c, 8)) = (unique, 0x1000055c, 4) |  | (const, 0x1b1, 4), (unique, 0x1000056c, 8), (unique, 0x1000055c, 4) | exact |
| 48 | 0x47bc18 | (unique, 0x10000124, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x47bc18 | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x47bc18 | (unique, 0x100001fc, 8) = ptrsub((unique, 0x10000124, 8), (const, 0xa8, 8)) | (unique, 0x100001fc, 8) | (unique, 0x10000124, 8), (const, 0xa8, 8) | inferred |
| 51 | 0x47bc18 | (unique, 0x10000214, 8) = ptrsub((unique, 0x10000134, 8), (const, 0xa8, 8)) | (unique, 0x10000214, 8) | (unique, 0x10000134, 8), (const, 0xa8, 8) | inferred |
| 52 | 0x47bc18 | (unique, 0x1000031c, 8) = ptradd((unique, 0x100001fc, 8), (register, 0x40b0, 8), (const, 0x120, 8)) | (unique, 0x1000031c, 8) | (unique, 0x100001fc, 8), (register, 0x40b0, 8), (const, 0x120, 8) | inferred |
| 53 | 0x47bc18 | (unique, 0x1000032c, 8) = ptradd((unique, 0x10000214, 8), (register, 0x40b0, 8), (const, 0x120, 8)) | (unique, 0x1000032c, 8) | (unique, 0x10000214, 8), (register, 0x40b0, 8), (const, 0x120, 8) | inferred |
| 54 | 0x47bc18 | (unique, 0x1000052c, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x108, 8)) | (unique, 0x1000052c, 8) | (unique, 0x1000032c, 8), (const, 0x108, 8) | inferred |
| 55 | 0x47bc18 | (unique, 0x10000534, 8) = ptrsub((unique, 0x1000052c, 8), (const, 0x8, 8)) | (unique, 0x10000534, 8) | (unique, 0x1000052c, 8), (const, 0x8, 8) | inferred |
| 56 | 0x47bc18 | (unique, 0x1000053c, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x108, 8)) | (unique, 0x1000053c, 8) | (unique, 0x1000032c, 8), (const, 0x108, 8) | inferred |
| 57 | 0x47bc18 | (unique, 0x10000544, 8) = ptrsub((unique, 0x1000053c, 8), (const, 0xc, 8)) | (unique, 0x10000544, 8) | (unique, 0x1000053c, 8), (const, 0xc, 8) | inferred |
| 58 | 0x47bc18 | *((unique, 0x10000544, 8)) = (unique, 0x10000528, 4) |  | (const, 0x1b1, 4), (unique, 0x10000544, 8), (unique, 0x10000528, 4) | exact |
| 59 | 0x47bc18 | (unique, 0x10000564, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x108, 8)) | (unique, 0x10000564, 8) | (unique, 0x1000031c, 8), (const, 0x108, 8) | inferred |
| 60 | 0x47bc18 | (unique, 0x1000056c, 8) = ptrsub((unique, 0x10000564, 8), (const, 0x0, 8)) | (unique, 0x1000056c, 8) | (unique, 0x10000564, 8), (const, 0x0, 8) | inferred |
| 61 | 0x47bc18 | (unique, 0x10000574, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x108, 8)) | (unique, 0x10000574, 8) | (unique, 0x1000031c, 8), (const, 0x108, 8) | inferred |
| 62 | 0x47bc18 | (unique, 0x1000057c, 8) = ptrsub((unique, 0x10000574, 8), (const, 0x4, 8)) | (unique, 0x1000057c, 8) | (unique, 0x10000574, 8), (const, 0x4, 8) | inferred |
| 63 | 0x47bc18 | *((unique, 0x1000057c, 8)) = (unique, 0x10000560, 4) |  | (const, 0x1b1, 4), (unique, 0x1000057c, 8), (unique, 0x10000560, 4) | exact |
| 64 | 0x47bc1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000464, 8) | exact |
| 65 | 0x47bc1c | (unique, 0x10000224, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 66 | 0x47bc1c | (unique, 0x1000059c, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000059c, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 67 | 0x47bc1c | (unique, 0x10000344, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x0, 8)) | (unique, 0x10000344, 8) | (unique, 0x10000224, 8), (const, 0x0, 8) | inferred |
| 68 | 0x47bc1c | (unique, 0x100003f4, 8) = ptrsub((unique, 0x10000344, 8), (const, 0x0, 8)) | (unique, 0x100003f4, 8) | (unique, 0x10000344, 8), (const, 0x0, 8) | inferred |
| 69 | 0x47bc1c | (unique, 0x10000464, 8) = ptrsub((unique, 0x100005a4, 8), (const, 0x0, 8)) | (unique, 0x10000464, 8) | (unique, 0x100005a4, 8), (const, 0x0, 8) | inferred |
| 70 | 0x47bc1c | (unique, 0xbc00, 8) = cast((unique, 0x1000059c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000059c, 8) | inferred |
| 71 | 0x47bc1c | (unique, 0x100005a4, 8) = ptrsub((unique, 0x100003f4, 8), (const, 0x0, 4)) | (unique, 0x100005a4, 8) | (unique, 0x100003f4, 8), (const, 0x0, 4) | inferred |
| 72 | 0x47bc20 | *((unique, 0x100004f4, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100004f4, 8), (unique, 0x4a100, 1) | exact |
| 73 | 0x47bc20 | (unique, 0x1000014c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x47bc20 | (unique, 0x1000023c, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0xa8, 8)) | (unique, 0x1000023c, 8) | (unique, 0x1000014c, 8), (const, 0xa8, 8) | inferred |
| 75 | 0x47bc20 | (unique, 0x1000034c, 8) = ptradd((unique, 0x1000023c, 8), (register, 0x40b0, 8), (const, 0x120, 8)) | (unique, 0x1000034c, 8) | (unique, 0x1000023c, 8), (register, 0x40b0, 8), (const, 0x120, 8) | inferred |
| 76 | 0x47bc20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x118, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000034c, 8), (const, 0x118, 8) | inferred |
| 77 | 0x47bc20 | (unique, 0x100003fc, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100003fc, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 78 | 0x47bc20 | (unique, 0x1000046c, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0x0, 8)) | (unique, 0x1000046c, 8) | (unique, 0x100003fc, 8), (const, 0x0, 8) | inferred |
| 79 | 0x47bc20 | (unique, 0x100004bc, 8) = ptrsub((unique, 0x1000046c, 8), (const, 0x0, 8)) | (unique, 0x100004bc, 8) | (unique, 0x1000046c, 8), (const, 0x0, 8) | inferred |
| 80 | 0x47bc20 | (unique, 0x100004f4, 8) = ptrsub((unique, 0x100005ac, 8), (const, 0x0, 8)) | (unique, 0x100004f4, 8) | (unique, 0x100005ac, 8), (const, 0x0, 8) | inferred |
| 81 | 0x47bc20 | (unique, 0x100005ac, 8) = ptrsub((unique, 0x100004bc, 8), (const, 0x0, 4)) | (unique, 0x100005ac, 8) | (unique, 0x100004bc, 8), (const, 0x0, 4) | inferred |
| 82 | 0x47bc24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 83 | 0x47bc24 | (unique, 0x100005b4, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100005b4, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 84 | 0x47bc24 | (unique, 0x10000254, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (unique, 0x1000024c, 8), (const, 0x0, 8) | inferred |
| 85 | 0x47bc24 | (unique, 0x1000035c, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x0, 8)) | (unique, 0x1000035c, 8) | (unique, 0x10000254, 8), (const, 0x0, 8) | inferred |
| 86 | 0x47bc24 | (unique, 0x10000404, 8) = ptrsub((unique, 0x1000035c, 8), (const, 0x0, 8)) | (unique, 0x10000404, 8) | (unique, 0x1000035c, 8), (const, 0x0, 8) | inferred |
| 87 | 0x47bc24 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005bc, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005bc, 8), (const, 0x1, 8) | inferred |
| 88 | 0x47bc24 | (unique, 0x1000024c, 8) = cast((unique, 0x100005b4, 8)) | (unique, 0x1000024c, 8) | (unique, 0x100005b4, 8) | inferred |
| 89 | 0x47bc24 | (unique, 0x100005bc, 8) = ptrsub((unique, 0x10000404, 8), (const, 0x0, 4)) | (unique, 0x100005bc, 8) | (unique, 0x10000404, 8), (const, 0x0, 4) | inferred |
| 90 | 0x47bc28 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 91 | 0x47bc28 | (unique, 0x1000015c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x47bc28 | (unique, 0x1000026c, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0xa8, 8)) | (unique, 0x1000026c, 8) | (unique, 0x1000015c, 8), (const, 0xa8, 8) | inferred |
| 93 | 0x47bc28 | (unique, 0x1000036c, 8) = ptradd((unique, 0x1000026c, 8), (register, 0x40b0, 8), (const, 0x120, 8)) | (unique, 0x1000036c, 8) | (unique, 0x1000026c, 8), (register, 0x40b0, 8), (const, 0x120, 8) | inferred |
| 94 | 0x47bc28 | (unique, 0x10000374, 8) = ptrsub((unique, 0x1000036c, 8), (const, 0x118, 8)) | (unique, 0x10000374, 8) | (unique, 0x1000036c, 8), (const, 0x118, 8) | inferred |
| 95 | 0x47bc28 | (unique, 0x10000414, 8) = ptrsub((unique, 0x10000374, 8), (const, 0x0, 8)) | (unique, 0x10000414, 8) | (unique, 0x10000374, 8), (const, 0x0, 8) | inferred |
| 96 | 0x47bc28 | (unique, 0x1000047c, 8) = ptrsub((unique, 0x10000414, 8), (const, 0x0, 8)) | (unique, 0x1000047c, 8) | (unique, 0x10000414, 8), (const, 0x0, 8) | inferred |
| 97 | 0x47bc28 | (unique, 0x100004c4, 8) = ptrsub((unique, 0x1000047c, 8), (const, 0x0, 8)) | (unique, 0x100004c4, 8) | (unique, 0x1000047c, 8), (const, 0x0, 8) | inferred |
| 98 | 0x47bc28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005c4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005c4, 8), (const, 0x1, 8) | inferred |
| 99 | 0x47bc28 | (unique, 0x100005c4, 8) = ptrsub((unique, 0x100004c4, 8), (const, 0x0, 4)) | (unique, 0x100005c4, 8) | (unique, 0x100004c4, 8), (const, 0x0, 4) | inferred |
| 100 | 0x47bc2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 101 | 0x47bc2c | (unique, 0x100005cc, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100005cc, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 102 | 0x47bc2c | (unique, 0x10000284, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (unique, 0x1000027c, 8), (const, 0x0, 8) | inferred |
| 103 | 0x47bc2c | (unique, 0x10000384, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (unique, 0x10000284, 8), (const, 0x0, 8) | inferred |
| 104 | 0x47bc2c | (unique, 0x10000424, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x0, 8)) | (unique, 0x10000424, 8) | (unique, 0x10000384, 8), (const, 0x0, 8) | inferred |
| 105 | 0x47bc2c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005d4, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005d4, 8), (const, 0x2, 8) | inferred |
| 106 | 0x47bc2c | (unique, 0x1000027c, 8) = cast((unique, 0x100005cc, 8)) | (unique, 0x1000027c, 8) | (unique, 0x100005cc, 8) | inferred |
| 107 | 0x47bc2c | (unique, 0x100005d4, 8) = ptrsub((unique, 0x10000424, 8), (const, 0x0, 4)) | (unique, 0x100005d4, 8) | (unique, 0x10000424, 8), (const, 0x0, 4) | inferred |
| 108 | 0x47bc30 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 109 | 0x47bc30 | (unique, 0x1000016c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x47bc30 | (unique, 0x1000029c, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0xa8, 8)) | (unique, 0x1000029c, 8) | (unique, 0x1000016c, 8), (const, 0xa8, 8) | inferred |
| 111 | 0x47bc30 | (unique, 0x10000394, 8) = ptradd((unique, 0x1000029c, 8), (register, 0x40b0, 8), (const, 0x120, 8)) | (unique, 0x10000394, 8) | (unique, 0x1000029c, 8), (register, 0x40b0, 8), (const, 0x120, 8) | inferred |
| 112 | 0x47bc30 | (unique, 0x1000039c, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x118, 8)) | (unique, 0x1000039c, 8) | (unique, 0x10000394, 8), (const, 0x118, 8) | inferred |
| 113 | 0x47bc30 | (unique, 0x10000434, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x0, 8)) | (unique, 0x10000434, 8) | (unique, 0x1000039c, 8), (const, 0x0, 8) | inferred |
| 114 | 0x47bc30 | (unique, 0x10000494, 8) = ptrsub((unique, 0x10000434, 8), (const, 0x0, 8)) | (unique, 0x10000494, 8) | (unique, 0x10000434, 8), (const, 0x0, 8) | inferred |
| 115 | 0x47bc30 | (unique, 0x100004d4, 8) = ptrsub((unique, 0x10000494, 8), (const, 0x0, 8)) | (unique, 0x100004d4, 8) | (unique, 0x10000494, 8), (const, 0x0, 8) | inferred |
| 116 | 0x47bc30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005dc, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005dc, 8), (const, 0x2, 8) | inferred |
| 117 | 0x47bc30 | (unique, 0x100005dc, 8) = ptrsub((unique, 0x100004d4, 8), (const, 0x0, 4)) | (unique, 0x100005dc, 8) | (unique, 0x100004d4, 8), (const, 0x0, 4) | inferred |
| 118 | 0x47bc34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 119 | 0x47bc34 | (unique, 0x100005e4, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100005e4, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 120 | 0x47bc34 | (unique, 0x100002b4, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (unique, 0x100002ac, 8), (const, 0x0, 8) | inferred |
| 121 | 0x47bc34 | (unique, 0x100003ac, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x0, 8)) | (unique, 0x100003ac, 8) | (unique, 0x100002b4, 8), (const, 0x0, 8) | inferred |
| 122 | 0x47bc34 | (unique, 0x10000444, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x0, 8)) | (unique, 0x10000444, 8) | (unique, 0x100003ac, 8), (const, 0x0, 8) | inferred |
| 123 | 0x47bc34 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005ec, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005ec, 8), (const, 0x3, 8) | inferred |
| 124 | 0x47bc34 | (unique, 0x100002ac, 8) = cast((unique, 0x100005e4, 8)) | (unique, 0x100002ac, 8) | (unique, 0x100005e4, 8) | inferred |
| 125 | 0x47bc34 | (unique, 0x100005ec, 8) = ptrsub((unique, 0x10000444, 8), (const, 0x0, 4)) | (unique, 0x100005ec, 8) | (unique, 0x10000444, 8), (const, 0x0, 4) | inferred |
| 126 | 0x47bc38 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 127 | 0x47bc38 | (unique, 0x1000017c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x47bc38 | (unique, 0x100002cc, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0xa8, 8)) | (unique, 0x100002cc, 8) | (unique, 0x1000017c, 8), (const, 0xa8, 8) | inferred |
| 129 | 0x47bc38 | (unique, 0x100003bc, 8) = ptradd((unique, 0x100002cc, 8), (register, 0x40b0, 8), (const, 0x120, 8)) | (unique, 0x100003bc, 8) | (unique, 0x100002cc, 8), (register, 0x40b0, 8), (const, 0x120, 8) | inferred |
| 130 | 0x47bc38 | (unique, 0x100003c4, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x118, 8)) | (unique, 0x100003c4, 8) | (unique, 0x100003bc, 8), (const, 0x118, 8) | inferred |
| 131 | 0x47bc38 | (unique, 0x10000454, 8) = ptrsub((unique, 0x100003c4, 8), (const, 0x0, 8)) | (unique, 0x10000454, 8) | (unique, 0x100003c4, 8), (const, 0x0, 8) | inferred |
| 132 | 0x47bc38 | (unique, 0x100004ac, 8) = ptrsub((unique, 0x10000454, 8), (const, 0x0, 8)) | (unique, 0x100004ac, 8) | (unique, 0x10000454, 8), (const, 0x0, 8) | inferred |
| 133 | 0x47bc38 | (unique, 0x100004e4, 8) = ptrsub((unique, 0x100004ac, 8), (const, 0x0, 8)) | (unique, 0x100004e4, 8) | (unique, 0x100004ac, 8), (const, 0x0, 8) | inferred |
| 134 | 0x47bc38 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005f4, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005f4, 8), (const, 0x3, 8) | inferred |
| 135 | 0x47bc38 | (unique, 0x100005f4, 8) = ptrsub((unique, 0x100004e4, 8), (const, 0x0, 4)) | (unique, 0x100005f4, 8) | (unique, 0x100004e4, 8), (const, 0x0, 4) | inferred |
| 136 | 0x47bc3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000604, 8) | exact |
| 137 | 0x47bc3c | (unique, 0x100005fc, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100005fc, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 138 | 0x47bc3c | (unique, 0xbc00, 8) = ptradd((unique, 0x100002dc, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002dc, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 139 | 0x47bc3c | (unique, 0x100002dc, 8) = cast((unique, 0x100005fc, 8)) | (unique, 0x100002dc, 8) | (unique, 0x100005fc, 8) | inferred |
| 140 | 0x47bc3c | (unique, 0x10000604, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000604, 8) | (unique, 0xbc00, 8) | inferred |
| 141 | 0x47bc40 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 142 | 0x47bc40 | (unique, 0x1000018c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 143 | 0x47bc40 | (unique, 0x100002f4, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0xa8, 8)) | (unique, 0x100002f4, 8) | (unique, 0x1000018c, 8), (const, 0xa8, 8) | inferred |
| 144 | 0x47bc40 | (unique, 0x100003dc, 8) = ptradd((unique, 0x100002f4, 8), (register, 0x40b0, 8), (const, 0x120, 8)) | (unique, 0x100003dc, 8) | (unique, 0x100002f4, 8), (register, 0x40b0, 8), (const, 0x120, 8) | inferred |
| 145 | 0x47bc40 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003dc, 8), (const, 0x11c, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003dc, 8), (const, 0x11c, 8) | inferred |
| 146 | 0x47bc54 | (ram, 0x320ed0, 8)() |  | (ram, 0x320ed0, 8) | inferred |
| 147 | 0x47bc54 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x47bb9c\n0x47bbd8"]
    BB1["Block 1\n0x47bbdc\n0x47bbe8"]
    BB2["Block 2\n0x47bc00\n0x47bc40"]
    BB3["Block 3\n0x47bbec\n0x47bbf8"]
    BB4["Block 4\n0x47bc44\n0x47bc54"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47bb9c | 0x47bbd8 | 0 | 1 |
| 1 | 0x47bbdc | 0x47bbe8 | 2 | 2 |
| 2 | 0x47bc00 | 0x47bc40 | 1 | 1 |
| 3 | 0x47bbec | 0x47bbf8 | 1 | 2 |
| 4 | 0x47bc44 | 0x47bc54 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x47bb9c\n0x47bbdb"]
    BB1["Block 1\n0x47bbdc\n0x47bbeb"]
    BB2["Block 2\n0x47bbec\n0x47bbfb"]
    BB3["Block 3\n0x47bbfc\n0x47bbff"]
    BB4["Block 4\n0x47bc00\n0x47bc43"]
    BB5["Block 5\n0x47bc44\n0x47bc57"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47bb9c | 0x47bbdb | 16 |
| 1 | 0x47bbdc | 0x47bbeb | 4 |
| 2 | 0x47bbec | 0x47bbfb | 4 |
| 3 | 0x47bbfc | 0x47bbff | 1 |
| 4 | 0x47bc00 | 0x47bc43 | 17 |
| 5 | 0x47bc44 | 0x47bc57 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nIndex | int |
| parameter | this | CWidgetListShop * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3229b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| global_write | addr: (unique, 0x10000534, 8) |
| global_write | addr: (unique, 0x1000056c, 8) |
| global_write | addr: (unique, 0x10000544, 8) |
| global_write | addr: (unique, 0x1000057c, 8) |
| global_write | addr: (unique, 0x100004f4, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x320ed0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AssignImage["AssignImage"]
    CWidgetListShop_caller["CWidgetListShop"]
    CWidgetListShop_caller --> AssignImage
    AddItem_caller["AddItem"]
    AddItem_caller --> AssignImage
    AssignImages_caller["AssignImages"]
    AssignImages_caller --> AssignImage
    LoadAllTextureDBs_callee["LoadAllTextureDBs"]
    AssignImage -->|"call"| LoadAllTextureDBs_callee
    strcasecmp_callee["strcasecmp"]
    AssignImage -->|"call"| strcasecmp_callee
    SetTexture_callee["SetTexture"]
    AssignImage -->|"call"| SetTexture_callee
    UnloadAllTextureDBs_callee["UnloadAllTextureDBs"]
    AssignImage -->|"call"| UnloadAllTextureDBs_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetListShop` | `CWidgetListShop` | `0x47ac04` |
| `AddItem` | `CWidgetListShop` | `0x47bc58` |
| `AssignImages` | `CWidgetListShop` | `0x47aee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadAllTextureDBs` | `CTouchInterface` | `0x3229b0` | `0x47bbb8` | No | Yes | LoadAllTextureDBs |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x47bbe4` | No | Yes | strcasecmp |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x47bc10` | No | Yes | SetTexture |
| `UnloadAllTextureDBs` | `CTouchInterface` | `0x320ed0` | `0x47bc54` | No | Yes | UnloadAllTextureDBs |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fa48` | — | — | INDIRECTION | No | Yes |
| `0x8abed8` | — | — | DATA | No | Yes |
| `0x47aeb8` | CWidgetListShop::CWidgetListShop | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47af18` | CWidgetListShop::AssignImages | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47bcc8` | CWidgetListShop::AddItem | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CWidgetListShop::AssignImage | CWidgetListShop | WRITE | Yes | Yes |

## Class Context: `CWidgetListShop`

```mermaid
classDiagram
    class CWidgetListShop {
        CWidgetList super_CWidgetList
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        LoadFromFile()
        CWidgetListShop()
        CWidgetListShop()
        AssignImages()
        virtual Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928da8`
