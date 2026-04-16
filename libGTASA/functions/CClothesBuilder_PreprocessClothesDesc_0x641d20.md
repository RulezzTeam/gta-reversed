# Function: `PreprocessClothesDesc`

> **Qualified Name:** `CClothesBuilder::PreprocessClothesDesc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x641d20` |
| **Signature** | `void PreprocessClothesDesc(CPedClothesDesc * clothesDesc, bool bCutscene)` |
| **Return Type** | `void` |
| **Namespace** | `CClothesBuilder` |
| **Class** | `CClothesBuilder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 500 |
| **Body Range** | `0x641d20` .. `0x6424ef` |

## Function Metadata

**Comment:**

ClothesBuilder.cpp:387
DWARF DIE: bcd7b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x641d20
 * Qualified namespace: CClothesBuilder
 * Class / struct (namespace): CClothesBuilder
 * Signature: void PreprocessClothesDesc(CPedClothesDesc * clothesDesc, bool bCutscene)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: GetDependentTexture @ 0x3209d0 | CClothes
 * CALLEE: SetTextureAndModel @ 0x331450 | CPedClothesDesc
 * CALLEE: SetModel @ 0x325ba0 | CPedClothesDesc
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: CPedClothesDesc * | CPedClothesDesc
 * TYPE: uint32 * | uint32
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: long | long
 * TYPE: char | char
 * TYPE: ePlayerClothesTextures | ePlayerClothesTextures
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 * TYPE: char[8] | char[8
 */

/* ClothesBuilder.cpp:387
   DWARF DIE: bcd7b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CClothesBuilder::PreprocessClothesDesc(CPedClothesDesc *clothesDesc,bool bCutscene)

{
  uint32 *puVar1;
  uint32 *puVar2;
  uint32 *puVar3;
  uint32 uVar4;
  long lVar5;
  uint32 uVar6;
  uint32 uVar7;
  uint32 uVar8;
  uint32 uVar9;
  uint32 uVar10;
  uint32 uVar11;
  uint32 uVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  ePlayerClothesTextures eVar21;
  uint32 uVar22;
  long lVar23;
  int iVar24;
  uint32 uVar25;
  uint32 *puVar26;
  uint32 *puVar27;
  uint32 model;
  uint32 in_w15;
  int iVar28;
  ulong uVar29;
  uint32 model_00;
  uint32 local_d4;
  uint32 local_d0;
  ulonglong local_90;
  ulonglong local_88;
  ulonglong local_80;
  ulonglong local_78;
  char local_70 [8];
  long local_68;
  
                    /* Unresolved local var: uint32[8] ignoreList@[DW_OP_fbreg: -128]
                       Unresolved local var: bool[8] ignoreListState@[DW_OP_fbreg: -96]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: uint32 key@[???]
                       Unresolved local var: int32 comp@[???]
                       Unresolved local var: uint32 replace@[???]
                       Unresolved local var: uint32 tex@[???]
                       Unresolved local var: int32 j@[???]
                       Unresolved local var: int32 k@[???] */
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  local_80 = 0xffffffffffffffff;
  local_78 = 0xffffffffffffffff;
  local_90 = 0xffffffffffffffff;
  local_88 = 0xffffffffffffffff;
  if (CClothes::ms_numRuleTags != 0) {
    puVar26 = (uint32 *)((ulong)&local_90 | 4);
    puVar1 = (uint32 *)((long)&local_88 + 4);
    puVar2 = (uint32 *)((long)&local_80 + 4);
    puVar3 = (uint32 *)((long)&local_78 + 4);
    uVar29 = 0;
    uVar25 = 0xffffffff;
    local_d4 = (uint32)puVar3;
    local_d0 = local_d4;
    do {
      iVar28 = (int)uVar29;
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 rule@[???] */
      uVar4 = CClothes::ms_clothesRules[iVar28];
      lVar23 = (long)iVar28;
      uVar29 = lVar23 + 1;
      iVar24 = (int)uVar29;
      puVar27 = puVar26;
      switch(uVar4) {
      case 0:
        in_w15 = CClothes::ms_clothesRules[iVar24];
        local_d0 = CClothes::ms_clothesRules[lVar23 + 2];
        goto LAB_00641e48;
      case 1:
        in_w15 = CClothes::ms_clothesRules[iVar24];
        model = CClothes::ms_clothesRules[lVar23 + 2];
        local_d0 = CClothes::ms_clothesRules[lVar23 + 3];
        uVar29 = (ulong)(iVar28 + 5);
        local_d4 = CClothes::ms_clothesRules[lVar23 + 4];
        break;
      case 2:
        in_w15 = CClothes::ms_clothesRules[iVar24];
        local_d4 = CClothes::ms_clothesRules[lVar23 + 2];
LAB_00641e48:
        uVar29 = (ulong)(iVar28 + 3);
        model = 0xffffffff;
        break;
      case 3:
        in_w15 = CClothes::ms_clothesRules[iVar24];
        model = CClothes::ms_clothesRules[lVar23 + 2];
        uVar29 = (ulong)(iVar28 + 3);
        break;
      case 4:
        in_w15 = CClothes::ms_clothesRules[iVar24];
        uVar29 = (ulong)(iVar28 + 2);
        if (uVar25 == in_w15) {
          lVar23 = 0;
          puVar27 = (uint32 *)&local_90;
        }
        else if (local_90._4_4_ == in_w15) {
          lVar23 = 1;
        }
        else if ((uint32)local_88 == in_w15) {
          lVar23 = 2;
          puVar27 = (uint32 *)&local_88;
        }
        else if (local_88._4_4_ == in_w15) {
          lVar23 = 3;
          puVar27 = puVar1;
        }
        else if ((uint32)local_80 == in_w15) {
          lVar23 = 4;
          puVar27 = (uint32 *)&local_80;
        }
        else if (local_80._4_4_ == in_w15) {
          lVar23 = 5;
          puVar27 = puVar2;
        }
        else if ((uint32)local_78 == in_w15) {
          lVar23 = 6;
          puVar27 = (uint32 *)&local_78;
        }
        else {
          if (local_78._4_4_ != in_w15) {
LAB_00641dd0:
            model = 0xffffffff;
            break;
          }
          lVar23 = 7;
          puVar27 = puVar3;
        }
        model = 0xffffffff;
        *puVar27 = 0xffffffff;
        local_70[lVar23] = '\x01';
        break;
      case 5:
        if (uVar25 == 0xffffffff) {
          lVar23 = 0;
          puVar27 = (uint32 *)&local_90;
        }
        else if (local_90._4_4_ == 0xffffffff) {
          lVar23 = 1;
        }
        else if ((uint32)local_88 == 0xffffffff) {
          lVar23 = 2;
          puVar27 = (uint32 *)&local_88;
        }
        else if (local_88._4_4_ == 0xffffffff) {
          lVar23 = 3;
          puVar27 = puVar1;
        }
        else if ((uint32)local_80 == 0xffffffff) {
          lVar23 = 4;
          puVar27 = (uint32 *)&local_80;
        }
        else if (local_80._4_4_ == 0xffffffff) {
          lVar23 = 5;
          puVar27 = puVar2;
        }
        else if ((uint32)local_78 == 0xffffffff) {
          lVar23 = 6;
          puVar27 = (uint32 *)&local_78;
        }
        else {
          if (local_78._4_4_ != 0xffffffff) goto switchD_00641e00_default;
          lVar23 = 7;
          puVar27 = puVar3;
        }
        uVar25 = CClothes::ms_clothesRules[uVar29];
        local_70[lVar23] = '\x01';
        goto LAB_00642164;
      case 6:
        in_w15 = CClothes::ms_clothesRules[iVar24];
        uVar29 = (ulong)(iVar28 + 2);
        if (uVar25 == in_w15) {
          lVar23 = 0;
          puVar27 = (uint32 *)&local_90;
        }
        else if (local_90._4_4_ == in_w15) {
          lVar23 = 1;
        }
        else if ((uint32)local_88 == in_w15) {
          lVar23 = 2;
          puVar27 = (uint32 *)&local_88;
        }
        else if (local_88._4_4_ == in_w15) {
          lVar23 = 3;
          puVar27 = puVar1;
        }
        else if ((uint32)local_80 == in_w15) {
          lVar23 = 4;
          puVar27 = (uint32 *)&local_80;
        }
        else if (local_80._4_4_ == in_w15) {
          lVar23 = 5;
          puVar27 = puVar2;
        }
        else if ((uint32)local_78 == in_w15) {
          lVar23 = 6;
          puVar27 = (uint32 *)&local_78;
        }
        else {
          if (local_78._4_4_ != in_w15) goto LAB_00641dd0;
          lVar23 = 7;
          puVar27 = puVar3;
        }
        model = 0xffffffff;
        *puVar27 = 0xffffffff;
        local_70[lVar23] = '\0';
        break;
      case 7:
        if (uVar25 == 0xffffffff) {
          lVar23 = 0;
          puVar27 = (uint32 *)&local_90;
        }
        else if (local_90._4_4_ == 0xffffffff) {
          lVar23 = 1;
        }
        else if ((uint32)local_88 == 0xffffffff) {
          lVar23 = 2;
          puVar27 = (uint32 *)&local_88;
        }
        else if (local_88._4_4_ == 0xffffffff) {
          lVar23 = 3;
          puVar27 = puVar1;
        }
        else if ((uint32)local_80 == 0xffffffff) {
          lVar23 = 4;
          puVar27 = (uint32 *)&local_80;
        }
        else if (local_80._4_4_ == 0xffffffff) {
          lVar23 = 5;
          puVar27 = puVar2;
        }
        else if ((uint32)local_78 == 0xffffffff) {
          lVar23 = 6;
          puVar27 = (uint32 *)&local_78;
        }
        else {
          if (local_78._4_4_ != 0xffffffff) goto switchD_00641e00_default;
          lVar23 = 7;
          puVar27 = puVar3;
        }
        uVar25 = CClothes::ms_clothesRules[iVar24];
        local_70[lVar23] = '\0';
LAB_00642164:
        uVar29 = (ulong)(iVar28 + 2);
        *puVar27 = uVar25;
        model = 0xffffffff;
        break;
      default:
switchD_00641e00_default:
        model = 0xffffffff;
        uVar29 = uVar29 & 0xffffffff;
      }
      cVar20 = local_70[7];
      cVar19 = local_70[6];
      cVar18 = local_70[5];
      cVar17 = local_70[4];
      cVar16 = local_70[3];
      cVar15 = local_70[2];
      cVar14 = local_70[1];
      cVar13 = local_70[0];
      uVar25 = (uint32)local_90;
      uVar6 = local_90._4_4_;
      uVar7 = (uint32)local_88;
      uVar8 = local_88._4_4_;
      uVar9 = (uint32)local_80;
      uVar10 = local_80._4_4_;
      uVar11 = (uint32)local_78;
      uVar12 = local_78._4_4_;
      lVar23 = 0;
      do {
        model_00 = (uint32)lVar23;
        uVar22 = model_00;
        if (model != 0xffffffff) {
          uVar22 = model;
        }
                    /* Begin: inline uint32 GetModel(CPedClothesDesc * this, int32 model) */
        if (((((((uVar25 == 0xffffffff) ||
                ((clothesDesc->modelsKeyArray[(int)uVar22] == uVar25) != (bool)cVar13)) &&
               ((uVar6 == 0xffffffff ||
                ((clothesDesc->modelsKeyArray[(int)uVar22] == uVar6) != (bool)cVar14)))) &&
              ((uVar7 == 0xffffffff ||
               ((clothesDesc->modelsKeyArray[(int)uVar22] == uVar7) != (bool)cVar15)))) &&
             ((uVar8 == 0xffffffff ||
              ((clothesDesc->modelsKeyArray[(int)uVar22] == uVar8) != (bool)cVar16)))) &&
            ((((uVar9 == 0xffffffff ||
               ((clothesDesc->modelsKeyArray[(int)uVar22] == uVar9) != (bool)cVar17)) &&
              ((uVar10 == 0xffffffff ||
               ((clothesDesc->modelsKeyArray[(int)uVar22] == uVar10) != (bool)cVar18)))) &&
             ((uVar11 == 0xffffffff ||
              ((clothesDesc->modelsKeyArray[(int)uVar22] == uVar11) != (bool)cVar19)))))) &&
           ((uVar12 == 0xffffffff ||
            ((clothesDesc->modelsKeyArray[(int)uVar22] == uVar12) != (bool)cVar20)))) {
          uVar22 = local_d0;
          switch(uVar4) {
          case 0:
            if ((bCutscene) && (clothesDesc->modelsKeyArray[lVar23] == in_w15)) {
LAB_00642468:
              CPedClothesDesc::SetModel(clothesDesc,uVar22,model_00);
            }
            break;
          case 1:
            if (clothesDesc->modelsKeyArray[lVar23] == in_w15) {
              if (model == 2) {
                model_00 = 2;
                goto LAB_00642468;
              }
                    /* Begin: lexical_block_0_0
                       Unresolved local var: bool bIgnore@[???]
                       Unresolved local var: int32 compToChange@[???] */
              if (local_d4 == 0) {
                eVar21 = CClothes::GetDependentTexture(model);
                    /* Begin: inline uint32 GetTexture(CPedClothesDesc * this, int32 tex) */
                local_d4 = clothesDesc->texturesKeyArray[(int)eVar21];
              }
              if (local_d0 == 0) {
                    /* Begin: inline uint32 GetModel(CPedClothesDesc * this, int32 model) */
                local_d0 = clothesDesc->modelsKeyArray[(int)model];
              }
              eVar21 = CClothes::GetDependentTexture(model);
              CPedClothesDesc::SetTextureAndModel(clothesDesc,local_d4,local_d0,eVar21);
            }
            break;
          case 2:
            if (clothesDesc->modelsKeyArray[lVar23] == in_w15) {
              eVar21 = CClothes::GetDependentTexture(model_00);
              CPedClothesDesc::SetTextureAndModel(clothesDesc,local_d4,in_w15,eVar21);
            }
            break;
          case 3:
            if (clothesDesc->modelsKeyArray[lVar23] == in_w15) {
              uVar22 = 0;
              model_00 = model;
              goto LAB_00642468;
            }
          }
        }
        lVar23 = lVar23 + 1;
      } while (lVar23 != 10);
    } while ((uint)uVar29 < CClothes::ms_numRuleTags);
  }
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x641d44` | **CALLOTHER** | `(unique, 0x1000003f, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x641d4c` | **INT_ADD** | `(unique, 0x100006f3, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x641d4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x641d4c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100006f3, 8)` | Type cast without changing bit representation |
| 4 | `0x641d64` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 5 | `0x641d64` | **COPY** | `(stack, 0xffffffffffffff88, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 6 | `0x641d68` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 7 | `0x641d68` | **COPY** | `(stack, 0xffffffffffffff78, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 8 | `0x641d70` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd3eb98, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x641d70` | **CBRANCH** | `` | `(ram, 0x6424b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x641d74` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x641d7c` | **INT_OR** | `(unique, 0x10000703, 8)` | `(unique, 0x100006fb, 8), (const, 0x4, 8)` | Bitwise OR |
| 12 | `0x641d7c` | **CAST** | `(unique, 0x100006fb, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 13 | `0x641d7c` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000703, 8)` | Type cast without changing bit representation |
| 14 | `0x641d88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x641d90` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x641d90` | **INT_ADD** | `(unique, 0x10000713, 8)` | `(unique, 0x1000070b, 8), (const, 0x4, 8)` | Integer addition |
| 17 | `0x641d90` | **CAST** | `(unique, 0x1000070b, 8)` | `(unique, 0x10000266, 8)` | Type cast without changing bit representation |
| 18 | `0x641d90` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000713, 8)` | Type cast without changing bit representation |
| 19 | `0x641d98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x641da0` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x641da0` | **INT_ADD** | `(unique, 0x10000723, 8)` | `(unique, 0x1000071b, 8), (const, 0x4, 8)` | Integer addition |
| 22 | `0x641da0` | **CAST** | `(unique, 0x1000071b, 8)` | `(unique, 0x1000027e, 8)` | Type cast without changing bit representation |
| 23 | `0x641da0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000723, 8)` | Type cast without changing bit representation |
| 24 | `0x641da8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x641dac` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x641dac` | **INT_ADD** | `(unique, 0x10000733, 8)` | `(unique, 0x1000072b, 8), (const, 0x4, 8)` | Integer addition |
| 27 | `0x641dac` | **CAST** | `(unique, 0x1000072b, 8)` | `(unique, 0x10000296, 8)` | Type cast without changing bit representation |
| 28 | `0x641dac` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000733, 8)` | Type cast without changing bit representation |
| 29 | `0x641db8` | **COPY** | `(register, 0x4088, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x641dbc` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 31 | `0x641dc4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 32 | `0x641dcc` | **BRANCH** | `` | `(ram, 0x641dd8, 1)` | Unconditional jump to target address |
| 33 | `0x641dcc` | **COPY** | `(unique, 0x100006b3, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 34 | `0x641dd0` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (register, 0x4088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x641dd0` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x641dd0` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 37 | `0x641dd4` | **BRANCH** | `` | `(ram, 0x6421c0, 1)` | Unconditional jump to target address |
| 38 | `0x641dd8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4088, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x641dd8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 40 | `0x641dd8` | **SUBPIECE** | `(register, 0x4088, 4)` | `(register, 0x4088, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x641dd8` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (register, 0x4088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x641dd8` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (register, 0x4078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x641dd8` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x1000057f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x641dd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(register, 0x4040, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x641dd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x100006b3, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x641dd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x641dd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x641dd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x641dd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x641dd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x641dd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x641dd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x641dd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x641dd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x641dd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x641dd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x641dd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x641dd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x641dd8` | **MULTIEQUAL** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x641dd8` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(const, 0x0, 8), (const, 0xd3e238, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x641dd8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ee, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x641ddc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4088, 4)` | Sign-extend integer to a larger bit-width |
| 63 | `0x641de0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 64 | `0x641de8` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x641e00` | **BRANCHIND** | `` | `(unique, 0x49a00, 4)` | Indirect (computed) branch; target from register/memory |
| 66 | `0x641e00` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x641e00` | **SUBPIECE** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x641e00` | **SUBPIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 69 | `0x641e00` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x641e00` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x641e00` | **SUBPIECE** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x641e00` | **SUBPIECE** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x641e00` | **COPY** | `(unique, 0x100006b7, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 74 | `0x641e08` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 75 | `0x641e08` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 76 | `0x641e08` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(const, 0x0, 8), (const, 0xd3e238, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x641e08` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ae, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x641e0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x641e0c` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(const, 0x0, 8), (const, 0xd3e238, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x641e0c` | **INT_ADD** | `(unique, 0x100004ae, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 81 | `0x641e0c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001f6, 8), (unique, 0x100004ae, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x641e14` | **BRANCH** | `` | `(ram, 0x641e48, 1)` | Unconditional jump to target address |
| 83 | `0x641e1c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 84 | `0x641e1c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 85 | `0x641e1c` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(const, 0x0, 8), (const, 0xd3e238, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x641e1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001b6, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x641e20` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 88 | `0x641e20` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 89 | `0x641e20` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(const, 0x0, 8), (const, 0xd3e238, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x641e20` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(const, 0x0, 8), (const, 0xd3e238, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x641e20` | **INT_ADD** | `(unique, 0x100004be, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 92 | `0x641e20` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000226, 8), (unique, 0x100004be, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x641e20` | **INT_ADD** | `(unique, 0x100004ce, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Integer addition |
| 94 | `0x641e20` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x10000236, 8), (unique, 0x100004ce, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x641e24` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4088, 4), (const, 0x5, 4)` | Integer addition |
| 96 | `0x641e24` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 97 | `0x641e2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x641e2c` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(const, 0x0, 8), (const, 0xd3e238, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x641e2c` | **INT_ADD** | `(unique, 0x100004de, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 100 | `0x641e2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000246, 8), (unique, 0x100004de, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x641e34` | **BRANCH** | `` | `(ram, 0x6421c0, 1)` | Unconditional jump to target address |
| 102 | `0x641e3c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 103 | `0x641e3c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 104 | `0x641e3c` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(const, 0x0, 8), (const, 0xd3e238, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x641e3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001be, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x641e40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x641e40` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(const, 0x0, 8), (const, 0xd3e238, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x641e40` | **INT_ADD** | `(unique, 0x100004ee, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 109 | `0x641e40` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000206, 8), (unique, 0x100004ee, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x641e48` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4088, 4), (const, 0x3, 4)` | Integer addition |
| 111 | `0x641e48` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 112 | `0x641e48` | **MULTIEQUAL** | `(unique, 0x49a00, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x641e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x641e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x641e4c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 116 | `0x641e50` | **BRANCH** | `` | `(ram, 0x6421c0, 1)` | Unconditional jump to target address |
| 117 | `0x641e58` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 118 | `0x641e58` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 119 | `0x641e58` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(const, 0x0, 8), (const, 0xd3e238, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x641e58` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001c6, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x641e5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x641e5c` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(const, 0x0, 8), (const, 0xd3e238, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x641e5c` | **INT_ADD** | `(unique, 0x100004fe, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 124 | `0x641e5c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000216, 8), (unique, 0x100004fe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x641e60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4088, 4), (const, 0x3, 4)` | Integer addition |
| 126 | `0x641e60` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 127 | `0x641e64` | **BRANCH** | `` | `(ram, 0x6421c0, 1)` | Unconditional jump to target address |
| 128 | `0x641e68` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 129 | `0x641e68` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 130 | `0x641e68` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(const, 0x0, 8), (const, 0xd3e238, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x641e68` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ce, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x641e6c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4088, 4), (const, 0x2, 4)` | Integer addition |
| 133 | `0x641e6c` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 134 | `0x641e70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 4), (unique, 0x49a00, 4)` | Integer equality comparison (==) |
| 135 | `0x641e74` | **CBRANCH** | `` | `(ram, 0x641f70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 136 | `0x641e78` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 137 | `0x641e7c` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x641e80` | **BRANCH** | `` | `(ram, 0x642184, 1)` | Unconditional jump to target address |
| 139 | `0x641e80` | **COPY** | `(unique, 0x100005ef, 8)` | `(unique, 0x100007b3, 8)` | Direct copy/assignment of a value |
| 140 | `0x641e80` | **CAST** | `(unique, 0x100007b3, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 141 | `0x641e84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 142 | `0x641e88` | **CBRANCH** | `` | `(ram, 0x641fa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 143 | `0x641e90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff74, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 144 | `0x641e94` | **CBRANCH** | `` | `(ram, 0x641fe8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 145 | `0x641e9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff78, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 146 | `0x641ea0` | **CBRANCH** | `` | `(ram, 0x642000, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 147 | `0x641ea8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 148 | `0x641eac` | **CBRANCH** | `` | `(ram, 0x642048, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 149 | `0x641eb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff80, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 150 | `0x641eb8` | **CBRANCH** | `` | `(ram, 0x642090, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 151 | `0x641ec0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff84, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 152 | `0x641ec4` | **CBRANCH** | `` | `(ram, 0x6420a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 153 | `0x641ecc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff88, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 154 | `0x641ed0` | **CBRANCH** | `` | `(ram, 0x6420f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 155 | `0x641ed8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 156 | `0x641edc` | **CBRANCH** | `` | `(ram, 0x641f64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 157 | `0x641ee4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 158 | `0x641ee8` | **BRANCH** | `` | `(ram, 0x6420f8, 1)` | Unconditional jump to target address |
| 159 | `0x641ee8` | **COPY** | `(unique, 0x10000667, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 160 | `0x641eec` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 161 | `0x641eec` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 162 | `0x641eec` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(const, 0x0, 8), (const, 0xd3e238, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x641eec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001d6, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x641ef0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4088, 4), (const, 0x2, 4)` | Integer addition |
| 165 | `0x641ef0` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 166 | `0x641ef4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 4), (unique, 0x49a00, 4)` | Integer equality comparison (==) |
| 167 | `0x641ef8` | **CBRANCH** | `` | `(ram, 0x641f88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 168 | `0x641efc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 169 | `0x641f00` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x641f04` | **BRANCH** | `` | `(ram, 0x6421b0, 1)` | Unconditional jump to target address |
| 171 | `0x641f04` | **COPY** | `(unique, 0x100005af, 8)` | `(unique, 0x10000773, 8)` | Direct copy/assignment of a value |
| 172 | `0x641f04` | **CAST** | `(unique, 0x10000773, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 173 | `0x641f08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 174 | `0x641f0c` | **CBRANCH** | `` | `(ram, 0x641fac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 175 | `0x641f14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff74, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 176 | `0x641f18` | **CBRANCH** | `` | `(ram, 0x641ff4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 177 | `0x641f20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff78, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 178 | `0x641f24` | **CBRANCH** | `` | `(ram, 0x64200c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 179 | `0x641f2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 180 | `0x641f30` | **CBRANCH** | `` | `(ram, 0x642054, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 181 | `0x641f38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff80, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 182 | `0x641f3c` | **CBRANCH** | `` | `(ram, 0x64209c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 183 | `0x641f44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff84, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 184 | `0x641f48` | **CBRANCH** | `` | `(ram, 0x6420b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 185 | `0x641f50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff88, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 186 | `0x641f54` | **CBRANCH** | `` | `(ram, 0x642110, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 187 | `0x641f5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 188 | `0x641f60` | **CBRANCH** | `` | `(ram, 0x64214c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 189 | `0x641f64` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 190 | `0x641f68` | **INT_AND** | `(register, 0x4088, 8)` | `(unique, 0x23700, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 191 | `0x641f6c` | **BRANCH** | `` | `(ram, 0x6421c0, 1)` | Unconditional jump to target address |
| 192 | `0x641f74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x49a00, 4)` | Integer equality comparison (==) |
| 193 | `0x641f78` | **CBRANCH** | `` | `(ram, 0x641fb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 194 | `0x641f80` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 195 | `0x641f84` | **BRANCH** | `` | `(ram, 0x642184, 1)` | Unconditional jump to target address |
| 196 | `0x641f84` | **COPY** | `(unique, 0x100005f7, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 197 | `0x641f8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x49a00, 4)` | Integer equality comparison (==) |
| 198 | `0x641f90` | **CBRANCH** | `` | `(ram, 0x641fd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 199 | `0x641f98` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 200 | `0x641f9c` | **BRANCH** | `` | `(ram, 0x6421b0, 1)` | Unconditional jump to target address |
| 201 | `0x641f9c` | **COPY** | `(unique, 0x100005b7, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 202 | `0x641fa0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 203 | `0x641fa4` | **PTRSUB** | `(unique, 0x1000077b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x641fa4` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x1000077b, 8)` | Type cast without changing bit representation |
| 205 | `0x641fa8` | **BRANCH** | `` | `(ram, 0x6420f8, 1)` | Unconditional jump to target address |
| 206 | `0x641fac` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 207 | `0x641fb0` | **PTRSUB** | `(unique, 0x1000073b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x641fb0` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x1000073b, 8)` | Type cast without changing bit representation |
| 209 | `0x641fb4` | **BRANCH** | `` | `(ram, 0x642154, 1)` | Unconditional jump to target address |
| 210 | `0x641fbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x49a00, 4)` | Integer equality comparison (==) |
| 211 | `0x641fc0` | **CBRANCH** | `` | `(ram, 0x642018, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 212 | `0x641fc8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 213 | `0x641fcc` | **BRANCH** | `` | `(ram, 0x642184, 1)` | Unconditional jump to target address |
| 214 | `0x641fcc` | **COPY** | `(unique, 0x100005ff, 8)` | `(unique, 0x100007ab, 8)` | Direct copy/assignment of a value |
| 215 | `0x641fcc` | **CAST** | `(unique, 0x100007ab, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 216 | `0x641fd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x49a00, 4)` | Integer equality comparison (==) |
| 217 | `0x641fd8` | **CBRANCH** | `` | `(ram, 0x642030, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 218 | `0x641fe0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 219 | `0x641fe4` | **BRANCH** | `` | `(ram, 0x6421b0, 1)` | Unconditional jump to target address |
| 220 | `0x641fe4` | **COPY** | `(unique, 0x100005bf, 8)` | `(unique, 0x1000076b, 8)` | Direct copy/assignment of a value |
| 221 | `0x641fe4` | **CAST** | `(unique, 0x1000076b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 222 | `0x641fec` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 223 | `0x641ff0` | **BRANCH** | `` | `(ram, 0x6420f8, 1)` | Unconditional jump to target address |
| 224 | `0x641ff8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 225 | `0x641ffc` | **BRANCH** | `` | `(ram, 0x642154, 1)` | Unconditional jump to target address |
| 226 | `0x642004` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 227 | `0x642008` | **BRANCH** | `` | `(ram, 0x6420f8, 1)` | Unconditional jump to target address |
| 228 | `0x642008` | **COPY** | `(unique, 0x1000068f, 8)` | `(unique, 0x10000783, 8)` | Direct copy/assignment of a value |
| 229 | `0x642008` | **CAST** | `(unique, 0x10000783, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 230 | `0x642010` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 231 | `0x642014` | **BRANCH** | `` | `(ram, 0x642154, 1)` | Unconditional jump to target address |
| 232 | `0x642014` | **COPY** | `(unique, 0x10000657, 8)` | `(unique, 0x10000743, 8)` | Direct copy/assignment of a value |
| 233 | `0x642014` | **CAST** | `(unique, 0x10000743, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 234 | `0x64201c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff7c, 4), (unique, 0x49a00, 4)` | Integer equality comparison (==) |
| 235 | `0x642020` | **CBRANCH** | `` | `(ram, 0x642060, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 236 | `0x642028` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 237 | `0x64202c` | **BRANCH** | `` | `(ram, 0x642184, 1)` | Unconditional jump to target address |
| 238 | `0x64202c` | **COPY** | `(unique, 0x10000607, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 239 | `0x642034` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff7c, 4), (unique, 0x49a00, 4)` | Integer equality comparison (==) |
| 240 | `0x642038` | **CBRANCH** | `` | `(ram, 0x642078, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 241 | `0x642040` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 242 | `0x642044` | **BRANCH** | `` | `(ram, 0x6421b0, 1)` | Unconditional jump to target address |
| 243 | `0x642044` | **COPY** | `(unique, 0x100005c7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 244 | `0x64204c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 245 | `0x642050` | **BRANCH** | `` | `(ram, 0x6420f8, 1)` | Unconditional jump to target address |
| 246 | `0x642050` | **COPY** | `(unique, 0x10000687, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 247 | `0x642058` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 248 | `0x64205c` | **BRANCH** | `` | `(ram, 0x642154, 1)` | Unconditional jump to target address |
| 249 | `0x64205c` | **COPY** | `(unique, 0x1000064f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 250 | `0x642064` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x49a00, 4)` | Integer equality comparison (==) |
| 251 | `0x642068` | **CBRANCH** | `` | `(ram, 0x6420c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 252 | `0x642070` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 253 | `0x642074` | **BRANCH** | `` | `(ram, 0x642184, 1)` | Unconditional jump to target address |
| 254 | `0x642074` | **COPY** | `(unique, 0x1000060f, 8)` | `(unique, 0x100007a3, 8)` | Direct copy/assignment of a value |
| 255 | `0x642074` | **CAST** | `(unique, 0x100007a3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 256 | `0x64207c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x49a00, 4)` | Integer equality comparison (==) |
| 257 | `0x642080` | **CBRANCH** | `` | `(ram, 0x6420d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 258 | `0x642088` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 259 | `0x64208c` | **BRANCH** | `` | `(ram, 0x6421b0, 1)` | Unconditional jump to target address |
| 260 | `0x64208c` | **COPY** | `(unique, 0x100005cf, 8)` | `(unique, 0x10000763, 8)` | Direct copy/assignment of a value |
| 261 | `0x64208c` | **CAST** | `(unique, 0x10000763, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 262 | `0x642094` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 263 | `0x642098` | **BRANCH** | `` | `(ram, 0x6420f8, 1)` | Unconditional jump to target address |
| 264 | `0x642098` | **COPY** | `(unique, 0x1000067f, 8)` | `(unique, 0x1000078b, 8)` | Direct copy/assignment of a value |
| 265 | `0x642098` | **CAST** | `(unique, 0x1000078b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 266 | `0x6420a0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 267 | `0x6420a4` | **BRANCH** | `` | `(ram, 0x642154, 1)` | Unconditional jump to target address |
| 268 | `0x6420a4` | **COPY** | `(unique, 0x10000647, 8)` | `(unique, 0x1000074b, 8)` | Direct copy/assignment of a value |
| 269 | `0x6420a4` | **CAST** | `(unique, 0x1000074b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 270 | `0x6420ac` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 271 | `0x6420b0` | **BRANCH** | `` | `(ram, 0x6420f8, 1)` | Unconditional jump to target address |
| 272 | `0x6420b0` | **COPY** | `(unique, 0x10000677, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 273 | `0x6420b8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 274 | `0x6420bc` | **BRANCH** | `` | `(ram, 0x642154, 1)` | Unconditional jump to target address |
| 275 | `0x6420bc` | **COPY** | `(unique, 0x1000063f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 276 | `0x6420c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x49a00, 4)` | Integer equality comparison (==) |
| 277 | `0x6420c8` | **CBRANCH** | `` | `(ram, 0x64211c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 278 | `0x6420d0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 279 | `0x6420d4` | **BRANCH** | `` | `(ram, 0x642184, 1)` | Unconditional jump to target address |
| 280 | `0x6420d4` | **COPY** | `(unique, 0x10000617, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 281 | `0x6420dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x49a00, 4)` | Integer equality comparison (==) |
| 282 | `0x6420e0` | **CBRANCH** | `` | `(ram, 0x642134, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 283 | `0x6420e8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 284 | `0x6420ec` | **BRANCH** | `` | `(ram, 0x6421b0, 1)` | Unconditional jump to target address |
| 285 | `0x6420ec` | **COPY** | `(unique, 0x100005d7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 286 | `0x6420f4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 287 | `0x6420f4` | **COPY** | `(unique, 0x1000066f, 8)` | `(unique, 0x10000793, 8)` | Direct copy/assignment of a value |
| 288 | `0x6420f4` | **CAST** | `(unique, 0x10000793, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 289 | `0x6420f8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 290 | `0x6420f8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x6420f8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000667, 8), (unique, 0x1000066f, 8), (unique, 0x10000677...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x6420f8` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(const, 0x0, 8), (const, 0xd3e238, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x6420f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001de, 8), (unique, 0x23700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x642108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 295 | `0x642108` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x642108` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x642108` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x642108` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x642108` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x642108` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x642108` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x642108` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x642108` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x642108` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000346, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x64210c` | **BRANCH** | `` | `(ram, 0x642164, 1)` | Unconditional jump to target address |
| 306 | `0x642114` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 307 | `0x642118` | **BRANCH** | `` | `(ram, 0x642154, 1)` | Unconditional jump to target address |
| 308 | `0x642118` | **COPY** | `(unique, 0x10000637, 8)` | `(unique, 0x10000753, 8)` | Direct copy/assignment of a value |
| 309 | `0x642118` | **CAST** | `(unique, 0x10000753, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 310 | `0x642120` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff88, 4), (unique, 0x49a00, 4)` | Integer equality comparison (==) |
| 311 | `0x642124` | **CBRANCH** | `` | `(ram, 0x642170, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 312 | `0x64212c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 313 | `0x642130` | **BRANCH** | `` | `(ram, 0x642184, 1)` | Unconditional jump to target address |
| 314 | `0x642130` | **COPY** | `(unique, 0x1000061f, 8)` | `(unique, 0x1000079b, 8)` | Direct copy/assignment of a value |
| 315 | `0x642130` | **CAST** | `(unique, 0x1000079b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 316 | `0x642138` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff88, 4), (unique, 0x49a00, 4)` | Integer equality comparison (==) |
| 317 | `0x64213c` | **CBRANCH** | `` | `(ram, 0x64219c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 318 | `0x642144` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 319 | `0x642148` | **BRANCH** | `` | `(ram, 0x6421b0, 1)` | Unconditional jump to target address |
| 320 | `0x642148` | **COPY** | `(unique, 0x100005df, 8)` | `(unique, 0x1000075b, 8)` | Direct copy/assignment of a value |
| 321 | `0x642148` | **CAST** | `(unique, 0x1000075b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 322 | `0x642150` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 323 | `0x642150` | **COPY** | `(unique, 0x1000062f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 324 | `0x642154` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 325 | `0x642154` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 326 | `0x642154` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x642154` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1000062f, 8), (unique, 0x10000637, 8), (unique, 0x1000063f...` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x642154` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(const, 0x0, 8), (const, 0xd3e238, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x642154` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001e6, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x642158` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4088, 4), (const, 0x2, 4)` | Integer addition |
| 331 | `0x642158` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 332 | `0x642160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 333 | `0x642160` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x642160` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x642160` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x642160` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x642160` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x642160` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x642160` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x642160` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x642160` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x642160` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000036e, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 343 | `0x642164` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x4048, 4)` | Store value to memory address |
| 344 | `0x642164` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x642164` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x642164` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x642164` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x642164` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x642164` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x642164` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x642164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x642164` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x642164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x642164` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x642164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x642164` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x642164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x642164` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x642164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x642164` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x642164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x642164` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x642164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x642164` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x642164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x642164` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x642168` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 368 | `0x64216c` | **BRANCH** | `` | `(ram, 0x6421c0, 1)` | Unconditional jump to target address |
| 369 | `0x642174` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x49a00, 4)` | Integer inequality comparison (!=) |
| 370 | `0x642178` | **CBRANCH** | `` | `(ram, 0x641dd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 371 | `0x642180` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 372 | `0x642180` | **COPY** | `(unique, 0x10000627, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 373 | `0x642184` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x642184` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100005ef, 8), (unique, 0x100005f7, 8), (unique, 0x100005ff...` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x642184` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 376 | `0x642188` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 377 | `0x642188` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x642188` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x642188` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x642188` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x642188` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x642188` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x642188` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x642188` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x642188` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x642188` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x642188` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x642188` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x642188` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x642194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 391 | `0x642194` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x642194` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x642194` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x642194` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x642194` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x642194` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x642194` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x642194` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x642194` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x642194` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000038e, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x642198` | **BRANCH** | `` | `(ram, 0x6421c0, 1)` | Unconditional jump to target address |
| 402 | `0x6421a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x49a00, 4)` | Integer inequality comparison (!=) |
| 403 | `0x6421a4` | **CBRANCH** | `` | `(ram, 0x641dd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 404 | `0x6421ac` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 405 | `0x6421ac` | **COPY** | `(unique, 0x100005e7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 406 | `0x6421b0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x6421b0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100005af, 8), (unique, 0x100005b7, 8), (unique, 0x100005bf...` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x6421b0` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 409 | `0x6421b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 410 | `0x6421b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x6421b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x6421b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x6421b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x6421b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x6421b4` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x6421b4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x6421b4` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x6421b4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x6421b4` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x6421b4` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x6421b4` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x6421b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x6421bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 424 | `0x6421bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x6421bc` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x6421bc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x6421bc` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x6421bc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x6421bc` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x6421bc` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x6421bc` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x6421bc` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x6421bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003ae, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 434 | `0x6421c0` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (register, 0x4088, 8), (register, 0x4088, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x6421c0` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (register, 0x4078, 4), (unique, 0x49a00, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x6421c0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x6421c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x6421c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x6421c0` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 440 | `0x6421c0` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 441 | `0x6421c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x6421c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x6421c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x6421c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x6421c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x6421c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x6421c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x6421c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x6421c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x6421c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x6421c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x6421c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x6421c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x6421c0` | **COPY** | `(unique, 0x1000057f, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| 455 | `0x6421c0` | **COPY** | `(unique, 0x10000583, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| 456 | `0x6421c0` | **COPY** | `(unique, 0x1000059f, 1)` | `(stack, 0xffffffffffffff90, 1)` | Direct copy/assignment of a value |
| 457 | `0x6421c0` | **COPY** | `(unique, 0x100005a0, 1)` | `(stack, 0xffffffffffffff91, 1)` | Direct copy/assignment of a value |
| 458 | `0x6421c0` | **COPY** | `(unique, 0x100005a1, 1)` | `(stack, 0xffffffffffffff92, 1)` | Direct copy/assignment of a value |
| 459 | `0x6421c0` | **COPY** | `(unique, 0x100005a2, 1)` | `(stack, 0xffffffffffffff93, 1)` | Direct copy/assignment of a value |
| 460 | `0x6421c0` | **COPY** | `(unique, 0x100005a3, 1)` | `(stack, 0xffffffffffffff94, 1)` | Direct copy/assignment of a value |
| 461 | `0x6421c0` | **COPY** | `(unique, 0x100005a4, 1)` | `(stack, 0xffffffffffffff95, 1)` | Direct copy/assignment of a value |
| 462 | `0x6421c0` | **COPY** | `(unique, 0x100005a5, 1)` | `(stack, 0xffffffffffffff96, 1)` | Direct copy/assignment of a value |
| 463 | `0x6421c0` | **COPY** | `(unique, 0x100005a6, 1)` | `(stack, 0xffffffffffffff97, 1)` | Direct copy/assignment of a value |
| 464 | `0x6421c4` | **SUBPIECE** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 465 | `0x6421c4` | **SUBPIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 466 | `0x6421c4` | **COPY** | `(unique, 0x10000587, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| 467 | `0x6421c4` | **COPY** | `(unique, 0x1000058b, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| 468 | `0x6421c8` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 469 | `0x6421c8` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 470 | `0x6421c8` | **COPY** | `(unique, 0x1000058f, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 471 | `0x6421c8` | **COPY** | `(unique, 0x10000593, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| 472 | `0x6421cc` | **SUBPIECE** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 473 | `0x6421cc` | **SUBPIECE** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 474 | `0x6421cc` | **COPY** | `(unique, 0x10000597, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 475 | `0x6421cc` | **COPY** | `(unique, 0x1000059b, 4)` | `(stack, 0xffffffffffffff8c, 4)` | Direct copy/assignment of a value |
| 476 | `0x6421f0` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 477 | `0x6421f4` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x100007bb, 4)` | Sign-extend integer to a larger bit-width |
| 478 | `0x6421f4` | **CAST** | `(unique, 0x100007bb, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 479 | `0x6421f8` | **BRANCH** | `` | `(ram, 0x642270, 1)` | Unconditional jump to target address |
| 480 | `0x642200` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 481 | `0x642200` | **CBRANCH** | `` | `(ram, 0x64224c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 482 | `0x642208` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff30, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x642210` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3209d0, 8), (register, 0x4050, 4)` | Direct function call |
| 484 | `0x642210` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x1000017d, 8), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x642210` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10000185, 8), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x642210` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x1000018d, 8), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x642210` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000195, 8), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x642210` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(unique, 0x1000019d, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x642210` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(unique, 0x1000019e, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x642210` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(unique, 0x1000019f, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x642210` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(unique, 0x100001a0, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x642210` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(unique, 0x100001a1, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x642210` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(unique, 0x100001a2, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x642210` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(unique, 0x100001a3, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x642210` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(unique, 0x100001a4, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x642210` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100001a5, 8), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x642210` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x642220` | **CALL** | `` | `(ram, 0x331450, 8), (register, 0x4000, 8), (unique, 0x10000178, 4), (...` | Direct function call |
| 499 | `0x642220` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x642220` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x642220` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x642220` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x642220` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x642220` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x642220` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x642220` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x642220` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x642220` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x642220` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x642220` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x642220` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x642220` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x642248` | **BRANCH** | `` | `(ram, 0x642490, 1)` | Unconditional jump to target address |
| 514 | `0x642250` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3209d0, 8), (register, 0x4050, 4)` | Direct function call |
| 515 | `0x642250` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x642250` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x642250` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x642250` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x642250` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x642250` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x642250` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x642250` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x642250` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x642250` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x642250` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x642250` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x642250` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x642250` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x642254` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100007e7, 4)` | Sign-extend integer to a larger bit-width |
| 530 | `0x642254` | **CAST** | `(unique, 0x100007e7, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 531 | `0x642258` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 532 | `0x642258` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x642258` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003ce, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 534 | `0x642264` | **INT_EQUAL** | `(unique, 0x1000017c, 1)` | `(stack, 0xffffffffffffff30, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 535 | `0x642264` | **CBRANCH** | `` | `(ram, 0x642208, 1), (unique, 0x1000017c, 1)` | Conditional branch based on boolean condition |
| 536 | `0x642264` | **MULTIEQUAL** | `(unique, 0x10000178, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x642264` | **MULTIEQUAL** | `(unique, 0x1000017d, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x642264` | **MULTIEQUAL** | `(unique, 0x10000185, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x642264` | **MULTIEQUAL** | `(unique, 0x1000018d, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x642264` | **MULTIEQUAL** | `(unique, 0x10000195, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x642264` | **MULTIEQUAL** | `(unique, 0x1000019d, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x642264` | **MULTIEQUAL** | `(unique, 0x1000019e, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x642264` | **MULTIEQUAL** | `(unique, 0x1000019f, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x642264` | **MULTIEQUAL** | `(unique, 0x100001a0, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x642264` | **MULTIEQUAL** | `(unique, 0x100001a1, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x642264` | **MULTIEQUAL** | `(unique, 0x100001a2, 1)` | `(stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x642264` | **MULTIEQUAL** | `(unique, 0x100001a3, 1)` | `(stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x642264` | **MULTIEQUAL** | `(unique, 0x100001a4, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x642264` | **MULTIEQUAL** | `(unique, 0x100001a5, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x642264` | **MULTIEQUAL** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x642268` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 552 | `0x642268` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x642268` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003de, 8), (register, 0x40c8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 554 | `0x64226c` | **BRANCH** | `` | `(ram, 0x642208, 1)` | Unconditional jump to target address |
| 555 | `0x642270` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 556 | `0x642270` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x642270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x642270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x642270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x642270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x642270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x642270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x642270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x642270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x642270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x642270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x642270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x642270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x642270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x642270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x642270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x642270` | **MULTIEQUAL** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x642274` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 574 | `0x642274` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100005a7, 4), (unique, 0x100005ab, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x642274` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 576 | `0x642274` | **COPY** | `(unique, 0x100005a7, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 577 | `0x642274` | **COPY** | `(unique, 0x100005ab, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 578 | `0x642278` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000057f, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 579 | `0x64227c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100007bf, 4)` | Sign-extend integer to a larger bit-width |
| 580 | `0x64227c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100007c4, 4)` | Sign-extend integer to a larger bit-width |
| 581 | `0x64227c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100007c9, 4)` | Sign-extend integer to a larger bit-width |
| 582 | `0x64227c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100007ce, 4)` | Sign-extend integer to a larger bit-width |
| 583 | `0x64227c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100007d3, 4)` | Sign-extend integer to a larger bit-width |
| 584 | `0x64227c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100007d8, 4)` | Sign-extend integer to a larger bit-width |
| 585 | `0x64227c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100007dd, 4)` | Sign-extend integer to a larger bit-width |
| 586 | `0x64227c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100007e2, 4)` | Sign-extend integer to a larger bit-width |
| 587 | `0x64227c` | **CAST** | `(unique, 0x100007bf, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 588 | `0x64227c` | **CAST** | `(unique, 0x100007c4, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 589 | `0x64227c` | **CAST** | `(unique, 0x100007c9, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 590 | `0x64227c` | **CAST** | `(unique, 0x100007ce, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 591 | `0x64227c` | **CAST** | `(unique, 0x100007d3, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 592 | `0x64227c` | **CAST** | `(unique, 0x100007d8, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 593 | `0x64227c` | **CAST** | `(unique, 0x100007dd, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 594 | `0x64227c` | **CAST** | `(unique, 0x100007e2, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 595 | `0x642280` | **CBRANCH** | `` | `(ram, 0x642298, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 596 | `0x642284` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 597 | `0x642284` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x642284` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003ee, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 599 | `0x642288` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (unique, 0x1000057f, 4)` | Integer equality comparison (==) |
| 600 | `0x642290` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x108, 1), (unique, 0x100007c3, 1)` | Integer inequality comparison (!=) |
| 601 | `0x642290` | **CAST** | `(unique, 0x100007c3, 1)` | `(unique, 0x1000059f, 1)` | Type cast without changing bit representation |
| 602 | `0x642294` | **CBRANCH** | `` | `(ram, 0x642498, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 603 | `0x642298` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000583, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 604 | `0x64229c` | **CBRANCH** | `` | `(ram, 0x6422b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 605 | `0x6422a0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 606 | `0x6422a0` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x6422a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003fe, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 608 | `0x6422a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (unique, 0x10000583, 4)` | Integer equality comparison (==) |
| 609 | `0x6422ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x108, 1), (unique, 0x100007c8, 1)` | Integer inequality comparison (!=) |
| 610 | `0x6422ac` | **CAST** | `(unique, 0x100007c8, 1)` | `(unique, 0x100005a0, 1)` | Type cast without changing bit representation |
| 611 | `0x6422b0` | **CBRANCH** | `` | `(ram, 0x642498, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 612 | `0x6422b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000587, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 613 | `0x6422b8` | **CBRANCH** | `` | `(ram, 0x6422d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 614 | `0x6422bc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 615 | `0x6422bc` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x6422bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000040e, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 617 | `0x6422c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (unique, 0x10000587, 4)` | Integer equality comparison (==) |
| 618 | `0x6422c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x108, 1), (unique, 0x100007cd, 1)` | Integer inequality comparison (!=) |
| 619 | `0x6422c8` | **CAST** | `(unique, 0x100007cd, 1)` | `(unique, 0x100005a1, 1)` | Type cast without changing bit representation |
| 620 | `0x6422cc` | **CBRANCH** | `` | `(ram, 0x642498, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 621 | `0x6422d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000058b, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 622 | `0x6422d4` | **CBRANCH** | `` | `(ram, 0x6422ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 623 | `0x6422d8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 624 | `0x6422d8` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x6422d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000041e, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 626 | `0x6422dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (unique, 0x1000058b, 4)` | Integer equality comparison (==) |
| 627 | `0x6422e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x108, 1), (unique, 0x100007d2, 1)` | Integer inequality comparison (!=) |
| 628 | `0x6422e4` | **CAST** | `(unique, 0x100007d2, 1)` | `(unique, 0x100005a2, 1)` | Type cast without changing bit representation |
| 629 | `0x6422e8` | **CBRANCH** | `` | `(ram, 0x642498, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 630 | `0x6422ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000058f, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 631 | `0x6422f0` | **CBRANCH** | `` | `(ram, 0x642308, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 632 | `0x6422f4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 633 | `0x6422f4` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x6422f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000042e, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 635 | `0x6422f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (unique, 0x1000058f, 4)` | Integer equality comparison (==) |
| 636 | `0x642300` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x108, 1), (unique, 0x100007d7, 1)` | Integer inequality comparison (!=) |
| 637 | `0x642300` | **CAST** | `(unique, 0x100007d7, 1)` | `(unique, 0x100005a3, 1)` | Type cast without changing bit representation |
| 638 | `0x642304` | **CBRANCH** | `` | `(ram, 0x642498, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 639 | `0x642308` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000593, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 640 | `0x64230c` | **CBRANCH** | `` | `(ram, 0x642324, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 641 | `0x642310` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 642 | `0x642310` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x642310` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000043e, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 644 | `0x642314` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (unique, 0x10000593, 4)` | Integer equality comparison (==) |
| 645 | `0x64231c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x108, 1), (unique, 0x100007dc, 1)` | Integer inequality comparison (!=) |
| 646 | `0x64231c` | **CAST** | `(unique, 0x100007dc, 1)` | `(unique, 0x100005a4, 1)` | Type cast without changing bit representation |
| 647 | `0x642320` | **CBRANCH** | `` | `(ram, 0x642498, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 648 | `0x642324` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000597, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 649 | `0x642328` | **CBRANCH** | `` | `(ram, 0x642340, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 650 | `0x64232c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 651 | `0x64232c` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x64232c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000044e, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 653 | `0x642330` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (unique, 0x10000597, 4)` | Integer equality comparison (==) |
| 654 | `0x642338` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x108, 1), (unique, 0x100007e1, 1)` | Integer inequality comparison (!=) |
| 655 | `0x642338` | **CAST** | `(unique, 0x100007e1, 1)` | `(unique, 0x100005a5, 1)` | Type cast without changing bit representation |
| 656 | `0x64233c` | **CBRANCH** | `` | `(ram, 0x642498, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 657 | `0x642340` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000059b, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 658 | `0x642344` | **CBRANCH** | `` | `(ram, 0x64235c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 659 | `0x642348` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 660 | `0x642348` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x642348` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000045e, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 662 | `0x64234c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (unique, 0x1000059b, 4)` | Integer equality comparison (==) |
| 663 | `0x642354` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x108, 1), (unique, 0x100007e6, 1)` | Integer inequality comparison (!=) |
| 664 | `0x642354` | **CAST** | `(unique, 0x100007e6, 1)` | `(unique, 0x100005a6, 1)` | Type cast without changing bit representation |
| 665 | `0x642358` | **CBRANCH** | `` | `(ram, 0x642498, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 666 | `0x642370` | **BRANCHIND** | `` | `(unique, 0x49a00, 4)` | Indirect (computed) branch; target from register/memory |
| 667 | `0x642370` | **COPY** | `(unique, 0x100006ef, 4)` | `(stack, 0xffffffffffffff30, 4)` | Direct copy/assignment of a value |
| 668 | `0x642378` | **CBRANCH** | `` | `(ram, 0x642498, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 669 | `0x64237c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 670 | `0x64237c` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x64237c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000046e, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 672 | `0x642380` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4078, 4)` | Integer equality comparison (==) |
| 673 | `0x642384` | **CBRANCH** | `` | `(ram, 0x642498, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 674 | `0x6423a4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 675 | `0x6423a4` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x6423a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000047e, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 677 | `0x6423a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4078, 4)` | Integer equality comparison (==) |
| 678 | `0x6423ac` | **CBRANCH** | `` | `(ram, 0x642498, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 679 | `0x6423b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 680 | `0x6423d0` | **CBRANCH** | `` | `(ram, 0x6421fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 681 | `0x6423d8` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 682 | `0x6423e0` | **BRANCH** | `` | `(ram, 0x642468, 1)` | Unconditional jump to target address |
| 683 | `0x6423e0` | **COPY** | `(unique, 0x100006ab, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 684 | `0x6423e4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 685 | `0x6423e4` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x6423e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000048e, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 687 | `0x6423e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4078, 4)` | Integer equality comparison (==) |
| 688 | `0x6423ec` | **CBRANCH** | `` | `(ram, 0x642498, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 689 | `0x642414` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3209d0, 8), (register, 0x40c0, 4)` | Direct function call |
| 690 | `0x642414` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x642414` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x642414` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x642414` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x642414` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x642414` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x642414` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x642414` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x642414` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x642414` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x642414` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x642414` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x642414` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x642414` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x642428` | **CALL** | `` | `(ram, 0x331450, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff2c...` | Direct function call |
| 705 | `0x642428` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x642428` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x642428` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x642428` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x642428` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x642428` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x642428` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x642428` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x642428` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x642428` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x642428` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x642428` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x642428` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x642428` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x64242c` | **BRANCH** | `` | `(ram, 0x64246c, 1)` | Unconditional jump to target address |
| 720 | `0x642430` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 721 | `0x642430` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x642430` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000049e, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 723 | `0x642434` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4078, 4)` | Integer equality comparison (==) |
| 724 | `0x642438` | **CBRANCH** | `` | `(ram, 0x642498, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 725 | `0x642444` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 726 | `0x642450` | **COPY** | `(unique, 0x100006a3, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 727 | `0x642450` | **COPY** | `(unique, 0x100006af, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 728 | `0x642468` | **CALL** | `` | `(ram, 0x325ba0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 729 | `0x642468` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x100006ef, 4), (unique, 0x100006a3, 4), (unique, 0x100006ef...` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x642468` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x100006ab, 4), (unique, 0x100006af, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x642468` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x642468` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x642468` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x642468` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x642468` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x642468` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x642468` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x642468` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x642468` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x642468` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x642468` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x642468` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x642468` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x642468` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x642498` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 746 | `0x642498` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x642498` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x642498` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x642498` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x642498` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x642498` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x642498` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x642498` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x642498` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x642498` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x642498` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x642498` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x642498` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x642498` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x642498` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x642498` | **MULTIEQUAL** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x64249c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xa, 8)` | Integer inequality comparison (!=) |
| 763 | `0x6424a0` | **CBRANCH** | `` | `(ram, 0x642270, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 764 | `0x6424b0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4088, 4), (ram, 0xd3eb98, 4)` | Unsigned integer less-than (<) |
| 765 | `0x6424b0` | **SUBPIECE** | `(register, 0x4088, 4)` | `(register, 0x4088, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 766 | `0x6424b4` | **CBRANCH** | `` | `(ram, 0x641dd8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 767 | `0x6424b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x6424b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x6424b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x6424b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x6424b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x6424b8` | **MULTIEQUAL** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x6424bc` | **INT_ADD** | `(unique, 0x100007eb, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 774 | `0x6424bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 775 | `0x6424bc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100007eb, 8)` | Type cast without changing bit representation |
| 776 | `0x6424c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 777 | `0x6424c8` | **CBRANCH** | `` | `(ram, 0x6424ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 778 | `0x6424e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 779 | `0x6424e8` | **COPY** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4)` | Direct copy/assignment of a value |
| 780 | `0x6424ec` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 781 | `0x6424ec` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 782 | `0x6424ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x6424ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x6424ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x6424ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x6424ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x6424ec` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x6424ec` | **COPY** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| clothesDesc | (register, 0x4000, 8) | ? | — | 1554 | 5119 | 3565 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 5177 | 5222 | 45 |
| bCutscene | (register, 0x4008, 1) | ? | — | 1858 | 1858 | 0 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 5179 | 5224 | 45 |
| puVar3 | (unique, 0x23700, 8) | ? | — | 2871 | 5226 | 2355 |
| uVar4 | (unique, 0x49a00, 4) | ? | — | 159 | 607 | 448 |
| lVar5 | (unique, 0x1000003f, 8) | ? | — | 49 | 1911 | 1862 |
| uVar6 | (unique, 0x10000583, 4) | ? | — | 325 | 5157 | 4832 |
| cVar15 | (unique, 0x100005a1, 1) | ? | — | 5166 | 5249 | 83 |
| cVar16 | (unique, 0x100005a2, 1) | ? | — | 5167 | 5251 | 84 |
| cVar17 | (unique, 0x100005a3, 1) | ? | — | 5168 | 5253 | 85 |
| cVar18 | (unique, 0x100005a4, 1) | ? | — | 5169 | 5255 | 86 |
| cVar19 | (unique, 0x100005a5, 1) | ? | — | 5170 | 5257 | 87 |
| cVar20 | (unique, 0x100005a6, 1) | ? | — | 5171 | 5259 | 88 |
| eVar21 | (register, 0x4000, 4) | ? | — | 1662 | 1672 | 10 |
| eVar21 | (register, 0x4000, 4) | ? | — | 1830 | 5260 | 3430 |
| eVar21 | (register, 0x4000, 4) | ? | — | 1760 | 1772 | 12 |
| uVar22 | (unique, 0x3b200, 4) | ? | — | 2244 | 5258 | 3014 |
| uVar22 | (unique, 0x100005a7, 4) | ? | — | 2244 | 5172 | 2928 |
| uVar22 | (unique, 0x100005ab, 4) | ? | — | 2244 | 5173 | 2929 |
| uVar22 | (unique, 0x100006a3, 4) | ? | — | 3688 | 5205 | 1517 |
| uVar22 | (unique, 0x100006ef, 4) | ? | — | 3688 | 5217 | 1529 |
| uVar22 | (register, 0x4008, 4) | ? | — | 1554 | 3688 | 2134 |
| uVar7 | (unique, 0x10000587, 4) | ? | — | 362 | 5158 | 4796 |
| uVar8 | (unique, 0x1000058b, 4) | ? | — | 399 | 5159 | 4760 |
| uVar9 | (unique, 0x1000058f, 4) | ? | — | 436 | 5160 | 4724 |
| uVar10 | (unique, 0x10000593, 4) | ? | — | 473 | 5161 | 4688 |
| uVar11 | (unique, 0x10000597, 4) | ? | — | 510 | 5162 | 4652 |
| uVar12 | (unique, 0x1000059b, 4) | ? | — | 547 | 5163 | 4616 |
| cVar13 | (unique, 0x1000059f, 1) | ? | — | 5164 | 5245 | 81 |
| cVar14 | (unique, 0x100005a0, 1) | ? | — | 5165 | 5247 | 82 |
| uVar29 | (unique, 0x23700, 8) | ? | — | 165 | 5073 | 4908 |
| uVar29 | (register, 0x4088, 8) | ? | — | 3326 | 3345 | 19 |
| uVar29 | (register, 0x4088, 8) | ? | — | 141 | 3345 | 3204 |
| uVar29 | (register, 0x4088, 8) | ? | — | 3328 | 3347 | 19 |
| uVar29 | (register, 0x4088, 8) | ? | — | 207 | 3347 | 3140 |
| uVar29 | (register, 0x4088, 8) | ? | — | 836 | 3347 | 2511 |
| uVar29 | (register, 0x4088, 8) | ? | — | 892 | 3348 | 2456 |
| uVar29 | (register, 0x4088, 8) | ? | — | 3347 | 3348 | 1 |
| uVar29 | (register, 0x4088, 8) | ? | — | 1231 | 3348 | 2117 |
| uVar29 | (register, 0x4088, 8) | ? | — | 1412 | 3347 | 1935 |
| uVar29 | (register, 0x4088, 8) | ? | — | 1439 | 3347 | 1908 |
| uVar29 | (register, 0x4088, 8) | ? | — | 1470 | 3347 | 1877 |
| local_d4 | (unique, 0x48f00, 4) | ? | — | 1474 | 3956 | 2482 |
| local_d4 | (unique, 0x48f00, 4) | ? | — | 1429 | 3958 | 2529 |
| local_d4 | (unique, 0x48f00, 4) | ? | — | 1842 | 4971 | 3129 |
| local_d4 | (unique, 0x10000178, 4) | ? | — | 1772 | 4971 | 3199 |
| local_d4 | (register, 0x4040, 4) | ? | — | 2871 | 5209 | 2338 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3955 | 3958 | 3 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3956 | 3958 | 2 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3953 | 3956 | 3 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 1672 | 4971 | 3299 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3952 | 3955 | 3 |
| model_00 | (unique, 0x100006ab, 4) | ? | — | 3706 | 5207 | 1501 |
| model_00 | (unique, 0x100006af, 4) | ? | — | 3706 | 5208 | 1502 |
| model_00 | (register, 0x4010, 4) | ? | — | 1554 | 3706 | 2152 |
| model_00 | (register, 0x40c0, 4) | ? | — | 1662 | 5172 | 3510 |
| local_d0 | (unique, 0x48000, 4) | ? | — | 1460 | 3981 | 2521 |
| local_d0 | (unique, 0x48f00, 4) | ? | — | 1494 | 3983 | 2489 |
| local_d0 | (unique, 0x49a00, 4) | ? | — | 1825 | 3609 | 1784 |
| local_d0 | (unique, 0x100006b3, 4) | ? | — | 3980 | 5209 | 1229 |
| local_d0 | (register, 0x4040, 4) | ? | — | 1772 | 3977 | 2205 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3980 | 3983 | 3 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3981 | 3983 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3978 | 3981 | 3 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1849 | 5217 | 3368 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3977 | 3980 | 3 |
| lVar23 | (unique, 0x23700, 8) | ? | — | 611 | 3417 | 2806 |
| lVar23 | (register, 0x4040, 8) | ? | — | 161 | 5131 | 4970 |
| lVar23 | (register, 0x4040, 8) | ? | — | 2978 | 5090 | 2112 |
| lVar23 | (register, 0x4040, 8) | ? | — | 904 | 2978 | 2074 |
| lVar23 | (register, 0x4040, 8) | ? | — | 934 | 2978 | 2044 |
| lVar23 | (register, 0x4040, 8) | ? | — | 952 | 2978 | 2026 |
| lVar23 | (register, 0x4040, 8) | ? | — | 972 | 2978 | 2006 |
| lVar23 | (register, 0x4040, 8) | ? | — | 990 | 2978 | 1988 |
| lVar23 | (register, 0x4040, 8) | ? | — | 1008 | 2978 | 1970 |
| lVar23 | (register, 0x4040, 8) | ? | — | 1028 | 2978 | 1950 |
| lVar23 | (register, 0x4040, 8) | ? | — | 1048 | 2978 | 1930 |
| lVar23 | (register, 0x4040, 8) | ? | — | 2979 | 5086 | 2107 |
| lVar23 | (register, 0x4040, 8) | ? | — | 1243 | 2979 | 1736 |
| lVar23 | (register, 0x4040, 8) | ? | — | 1274 | 2979 | 1705 |
| lVar23 | (register, 0x4040, 8) | ? | — | 1292 | 2979 | 1687 |
| lVar23 | (register, 0x4040, 8) | ? | — | 1312 | 2979 | 1667 |
| lVar23 | (register, 0x4040, 8) | ? | — | 1330 | 2979 | 1649 |
| lVar23 | (register, 0x4040, 8) | ? | — | 1348 | 2979 | 1631 |
| lVar23 | (register, 0x4040, 8) | ? | — | 1368 | 2979 | 1611 |
| lVar23 | (register, 0x4040, 8) | ? | — | 1388 | 2979 | 1591 |
| lVar23 | (register, 0x4050, 8) | ? | — | 3126 | 5082 | 1956 |
| lVar23 | (register, 0x4050, 8) | ? | — | 823 | 3126 | 2303 |
| lVar23 | (register, 0x4050, 8) | ? | — | 853 | 3126 | 2273 |
| lVar23 | (register, 0x4050, 8) | ? | — | 857 | 3126 | 2269 |
| lVar23 | (register, 0x4050, 8) | ? | — | 861 | 3126 | 2265 |
| lVar23 | (register, 0x4050, 8) | ? | — | 867 | 3126 | 2259 |
| lVar23 | (register, 0x4050, 8) | ? | — | 871 | 3126 | 2255 |
| lVar23 | (register, 0x4050, 8) | ? | — | 875 | 3126 | 2251 |
| lVar23 | (register, 0x4050, 8) | ? | — | 877 | 3126 | 2249 |
| lVar23 | (register, 0x4050, 8) | ? | — | 3127 | 5077 | 1950 |
| lVar23 | (register, 0x4050, 8) | ? | — | 1165 | 3127 | 1962 |
| lVar23 | (register, 0x4050, 8) | ? | — | 1193 | 3127 | 1934 |
| lVar23 | (register, 0x4050, 8) | ? | — | 1196 | 3127 | 1931 |
| lVar23 | (register, 0x4050, 8) | ? | — | 1200 | 3127 | 1927 |
| lVar23 | (register, 0x4050, 8) | ? | — | 1206 | 3127 | 1921 |
| lVar23 | (register, 0x4050, 8) | ? | — | 1210 | 3127 | 1917 |
| lVar23 | (register, 0x4050, 8) | ? | — | 1214 | 3127 | 1913 |
| lVar23 | (register, 0x4050, 8) | ? | — | 1216 | 3127 | 1911 |
| lVar23 | (register, 0x40c0, 8) | ? | — | 611 | 5147 | 4536 |
| lVar23 | (register, 0x40c0, 8) | ? | — | 265 | 3417 | 3152 |
| iVar24 | (register, 0x4048, 4) | ? | — | 824 | 3483 | 2659 |
| uVar25 | (unique, 0x49a00, 4) | ? | — | 828 | 3546 | 2718 |
| uVar25 | (unique, 0x49a00, 4) | ? | — | 1171 | 3546 | 2375 |
| uVar25 | (unique, 0x1000057f, 4) | ? | — | 287 | 5156 | 4869 |
| uVar25 | (register, 0x4048, 4) | ? | — | 846 | 3546 | 2700 |
| uVar25 | (register, 0x40b8, 4) | ? | — | 715 | 3569 | 2854 |
| uVar25 | (register, 0x40b8, 4) | ? | — | 3569 | 3570 | 1 |
| puVar26 | (register, 0x4048, 8) | ? | — | 5175 | 5220 | 45 |
| puVar27 | (unique, 0x100005af, 8) | ? | — | 3055 | 5174 | 2119 |
| puVar27 | (unique, 0x100005b7, 8) | ? | — | 3055 | 5175 | 2120 |
| puVar27 | (unique, 0x100005bf, 8) | ? | — | 3055 | 5176 | 2121 |
| puVar27 | (unique, 0x100005c7, 8) | ? | — | 3055 | 5177 | 2122 |
| puVar27 | (unique, 0x100005cf, 8) | ? | — | 3055 | 5178 | 2123 |
| puVar27 | (unique, 0x100005d7, 8) | ? | — | 3055 | 5179 | 2124 |
| puVar27 | (unique, 0x100005df, 8) | ? | — | 3055 | 5180 | 2125 |
| puVar27 | (unique, 0x100005e7, 8) | ? | — | 3055 | 5181 | 2126 |
| puVar27 | (unique, 0x100005ef, 8) | ? | — | 3056 | 5182 | 2126 |
| puVar27 | (unique, 0x100005f7, 8) | ? | — | 3056 | 5183 | 2127 |
| puVar27 | (unique, 0x100005ff, 8) | ? | — | 3056 | 5184 | 2128 |
| puVar27 | (unique, 0x10000607, 8) | ? | — | 3056 | 5185 | 2129 |
| puVar27 | (unique, 0x1000060f, 8) | ? | — | 3056 | 5186 | 2130 |
| puVar27 | (unique, 0x10000617, 8) | ? | — | 3056 | 5187 | 2131 |
| puVar27 | (unique, 0x1000061f, 8) | ? | — | 3056 | 5188 | 2132 |
| puVar27 | (unique, 0x10000627, 8) | ? | — | 3056 | 5189 | 2133 |
| puVar27 | (unique, 0x1000062f, 8) | ? | — | 3157 | 5190 | 2033 |
| puVar27 | (unique, 0x10000637, 8) | ? | — | 3157 | 5191 | 2034 |
| puVar27 | (unique, 0x1000063f, 8) | ? | — | 3157 | 5192 | 2035 |
| puVar27 | (unique, 0x10000647, 8) | ? | — | 3157 | 5193 | 2036 |
| puVar27 | (unique, 0x1000064f, 8) | ? | — | 3157 | 5194 | 2037 |
| puVar27 | (unique, 0x10000657, 8) | ? | — | 3157 | 5195 | 2038 |
| puVar27 | (unique, 0x10000667, 8) | ? | — | 3158 | 5197 | 2039 |
| puVar27 | (unique, 0x1000066f, 8) | ? | — | 3158 | 5198 | 2040 |
| puVar27 | (unique, 0x10000677, 8) | ? | — | 3158 | 5199 | 2041 |
| puVar27 | (unique, 0x1000067f, 8) | ? | — | 3158 | 5200 | 2042 |
| puVar27 | (unique, 0x10000687, 8) | ? | — | 3158 | 5201 | 2043 |
| puVar27 | (unique, 0x1000068f, 8) | ? | — | 3158 | 5202 | 2044 |
| puVar27 | (unique, 0x100006b7, 8) | ? | — | 3157 | 5210 | 2053 |
| puVar27 | (register, 0x4048, 8) | ? | — | 909 | 3055 | 2146 |
| puVar27 | (register, 0x4048, 8) | ? | — | 1248 | 3056 | 1808 |
| puVar27 | (register, 0x4058, 8) | ? | — | 846 | 3162 | 2316 |
| puVar27 | (register, 0x4058, 8) | ? | — | 3157 | 3162 | 5 |
| puVar27 | (register, 0x4058, 8) | ? | — | 3157 | 5227 | 2070 |
| puVar27 | (register, 0x4058, 8) | ? | — | 3158 | 3162 | 4 |
| puVar27 | (register, 0x4058, 8) | ? | — | 3158 | 5235 | 2077 |
| model | (unique, 0x47c00, 4) | ? | — | 1457 | 3487 | 2030 |
| model | (unique, 0x48f00, 4) | ? | — | 1404 | 3487 | 2083 |
| model | (register, 0x4050, 4) | ? | — | 273 | 5243 | 4970 |
| model | (register, 0x4050, 4) | ? | — | 3487 | 3494 | 7 |
| model | (register, 0x4050, 4) | ? | — | 3487 | 3493 | 6 |
| model | (register, 0x4050, 4) | ? | — | 3487 | 3492 | 5 |
| model | (register, 0x4050, 4) | ? | — | 3487 | 3491 | 4 |
| model | (register, 0x4050, 4) | ? | — | 3487 | 3490 | 3 |
| model | (register, 0x4050, 4) | ? | — | 3487 | 3488 | 1 |
| in_w15 | (unique, 0x49a00, 4) | ? | — | 884 | 3476 | 2592 |
| in_w15 | (unique, 0x49a00, 4) | ? | — | 1223 | 3476 | 2253 |
| in_w15 | (unique, 0x49a00, 4) | ? | — | 1401 | 3467 | 2066 |
| in_w15 | (unique, 0x49a00, 4) | ? | — | 3467 | 3502 | 35 |
| in_w15 | (unique, 0x49a00, 4) | ? | — | 1454 | 3467 | 2013 |
| in_w15 | (unique, 0x49a00, 4) | ? | — | 1426 | 3502 | 2076 |
| in_w15 | (unique, 0x49a00, 4) | ? | — | 1491 | 3502 | 2011 |
| in_w15 | (register, 0x4078, 4) | ? | — | 1509 | 3478 | 1969 |
| in_w15 | (register, 0x4078, 4) | ? | — | 3467 | 3478 | 11 |
| in_w15 | (register, 0x4078, 4) | ? | — | 3467 | 3476 | 9 |
| in_w15 | (register, 0x4078, 4) | ? | — | 3478 | 3478 | 0 |
| iVar28 | (register, 0x4088, 4) | ? | — | 155 | 3326 | 3171 |
| local_80 | (unique, 0x1000018d, 8) | ? | — | 4365 | 4975 | 610 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 62 | 4383 | 4321 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4370 | 4933 | 563 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4370 | 4384 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4374 | 4384 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4371 | 4384 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4356 | 4384 | 28 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4365 | 4366 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4366 | 4380 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4364 | 4975 | 611 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4362 | 4975 | 613 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4362 | 4363 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4363 | 4380 | 17 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4367 | 4380 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4380 | 4383 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4368 | 4382 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4368 | 4368 | 0 |
| local_90 | (unique, 0x1000017d, 8) | ? | — | 4297 | 4973 | 676 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 68 | 4315 | 4247 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4302 | 4925 | 623 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4302 | 4316 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4306 | 4316 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4303 | 4316 | 13 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4288 | 4316 | 28 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4297 | 4298 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4298 | 4312 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4296 | 4973 | 677 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4294 | 4973 | 679 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4294 | 4295 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4295 | 4312 | 17 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4299 | 4312 | 13 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4312 | 4315 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4300 | 4314 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4300 | 4300 | 0 |
| local_88 | (unique, 0x10000185, 8) | ? | — | 4331 | 4974 | 643 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 70 | 4349 | 4279 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4336 | 4929 | 593 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4336 | 4350 | 14 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4340 | 4350 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4337 | 4350 | 13 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4322 | 4350 | 28 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4331 | 4332 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4332 | 4346 | 14 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4330 | 4974 | 644 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4328 | 4974 | 646 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4328 | 4329 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4329 | 4346 | 17 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4333 | 4346 | 13 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4346 | 4349 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4334 | 4348 | 14 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4334 | 4334 | 0 |
| local_70 | (unique, 0x1000019d, 1) | ? | — | 4423 | 4977 | 554 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 4441 | 4441 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 4427 | 4442 | 15 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 4431 | 4443 | 12 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 4427 | 4443 | 16 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 4428 | 4442 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 4428 | 4443 | 15 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 4432 | 4433 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 4433 | 4442 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 4429 | 4430 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 4430 | 4442 | 12 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 4439 | 5164 | 725 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 4423 | 4424 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 4424 | 4438 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 4422 | 4977 | 555 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 4420 | 4977 | 557 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 4420 | 4421 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 4421 | 4438 | 17 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 4425 | 4438 | 13 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 4438 | 4441 | 3 |
| local_78 | (unique, 0x10000195, 8) | ? | — | 4399 | 4976 | 577 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 64 | 4417 | 4353 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4404 | 4937 | 533 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4404 | 4418 | 14 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4408 | 4418 | 10 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4405 | 4418 | 13 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4390 | 4418 | 28 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4399 | 4400 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4400 | 4414 | 14 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4398 | 4976 | 578 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4396 | 4976 | 580 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4396 | 4397 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4397 | 4414 | 17 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4401 | 4414 | 13 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4414 | 4417 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4402 | 4416 | 14 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4402 | 4402 | 0 |
| local_68 | (unique, 0x100001a5, 8) | ? | — | 4615 | 4985 | 370 |
| local_68 | (register, 0x4040, 8) | ? | — | 50 | 4633 | 4583 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 4620 | 4634 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 4620 | 4634 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 4624 | 4634 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 4621 | 4634 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 4631 | 4634 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 4615 | 4616 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 4616 | 4630 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 4614 | 4985 | 371 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 4612 | 4985 | 373 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 4612 | 4613 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 4613 | 4630 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 4617 | 4630 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 4630 | 4633 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 654 | 4632 | 3978 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 4618 | 4618 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| clothesDesc | CPedClothesDesc * | 1 |
| bCutscene | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar22 | (unique, 0x3b200, 4) | 0x642274 | CAST@0x64227c, CAST@0x64227c, CAST@0x64227c, CAST@0x64227c, CAST@0x64227c, CAST@0x64227... |
| uVar22 | (register, 0x4008, 4) | 0x642468 | CALL@0x642468 |
| uVar29 | (register, 0x4088, 8) | 0x641dd8 | SUBPIECE@0x641dd8 |
| uVar29 | (register, 0x4088, 8) | 0x6421c0 | MULTIEQUAL@0x641dd8, SUBPIECE@0x6424b0 |
| uVar29 | (register, 0x4088, 8) | 0x641dd0 | MULTIEQUAL@0x6421c0 |
| local_d4 | (unique, 0x10000178, 4) | 0x642264 | CALL@0x642220, MULTIEQUAL@0x642498 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x641dd8 | MULTIEQUAL@0x641e48, MULTIEQUAL@0x6421c0, MULTIEQUAL@0x6421c0, MULTIEQUAL@0x6421c0, MUL... |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x641e48 | MULTIEQUAL@0x6421c0 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x6421c0 | MULTIEQUAL@0x642270 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x642270 | CALL@0x642428, INT_EQUAL@0x642200, MULTIEQUAL@0x642264, MULTIEQUAL@0x642498, MULTIEQUAL... |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x642498 | MULTIEQUAL@0x641dd8, MULTIEQUAL@0x642270 |
| model_00 | (register, 0x4010, 4) | 0x642468 | CALL@0x642468 |
| local_d0 | (register, 0x4040, 4) | 0x642208 | CALL@0x642220, MULTIEQUAL@0x642498 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x641dd8 | MULTIEQUAL@0x641e48, MULTIEQUAL@0x6421c0, MULTIEQUAL@0x6421c0, MULTIEQUAL@0x6421c0, MUL... |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x641e48 | MULTIEQUAL@0x6421c0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x6421c0 | MULTIEQUAL@0x642270 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x642270 | COPY@0x642370, INT_EQUAL@0x642264, MULTIEQUAL@0x642208, MULTIEQUAL@0x642498, MULTIEQUAL... |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x642498 | MULTIEQUAL@0x641dd8, MULTIEQUAL@0x642270 |
| lVar23 | (register, 0x4040, 8) | 0x6421b0 | PTRADD@0x6421bc |
| lVar23 | (register, 0x4040, 8) | 0x642184 | PTRADD@0x642194 |
| lVar23 | (register, 0x4050, 8) | 0x642154 | PTRADD@0x642160 |
| lVar23 | (register, 0x4050, 8) | 0x6420f8 | PTRADD@0x642108 |
| lVar23 | (register, 0x40c0, 8) | 0x642270 | SUBPIECE@0x642274, PTRADD@0x642430, PTRADD@0x6423e4, PTRADD@0x6423a4, PTRADD@0x64237c, ... |
| uVar25 | (register, 0x4048, 4) | 0x642164 | STORE@0x642164 |
| uVar25 | (register, 0x40b8, 4) | 0x641dd8 | INT_EQUAL@0x641f08, INT_EQUAL@0x641ef4, INT_EQUAL@0x641e84, INT_EQUAL@0x641e70 |
| puVar27 | (register, 0x4048, 8) | 0x6421b0 | STORE@0x6421b4 |
| puVar27 | (register, 0x4048, 8) | 0x642184 | STORE@0x642188 |
| puVar27 | (register, 0x4058, 8) | 0x642164 | STORE@0x642164 |
| puVar27 | (register, 0x4058, 8) | 0x642154 | MULTIEQUAL@0x642164 |
| puVar27 | (register, 0x4058, 8) | 0x6420f8 | MULTIEQUAL@0x642164 |
| model | (register, 0x4050, 4) | 0x6421c0 | CAST@0x6421f4, INT_NOTEQUAL@0x642270, COPY@0x642274, COPY@0x642450, INT_EQUAL@0x6423b0,... |
| in_w15 | (unique, 0x49a00, 4) | 0x641e48 | MULTIEQUAL@0x6421c0 |
| in_w15 | (register, 0x4078, 4) | 0x6421c0 | MULTIEQUAL@0x641dd8, INT_EQUAL@0x642434, INT_EQUAL@0x6423e8, CALL@0x642428, INT_EQUAL@0... |
| in_w15 | (register, 0x4078, 4) | 0x641dd8 | MULTIEQUAL@0x6421c0, MULTIEQUAL@0x6421c0 |
| in_w15 | (register, 0x4078, 4) | 0x641dd0 | MULTIEQUAL@0x6421c0 |
| local_80 | (unique, 0x1000018d, 8) | 0x642264 | INDIRECT@0x642210 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x641dd8 | SUBPIECE@0x641e00, SUBPIECE@0x641e00, INDIRECT@0x6421b4, INDIRECT@0x642164, INDIRECT@0x... |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6421c0 | SUBPIECE@0x6421c8, SUBPIECE@0x6421c8, MULTIEQUAL@0x642270 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x642270 | INDIRECT@0x642414, INDIRECT@0x642250, MULTIEQUAL@0x642264, INDIRECT@0x642468, MULTIEQUA... |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x642498 | MULTIEQUAL@0x641dd8, MULTIEQUAL@0x642270, MULTIEQUAL@0x6424b8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6424b8 | INDIRECT@0x6424ec |
| local_90 | (unique, 0x1000017d, 8) | 0x642264 | INDIRECT@0x642210 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x641dd8 | SUBPIECE@0x641e00, INDIRECT@0x6421b4, INDIRECT@0x642164, INDIRECT@0x642188, MULTIEQUAL@... |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6421c0 | SUBPIECE@0x6421c0, SUBPIECE@0x6421c0, MULTIEQUAL@0x642270 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x642270 | INDIRECT@0x642414, INDIRECT@0x642250, MULTIEQUAL@0x642264, INDIRECT@0x642468, MULTIEQUA... |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x642498 | MULTIEQUAL@0x641dd8, MULTIEQUAL@0x642270, MULTIEQUAL@0x6424b8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6424b8 | INDIRECT@0x6424ec |
| local_88 | (unique, 0x10000185, 8) | 0x642264 | INDIRECT@0x642210 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x641dd8 | SUBPIECE@0x641e00, SUBPIECE@0x641e00, INDIRECT@0x6421b4, INDIRECT@0x642164, INDIRECT@0x... |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6421c0 | SUBPIECE@0x6421c4, SUBPIECE@0x6421c4, MULTIEQUAL@0x642270 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x642270 | INDIRECT@0x642414, INDIRECT@0x642250, MULTIEQUAL@0x642264, INDIRECT@0x642468, MULTIEQUA... |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x642498 | MULTIEQUAL@0x641dd8, MULTIEQUAL@0x642270, MULTIEQUAL@0x6424b8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6424b8 | INDIRECT@0x6424ec |
| local_70 | (unique, 0x1000019d, 1) | 0x642264 | INDIRECT@0x642210 |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x641dd8 | INDIRECT@0x642160, INDIRECT@0x6421b4, INDIRECT@0x642108, INDIRECT@0x642188, MULTIEQUAL@... |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x642164 | INDIRECT@0x642164 |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x6421c0 | COPY@0x6421c0, MULTIEQUAL@0x642270 |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x642270 | INDIRECT@0x642414, INDIRECT@0x642250, MULTIEQUAL@0x642264, INDIRECT@0x642468, MULTIEQUA... |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x642498 | MULTIEQUAL@0x641dd8, MULTIEQUAL@0x642270 |
| local_78 | (unique, 0x10000195, 8) | 0x642264 | INDIRECT@0x642210 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x641dd8 | SUBPIECE@0x641e00, SUBPIECE@0x641e00, INDIRECT@0x6421b4, INDIRECT@0x642164, INDIRECT@0x... |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x6421c0 | SUBPIECE@0x6421cc, SUBPIECE@0x6421cc, MULTIEQUAL@0x642270 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x642270 | INDIRECT@0x642414, INDIRECT@0x642250, MULTIEQUAL@0x642264, INDIRECT@0x642468, MULTIEQUA... |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x642498 | MULTIEQUAL@0x641dd8, MULTIEQUAL@0x642270, MULTIEQUAL@0x6424b8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x6424b8 | INDIRECT@0x6424ec |
| local_68 | (unique, 0x100001a5, 8) | 0x642264 | INDIRECT@0x642210 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x641dd8 | INDIRECT@0x6421b4, INDIRECT@0x642164, INDIRECT@0x642188, MULTIEQUAL@0x6421c0, MULTIEQUA... |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6421c0 | MULTIEQUAL@0x642270 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x642270 | INDIRECT@0x642414, INDIRECT@0x642250, MULTIEQUAL@0x642264, INDIRECT@0x642468, MULTIEQUA... |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x642498 | MULTIEQUAL@0x641dd8, MULTIEQUAL@0x642270, MULTIEQUAL@0x6424b8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6424b8 | INT_EQUAL@0x6424c4, INDIRECT@0x6424ec |

### SSA Def-Use Graph

Nodes: 277 | Edges: 889

## Decompiler AST

Nodes: 1698 | Edges: 1697

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x641d20 | — |
| block_1 | BlockNode | B1 | 0x641d74 | — |
| block_2 | BlockNode | B2 | 0x641dd8 | — |
| block_3 | BlockNode | B3 | 0x641f08 | — |
| block_4 | BlockNode | B4 | 0x641fac | — |
| block_5 | BlockNode | B5 | 0x641f10 | — |
| block_6 | BlockNode | B6 | 0x641ff4 | — |
| block_7 | BlockNode | B7 | 0x641f1c | — |
| block_8 | BlockNode | B8 | 0x64200c | — |
| block_9 | BlockNode | B9 | 0x641f28 | — |
| block_10 | BlockNode | B10 | 0x642054 | — |
| block_11 | BlockNode | B11 | 0x641f34 | — |
| block_12 | BlockNode | B12 | 0x64209c | — |
| block_13 | BlockNode | B13 | 0x641f40 | — |
| block_14 | BlockNode | B14 | 0x6420b4 | — |
| block_15 | BlockNode | B15 | 0x641f4c | — |
| block_16 | BlockNode | B16 | 0x642110 | — |
| block_17 | BlockNode | B17 | 0x641f58 | — |
| block_18 | BlockNode | B18 | 0x64214c | — |
| block_19 | BlockNode | B19 | 0x642154 | — |
| block_20 | BlockNode | B20 | 0x641eec | — |
| block_21 | BlockNode | B21 | 0x641f88 | — |
| block_22 | BlockNode | B22 | 0x641fd0 | — |
| block_23 | BlockNode | B23 | 0x642030 | — |
| block_24 | BlockNode | B24 | 0x642078 | — |
| block_25 | BlockNode | B25 | 0x6420d8 | — |
| block_26 | BlockNode | B26 | 0x642134 | — |
| block_27 | BlockNode | B27 | 0x64219c | — |
| block_28 | BlockNode | B28 | 0x6421a8 | — |
| block_29 | BlockNode | B29 | 0x642140 | — |
| block_30 | BlockNode | B30 | 0x6420e4 | — |
| block_31 | BlockNode | B31 | 0x642084 | — |
| block_32 | BlockNode | B32 | 0x64203c | — |
| block_33 | BlockNode | B33 | 0x641fdc | — |
| block_34 | BlockNode | B34 | 0x641f94 | — |
| block_35 | BlockNode | B35 | 0x641efc | — |
| block_36 | BlockNode | B36 | 0x6421b0 | — |
| block_37 | BlockNode | B37 | 0x641e84 | — |
| block_38 | BlockNode | B38 | 0x641fa0 | — |
| block_39 | BlockNode | B39 | 0x641e8c | — |
| block_40 | BlockNode | B40 | 0x641fe8 | — |
| block_41 | BlockNode | B41 | 0x641e98 | — |
| block_42 | BlockNode | B42 | 0x642000 | — |
| block_43 | BlockNode | B43 | 0x641ea4 | — |
| block_44 | BlockNode | B44 | 0x642048 | — |
| block_45 | BlockNode | B45 | 0x641eb0 | — |
| block_46 | BlockNode | B46 | 0x642090 | — |
| block_47 | BlockNode | B47 | 0x641ebc | — |
| block_48 | BlockNode | B48 | 0x6420a8 | — |
| block_49 | BlockNode | B49 | 0x641ec8 | — |
| block_50 | BlockNode | B50 | 0x6420f0 | — |
| block_51 | BlockNode | B51 | 0x641ed4 | — |
| block_52 | BlockNode | B52 | 0x641f64 | — |
| block_53 | BlockNode | B53 | 0x641ee0 | — |
| block_54 | BlockNode | B54 | 0x6420f8 | — |
| block_55 | BlockNode | B55 | 0x642164 | — |
| block_56 | BlockNode | B56 | 0x641e68 | — |
| block_57 | BlockNode | B57 | 0x641f70 | — |
| block_58 | BlockNode | B58 | 0x641fb8 | — |
| block_59 | BlockNode | B59 | 0x642018 | — |
| block_60 | BlockNode | B60 | 0x642060 | — |
| block_61 | BlockNode | B61 | 0x6420c0 | — |
| block_62 | BlockNode | B62 | 0x64211c | — |
| block_63 | BlockNode | B63 | 0x642170 | — |
| block_64 | BlockNode | B64 | 0x641dd0 | — |
| block_65 | BlockNode | B65 | 0x64217c | — |
| block_66 | BlockNode | B66 | 0x642128 | — |
| block_67 | BlockNode | B67 | 0x6420cc | — |
| block_68 | BlockNode | B68 | 0x64206c | — |
| block_69 | BlockNode | B69 | 0x642024 | — |
| block_70 | BlockNode | B70 | 0x641fc4 | — |
| block_71 | BlockNode | B71 | 0x641f7c | — |
| block_72 | BlockNode | B72 | 0x641e78 | — |
| block_73 | BlockNode | B73 | 0x642184 | — |
| block_74 | BlockNode | B74 | 0x641e54 | — |
| block_75 | BlockNode | B75 | 0x641e38 | — |
| block_76 | BlockNode | B76 | 0x641e18 | — |
| block_77 | BlockNode | B77 | 0x641e04 | — |
| block_78 | BlockNode | B78 | 0x641e48 | — |
| block_79 | BlockNode | B79 | 0x6421c0 | — |
| block_80 | BlockNode | B80 | 0x642270 | — |
| block_81 | BlockNode | B81 | 0x642274 | — |
| block_82 | BlockNode | B82 | 0x642274 | — |
| block_83 | BlockNode | B83 | 0x642284 | — |
| block_84 | BlockNode | B84 | 0x642298 | — |
| block_85 | BlockNode | B85 | 0x6422a0 | — |
| block_86 | BlockNode | B86 | 0x6422b4 | — |
| block_87 | BlockNode | B87 | 0x6422bc | — |
| block_88 | BlockNode | B88 | 0x6422d0 | — |
| block_89 | BlockNode | B89 | 0x6422d8 | — |
| block_90 | BlockNode | B90 | 0x6422ec | — |
| block_91 | BlockNode | B91 | 0x6422f4 | — |
| block_92 | BlockNode | B92 | 0x642308 | — |
| block_93 | BlockNode | B93 | 0x642310 | — |
| block_94 | BlockNode | B94 | 0x642324 | — |
| block_95 | BlockNode | B95 | 0x64232c | — |
| block_96 | BlockNode | B96 | 0x642340 | — |
| block_97 | BlockNode | B97 | 0x642348 | — |
| block_98 | BlockNode | B98 | 0x64235c | — |
| block_99 | BlockNode | B99 | 0x642430 | — |
| block_100 | BlockNode | B100 | 0x64243c | — |
| block_101 | BlockNode | B101 | 0x6423e4 | — |
| block_102 | BlockNode | B102 | 0x6423f0 | — |
| block_103 | BlockNode | B103 | 0x6423a4 | — |
| block_104 | BlockNode | B104 | 0x6423b0 | — |
| block_105 | BlockNode | B105 | 0x6423d4 | — |
| block_106 | BlockNode | B106 | 0x6421fc | — |
| block_107 | BlockNode | B107 | 0x64224c | — |
| block_108 | BlockNode | B108 | 0x642264 | — |
| block_109 | BlockNode | B109 | 0x642268 | — |
| block_110 | BlockNode | B110 | 0x642208 | — |
| block_111 | BlockNode | B111 | 0x642374 | — |
| block_112 | BlockNode | B112 | 0x64237c | — |
| block_113 | BlockNode | B113 | 0x642468 | — |
| block_114 | BlockNode | B114 | 0x642498 | — |
| block_115 | BlockNode | B115 | 0x6424a4 | — |
| block_116 | BlockNode | B116 | 0x6424b8 | — |
| block_117 | BlockNode | B117 | 0x6424ec | — |
| block_118 | BlockNode | B118 | 0x6424cc | — |
| stmt_0 | StmtNode | call | 0x641d44 | 0 |
| expr_1 | ExprNode | (unique, 0x1000003f, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x641d4c | 1 |
| expr_3 | ExprNode | (unique, 0x100006f3, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x641d4c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x641d4c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006f3, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x641d64 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff80, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x641d64 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff88, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x641d68 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff70, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x641d68 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff78, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x641d70 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xd3eb98, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x641d70 | 9 |
| expr_19 | ExprNode | None (ram, 0x6424b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x641d74 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x641d7c | 11 |
| expr_23 | ExprNode | (unique, 0x10000703, 8) (unique, 0x100006fb, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x641d7c | 12 |
| expr_25 | ExprNode | (unique, 0x100006fb, 8) (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x641d7c | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (unique, 0x10000703, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x641d88 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x641d90 | 15 |
| expr_31 | ExprNode | (unique, 0x10000266, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x641d90 | 16 |
| expr_33 | ExprNode | (unique, 0x10000713, 8) (unique, 0x1000070b, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x641d90 | 17 |
| expr_35 | ExprNode | (unique, 0x1000070b, 8) (unique, 0x10000266, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x641d90 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000713, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x641d98 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x641da0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000027e, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x641da0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000723, 8) (unique, 0x1000071b, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x641da0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000071b, 8) (unique, 0x1000027e, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x641da0 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000723, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x641da8 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x641dac | 25 |
| expr_51 | ExprNode | (unique, 0x10000296, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x641dac | 26 |
| expr_53 | ExprNode | (unique, 0x10000733, 8) (unique, 0x1000072b, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x641dac | 27 |
| expr_55 | ExprNode | (unique, 0x1000072b, 8) (unique, 0x10000296, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x641dac | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000733, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x641db8 | 29 |
| expr_59 | ExprNode | (register, 0x4088, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x641dbc | 30 |
| expr_61 | ExprNode | (register, 0x40b8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x641dc4 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x641dcc | 32 |
| expr_65 | ExprNode | None (ram, 0x641dd8, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x641dcc | 33 |
| expr_67 | ExprNode | (unique, 0x100006b3, 4) (register, 0x4040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x641dd0 | 34 |
| expr_69 | ExprNode | (register, 0x4088, 8) (register, 0x4088, 8), (register, 0x4088, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x641dd0 | 35 |
| expr_71 | ExprNode | (register, 0x4078, 4) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x641dd0 | 36 |
| expr_73 | ExprNode | (register, 0x4050, 4) (const, 0xffffffff, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x641dd4 | 37 |
| expr_75 | ExprNode | None (ram, 0x6421c0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x641dd8 | 38 |
| expr_77 | ExprNode | (unique, 0xb700, 8) (register, 0x4088, 4) | — | — |
| stmt_78 | StmtNode | load | 0x641dd8 | 39 |
| expr_79 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x641dd8 | 40 |
| expr_81 | ExprNode | (register, 0x4088, 4) (register, 0x4088, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x641dd8 | 41 |
| expr_83 | ExprNode | (register, 0x4088, 8) (register, 0x4088, 8), (register, 0x4088, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x641dd8 | 42 |
| expr_85 | ExprNode | (register, 0x4078, 4) (register, 0x4078, 4), (register, 0x4078, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x641dd8 | 43 |
| expr_87 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x1000057f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x641dd8 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff2c, 4) (register, 0x4040, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x641dd8 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff30, 4) (unique, 0x100006b3, 4), (stack, 0xfffffffffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x641dd8 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x641dd8 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x641dd8 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x641dd8 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x641dd8 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x641dd8 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x641dd8 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x641dd8 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x641dd8 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x641dd8 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff95, 1) (stack, 0xffffffffffffff95, 1), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x641dd8 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff96, 1) (stack, 0xffffffffffffff96, 1), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x641dd8 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x641dd8 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x641dd8 | 59 |
| expr_119 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x641dd8 | 60 |
| expr_121 | ExprNode | (unique, 0x100001ee, 8) (const, 0x0, 8), (const, 0xd3e238, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x641dd8 | 61 |
| expr_123 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001ee, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_124 | StmtNode | assignment | 0x641ddc | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (register, 0x4088, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x641de0 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x641de8 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x641e00 | 65 |
| expr_131 | ExprNode | None (unique, 0x49a00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x641e00 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x641e00 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x641e00 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff78, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x641e00 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x641e00 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x641e00 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x641e00 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff88, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x641e00 | 73 |
| expr_147 | ExprNode | (unique, 0x100006b7, 8) (register, 0x4048, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x641e08 | 74 |
| expr_149 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_150 | StmtNode | load | 0x641e08 | 75 |
| expr_151 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x641e08 | 76 |
| expr_153 | ExprNode | (unique, 0x100001ae, 8) (const, 0x0, 8), (const, 0xd3e238, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x641e08 | 77 |
| expr_155 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001ae, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_156 | StmtNode | load | 0x641e0c | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x641e0c | 79 |
| expr_159 | ExprNode | (unique, 0x100001f6, 8) (const, 0x0, 8), (const, 0xd3e238, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x641e0c | 80 |
| expr_161 | ExprNode | (unique, 0x100004ae, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x641e0c | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f6, 8), (unique, 0x100004ae, 8), (const,... | — | — |
| stmt_164 | StmtNode | branch | 0x641e14 | 82 |
| expr_165 | ExprNode | None (ram, 0x641e48, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x641e1c | 83 |
| expr_167 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_168 | StmtNode | load | 0x641e1c | 84 |
| expr_169 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x641e1c | 85 |
| expr_171 | ExprNode | (unique, 0x100001b6, 8) (const, 0x0, 8), (const, 0xd3e238, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x641e1c | 86 |
| expr_173 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001b6, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_174 | StmtNode | load | 0x641e20 | 87 |
| expr_175 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_176 | StmtNode | load | 0x641e20 | 88 |
| expr_177 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x641e20 | 89 |
| expr_179 | ExprNode | (unique, 0x10000226, 8) (const, 0x0, 8), (const, 0xd3e238, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x641e20 | 90 |
| expr_181 | ExprNode | (unique, 0x10000236, 8) (const, 0x0, 8), (const, 0xd3e238, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x641e20 | 91 |
| expr_183 | ExprNode | (unique, 0x100004be, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x641e20 | 92 |
| expr_185 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000226, 8), (unique, 0x100004be, 8), (const,... | — | — |
| stmt_186 | StmtNode | assignment | 0x641e20 | 93 |
| expr_187 | ExprNode | (unique, 0x100004ce, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x641e20 | 94 |
| expr_189 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000236, 8), (unique, 0x100004ce, 8), (const... | — | — |
| stmt_190 | StmtNode | assignment | 0x641e24 | 95 |
| expr_191 | ExprNode | (unique, 0x22f00, 4) (register, 0x4088, 4), (const, 0x5, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x641e24 | 96 |
| expr_193 | ExprNode | (register, 0x4088, 8) (unique, 0x22f00, 4) | — | — |
| stmt_194 | StmtNode | load | 0x641e2c | 97 |
| expr_195 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x641e2c | 98 |
| expr_197 | ExprNode | (unique, 0x10000246, 8) (const, 0x0, 8), (const, 0xd3e238, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x641e2c | 99 |
| expr_199 | ExprNode | (unique, 0x100004de, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x641e2c | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000246, 8), (unique, 0x100004de, 8), (const,... | — | — |
| stmt_202 | StmtNode | branch | 0x641e34 | 101 |
| expr_203 | ExprNode | None (ram, 0x6421c0, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x641e3c | 102 |
| expr_205 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_206 | StmtNode | load | 0x641e3c | 103 |
| expr_207 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x641e3c | 104 |
| expr_209 | ExprNode | (unique, 0x100001be, 8) (const, 0x0, 8), (const, 0xd3e238, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x641e3c | 105 |
| expr_211 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001be, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_212 | StmtNode | load | 0x641e40 | 106 |
| expr_213 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x641e40 | 107 |
| expr_215 | ExprNode | (unique, 0x10000206, 8) (const, 0x0, 8), (const, 0xd3e238, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x641e40 | 108 |
| expr_217 | ExprNode | (unique, 0x100004ee, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x641e40 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000206, 8), (unique, 0x100004ee, 8), (const,... | — | — |
| stmt_220 | StmtNode | assignment | 0x641e48 | 110 |
| expr_221 | ExprNode | (unique, 0x22f00, 4) (register, 0x4088, 4), (const, 0x3, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x641e48 | 111 |
| expr_223 | ExprNode | (register, 0x4088, 8) (unique, 0x22f00, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x641e48 | 112 |
| expr_225 | ExprNode | (unique, 0x49a00, 4) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x641e48 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff2c, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x641e48 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (unique, 0x48f... | — | — |
| stmt_230 | StmtNode | assignment | 0x641e4c | 115 |
| expr_231 | ExprNode | (register, 0x4050, 4) (const, 0xffffffff, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x641e50 | 116 |
| expr_233 | ExprNode | None (ram, 0x6421c0, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x641e58 | 117 |
| expr_235 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_236 | StmtNode | load | 0x641e58 | 118 |
| expr_237 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x641e58 | 119 |
| expr_239 | ExprNode | (unique, 0x100001c6, 8) (const, 0x0, 8), (const, 0xd3e238, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x641e58 | 120 |
| expr_241 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001c6, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_242 | StmtNode | load | 0x641e5c | 121 |
| expr_243 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x641e5c | 122 |
| expr_245 | ExprNode | (unique, 0x10000216, 8) (const, 0x0, 8), (const, 0xd3e238, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x641e5c | 123 |
| expr_247 | ExprNode | (unique, 0x100004fe, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x641e5c | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000216, 8), (unique, 0x100004fe, 8), (const,... | — | — |
| stmt_250 | StmtNode | assignment | 0x641e60 | 125 |
| expr_251 | ExprNode | (unique, 0x22f00, 4) (register, 0x4088, 4), (const, 0x3, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x641e60 | 126 |
| expr_253 | ExprNode | (register, 0x4088, 8) (unique, 0x22f00, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x641e64 | 127 |
| expr_255 | ExprNode | None (ram, 0x6421c0, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x641e68 | 128 |
| expr_257 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_258 | StmtNode | load | 0x641e68 | 129 |
| expr_259 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x641e68 | 130 |
| expr_261 | ExprNode | (unique, 0x100001ce, 8) (const, 0x0, 8), (const, 0xd3e238, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x641e68 | 131 |
| expr_263 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001ce, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_264 | StmtNode | assignment | 0x641e6c | 132 |
| expr_265 | ExprNode | (unique, 0x22f00, 4) (register, 0x4088, 4), (const, 0x2, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x641e6c | 133 |
| expr_267 | ExprNode | (register, 0x4088, 8) (unique, 0x22f00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x641e70 | 134 |
| expr_269 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 4), (unique, 0x49a00, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x641e74 | 135 |
| expr_271 | ExprNode | None (ram, 0x641f70, 1), (register, 0x108, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x641e78 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x641e7c | 137 |
| expr_275 | ExprNode | (register, 0x4048, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x641e80 | 138 |
| expr_277 | ExprNode | None (ram, 0x642184, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x641e80 | 139 |
| expr_279 | ExprNode | (unique, 0x100005ef, 8) (unique, 0x100007b3, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x641e80 | 140 |
| expr_281 | ExprNode | (unique, 0x100007b3, 8) (register, 0x4048, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x641e84 | 141 |
| expr_283 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x641e88 | 142 |
| expr_285 | ExprNode | None (ram, 0x641fa0, 1), (register, 0x108, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x641e90 | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff74, 4), (const, 0xffffffff, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x641e94 | 144 |
| expr_289 | ExprNode | None (ram, 0x641fe8, 1), (register, 0x108, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x641e9c | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff78, 4), (const, 0xffffffff, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x641ea0 | 146 |
| expr_293 | ExprNode | None (ram, 0x642000, 1), (register, 0x108, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x641ea8 | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff7c, 4), (const, 0xffffffff, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x641eac | 148 |
| expr_297 | ExprNode | None (ram, 0x642048, 1), (register, 0x108, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x641eb4 | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff80, 4), (const, 0xffffffff, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x641eb8 | 150 |
| expr_301 | ExprNode | None (ram, 0x642090, 1), (register, 0x108, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x641ec0 | 151 |
| expr_303 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff84, 4), (const, 0xffffffff, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x641ec4 | 152 |
| expr_305 | ExprNode | None (ram, 0x6420a8, 1), (register, 0x108, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x641ecc | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff88, 4), (const, 0xffffffff, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x641ed0 | 154 |
| expr_309 | ExprNode | None (ram, 0x6420f0, 1), (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x641ed8 | 155 |
| expr_311 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff8c, 4), (const, 0xffffffff, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x641edc | 156 |
| expr_313 | ExprNode | None (ram, 0x641f64, 1), (register, 0x108, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x641ee4 | 157 |
| expr_315 | ExprNode | (register, 0x4050, 8) (const, 0x7, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x641ee8 | 158 |
| expr_317 | ExprNode | None (ram, 0x6420f8, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x641ee8 | 159 |
| expr_319 | ExprNode | (unique, 0x10000667, 8) (unique, 0x23700, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x641eec | 160 |
| expr_321 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_322 | StmtNode | load | 0x641eec | 161 |
| expr_323 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x641eec | 162 |
| expr_325 | ExprNode | (unique, 0x100001d6, 8) (const, 0x0, 8), (const, 0xd3e238, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x641eec | 163 |
| expr_327 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001d6, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_328 | StmtNode | assignment | 0x641ef0 | 164 |
| expr_329 | ExprNode | (unique, 0x22f00, 4) (register, 0x4088, 4), (const, 0x2, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x641ef0 | 165 |
| expr_331 | ExprNode | (register, 0x4088, 8) (unique, 0x22f00, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x641ef4 | 166 |
| expr_333 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 4), (unique, 0x49a00, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x641ef8 | 167 |
| expr_335 | ExprNode | None (ram, 0x641f88, 1), (register, 0x108, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x641efc | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x641f00 | 169 |
| expr_339 | ExprNode | (register, 0x4048, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x641f04 | 170 |
| expr_341 | ExprNode | None (ram, 0x6421b0, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x641f04 | 171 |
| expr_343 | ExprNode | (unique, 0x100005af, 8) (unique, 0x10000773, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x641f04 | 172 |
| expr_345 | ExprNode | (unique, 0x10000773, 8) (register, 0x4048, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x641f08 | 173 |
| expr_347 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x641f0c | 174 |
| expr_349 | ExprNode | None (ram, 0x641fac, 1), (register, 0x108, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x641f14 | 175 |
| expr_351 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff74, 4), (const, 0xffffffff, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x641f18 | 176 |
| expr_353 | ExprNode | None (ram, 0x641ff4, 1), (register, 0x108, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x641f20 | 177 |
| expr_355 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff78, 4), (const, 0xffffffff, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x641f24 | 178 |
| expr_357 | ExprNode | None (ram, 0x64200c, 1), (register, 0x108, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x641f2c | 179 |
| expr_359 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff7c, 4), (const, 0xffffffff, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x641f30 | 180 |
| expr_361 | ExprNode | None (ram, 0x642054, 1), (register, 0x108, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x641f38 | 181 |
| expr_363 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff80, 4), (const, 0xffffffff, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x641f3c | 182 |
| expr_365 | ExprNode | None (ram, 0x64209c, 1), (register, 0x108, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x641f44 | 183 |
| expr_367 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff84, 4), (const, 0xffffffff, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x641f48 | 184 |
| expr_369 | ExprNode | None (ram, 0x6420b4, 1), (register, 0x108, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x641f50 | 185 |
| expr_371 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff88, 4), (const, 0xffffffff, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x641f54 | 186 |
| expr_373 | ExprNode | None (ram, 0x642110, 1), (register, 0x108, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x641f5c | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff8c, 4), (const, 0xffffffff, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x641f60 | 188 |
| expr_377 | ExprNode | None (ram, 0x64214c, 1), (register, 0x108, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x641f64 | 189 |
| expr_379 | ExprNode | (register, 0x4050, 4) (const, 0xffffffff, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x641d44 | (unique, 0x1000003f, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000003f, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x641d4c | (unique, 0x100006f3, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x100006f3, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 2 | 0x641d4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x641d4c | (unique, 0xc200, 8) = cast((unique, 0x100006f3, 8)) | (unique, 0xc200, 8) | (unique, 0x100006f3, 8) | inferred |
| 4 | 0x641d64 | (stack, 0xffffffffffffff80, 8) = copy((const, 0xffffffffffffffff, 8)) | (stack, 0xffffffffffffff80, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 5 | 0x641d64 | (stack, 0xffffffffffffff88, 8) = copy((const, 0xffffffffffffffff, 8)) | (stack, 0xffffffffffffff88, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 6 | 0x641d68 | (stack, 0xffffffffffffff70, 8) = copy((const, 0xffffffffffffffff, 8)) | (stack, 0xffffffffffffff70, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 7 | 0x641d68 | (stack, 0xffffffffffffff78, 8) = copy((const, 0xffffffffffffffff, 8)) | (stack, 0xffffffffffffff78, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 8 | 0x641d70 | (unique, 0x31500, 1) = int_notequal((ram, 0xd3eb98, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xd3eb98, 4), (const, 0x0, 4) | inferred |
| 9 | 0x641d70 | if ((unique, 0x31500, 1)) goto (ram, 0x6424b8, 1) |  | (ram, 0x6424b8, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x641d74 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 11 | 0x641d7c | (unique, 0x10000703, 8) = int_or((unique, 0x100006fb, 8), (const, 0x4, 8)) | (unique, 0x10000703, 8) | (unique, 0x100006fb, 8), (const, 0x4, 8) | inferred |
| 12 | 0x641d7c | (unique, 0x100006fb, 8) = cast((register, 0x4040, 8)) | (unique, 0x100006fb, 8) | (register, 0x4040, 8) | inferred |
| 13 | 0x641d7c | (register, 0x4048, 8) = cast((unique, 0x10000703, 8)) | (register, 0x4048, 8) | (unique, 0x10000703, 8) | inferred |
| 14 | 0x641d88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 15 | 0x641d90 | (unique, 0x10000266, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x10000266, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 16 | 0x641d90 | (unique, 0x10000713, 8) = (unique, 0x1000070b, 8) + (const, 0x4, 8) | (unique, 0x10000713, 8) | (unique, 0x1000070b, 8), (const, 0x4, 8) | exact |
| 17 | 0x641d90 | (unique, 0x1000070b, 8) = cast((unique, 0x10000266, 8)) | (unique, 0x1000070b, 8) | (unique, 0x10000266, 8) | inferred |
| 18 | 0x641d90 | (unique, 0x23700, 8) = cast((unique, 0x10000713, 8)) | (unique, 0x23700, 8) | (unique, 0x10000713, 8) | inferred |
| 19 | 0x641d98 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 20 | 0x641da0 | (unique, 0x1000027e, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x1000027e, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 21 | 0x641da0 | (unique, 0x10000723, 8) = (unique, 0x1000071b, 8) + (const, 0x4, 8) | (unique, 0x10000723, 8) | (unique, 0x1000071b, 8), (const, 0x4, 8) | exact |
| 22 | 0x641da0 | (unique, 0x1000071b, 8) = cast((unique, 0x1000027e, 8)) | (unique, 0x1000071b, 8) | (unique, 0x1000027e, 8) | inferred |
| 23 | 0x641da0 | (unique, 0x23700, 8) = cast((unique, 0x10000723, 8)) | (unique, 0x23700, 8) | (unique, 0x10000723, 8) | inferred |
| 24 | 0x641da8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 25 | 0x641dac | (unique, 0x10000296, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x10000296, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 26 | 0x641dac | (unique, 0x10000733, 8) = (unique, 0x1000072b, 8) + (const, 0x4, 8) | (unique, 0x10000733, 8) | (unique, 0x1000072b, 8), (const, 0x4, 8) | exact |
| 27 | 0x641dac | (unique, 0x1000072b, 8) = cast((unique, 0x10000296, 8)) | (unique, 0x1000072b, 8) | (unique, 0x10000296, 8) | inferred |
| 28 | 0x641dac | (unique, 0x23700, 8) = cast((unique, 0x10000733, 8)) | (unique, 0x23700, 8) | (unique, 0x10000733, 8) | inferred |
| 29 | 0x641db8 | (register, 0x4088, 8) = copy((const, 0x0, 8)) | (register, 0x4088, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x641dbc | (register, 0x40b8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40b8, 4) | (const, 0xffffffff, 4) | inferred |
| 31 | 0x641dc4 | (register, 0x4040, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 32 | 0x641dcc | branch((ram, 0x641dd8, 1)) |  | (ram, 0x641dd8, 1) | inferred |
| 33 | 0x641dcc | (unique, 0x100006b3, 4) = copy((register, 0x4040, 4)) | (unique, 0x100006b3, 4) | (register, 0x4040, 4) | inferred |
| 34 | 0x641dd0 | (register, 0x4088, 8) = phi((register, 0x4088, 8), (register, 0x4088, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (register, 0x4088, 8) | inferred |
| 35 | 0x641dd0 | (register, 0x4078, 4) = phi((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (register, 0x4078, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 36 | 0x641dd0 | (register, 0x4050, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4050, 4) | (const, 0xffffffff, 4) | inferred |
| 37 | 0x641dd4 | branch((ram, 0x6421c0, 1)) |  | (ram, 0x6421c0, 1) | inferred |
| 38 | 0x641dd8 | (unique, 0xb700, 8) = int_sext((register, 0x4088, 4)) | (unique, 0xb700, 8) | (register, 0x4088, 4) | inferred |
| 39 | 0x641dd8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 40 | 0x641dd8 | (register, 0x4088, 4) = subpiece((register, 0x4088, 8), (const, 0x0, 4)) | (register, 0x4088, 4) | (register, 0x4088, 8), (const, 0x0, 4) | inferred |
| 41 | 0x641dd8 | (register, 0x4088, 8) = phi((register, 0x4088, 8), (register, 0x4088, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (register, 0x4088, 8) | inferred |
| 42 | 0x641dd8 | (register, 0x4078, 4) = phi((register, 0x4078, 4), (register, 0x4078, 4)) | (register, 0x4078, 4) | (register, 0x4078, 4), (register, 0x4078, 4) | inferred |
| 43 | 0x641dd8 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x1000057f, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x1000057f, 4) | inferred |
| 44 | 0x641dd8 | (stack, 0xffffffffffffff2c, 4) = phi((register, 0x4040, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (register, 0x4040, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 45 | 0x641dd8 | (stack, 0xffffffffffffff30, 4) = phi((unique, 0x100006b3, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (unique, 0x100006b3, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 46 | 0x641dd8 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 47 | 0x641dd8 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 48 | 0x641dd8 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 49 | 0x641dd8 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 50 | 0x641dd8 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 51 | 0x641dd8 | (stack, 0xffffffffffffff91, 1) = phi((stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1) | inferred |
| 52 | 0x641dd8 | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1) | inferred |
| 53 | 0x641dd8 | (stack, 0xffffffffffffff93, 1) = phi((stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1) | inferred |
| 54 | 0x641dd8 | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 55 | 0x641dd8 | (stack, 0xffffffffffffff95, 1) = phi((stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1) | inferred |
| 56 | 0x641dd8 | (stack, 0xffffffffffffff96, 1) = phi((stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1) | inferred |
| 57 | 0x641dd8 | (stack, 0xffffffffffffff97, 1) = phi((stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1) | inferred |
| 58 | 0x641dd8 | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 59 | 0x641dd8 | (ram, 0xd3eb98, 4) = phi((ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4) | inferred |
| 60 | 0x641dd8 | (unique, 0x100001ee, 8) = ptrsub((const, 0x0, 8), (const, 0xd3e238, 8)) | (unique, 0x100001ee, 8) | (const, 0x0, 8), (const, 0xd3e238, 8) | inferred |
| 61 | 0x641dd8 | (unique, 0xe300, 8) = ptradd((unique, 0x100001ee, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ee, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 62 | 0x641ddc | (register, 0x4040, 8) = int_sext((register, 0x4088, 4)) | (register, 0x4040, 8) | (register, 0x4088, 4) | inferred |
| 63 | 0x641de0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 64 | 0x641de8 | (register, 0x4048, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 65 | 0x641e00 | goto *((unique, 0x49a00, 4)) |  | (unique, 0x49a00, 4) | inferred |
| 66 | 0x641e00 | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | inferred |
| 67 | 0x641e00 | (stack, 0xffffffffffffff78, 4) = subpiece((stack, 0xffffffffffffff78, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 8), (const, 0x0, 8) | inferred |
| 68 | 0x641e00 | (stack, 0xffffffffffffff7c, 4) = subpiece((stack, 0xffffffffffffff78, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff78, 8), (const, 0x4, 8) | inferred |
| 69 | 0x641e00 | (stack, 0xffffffffffffff80, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | inferred |
| 70 | 0x641e00 | (stack, 0xffffffffffffff84, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | inferred |
| 71 | 0x641e00 | (stack, 0xffffffffffffff88, 4) = subpiece((stack, 0xffffffffffffff88, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 8), (const, 0x0, 8) | inferred |
| 72 | 0x641e00 | (stack, 0xffffffffffffff8c, 4) = subpiece((stack, 0xffffffffffffff88, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff88, 8), (const, 0x4, 8) | inferred |
| 73 | 0x641e00 | (unique, 0x100006b7, 8) = copy((register, 0x4048, 8)) | (unique, 0x100006b7, 8) | (register, 0x4048, 8) | inferred |
| 74 | 0x641e08 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 75 | 0x641e08 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 76 | 0x641e08 | (unique, 0x100001ae, 8) = ptrsub((const, 0x0, 8), (const, 0xd3e238, 8)) | (unique, 0x100001ae, 8) | (const, 0x0, 8), (const, 0xd3e238, 8) | inferred |
| 77 | 0x641e08 | (unique, 0xe300, 8) = ptradd((unique, 0x100001ae, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ae, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 78 | 0x641e0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x641e0c | (unique, 0x100001f6, 8) = ptrsub((const, 0x0, 8), (const, 0xd3e238, 8)) | (unique, 0x100001f6, 8) | (const, 0x0, 8), (const, 0xd3e238, 8) | inferred |
| 80 | 0x641e0c | (unique, 0x100004ae, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x100004ae, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 81 | 0x641e0c | (unique, 0xc000, 8) = ptradd((unique, 0x100001f6, 8), (unique, 0x100004ae, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f6, 8), (unique, 0x100004ae, 8), (const, 0x4, 8) | inferred |
| 82 | 0x641e14 | branch((ram, 0x641e48, 1)) |  | (ram, 0x641e48, 1) | inferred |
| 83 | 0x641e1c | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 84 | 0x641e1c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 85 | 0x641e1c | (unique, 0x100001b6, 8) = ptrsub((const, 0x0, 8), (const, 0xd3e238, 8)) | (unique, 0x100001b6, 8) | (const, 0x0, 8), (const, 0xd3e238, 8) | inferred |
| 86 | 0x641e1c | (unique, 0xe300, 8) = ptradd((unique, 0x100001b6, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b6, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 87 | 0x641e20 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 88 | 0x641e20 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 89 | 0x641e20 | (unique, 0x10000226, 8) = ptrsub((const, 0x0, 8), (const, 0xd3e238, 8)) | (unique, 0x10000226, 8) | (const, 0x0, 8), (const, 0xd3e238, 8) | inferred |
| 90 | 0x641e20 | (unique, 0x10000236, 8) = ptrsub((const, 0x0, 8), (const, 0xd3e238, 8)) | (unique, 0x10000236, 8) | (const, 0x0, 8), (const, 0xd3e238, 8) | inferred |
| 91 | 0x641e20 | (unique, 0x100004be, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x100004be, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 92 | 0x641e20 | (unique, 0xef00, 8) = ptradd((unique, 0x10000226, 8), (unique, 0x100004be, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000226, 8), (unique, 0x100004be, 8), (const, 0x4, 8) | inferred |
| 93 | 0x641e20 | (unique, 0x100004ce, 8) = (register, 0x4040, 8) + (const, 0x3, 8) | (unique, 0x100004ce, 8) | (register, 0x4040, 8), (const, 0x3, 8) | exact |
| 94 | 0x641e20 | (unique, 0x47f00, 8) = ptradd((unique, 0x10000236, 8), (unique, 0x100004ce, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000236, 8), (unique, 0x100004ce, 8), (const, 0x4, 8) | inferred |
| 95 | 0x641e24 | (unique, 0x22f00, 4) = (register, 0x4088, 4) + (const, 0x5, 4) | (unique, 0x22f00, 4) | (register, 0x4088, 4), (const, 0x5, 4) | exact |
| 96 | 0x641e24 | (register, 0x4088, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4088, 8) | (unique, 0x22f00, 4) | inferred |
| 97 | 0x641e2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x641e2c | (unique, 0x10000246, 8) = ptrsub((const, 0x0, 8), (const, 0xd3e238, 8)) | (unique, 0x10000246, 8) | (const, 0x0, 8), (const, 0xd3e238, 8) | inferred |
| 99 | 0x641e2c | (unique, 0x100004de, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x100004de, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 100 | 0x641e2c | (unique, 0xc000, 8) = ptradd((unique, 0x10000246, 8), (unique, 0x100004de, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000246, 8), (unique, 0x100004de, 8), (const, 0x4, 8) | inferred |
| 101 | 0x641e34 | branch((ram, 0x6421c0, 1)) |  | (ram, 0x6421c0, 1) | inferred |
| 102 | 0x641e3c | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 103 | 0x641e3c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 104 | 0x641e3c | (unique, 0x100001be, 8) = ptrsub((const, 0x0, 8), (const, 0xd3e238, 8)) | (unique, 0x100001be, 8) | (const, 0x0, 8), (const, 0xd3e238, 8) | inferred |
| 105 | 0x641e3c | (unique, 0xe300, 8) = ptradd((unique, 0x100001be, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001be, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 106 | 0x641e40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x641e40 | (unique, 0x10000206, 8) = ptrsub((const, 0x0, 8), (const, 0xd3e238, 8)) | (unique, 0x10000206, 8) | (const, 0x0, 8), (const, 0xd3e238, 8) | inferred |
| 108 | 0x641e40 | (unique, 0x100004ee, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x100004ee, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 109 | 0x641e40 | (unique, 0xc000, 8) = ptradd((unique, 0x10000206, 8), (unique, 0x100004ee, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000206, 8), (unique, 0x100004ee, 8), (const, 0x4, 8) | inferred |
| 110 | 0x641e48 | (unique, 0x22f00, 4) = (register, 0x4088, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4088, 4), (const, 0x3, 4) | exact |
| 111 | 0x641e48 | (register, 0x4088, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4088, 8) | (unique, 0x22f00, 4) | inferred |
| 112 | 0x641e48 | (unique, 0x49a00, 4) = phi((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (unique, 0x49a00, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 113 | 0x641e48 | (stack, 0xffffffffffffff2c, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 114 | 0x641e48 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (unique, 0x48f00, 4) | inferred |
| 115 | 0x641e4c | (register, 0x4050, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4050, 4) | (const, 0xffffffff, 4) | inferred |
| 116 | 0x641e50 | branch((ram, 0x6421c0, 1)) |  | (ram, 0x6421c0, 1) | inferred |
| 117 | 0x641e58 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 118 | 0x641e58 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 119 | 0x641e58 | (unique, 0x100001c6, 8) = ptrsub((const, 0x0, 8), (const, 0xd3e238, 8)) | (unique, 0x100001c6, 8) | (const, 0x0, 8), (const, 0xd3e238, 8) | inferred |
| 120 | 0x641e58 | (unique, 0xe300, 8) = ptradd((unique, 0x100001c6, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c6, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 121 | 0x641e5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x641e5c | (unique, 0x10000216, 8) = ptrsub((const, 0x0, 8), (const, 0xd3e238, 8)) | (unique, 0x10000216, 8) | (const, 0x0, 8), (const, 0xd3e238, 8) | inferred |
| 123 | 0x641e5c | (unique, 0x100004fe, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x100004fe, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 124 | 0x641e5c | (unique, 0xc000, 8) = ptradd((unique, 0x10000216, 8), (unique, 0x100004fe, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000216, 8), (unique, 0x100004fe, 8), (const, 0x4, 8) | inferred |
| 125 | 0x641e60 | (unique, 0x22f00, 4) = (register, 0x4088, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4088, 4), (const, 0x3, 4) | exact |
| 126 | 0x641e60 | (register, 0x4088, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4088, 8) | (unique, 0x22f00, 4) | inferred |
| 127 | 0x641e64 | branch((ram, 0x6421c0, 1)) |  | (ram, 0x6421c0, 1) | inferred |
| 128 | 0x641e68 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 129 | 0x641e68 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 130 | 0x641e68 | (unique, 0x100001ce, 8) = ptrsub((const, 0x0, 8), (const, 0xd3e238, 8)) | (unique, 0x100001ce, 8) | (const, 0x0, 8), (const, 0xd3e238, 8) | inferred |
| 131 | 0x641e68 | (unique, 0xe300, 8) = ptradd((unique, 0x100001ce, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ce, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 132 | 0x641e6c | (unique, 0x22f00, 4) = (register, 0x4088, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4088, 4), (const, 0x2, 4) | exact |
| 133 | 0x641e6c | (register, 0x4088, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4088, 8) | (unique, 0x22f00, 4) | inferred |
| 134 | 0x641e70 | (register, 0x108, 1) = int_equal((register, 0x40b8, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (register, 0x40b8, 4), (unique, 0x49a00, 4) | inferred |
| 135 | 0x641e74 | if ((register, 0x108, 1)) goto (ram, 0x641f70, 1) |  | (ram, 0x641f70, 1), (register, 0x108, 1) | inferred |
| 136 | 0x641e78 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 137 | 0x641e7c | (register, 0x4048, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x4048, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 138 | 0x641e80 | branch((ram, 0x642184, 1)) |  | (ram, 0x642184, 1) | inferred |
| 139 | 0x641e80 | (unique, 0x100005ef, 8) = copy((unique, 0x100007b3, 8)) | (unique, 0x100005ef, 8) | (unique, 0x100007b3, 8) | inferred |
| 140 | 0x641e80 | (unique, 0x100007b3, 8) = cast((register, 0x4048, 8)) | (unique, 0x100007b3, 8) | (register, 0x4048, 8) | inferred |
| 141 | 0x641e84 | (register, 0x108, 1) = int_equal((register, 0x40b8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x40b8, 4), (const, 0xffffffff, 4) | inferred |
| 142 | 0x641e88 | if ((register, 0x108, 1)) goto (ram, 0x641fa0, 1) |  | (ram, 0x641fa0, 1), (register, 0x108, 1) | inferred |
| 143 | 0x641e90 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff74, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff74, 4), (const, 0xffffffff, 4) | inferred |
| 144 | 0x641e94 | if ((register, 0x108, 1)) goto (ram, 0x641fe8, 1) |  | (ram, 0x641fe8, 1), (register, 0x108, 1) | inferred |
| 145 | 0x641e9c | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff78, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff78, 4), (const, 0xffffffff, 4) | inferred |
| 146 | 0x641ea0 | if ((register, 0x108, 1)) goto (ram, 0x642000, 1) |  | (ram, 0x642000, 1), (register, 0x108, 1) | inferred |
| 147 | 0x641ea8 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff7c, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff7c, 4), (const, 0xffffffff, 4) | inferred |
| 148 | 0x641eac | if ((register, 0x108, 1)) goto (ram, 0x642048, 1) |  | (ram, 0x642048, 1), (register, 0x108, 1) | inferred |
| 149 | 0x641eb4 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff80, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff80, 4), (const, 0xffffffff, 4) | inferred |
| 150 | 0x641eb8 | if ((register, 0x108, 1)) goto (ram, 0x642090, 1) |  | (ram, 0x642090, 1), (register, 0x108, 1) | inferred |
| 151 | 0x641ec0 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff84, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff84, 4), (const, 0xffffffff, 4) | inferred |
| 152 | 0x641ec4 | if ((register, 0x108, 1)) goto (ram, 0x6420a8, 1) |  | (ram, 0x6420a8, 1), (register, 0x108, 1) | inferred |
| 153 | 0x641ecc | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff88, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff88, 4), (const, 0xffffffff, 4) | inferred |
| 154 | 0x641ed0 | if ((register, 0x108, 1)) goto (ram, 0x6420f0, 1) |  | (ram, 0x6420f0, 1), (register, 0x108, 1) | inferred |
| 155 | 0x641ed8 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff8c, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff8c, 4), (const, 0xffffffff, 4) | inferred |
| 156 | 0x641edc | if ((register, 0x108, 1)) goto (ram, 0x641f64, 1) |  | (ram, 0x641f64, 1), (register, 0x108, 1) | inferred |
| 157 | 0x641ee4 | (register, 0x4050, 8) = copy((const, 0x7, 8)) | (register, 0x4050, 8) | (const, 0x7, 8) | inferred |
| 158 | 0x641ee8 | branch((ram, 0x6420f8, 1)) |  | (ram, 0x6420f8, 1) | inferred |
| 159 | 0x641ee8 | (unique, 0x10000667, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000667, 8) | (unique, 0x23700, 8) | inferred |
| 160 | 0x641eec | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 161 | 0x641eec | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 162 | 0x641eec | (unique, 0x100001d6, 8) = ptrsub((const, 0x0, 8), (const, 0xd3e238, 8)) | (unique, 0x100001d6, 8) | (const, 0x0, 8), (const, 0xd3e238, 8) | inferred |
| 163 | 0x641eec | (unique, 0xe300, 8) = ptradd((unique, 0x100001d6, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d6, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 164 | 0x641ef0 | (unique, 0x22f00, 4) = (register, 0x4088, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4088, 4), (const, 0x2, 4) | exact |
| 165 | 0x641ef0 | (register, 0x4088, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4088, 8) | (unique, 0x22f00, 4) | inferred |
| 166 | 0x641ef4 | (register, 0x108, 1) = int_equal((register, 0x40b8, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (register, 0x40b8, 4), (unique, 0x49a00, 4) | inferred |
| 167 | 0x641ef8 | if ((register, 0x108, 1)) goto (ram, 0x641f88, 1) |  | (ram, 0x641f88, 1), (register, 0x108, 1) | inferred |
| 168 | 0x641efc | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 169 | 0x641f00 | (register, 0x4048, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x4048, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 170 | 0x641f04 | branch((ram, 0x6421b0, 1)) |  | (ram, 0x6421b0, 1) | inferred |
| 171 | 0x641f04 | (unique, 0x100005af, 8) = copy((unique, 0x10000773, 8)) | (unique, 0x100005af, 8) | (unique, 0x10000773, 8) | inferred |
| 172 | 0x641f04 | (unique, 0x10000773, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000773, 8) | (register, 0x4048, 8) | inferred |
| 173 | 0x641f08 | (register, 0x108, 1) = int_equal((register, 0x40b8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x40b8, 4), (const, 0xffffffff, 4) | inferred |
| 174 | 0x641f0c | if ((register, 0x108, 1)) goto (ram, 0x641fac, 1) |  | (ram, 0x641fac, 1), (register, 0x108, 1) | inferred |
| 175 | 0x641f14 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff74, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff74, 4), (const, 0xffffffff, 4) | inferred |
| 176 | 0x641f18 | if ((register, 0x108, 1)) goto (ram, 0x641ff4, 1) |  | (ram, 0x641ff4, 1), (register, 0x108, 1) | inferred |
| 177 | 0x641f20 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff78, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff78, 4), (const, 0xffffffff, 4) | inferred |
| 178 | 0x641f24 | if ((register, 0x108, 1)) goto (ram, 0x64200c, 1) |  | (ram, 0x64200c, 1), (register, 0x108, 1) | inferred |
| 179 | 0x641f2c | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff7c, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff7c, 4), (const, 0xffffffff, 4) | inferred |
| 180 | 0x641f30 | if ((register, 0x108, 1)) goto (ram, 0x642054, 1) |  | (ram, 0x642054, 1), (register, 0x108, 1) | inferred |
| 181 | 0x641f38 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff80, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff80, 4), (const, 0xffffffff, 4) | inferred |
| 182 | 0x641f3c | if ((register, 0x108, 1)) goto (ram, 0x64209c, 1) |  | (ram, 0x64209c, 1), (register, 0x108, 1) | inferred |
| 183 | 0x641f44 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff84, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff84, 4), (const, 0xffffffff, 4) | inferred |
| 184 | 0x641f48 | if ((register, 0x108, 1)) goto (ram, 0x6420b4, 1) |  | (ram, 0x6420b4, 1), (register, 0x108, 1) | inferred |
| 185 | 0x641f50 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff88, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff88, 4), (const, 0xffffffff, 4) | inferred |
| 186 | 0x641f54 | if ((register, 0x108, 1)) goto (ram, 0x642110, 1) |  | (ram, 0x642110, 1), (register, 0x108, 1) | inferred |
| 187 | 0x641f5c | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff8c, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff8c, 4), (const, 0xffffffff, 4) | inferred |
| 188 | 0x641f60 | if ((register, 0x108, 1)) goto (ram, 0x64214c, 1) |  | (ram, 0x64214c, 1), (register, 0x108, 1) | inferred |
| 189 | 0x641f64 | (register, 0x4050, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4050, 4) | (const, 0xffffffff, 4) | inferred |
| 190 | 0x641f68 | (register, 0x4088, 8) = int_and((unique, 0x23700, 8), (const, 0xffffffff, 8)) | (register, 0x4088, 8) | (unique, 0x23700, 8), (const, 0xffffffff, 8) | inferred |
| 191 | 0x641f6c | branch((ram, 0x6421c0, 1)) |  | (ram, 0x6421c0, 1) | inferred |
| 192 | 0x641f74 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff74, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff74, 4), (unique, 0x49a00, 4) | inferred |
| 193 | 0x641f78 | if ((register, 0x108, 1)) goto (ram, 0x641fb8, 1) |  | (ram, 0x641fb8, 1), (register, 0x108, 1) | inferred |
| 194 | 0x641f80 | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 195 | 0x641f84 | branch((ram, 0x642184, 1)) |  | (ram, 0x642184, 1) | inferred |
| 196 | 0x641f84 | (unique, 0x100005f7, 8) = copy((register, 0x4048, 8)) | (unique, 0x100005f7, 8) | (register, 0x4048, 8) | inferred |
| 197 | 0x641f8c | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff74, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff74, 4), (unique, 0x49a00, 4) | inferred |
| 198 | 0x641f90 | if ((register, 0x108, 1)) goto (ram, 0x641fd0, 1) |  | (ram, 0x641fd0, 1), (register, 0x108, 1) | inferred |
| 199 | 0x641f98 | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 200 | 0x641f9c | branch((ram, 0x6421b0, 1)) |  | (ram, 0x6421b0, 1) | inferred |
| 201 | 0x641f9c | (unique, 0x100005b7, 8) = copy((register, 0x4048, 8)) | (unique, 0x100005b7, 8) | (register, 0x4048, 8) | inferred |
| 202 | 0x641fa0 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 203 | 0x641fa4 | (unique, 0x1000077b, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x1000077b, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 204 | 0x641fa4 | (register, 0x4058, 8) = cast((unique, 0x1000077b, 8)) | (register, 0x4058, 8) | (unique, 0x1000077b, 8) | inferred |
| 205 | 0x641fa8 | branch((ram, 0x6420f8, 1)) |  | (ram, 0x6420f8, 1) | inferred |
| 206 | 0x641fac | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 207 | 0x641fb0 | (unique, 0x1000073b, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x1000073b, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 208 | 0x641fb0 | (register, 0x4058, 8) = cast((unique, 0x1000073b, 8)) | (register, 0x4058, 8) | (unique, 0x1000073b, 8) | inferred |
| 209 | 0x641fb4 | branch((ram, 0x642154, 1)) |  | (ram, 0x642154, 1) | inferred |
| 210 | 0x641fbc | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff78, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff78, 4), (unique, 0x49a00, 4) | inferred |
| 211 | 0x641fc0 | if ((register, 0x108, 1)) goto (ram, 0x642018, 1) |  | (ram, 0x642018, 1), (register, 0x108, 1) | inferred |
| 212 | 0x641fc8 | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 213 | 0x641fcc | branch((ram, 0x642184, 1)) |  | (ram, 0x642184, 1) | inferred |
| 214 | 0x641fcc | (unique, 0x100005ff, 8) = copy((unique, 0x100007ab, 8)) | (unique, 0x100005ff, 8) | (unique, 0x100007ab, 8) | inferred |
| 215 | 0x641fcc | (unique, 0x100007ab, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007ab, 8) | (unique, 0x23700, 8) | inferred |
| 216 | 0x641fd4 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff78, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff78, 4), (unique, 0x49a00, 4) | inferred |
| 217 | 0x641fd8 | if ((register, 0x108, 1)) goto (ram, 0x642030, 1) |  | (ram, 0x642030, 1), (register, 0x108, 1) | inferred |
| 218 | 0x641fe0 | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 219 | 0x641fe4 | branch((ram, 0x6421b0, 1)) |  | (ram, 0x6421b0, 1) | inferred |
| 220 | 0x641fe4 | (unique, 0x100005bf, 8) = copy((unique, 0x1000076b, 8)) | (unique, 0x100005bf, 8) | (unique, 0x1000076b, 8) | inferred |
| 221 | 0x641fe4 | (unique, 0x1000076b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000076b, 8) | (unique, 0x23700, 8) | inferred |
| 222 | 0x641fec | (register, 0x4050, 8) = copy((const, 0x1, 8)) | (register, 0x4050, 8) | (const, 0x1, 8) | inferred |
| 223 | 0x641ff0 | branch((ram, 0x6420f8, 1)) |  | (ram, 0x6420f8, 1) | inferred |
| 224 | 0x641ff8 | (register, 0x4050, 8) = copy((const, 0x1, 8)) | (register, 0x4050, 8) | (const, 0x1, 8) | inferred |
| 225 | 0x641ffc | branch((ram, 0x642154, 1)) |  | (ram, 0x642154, 1) | inferred |
| 226 | 0x642004 | (register, 0x4050, 8) = copy((const, 0x2, 8)) | (register, 0x4050, 8) | (const, 0x2, 8) | inferred |
| 227 | 0x642008 | branch((ram, 0x6420f8, 1)) |  | (ram, 0x6420f8, 1) | inferred |
| 228 | 0x642008 | (unique, 0x1000068f, 8) = copy((unique, 0x10000783, 8)) | (unique, 0x1000068f, 8) | (unique, 0x10000783, 8) | inferred |
| 229 | 0x642008 | (unique, 0x10000783, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000783, 8) | (unique, 0x23700, 8) | inferred |
| 230 | 0x642010 | (register, 0x4050, 8) = copy((const, 0x2, 8)) | (register, 0x4050, 8) | (const, 0x2, 8) | inferred |
| 231 | 0x642014 | branch((ram, 0x642154, 1)) |  | (ram, 0x642154, 1) | inferred |
| 232 | 0x642014 | (unique, 0x10000657, 8) = copy((unique, 0x10000743, 8)) | (unique, 0x10000657, 8) | (unique, 0x10000743, 8) | inferred |
| 233 | 0x642014 | (unique, 0x10000743, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000743, 8) | (unique, 0x23700, 8) | inferred |
| 234 | 0x64201c | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff7c, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff7c, 4), (unique, 0x49a00, 4) | inferred |
| 235 | 0x642020 | if ((register, 0x108, 1)) goto (ram, 0x642060, 1) |  | (ram, 0x642060, 1), (register, 0x108, 1) | inferred |
| 236 | 0x642028 | (register, 0x4040, 8) = copy((const, 0x3, 8)) | (register, 0x4040, 8) | (const, 0x3, 8) | inferred |
| 237 | 0x64202c | branch((ram, 0x642184, 1)) |  | (ram, 0x642184, 1) | inferred |
| 238 | 0x64202c | (unique, 0x10000607, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000607, 8) | (unique, 0x23700, 8) | inferred |
| 239 | 0x642034 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff7c, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff7c, 4), (unique, 0x49a00, 4) | inferred |
| 240 | 0x642038 | if ((register, 0x108, 1)) goto (ram, 0x642078, 1) |  | (ram, 0x642078, 1), (register, 0x108, 1) | inferred |
| 241 | 0x642040 | (register, 0x4040, 8) = copy((const, 0x3, 8)) | (register, 0x4040, 8) | (const, 0x3, 8) | inferred |
| 242 | 0x642044 | branch((ram, 0x6421b0, 1)) |  | (ram, 0x6421b0, 1) | inferred |
| 243 | 0x642044 | (unique, 0x100005c7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005c7, 8) | (unique, 0x23700, 8) | inferred |
| 244 | 0x64204c | (register, 0x4050, 8) = copy((const, 0x3, 8)) | (register, 0x4050, 8) | (const, 0x3, 8) | inferred |
| 245 | 0x642050 | branch((ram, 0x6420f8, 1)) |  | (ram, 0x6420f8, 1) | inferred |
| 246 | 0x642050 | (unique, 0x10000687, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000687, 8) | (unique, 0x23700, 8) | inferred |
| 247 | 0x642058 | (register, 0x4050, 8) = copy((const, 0x3, 8)) | (register, 0x4050, 8) | (const, 0x3, 8) | inferred |
| 248 | 0x64205c | branch((ram, 0x642154, 1)) |  | (ram, 0x642154, 1) | inferred |
| 249 | 0x64205c | (unique, 0x1000064f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000064f, 8) | (unique, 0x23700, 8) | inferred |
| 250 | 0x642064 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff80, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff80, 4), (unique, 0x49a00, 4) | inferred |
| 251 | 0x642068 | if ((register, 0x108, 1)) goto (ram, 0x6420c0, 1) |  | (ram, 0x6420c0, 1), (register, 0x108, 1) | inferred |
| 252 | 0x642070 | (register, 0x4040, 8) = copy((const, 0x4, 8)) | (register, 0x4040, 8) | (const, 0x4, 8) | inferred |
| 253 | 0x642074 | branch((ram, 0x642184, 1)) |  | (ram, 0x642184, 1) | inferred |
| 254 | 0x642074 | (unique, 0x1000060f, 8) = copy((unique, 0x100007a3, 8)) | (unique, 0x1000060f, 8) | (unique, 0x100007a3, 8) | inferred |
| 255 | 0x642074 | (unique, 0x100007a3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007a3, 8) | (unique, 0x23700, 8) | inferred |
| 256 | 0x64207c | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff80, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff80, 4), (unique, 0x49a00, 4) | inferred |
| 257 | 0x642080 | if ((register, 0x108, 1)) goto (ram, 0x6420d8, 1) |  | (ram, 0x6420d8, 1), (register, 0x108, 1) | inferred |
| 258 | 0x642088 | (register, 0x4040, 8) = copy((const, 0x4, 8)) | (register, 0x4040, 8) | (const, 0x4, 8) | inferred |
| 259 | 0x64208c | branch((ram, 0x6421b0, 1)) |  | (ram, 0x6421b0, 1) | inferred |
| 260 | 0x64208c | (unique, 0x100005cf, 8) = copy((unique, 0x10000763, 8)) | (unique, 0x100005cf, 8) | (unique, 0x10000763, 8) | inferred |
| 261 | 0x64208c | (unique, 0x10000763, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000763, 8) | (unique, 0x23700, 8) | inferred |
| 262 | 0x642094 | (register, 0x4050, 8) = copy((const, 0x4, 8)) | (register, 0x4050, 8) | (const, 0x4, 8) | inferred |
| 263 | 0x642098 | branch((ram, 0x6420f8, 1)) |  | (ram, 0x6420f8, 1) | inferred |
| 264 | 0x642098 | (unique, 0x1000067f, 8) = copy((unique, 0x1000078b, 8)) | (unique, 0x1000067f, 8) | (unique, 0x1000078b, 8) | inferred |
| 265 | 0x642098 | (unique, 0x1000078b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000078b, 8) | (unique, 0x23700, 8) | inferred |
| 266 | 0x6420a0 | (register, 0x4050, 8) = copy((const, 0x4, 8)) | (register, 0x4050, 8) | (const, 0x4, 8) | inferred |
| 267 | 0x6420a4 | branch((ram, 0x642154, 1)) |  | (ram, 0x642154, 1) | inferred |
| 268 | 0x6420a4 | (unique, 0x10000647, 8) = copy((unique, 0x1000074b, 8)) | (unique, 0x10000647, 8) | (unique, 0x1000074b, 8) | inferred |
| 269 | 0x6420a4 | (unique, 0x1000074b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000074b, 8) | (unique, 0x23700, 8) | inferred |
| 270 | 0x6420ac | (register, 0x4050, 8) = copy((const, 0x5, 8)) | (register, 0x4050, 8) | (const, 0x5, 8) | inferred |
| 271 | 0x6420b0 | branch((ram, 0x6420f8, 1)) |  | (ram, 0x6420f8, 1) | inferred |
| 272 | 0x6420b0 | (unique, 0x10000677, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000677, 8) | (unique, 0x23700, 8) | inferred |
| 273 | 0x6420b8 | (register, 0x4050, 8) = copy((const, 0x5, 8)) | (register, 0x4050, 8) | (const, 0x5, 8) | inferred |
| 274 | 0x6420bc | branch((ram, 0x642154, 1)) |  | (ram, 0x642154, 1) | inferred |
| 275 | 0x6420bc | (unique, 0x1000063f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000063f, 8) | (unique, 0x23700, 8) | inferred |
| 276 | 0x6420c4 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff84, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff84, 4), (unique, 0x49a00, 4) | inferred |
| 277 | 0x6420c8 | if ((register, 0x108, 1)) goto (ram, 0x64211c, 1) |  | (ram, 0x64211c, 1), (register, 0x108, 1) | inferred |
| 278 | 0x6420d0 | (register, 0x4040, 8) = copy((const, 0x5, 8)) | (register, 0x4040, 8) | (const, 0x5, 8) | inferred |
| 279 | 0x6420d4 | branch((ram, 0x642184, 1)) |  | (ram, 0x642184, 1) | inferred |
| 280 | 0x6420d4 | (unique, 0x10000617, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000617, 8) | (unique, 0x23700, 8) | inferred |
| 281 | 0x6420dc | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff84, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff84, 4), (unique, 0x49a00, 4) | inferred |
| 282 | 0x6420e0 | if ((register, 0x108, 1)) goto (ram, 0x642134, 1) |  | (ram, 0x642134, 1), (register, 0x108, 1) | inferred |
| 283 | 0x6420e8 | (register, 0x4040, 8) = copy((const, 0x5, 8)) | (register, 0x4040, 8) | (const, 0x5, 8) | inferred |
| 284 | 0x6420ec | branch((ram, 0x6421b0, 1)) |  | (ram, 0x6421b0, 1) | inferred |
| 285 | 0x6420ec | (unique, 0x100005d7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005d7, 8) | (unique, 0x23700, 8) | inferred |
| 286 | 0x6420f4 | (register, 0x4050, 8) = copy((const, 0x6, 8)) | (register, 0x4050, 8) | (const, 0x6, 8) | inferred |
| 287 | 0x6420f4 | (unique, 0x1000066f, 8) = copy((unique, 0x10000793, 8)) | (unique, 0x1000066f, 8) | (unique, 0x10000793, 8) | inferred |
| 288 | 0x6420f4 | (unique, 0x10000793, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000793, 8) | (unique, 0x23700, 8) | inferred |
| 289 | 0x6420f8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 290 | 0x6420f8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)... | inferred |
| 291 | 0x6420f8 | (register, 0x4058, 8) = phi((unique, 0x10000667, 8), (unique, 0x1000066f, 8), (unique, 0x10000677, 8), (unique, 0x1000067f, 8), (unique, 0x10000687, 8), (unique, 0x1000068f, 8), (unique, 0x100006b7, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x10000667, 8), (unique, 0x1000066f, 8), (unique, 0x100006... | inferred |
| 292 | 0x6420f8 | (unique, 0x100001de, 8) = ptrsub((const, 0x0, 8), (const, 0xd3e238, 8)) | (unique, 0x100001de, 8) | (const, 0x0, 8), (const, 0xd3e238, 8) | inferred |
| 293 | 0x6420f8 | (unique, 0xe300, 8) = ptradd((unique, 0x100001de, 8), (unique, 0x23700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001de, 8), (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 294 | 0x642108 | *((unique, 0xe300, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | exact |
| 295 | 0x642108 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x4a3, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x4a3, 4) | inferred |
| 296 | 0x642108 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x4a3, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x4a3, 4) | inferred |
| 297 | 0x642108 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x4a3, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x4a3, 4) | inferred |
| 298 | 0x642108 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x4a3, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x4a3, 4) | inferred |
| 299 | 0x642108 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x4a3, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x4a3, 4) | inferred |
| 300 | 0x642108 | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x4a3, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x4a3, 4) | inferred |
| 301 | 0x642108 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x4a3, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x4a3, 4) | inferred |
| 302 | 0x642108 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x4a3, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x4a3, 4) | inferred |
| 303 | 0x642108 | (unique, 0x10000346, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x10000346, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 304 | 0x642108 | (unique, 0xe300, 8) = ptradd((unique, 0x10000346, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000346, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 305 | 0x64210c | branch((ram, 0x642164, 1)) |  | (ram, 0x642164, 1) | inferred |
| 306 | 0x642114 | (register, 0x4050, 8) = copy((const, 0x6, 8)) | (register, 0x4050, 8) | (const, 0x6, 8) | inferred |
| 307 | 0x642118 | branch((ram, 0x642154, 1)) |  | (ram, 0x642154, 1) | inferred |
| 308 | 0x642118 | (unique, 0x10000637, 8) = copy((unique, 0x10000753, 8)) | (unique, 0x10000637, 8) | (unique, 0x10000753, 8) | inferred |
| 309 | 0x642118 | (unique, 0x10000753, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000753, 8) | (unique, 0x23700, 8) | inferred |
| 310 | 0x642120 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff88, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff88, 4), (unique, 0x49a00, 4) | inferred |
| 311 | 0x642124 | if ((register, 0x108, 1)) goto (ram, 0x642170, 1) |  | (ram, 0x642170, 1), (register, 0x108, 1) | inferred |
| 312 | 0x64212c | (register, 0x4040, 8) = copy((const, 0x6, 8)) | (register, 0x4040, 8) | (const, 0x6, 8) | inferred |
| 313 | 0x642130 | branch((ram, 0x642184, 1)) |  | (ram, 0x642184, 1) | inferred |
| 314 | 0x642130 | (unique, 0x1000061f, 8) = copy((unique, 0x1000079b, 8)) | (unique, 0x1000061f, 8) | (unique, 0x1000079b, 8) | inferred |
| 315 | 0x642130 | (unique, 0x1000079b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000079b, 8) | (unique, 0x23700, 8) | inferred |
| 316 | 0x642138 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff88, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff88, 4), (unique, 0x49a00, 4) | inferred |
| 317 | 0x64213c | if ((register, 0x108, 1)) goto (ram, 0x64219c, 1) |  | (ram, 0x64219c, 1), (register, 0x108, 1) | inferred |
| 318 | 0x642144 | (register, 0x4040, 8) = copy((const, 0x6, 8)) | (register, 0x4040, 8) | (const, 0x6, 8) | inferred |
| 319 | 0x642148 | branch((ram, 0x6421b0, 1)) |  | (ram, 0x6421b0, 1) | inferred |
| 320 | 0x642148 | (unique, 0x100005df, 8) = copy((unique, 0x1000075b, 8)) | (unique, 0x100005df, 8) | (unique, 0x1000075b, 8) | inferred |
| 321 | 0x642148 | (unique, 0x1000075b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000075b, 8) | (unique, 0x23700, 8) | inferred |
| 322 | 0x642150 | (register, 0x4050, 8) = copy((const, 0x7, 8)) | (register, 0x4050, 8) | (const, 0x7, 8) | inferred |
| 323 | 0x642150 | (unique, 0x1000062f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000062f, 8) | (unique, 0x23700, 8) | inferred |
| 324 | 0x642154 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 325 | 0x642154 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 326 | 0x642154 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)... | inferred |
| 327 | 0x642154 | (register, 0x4058, 8) = phi((unique, 0x1000062f, 8), (unique, 0x10000637, 8), (unique, 0x1000063f, 8), (unique, 0x10000647, 8), (unique, 0x1000064f, 8), (unique, 0x10000657, 8), (unique, 0x100006b7, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x1000062f, 8), (unique, 0x10000637, 8), (unique, 0x100006... | inferred |
| 328 | 0x642154 | (unique, 0x100001e6, 8) = ptrsub((const, 0x0, 8), (const, 0xd3e238, 8)) | (unique, 0x100001e6, 8) | (const, 0x0, 8), (const, 0xd3e238, 8) | inferred |
| 329 | 0x642154 | (unique, 0xe300, 8) = ptradd((unique, 0x100001e6, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e6, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 330 | 0x642158 | (unique, 0x22f00, 4) = (register, 0x4088, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4088, 4), (const, 0x2, 4) | exact |
| 331 | 0x642158 | (register, 0x4088, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4088, 8) | (unique, 0x22f00, 4) | inferred |
| 332 | 0x642160 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 333 | 0x642160 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x34c, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x34c, 4) | inferred |
| 334 | 0x642160 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x34c, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x34c, 4) | inferred |
| 335 | 0x642160 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x34c, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x34c, 4) | inferred |
| 336 | 0x642160 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x34c, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x34c, 4) | inferred |
| 337 | 0x642160 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x34c, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x34c, 4) | inferred |
| 338 | 0x642160 | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x34c, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x34c, 4) | inferred |
| 339 | 0x642160 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x34c, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x34c, 4) | inferred |
| 340 | 0x642160 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x34c, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x34c, 4) | inferred |
| 341 | 0x642160 | (unique, 0x1000036e, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x1000036e, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 342 | 0x642160 | (unique, 0xe300, 8) = ptradd((unique, 0x1000036e, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000036e, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 343 | 0x642164 | *((register, 0x4058, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x4048, 4) | exact |
| 344 | 0x642164 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 345 | 0x642164 | (register, 0x4048, 4) = phi((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (register, 0x4048, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 346 | 0x642164 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x34e, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x34e, 4) | inferred |
| 347 | 0x642164 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x34e, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x34e, 4) | inferred |
| 348 | 0x642164 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x34e, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x34e, 4) | inferred |
| 349 | 0x642164 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x34e, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x34e, 4) | inferred |
| 350 | 0x642164 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x34e, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x34e, 4) | inferred |
| 351 | 0x642164 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 352 | 0x642164 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x34e, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x34e, 4) | inferred |
| 353 | 0x642164 | (stack, 0xffffffffffffff91, 1) = phi((stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1) | inferred |
| 354 | 0x642164 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x34e, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x34e, 4) | inferred |
| 355 | 0x642164 | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1) | inferred |
| 356 | 0x642164 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x34e, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x34e, 4) | inferred |
| 357 | 0x642164 | (stack, 0xffffffffffffff93, 1) = phi((stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1) | inferred |
| 358 | 0x642164 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x34e, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x34e, 4) | inferred |
| 359 | 0x642164 | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 360 | 0x642164 | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x34e, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x34e, 4) | inferred |
| 361 | 0x642164 | (stack, 0xffffffffffffff95, 1) = phi((stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1) | inferred |
| 362 | 0x642164 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x34e, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x34e, 4) | inferred |
| 363 | 0x642164 | (stack, 0xffffffffffffff96, 1) = phi((stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1) | inferred |
| 364 | 0x642164 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x34e, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x34e, 4) | inferred |
| 365 | 0x642164 | (stack, 0xffffffffffffff97, 1) = phi((stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1) | inferred |
| 366 | 0x642164 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x34e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x34e, 4) | inferred |
| 367 | 0x642168 | (register, 0x4050, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4050, 4) | (const, 0xffffffff, 4) | inferred |
| 368 | 0x64216c | branch((ram, 0x6421c0, 1)) |  | (ram, 0x6421c0, 1) | inferred |
| 369 | 0x642174 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff8c, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff8c, 4), (unique, 0x49a00, 4) | inferred |
| 370 | 0x642178 | if ((register, 0x108, 1)) goto (ram, 0x641dd0, 1) |  | (ram, 0x641dd0, 1), (register, 0x108, 1) | inferred |
| 371 | 0x642180 | (register, 0x4040, 8) = copy((const, 0x7, 8)) | (register, 0x4040, 8) | (const, 0x7, 8) | inferred |
| 372 | 0x642180 | (unique, 0x10000627, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000627, 8) | (unique, 0x23700, 8) | inferred |
| 373 | 0x642184 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 374 | 0x642184 | (register, 0x4048, 8) = phi((unique, 0x100005ef, 8), (unique, 0x100005f7, 8), (unique, 0x100005ff, 8), (unique, 0x10000607, 8), (unique, 0x1000060f, 8), (unique, 0x10000617, 8), (unique, 0x1000061f, 8), (unique, 0x10000627, 8)) | (register, 0x4048, 8) | (unique, 0x100005ef, 8), (unique, 0x100005f7, 8), (unique, 0x100005... | inferred |
| 375 | 0x642184 | (register, 0x4050, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4050, 4) | (const, 0xffffffff, 4) | inferred |
| 376 | 0x642188 | *((register, 0x4048, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xffffffff, 4) | exact |
| 377 | 0x642188 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x4e0, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x4e0, 4) | inferred |
| 378 | 0x642188 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x4e0, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x4e0, 4) | inferred |
| 379 | 0x642188 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x4e0, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x4e0, 4) | inferred |
| 380 | 0x642188 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x4e0, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x4e0, 4) | inferred |
| 381 | 0x642188 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x4e0, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x4e0, 4) | inferred |
| 382 | 0x642188 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x4e0, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x4e0, 4) | inferred |
| 383 | 0x642188 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x4e0, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x4e0, 4) | inferred |
| 384 | 0x642188 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x4e0, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x4e0, 4) | inferred |
| 385 | 0x642188 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x4e0, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x4e0, 4) | inferred |
| 386 | 0x642188 | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x4e0, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x4e0, 4) | inferred |
| 387 | 0x642188 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x4e0, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x4e0, 4) | inferred |
| 388 | 0x642188 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x4e0, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x4e0, 4) | inferred |
| 389 | 0x642188 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x4e0, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x4e0, 4) | inferred |
| 390 | 0x642194 | *((unique, 0xe300, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | exact |
| 391 | 0x642194 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x4e8, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x4e8, 4) | inferred |
| 392 | 0x642194 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x4e8, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x4e8, 4) | inferred |
| 393 | 0x642194 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x4e8, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x4e8, 4) | inferred |
| 394 | 0x642194 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x4e8, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x4e8, 4) | inferred |
| 395 | 0x642194 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x4e8, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x4e8, 4) | inferred |
| 396 | 0x642194 | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x4e8, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x4e8, 4) | inferred |
| 397 | 0x642194 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x4e8, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x4e8, 4) | inferred |
| 398 | 0x642194 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x4e8, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x4e8, 4) | inferred |
| 399 | 0x642194 | (unique, 0x1000038e, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x1000038e, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 400 | 0x642194 | (unique, 0xe300, 8) = ptradd((unique, 0x1000038e, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000038e, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 401 | 0x642198 | branch((ram, 0x6421c0, 1)) |  | (ram, 0x6421c0, 1) | inferred |
| 402 | 0x6421a0 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff8c, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff8c, 4), (unique, 0x49a00, 4) | inferred |
| 403 | 0x6421a4 | if ((register, 0x108, 1)) goto (ram, 0x641dd0, 1) |  | (ram, 0x641dd0, 1), (register, 0x108, 1) | inferred |
| 404 | 0x6421ac | (register, 0x4040, 8) = copy((const, 0x7, 8)) | (register, 0x4040, 8) | (const, 0x7, 8) | inferred |
| 405 | 0x6421ac | (unique, 0x100005e7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005e7, 8) | (unique, 0x23700, 8) | inferred |
| 406 | 0x6421b0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 407 | 0x6421b0 | (register, 0x4048, 8) = phi((unique, 0x100005af, 8), (unique, 0x100005b7, 8), (unique, 0x100005bf, 8), (unique, 0x100005c7, 8), (unique, 0x100005cf, 8), (unique, 0x100005d7, 8), (unique, 0x100005df, 8), (unique, 0x100005e7, 8)) | (register, 0x4048, 8) | (unique, 0x100005af, 8), (unique, 0x100005b7, 8), (unique, 0x100005... | inferred |
| 408 | 0x6421b0 | (register, 0x4050, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4050, 4) | (const, 0xffffffff, 4) | inferred |
| 409 | 0x6421b4 | *((register, 0x4048, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xffffffff, 4) | exact |
| 410 | 0x6421b4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x38d, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x38d, 4) | inferred |
| 411 | 0x6421b4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x38d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x38d, 4) | inferred |
| 412 | 0x6421b4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x38d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x38d, 4) | inferred |
| 413 | 0x6421b4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x38d, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x38d, 4) | inferred |
| 414 | 0x6421b4 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x38d, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x38d, 4) | inferred |
| 415 | 0x6421b4 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x38d, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x38d, 4) | inferred |
| 416 | 0x6421b4 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x38d, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x38d, 4) | inferred |
| 417 | 0x6421b4 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x38d, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x38d, 4) | inferred |
| 418 | 0x6421b4 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x38d, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x38d, 4) | inferred |
| 419 | 0x6421b4 | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x38d, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x38d, 4) | inferred |
| 420 | 0x6421b4 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x38d, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x38d, 4) | inferred |
| 421 | 0x6421b4 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x38d, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x38d, 4) | inferred |
| 422 | 0x6421b4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x38d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x38d, 4) | inferred |
| 423 | 0x6421bc | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 424 | 0x6421bc | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x395, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x395, 4) | inferred |
| 425 | 0x6421bc | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x395, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x395, 4) | inferred |
| 426 | 0x6421bc | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x395, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x395, 4) | inferred |
| 427 | 0x6421bc | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x395, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x395, 4) | inferred |
| 428 | 0x6421bc | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x395, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x395, 4) | inferred |
| 429 | 0x6421bc | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x395, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x395, 4) | inferred |
| 430 | 0x6421bc | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x395, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x395, 4) | inferred |
| 431 | 0x6421bc | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x395, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x395, 4) | inferred |
| 432 | 0x6421bc | (unique, 0x100003ae, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x100003ae, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 433 | 0x6421bc | (unique, 0xe300, 8) = ptradd((unique, 0x100003ae, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100003ae, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 434 | 0x6421c0 | (register, 0x4088, 8) = phi((register, 0x4088, 8), (register, 0x4088, 8), (register, 0x4088, 8), (register, 0x4088, 8), (register, 0x4088, 8), (register, 0x4088, 8), (register, 0x4088, 8), (register, 0x4088, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (register, 0x4088, 8), (register, 0x4088, 8)... | inferred |
| 435 | 0x6421c0 | (register, 0x4078, 4) = phi((register, 0x4078, 4), (register, 0x4078, 4), (unique, 0x49a00, 4), (register, 0x4078, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (register, 0x4078, 4) | (register, 0x4078, 4), (register, 0x4078, 4), (unique, 0x49a00, 4),... | inferred |
| 436 | 0x6421c0 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (unique, 0x48f00, 4), (register, 0x4050, 4), (unique, 0x47c00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)... | inferred |
| 437 | 0x6421c0 | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (st... | inferred |
| 438 | 0x6421c0 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (unique, 0x48000, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (st... | inferred |
| 439 | 0x6421c0 | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | inferred |
| 440 | 0x6421c0 | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | inferred |
| 441 | 0x6421c0 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 442 | 0x6421c0 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 443 | 0x6421c0 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 444 | 0x6421c0 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 445 | 0x6421c0 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (st... | inferred |
| 446 | 0x6421c0 | (stack, 0xffffffffffffff91, 1) = phi((stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (st... | inferred |
| 447 | 0x6421c0 | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (st... | inferred |
| 448 | 0x6421c0 | (stack, 0xffffffffffffff93, 1) = phi((stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (st... | inferred |
| 449 | 0x6421c0 | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1), (st... | inferred |
| 450 | 0x6421c0 | (stack, 0xffffffffffffff95, 1) = phi((stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1), (st... | inferred |
| 451 | 0x6421c0 | (stack, 0xffffffffffffff96, 1) = phi((stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1), (st... | inferred |
| 452 | 0x6421c0 | (stack, 0xffffffffffffff97, 1) = phi((stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (st... | inferred |
| 453 | 0x6421c0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 454 | 0x6421c0 | (unique, 0x1000057f, 4) = copy((stack, 0xffffffffffffff70, 4)) | (unique, 0x1000057f, 4) | (stack, 0xffffffffffffff70, 4) | inferred |
| 455 | 0x6421c0 | (unique, 0x10000583, 4) = copy((stack, 0xffffffffffffff74, 4)) | (unique, 0x10000583, 4) | (stack, 0xffffffffffffff74, 4) | inferred |
| 456 | 0x6421c0 | (unique, 0x1000059f, 1) = copy((stack, 0xffffffffffffff90, 1)) | (unique, 0x1000059f, 1) | (stack, 0xffffffffffffff90, 1) | inferred |
| 457 | 0x6421c0 | (unique, 0x100005a0, 1) = copy((stack, 0xffffffffffffff91, 1)) | (unique, 0x100005a0, 1) | (stack, 0xffffffffffffff91, 1) | inferred |
| 458 | 0x6421c0 | (unique, 0x100005a1, 1) = copy((stack, 0xffffffffffffff92, 1)) | (unique, 0x100005a1, 1) | (stack, 0xffffffffffffff92, 1) | inferred |
| 459 | 0x6421c0 | (unique, 0x100005a2, 1) = copy((stack, 0xffffffffffffff93, 1)) | (unique, 0x100005a2, 1) | (stack, 0xffffffffffffff93, 1) | inferred |
| 460 | 0x6421c0 | (unique, 0x100005a3, 1) = copy((stack, 0xffffffffffffff94, 1)) | (unique, 0x100005a3, 1) | (stack, 0xffffffffffffff94, 1) | inferred |
| 461 | 0x6421c0 | (unique, 0x100005a4, 1) = copy((stack, 0xffffffffffffff95, 1)) | (unique, 0x100005a4, 1) | (stack, 0xffffffffffffff95, 1) | inferred |
| 462 | 0x6421c0 | (unique, 0x100005a5, 1) = copy((stack, 0xffffffffffffff96, 1)) | (unique, 0x100005a5, 1) | (stack, 0xffffffffffffff96, 1) | inferred |
| 463 | 0x6421c0 | (unique, 0x100005a6, 1) = copy((stack, 0xffffffffffffff97, 1)) | (unique, 0x100005a6, 1) | (stack, 0xffffffffffffff97, 1) | inferred |
| 464 | 0x6421c4 | (stack, 0xffffffffffffff78, 4) = subpiece((stack, 0xffffffffffffff78, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 8), (const, 0x0, 8) | inferred |
| 465 | 0x6421c4 | (stack, 0xffffffffffffff7c, 4) = subpiece((stack, 0xffffffffffffff78, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff78, 8), (const, 0x4, 8) | inferred |
| 466 | 0x6421c4 | (unique, 0x10000587, 4) = copy((stack, 0xffffffffffffff78, 4)) | (unique, 0x10000587, 4) | (stack, 0xffffffffffffff78, 4) | inferred |
| 467 | 0x6421c4 | (unique, 0x1000058b, 4) = copy((stack, 0xffffffffffffff7c, 4)) | (unique, 0x1000058b, 4) | (stack, 0xffffffffffffff7c, 4) | inferred |
| 468 | 0x6421c8 | (stack, 0xffffffffffffff80, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | inferred |
| 469 | 0x6421c8 | (stack, 0xffffffffffffff84, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | inferred |
| 470 | 0x6421c8 | (unique, 0x1000058f, 4) = copy((stack, 0xffffffffffffff80, 4)) | (unique, 0x1000058f, 4) | (stack, 0xffffffffffffff80, 4) | inferred |
| 471 | 0x6421c8 | (unique, 0x10000593, 4) = copy((stack, 0xffffffffffffff84, 4)) | (unique, 0x10000593, 4) | (stack, 0xffffffffffffff84, 4) | inferred |
| 472 | 0x6421cc | (stack, 0xffffffffffffff88, 4) = subpiece((stack, 0xffffffffffffff88, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 8), (const, 0x0, 8) | inferred |
| 473 | 0x6421cc | (stack, 0xffffffffffffff8c, 4) = subpiece((stack, 0xffffffffffffff88, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff88, 8), (const, 0x4, 8) | inferred |
| 474 | 0x6421cc | (unique, 0x10000597, 4) = copy((stack, 0xffffffffffffff88, 4)) | (unique, 0x10000597, 4) | (stack, 0xffffffffffffff88, 4) | inferred |
| 475 | 0x6421cc | (unique, 0x1000059b, 4) = copy((stack, 0xffffffffffffff8c, 4)) | (unique, 0x1000059b, 4) | (stack, 0xffffffffffffff8c, 4) | inferred |
| 476 | 0x6421f0 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 477 | 0x6421f4 | (register, 0x40c8, 8) = int_sext((unique, 0x100007bb, 4)) | (register, 0x40c8, 8) | (unique, 0x100007bb, 4) | inferred |
| 478 | 0x6421f4 | (unique, 0x100007bb, 4) = cast((register, 0x4050, 4)) | (unique, 0x100007bb, 4) | (register, 0x4050, 4) | inferred |
| 479 | 0x6421f8 | branch((ram, 0x642270, 1)) |  | (ram, 0x642270, 1) | inferred |
| 480 | 0x642200 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff2c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff2c, 4), (const, 0x0, 4) | inferred |
| 481 | 0x642200 | if ((unique, 0x31500, 1)) goto (ram, 0x64224c, 1) |  | (ram, 0x64224c, 1), (unique, 0x31500, 1) | inferred |
| 482 | 0x642208 | (register, 0x4040, 4) = phi((stack, 0xffffffffffffff30, 4), (unique, 0x49a00, 4)) | (register, 0x4040, 4) | (stack, 0xffffffffffffff30, 4), (unique, 0x49a00, 4) | inferred |
| 483 | 0x642210 | (register, 0x4000, 4) = (ram, 0x3209d0, 8)((register, 0x4050, 4)) | (register, 0x4000, 4) | (ram, 0x3209d0, 8), (register, 0x4050, 4) | inferred |
| 484 | 0x642210 | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x1000017d, 8), (const, 0x6e0, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x1000017d, 8), (const, 0x6e0, 4) | inferred |
| 485 | 0x642210 | (stack, 0xffffffffffffff78, 8) = indirect((unique, 0x10000185, 8), (const, 0x6e0, 4)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x10000185, 8), (const, 0x6e0, 4) | inferred |
| 486 | 0x642210 | (stack, 0xffffffffffffff80, 8) = indirect((unique, 0x1000018d, 8), (const, 0x6e0, 4)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x1000018d, 8), (const, 0x6e0, 4) | inferred |
| 487 | 0x642210 | (stack, 0xffffffffffffff88, 8) = indirect((unique, 0x10000195, 8), (const, 0x6e0, 4)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x10000195, 8), (const, 0x6e0, 4) | inferred |
| 488 | 0x642210 | (stack, 0xffffffffffffff90, 1) = indirect((unique, 0x1000019d, 1), (const, 0x6e0, 4)) | (stack, 0xffffffffffffff90, 1) | (unique, 0x1000019d, 1), (const, 0x6e0, 4) | inferred |
| 489 | 0x642210 | (stack, 0xffffffffffffff91, 1) = indirect((unique, 0x1000019e, 1), (const, 0x6e0, 4)) | (stack, 0xffffffffffffff91, 1) | (unique, 0x1000019e, 1), (const, 0x6e0, 4) | inferred |
| 490 | 0x642210 | (stack, 0xffffffffffffff92, 1) = indirect((unique, 0x1000019f, 1), (const, 0x6e0, 4)) | (stack, 0xffffffffffffff92, 1) | (unique, 0x1000019f, 1), (const, 0x6e0, 4) | inferred |
| 491 | 0x642210 | (stack, 0xffffffffffffff93, 1) = indirect((unique, 0x100001a0, 1), (const, 0x6e0, 4)) | (stack, 0xffffffffffffff93, 1) | (unique, 0x100001a0, 1), (const, 0x6e0, 4) | inferred |
| 492 | 0x642210 | (stack, 0xffffffffffffff94, 1) = indirect((unique, 0x100001a1, 1), (const, 0x6e0, 4)) | (stack, 0xffffffffffffff94, 1) | (unique, 0x100001a1, 1), (const, 0x6e0, 4) | inferred |
| 493 | 0x642210 | (stack, 0xffffffffffffff95, 1) = indirect((unique, 0x100001a2, 1), (const, 0x6e0, 4)) | (stack, 0xffffffffffffff95, 1) | (unique, 0x100001a2, 1), (const, 0x6e0, 4) | inferred |
| 494 | 0x642210 | (stack, 0xffffffffffffff96, 1) = indirect((unique, 0x100001a3, 1), (const, 0x6e0, 4)) | (stack, 0xffffffffffffff96, 1) | (unique, 0x100001a3, 1), (const, 0x6e0, 4) | inferred |
| 495 | 0x642210 | (stack, 0xffffffffffffff97, 1) = indirect((unique, 0x100001a4, 1), (const, 0x6e0, 4)) | (stack, 0xffffffffffffff97, 1) | (unique, 0x100001a4, 1), (const, 0x6e0, 4) | inferred |
| 496 | 0x642210 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x100001a5, 8), (const, 0x6e0, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100001a5, 8), (const, 0x6e0, 4) | inferred |
| 497 | 0x642210 | (ram, 0xd3eb98, 4) = indirect((ram, 0xd3eb98, 4), (const, 0x6e0, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4), (const, 0x6e0, 4) | inferred |
| 498 | 0x642220 | (ram, 0x331450, 8)((register, 0x4000, 8), (unique, 0x10000178, 4), (register, 0x4040, 4), (register, 0x4000, 4)) |  | (ram, 0x331450, 8), (register, 0x4000, 8), (unique, 0x10000178, 4),... | inferred |
| 499 | 0x642220 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x6ec, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x6ec, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -280 | local_118 | undefined8 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined8 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined8 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -111 | local_6f | undefined1 | local | 0 | 0 | 0 |
| -110 | local_6e | undefined1 | local | 0 | 0 | 0 |
| -109 | local_6d | undefined1 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined1 | local | 0 | 0 | 0 |
| -107 | local_6b | undefined1 | local | 0 | 0 | 0 |
| -106 | local_6a | undefined1 | local | 0 | 0 | 0 |
| -105 | local_69 | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 119 | **Edges:** 190

```mermaid
flowchart TD
    BB0["Block 0\n0x641d20\n0x641d70"]
    BB1["Block 1\n0x641d74\n0x641dcc"]
    BB2["Block 2\n0x641dd8\n0x641e00"]
    BB3["Block 3\n0x641f08\n0x641f0c"]
    BB4["Block 4\n0x641fac\n0x641fb4"]
    BB5["Block 5\n0x641f10\n0x641f18"]
    BB6["Block 6\n0x641ff4\n0x641ffc"]
    BB7["Block 7\n0x641f1c\n0x641f24"]
    BB8["Block 8\n0x64200c\n0x642014"]
    BB9["Block 9\n0x641f28\n0x641f30"]
    BB10["Block 10\n0x642054\n0x64205c"]
    BB11["Block 11\n0x641f34\n0x641f3c"]
    BB12["Block 12\n0x64209c\n0x6420a4"]
    BB13["Block 13\n0x641f40\n0x641f48"]
    BB14["Block 14\n0x6420b4\n0x6420bc"]
    BB15["Block 15\n0x641f4c\n0x641f54"]
    BB16["Block 16\n0x642110\n0x642118"]
    BB17["Block 17\n0x641f58\n0x641f60"]
    BB18["Block 18\n0x64214c\n0x642150"]
    BB19["Block 19\n0x642154\n0x642160"]
    BB20["Block 20\n0x641eec\n0x641ef8"]
    BB21["Block 21\n0x641f88\n0x641f90"]
    BB22["Block 22\n0x641fd0\n0x641fd8"]
    BB23["Block 23\n0x642030\n0x642038"]
    BB24["Block 24\n0x642078\n0x642080"]
    BB25["Block 25\n0x6420d8\n0x6420e0"]
    BB26["Block 26\n0x642134\n0x64213c"]
    BB27["Block 27\n0x64219c\n0x6421a4"]
    BB28["Block 28\n0x6421a8\n0x6421ac"]
    BB29["Block 29\n0x642140\n0x642148"]
    BB30["Block 30\n0x6420e4\n0x6420ec"]
    BB31["Block 31\n0x642084\n0x64208c"]
    BB32["Block 32\n0x64203c\n0x642044"]
    BB33["Block 33\n0x641fdc\n0x641fe4"]
    BB34["Block 34\n0x641f94\n0x641f9c"]
    BB35["Block 35\n0x641efc\n0x641f04"]
    BB36["Block 36\n0x6421b0\n0x6421bc"]
    BB37["Block 37\n0x641e84\n0x641e88"]
    BB38["Block 38\n0x641fa0\n0x641fa8"]
    BB39["Block 39\n0x641e8c\n0x641e94"]
    BB40["Block 40\n0x641fe8\n0x641ff0"]
    BB41["Block 41\n0x641e98\n0x641ea0"]
    BB42["Block 42\n0x642000\n0x642008"]
    BB43["Block 43\n0x641ea4\n0x641eac"]
    BB44["Block 44\n0x642048\n0x642050"]
    BB45["Block 45\n0x641eb0\n0x641eb8"]
    BB46["Block 46\n0x642090\n0x642098"]
    BB47["Block 47\n0x641ebc\n0x641ec4"]
    BB48["Block 48\n0x6420a8\n0x6420b0"]
    BB49["Block 49\n0x641ec8\n0x641ed0"]
    BB50["Block 50\n0x6420f0\n0x6420f4"]
    BB51["Block 51\n0x641ed4\n0x641edc"]
    BB52["Block 52\n0x641f64\n0x641f6c"]
    BB53["Block 53\n0x641ee0\n0x641ee8"]
    BB54["Block 54\n0x6420f8\n0x64210c"]
    BB55["Block 55\n0x642164\n0x64216c"]
    BB56["Block 56\n0x641e68\n0x641e74"]
    BB57["Block 57\n0x641f70\n0x641f78"]
    BB58["Block 58\n0x641fb8\n0x641fc0"]
    BB59["Block 59\n0x642018\n0x642020"]
    BB60["Block 60\n0x642060\n0x642068"]
    BB61["Block 61\n0x6420c0\n0x6420c8"]
    BB62["Block 62\n0x64211c\n0x642124"]
    BB63["Block 63\n0x642170\n0x642178"]
    BB64["Block 64\n0x641dd0\n0x641dd4"]
    BB65["Block 65\n0x64217c\n0x642180"]
    BB66["Block 66\n0x642128\n0x642130"]
    BB67["Block 67\n0x6420cc\n0x6420d4"]
    BB68["Block 68\n0x64206c\n0x642074"]
    BB69["Block 69\n0x642024\n0x64202c"]
    BB70["Block 70\n0x641fc4\n0x641fcc"]
    BB71["Block 71\n0x641f7c\n0x641f84"]
    BB72["Block 72\n0x641e78\n0x641e80"]
    BB73["Block 73\n0x642184\n0x642198"]
    BB74["Block 74\n0x641e54\n0x641e64"]
    BB75["Block 75\n0x641e38\n0x641e44"]
    BB76["Block 76\n0x641e18\n0x641e34"]
    BB77["Block 77\n0x641e04\n0x641e14"]
    BB78["Block 78\n0x641e48\n0x641e50"]
    BB79["Block 79\n0x6421c0\n0x6421f8"]
    BB80["Block 80\n0x642270\n0x642274"]
    BB81["Block 81\n0x642274\n0x642274"]
    BB82["Block 82\n0x642274\n0x642280"]
    BB83["Block 83\n0x642284\n0x642294"]
    BB84["Block 84\n0x642298\n0x64229c"]
    BB85["Block 85\n0x6422a0\n0x6422b0"]
    BB86["Block 86\n0x6422b4\n0x6422b8"]
    BB87["Block 87\n0x6422bc\n0x6422cc"]
    BB88["Block 88\n0x6422d0\n0x6422d4"]
    BB89["Block 89\n0x6422d8\n0x6422e8"]
    BB90["Block 90\n0x6422ec\n0x6422f0"]
    BB91["Block 91\n0x6422f4\n0x642304"]
    BB92["Block 92\n0x642308\n0x64230c"]
    BB93["Block 93\n0x642310\n0x642320"]
    BB94["Block 94\n0x642324\n0x642328"]
    BB95["Block 95\n0x64232c\n0x64233c"]
    BB96["Block 96\n0x642340\n0x642344"]
    BB97["Block 97\n0x642348\n0x642358"]
    BB98["Block 98\n0x64235c\n0x642370"]
    BB99["Block 99\n0x642430\n0x642438"]
    BB100["Block 100\n0x64243c\n0x642450"]
    BB101["Block 101\n0x6423e4\n0x6423ec"]
    BB102["Block 102\n0x6423f0\n0x64242c"]
    BB103["Block 103\n0x6423a4\n0x6423ac"]
    BB104["Block 104\n0x6423b0\n0x6423d0"]
    BB105["Block 105\n0x6423d4\n0x6423e0"]
    BB106["Block 106\n0x6421fc\n0x642200"]
    BB107["Block 107\n0x64224c\n0x642264"]
    BB108["Block 108\n0x642264\n0x642264"]
    BB109["Block 109\n0x642268\n0x64226c"]
    BB110["Block 110\n0x642208\n0x642248"]
    BB111["Block 111\n0x642374\n0x642378"]
    BB112["Block 112\n0x64237c\n0x642384"]
    BB113["Block 113\n0x642468\n0x642468"]
    BB114["Block 114\n0x642498\n0x6424a0"]
    BB115["Block 115\n0x6424a4\n0x6424b4"]
    BB116["Block 116\n0x6424b8\n0x6424c8"]
    BB117["Block 117\n0x6424ec\n0x6424ec"]
    BB118["Block 118\n0x6424cc\n0x6424e8"]
    BB0 -->|"branch false"| BB116
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"switch case"| BB77
    BB2 -->|"switch case"| BB76
    BB2 -->|"switch case"| BB75
    BB2 -->|"switch case"| BB74
    BB2 -->|"switch case"| BB56
    BB2 -->|"switch case"| BB37
    BB2 -->|"switch case"| BB20
    BB2 -->|"switch case"| BB3
    BB2 -->|"switch case"| BB52
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB19
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB19
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB19
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB19
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB19
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB52
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB55
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB35
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB34
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB33
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB32
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB31
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB30
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB64
    BB28 -->|"fallthrough"| BB36
    BB29 -->|"fallthrough"| BB36
    BB30 -->|"fallthrough"| BB36
    BB31 -->|"fallthrough"| BB36
    BB32 -->|"fallthrough"| BB36
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB79
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB54
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB54
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB54
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB54
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB54
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB54
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB54
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB79
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"fallthrough"| BB79
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB72
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB71
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB70
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB69
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB68
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB67
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB66
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB79
    BB65 -->|"fallthrough"| BB73
    BB66 -->|"fallthrough"| BB73
    BB67 -->|"fallthrough"| BB73
    BB68 -->|"fallthrough"| BB73
    BB69 -->|"fallthrough"| BB73
    BB70 -->|"fallthrough"| BB73
    BB71 -->|"fallthrough"| BB73
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"fallthrough"| BB79
    BB74 -->|"fallthrough"| BB79
    BB75 -->|"fallthrough"| BB78
    BB76 -->|"fallthrough"| BB79
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB82
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB83
    BB82 -->|"branch true"| BB84
    BB83 -->|"branch false"| BB114
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB85
    BB84 -->|"branch true"| BB86
    BB85 -->|"branch false"| BB114
    BB85 -->|"branch true"| BB86
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB88
    BB87 -->|"branch false"| BB114
    BB87 -->|"branch true"| BB88
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB90
    BB89 -->|"branch false"| BB114
    BB89 -->|"branch true"| BB90
    BB90 -->|"branch false"| BB91
    BB90 -->|"branch true"| BB92
    BB91 -->|"branch false"| BB114
    BB91 -->|"branch true"| BB92
    BB92 -->|"branch false"| BB93
    BB92 -->|"branch true"| BB94
    BB93 -->|"branch false"| BB114
    BB93 -->|"branch true"| BB94
    BB94 -->|"branch false"| BB95
    BB94 -->|"branch true"| BB96
    BB95 -->|"branch false"| BB114
    BB95 -->|"branch true"| BB96
    BB96 -->|"branch false"| BB97
    BB96 -->|"branch true"| BB98
    BB97 -->|"branch false"| BB114
    BB97 -->|"branch true"| BB98
    BB98 -->|"switch case"| BB111
    BB98 -->|"switch case"| BB103
    BB98 -->|"switch case"| BB101
    BB98 -->|"switch case"| BB99
    BB98 -->|"switch case"| BB114
    BB99 -->|"branch false"| BB114
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB113
    BB101 -->|"branch false"| BB114
    BB101 -->|"branch true"| BB102
    BB102 -->|"fallthrough"| BB114
    BB103 -->|"branch false"| BB114
    BB103 -->|"branch true"| BB104
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB105
    BB105 -->|"fallthrough"| BB113
    BB106 -->|"branch false"| BB108
    BB106 -->|"branch true"| BB107
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"branch false"| BB110
    BB108 -->|"branch true"| BB109
    BB109 -->|"fallthrough"| BB110
    BB110 -->|"fallthrough"| BB114
    BB111 -->|"branch false"| BB114
    BB111 -->|"branch true"| BB112
    BB112 -->|"branch false"| BB114
    BB112 -->|"branch true"| BB113
    BB113 -->|"fallthrough"| BB114
    BB114 -->|"branch false"| BB115
    BB114 -->|"branch true"| BB80
    BB115 -->|"branch false"| BB116
    BB115 -->|"branch true"| BB2
    BB116 -->|"branch false"| BB117
    BB116 -->|"branch true"| BB118
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x641d20 | 0x641d70 | 0 | 2 |
| 1 | 0x641d74 | 0x641dcc | 1 | 1 |
| 2 | 0x641dd8 | 0x641e00 | 2 | 9 |
| 3 | 0x641f08 | 0x641f0c | 1 | 2 |
| 4 | 0x641fac | 0x641fb4 | 1 | 1 |
| 5 | 0x641f10 | 0x641f18 | 1 | 2 |
| 6 | 0x641ff4 | 0x641ffc | 1 | 1 |
| 7 | 0x641f1c | 0x641f24 | 1 | 2 |
| 8 | 0x64200c | 0x642014 | 1 | 1 |
| 9 | 0x641f28 | 0x641f30 | 1 | 2 |
| 10 | 0x642054 | 0x64205c | 1 | 1 |
| 11 | 0x641f34 | 0x641f3c | 1 | 2 |
| 12 | 0x64209c | 0x6420a4 | 1 | 1 |
| 13 | 0x641f40 | 0x641f48 | 1 | 2 |
| 14 | 0x6420b4 | 0x6420bc | 1 | 1 |
| 15 | 0x641f4c | 0x641f54 | 1 | 2 |
| 16 | 0x642110 | 0x642118 | 1 | 1 |
| 17 | 0x641f58 | 0x641f60 | 1 | 2 |
| 18 | 0x64214c | 0x642150 | 1 | 1 |
| 19 | 0x642154 | 0x642160 | 8 | 1 |
| 20 | 0x641eec | 0x641ef8 | 1 | 2 |
| 21 | 0x641f88 | 0x641f90 | 1 | 2 |
| 22 | 0x641fd0 | 0x641fd8 | 1 | 2 |
| 23 | 0x642030 | 0x642038 | 1 | 2 |
| 24 | 0x642078 | 0x642080 | 1 | 2 |
| 25 | 0x6420d8 | 0x6420e0 | 1 | 2 |
| 26 | 0x642134 | 0x64213c | 1 | 2 |
| 27 | 0x64219c | 0x6421a4 | 1 | 2 |
| 28 | 0x6421a8 | 0x6421ac | 1 | 1 |
| 29 | 0x642140 | 0x642148 | 1 | 1 |
| 30 | 0x6420e4 | 0x6420ec | 1 | 1 |
| 31 | 0x642084 | 0x64208c | 1 | 1 |
| 32 | 0x64203c | 0x642044 | 1 | 1 |
| 33 | 0x641fdc | 0x641fe4 | 1 | 1 |
| 34 | 0x641f94 | 0x641f9c | 1 | 1 |
| 35 | 0x641efc | 0x641f04 | 1 | 1 |
| 36 | 0x6421b0 | 0x6421bc | 8 | 1 |
| 37 | 0x641e84 | 0x641e88 | 1 | 2 |
| 38 | 0x641fa0 | 0x641fa8 | 1 | 1 |
| 39 | 0x641e8c | 0x641e94 | 1 | 2 |
| 40 | 0x641fe8 | 0x641ff0 | 1 | 1 |
| 41 | 0x641e98 | 0x641ea0 | 1 | 2 |
| 42 | 0x642000 | 0x642008 | 1 | 1 |
| 43 | 0x641ea4 | 0x641eac | 1 | 2 |
| 44 | 0x642048 | 0x642050 | 1 | 1 |
| 45 | 0x641eb0 | 0x641eb8 | 1 | 2 |
| 46 | 0x642090 | 0x642098 | 1 | 1 |
| 47 | 0x641ebc | 0x641ec4 | 1 | 2 |
| 48 | 0x6420a8 | 0x6420b0 | 1 | 1 |
| 49 | 0x641ec8 | 0x641ed0 | 1 | 2 |
| 50 | 0x6420f0 | 0x6420f4 | 1 | 1 |
| 51 | 0x641ed4 | 0x641edc | 1 | 2 |
| 52 | 0x641f64 | 0x641f6c | 3 | 1 |
| 53 | 0x641ee0 | 0x641ee8 | 1 | 1 |
| 54 | 0x6420f8 | 0x64210c | 8 | 1 |
| 55 | 0x642164 | 0x64216c | 2 | 1 |
| 56 | 0x641e68 | 0x641e74 | 1 | 2 |
| 57 | 0x641f70 | 0x641f78 | 1 | 2 |
| 58 | 0x641fb8 | 0x641fc0 | 1 | 2 |
| 59 | 0x642018 | 0x642020 | 1 | 2 |
| 60 | 0x642060 | 0x642068 | 1 | 2 |
| 61 | 0x6420c0 | 0x6420c8 | 1 | 2 |
| 62 | 0x64211c | 0x642124 | 1 | 2 |
| 63 | 0x642170 | 0x642178 | 1 | 2 |
| 64 | 0x641dd0 | 0x641dd4 | 2 | 1 |
| 65 | 0x64217c | 0x642180 | 1 | 1 |
| 66 | 0x642128 | 0x642130 | 1 | 1 |
| 67 | 0x6420cc | 0x6420d4 | 1 | 1 |
| 68 | 0x64206c | 0x642074 | 1 | 1 |
| 69 | 0x642024 | 0x64202c | 1 | 1 |
| 70 | 0x641fc4 | 0x641fcc | 1 | 1 |
| 71 | 0x641f7c | 0x641f84 | 1 | 1 |
| 72 | 0x641e78 | 0x641e80 | 1 | 1 |
| 73 | 0x642184 | 0x642198 | 8 | 1 |
| 74 | 0x641e54 | 0x641e64 | 1 | 1 |
| 75 | 0x641e38 | 0x641e44 | 1 | 1 |
| 76 | 0x641e18 | 0x641e34 | 1 | 1 |
| 77 | 0x641e04 | 0x641e14 | 1 | 1 |
| 78 | 0x641e48 | 0x641e50 | 2 | 1 |
| 79 | 0x6421c0 | 0x6421f8 | 8 | 1 |
| 80 | 0x642270 | 0x642274 | 2 | 2 |
| 81 | 0x642274 | 0x642274 | 1 | 1 |
| 82 | 0x642274 | 0x642280 | 2 | 2 |
| 83 | 0x642284 | 0x642294 | 1 | 2 |
| 84 | 0x642298 | 0x64229c | 2 | 2 |
| 85 | 0x6422a0 | 0x6422b0 | 1 | 2 |
| 86 | 0x6422b4 | 0x6422b8 | 2 | 2 |
| 87 | 0x6422bc | 0x6422cc | 1 | 2 |
| 88 | 0x6422d0 | 0x6422d4 | 2 | 2 |
| 89 | 0x6422d8 | 0x6422e8 | 1 | 2 |
| 90 | 0x6422ec | 0x6422f0 | 2 | 2 |
| 91 | 0x6422f4 | 0x642304 | 1 | 2 |
| 92 | 0x642308 | 0x64230c | 2 | 2 |
| 93 | 0x642310 | 0x642320 | 1 | 2 |
| 94 | 0x642324 | 0x642328 | 2 | 2 |
| 95 | 0x64232c | 0x64233c | 1 | 2 |
| 96 | 0x642340 | 0x642344 | 2 | 2 |
| 97 | 0x642348 | 0x642358 | 1 | 2 |
| 98 | 0x64235c | 0x642370 | 2 | 5 |
| 99 | 0x642430 | 0x642438 | 1 | 2 |
| 100 | 0x64243c | 0x642450 | 1 | 1 |
| 101 | 0x6423e4 | 0x6423ec | 1 | 2 |
| 102 | 0x6423f0 | 0x64242c | 1 | 1 |
| 103 | 0x6423a4 | 0x6423ac | 1 | 2 |
| 104 | 0x6423b0 | 0x6423d0 | 1 | 2 |
| 105 | 0x6423d4 | 0x6423e0 | 1 | 1 |
| 106 | 0x6421fc | 0x642200 | 1 | 2 |
| 107 | 0x64224c | 0x642264 | 1 | 1 |
| 108 | 0x642264 | 0x642264 | 2 | 2 |
| 109 | 0x642268 | 0x64226c | 1 | 1 |
| 110 | 0x642208 | 0x642248 | 2 | 1 |
| 111 | 0x642374 | 0x642378 | 1 | 2 |
| 112 | 0x64237c | 0x642384 | 1 | 2 |
| 113 | 0x642468 | 0x642468 | 3 | 1 |
| 114 | 0x642498 | 0x6424a0 | 17 | 2 |
| 115 | 0x6424a4 | 0x6424b4 | 1 | 2 |
| 116 | 0x6424b8 | 0x6424c8 | 2 | 2 |
| 117 | 0x6424ec | 0x6424ec | 1 | 0 |
| 118 | 0x6424cc | 0x6424e8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 125 | **Edges:** 196

```mermaid
flowchart TD
    BB0["Block 0\n0x641d20\n0x641d73"]
    BB1["Block 1\n0x641d74\n0x641dcf"]
    BB2["Block 2\n0x641dd0\n0x641dd7"]
    BB3["Block 3\n0x641dd8\n0x641deb"]
    BB4["Block 4\n0x641dec\n0x641dff"]
    BB5["Block 5\n0x641e00\n0x641e03"]
    BB6["Block 6\n0x641e04\n0x641e17"]
    BB7["Block 7\n0x641e18\n0x641e37"]
    BB8["Block 8\n0x641e38\n0x641e47"]
    BB9["Block 9\n0x641e48\n0x641e53"]
    BB10["Block 10\n0x641e54\n0x641e67"]
    BB11["Block 11\n0x641e68\n0x641e77"]
    BB12["Block 12\n0x641e78\n0x641e83"]
    BB13["Block 13\n0x641e84\n0x641e8b"]
    BB14["Block 14\n0x641e8c\n0x641e97"]
    BB15["Block 15\n0x641e98\n0x641ea3"]
    BB16["Block 16\n0x641ea4\n0x641eaf"]
    BB17["Block 17\n0x641eb0\n0x641ebb"]
    BB18["Block 18\n0x641ebc\n0x641ec7"]
    BB19["Block 19\n0x641ec8\n0x641ed3"]
    BB20["Block 20\n0x641ed4\n0x641edf"]
    BB21["Block 21\n0x641ee0\n0x641eeb"]
    BB22["Block 22\n0x641eec\n0x641efb"]
    BB23["Block 23\n0x641efc\n0x641f07"]
    BB24["Block 24\n0x641f08\n0x641f0f"]
    BB25["Block 25\n0x641f10\n0x641f1b"]
    BB26["Block 26\n0x641f1c\n0x641f27"]
    BB27["Block 27\n0x641f28\n0x641f33"]
    BB28["Block 28\n0x641f34\n0x641f3f"]
    BB29["Block 29\n0x641f40\n0x641f4b"]
    BB30["Block 30\n0x641f4c\n0x641f57"]
    BB31["Block 31\n0x641f58\n0x641f63"]
    BB32["Block 32\n0x641f64\n0x641f6f"]
    BB33["Block 33\n0x641f70\n0x641f7b"]
    BB34["Block 34\n0x641f7c\n0x641f87"]
    BB35["Block 35\n0x641f88\n0x641f93"]
    BB36["Block 36\n0x641f94\n0x641f9f"]
    BB37["Block 37\n0x641fa0\n0x641fab"]
    BB38["Block 38\n0x641fac\n0x641fb7"]
    BB39["Block 39\n0x641fb8\n0x641fc3"]
    BB40["Block 40\n0x641fc4\n0x641fcf"]
    BB41["Block 41\n0x641fd0\n0x641fdb"]
    BB42["Block 42\n0x641fdc\n0x641fe7"]
    BB43["Block 43\n0x641fe8\n0x641ff3"]
    BB44["Block 44\n0x641ff4\n0x641fff"]
    BB45["Block 45\n0x642000\n0x64200b"]
    BB46["Block 46\n0x64200c\n0x642017"]
    BB47["Block 47\n0x642018\n0x642023"]
    BB48["Block 48\n0x642024\n0x64202f"]
    BB49["Block 49\n0x642030\n0x64203b"]
    BB50["Block 50\n0x64203c\n0x642047"]
    BB51["Block 51\n0x642048\n0x642053"]
    BB52["Block 52\n0x642054\n0x64205f"]
    BB53["Block 53\n0x642060\n0x64206b"]
    BB54["Block 54\n0x64206c\n0x642077"]
    BB55["Block 55\n0x642078\n0x642083"]
    BB56["Block 56\n0x642084\n0x64208f"]
    BB57["Block 57\n0x642090\n0x64209b"]
    BB58["Block 58\n0x64209c\n0x6420a7"]
    BB59["Block 59\n0x6420a8\n0x6420b3"]
    BB60["Block 60\n0x6420b4\n0x6420bf"]
    BB61["Block 61\n0x6420c0\n0x6420cb"]
    BB62["Block 62\n0x6420cc\n0x6420d7"]
    BB63["Block 63\n0x6420d8\n0x6420e3"]
    BB64["Block 64\n0x6420e4\n0x6420ef"]
    BB65["Block 65\n0x6420f0\n0x6420f7"]
    BB66["Block 66\n0x6420f8\n0x64210f"]
    BB67["Block 67\n0x642110\n0x64211b"]
    BB68["Block 68\n0x64211c\n0x642127"]
    BB69["Block 69\n0x642128\n0x642133"]
    BB70["Block 70\n0x642134\n0x64213f"]
    BB71["Block 71\n0x642140\n0x64214b"]
    BB72["Block 72\n0x64214c\n0x642153"]
    BB73["Block 73\n0x642154\n0x642163"]
    BB74["Block 74\n0x642164\n0x64216f"]
    BB75["Block 75\n0x642170\n0x64217b"]
    BB76["Block 76\n0x64217c\n0x642183"]
    BB77["Block 77\n0x642184\n0x64219b"]
    BB78["Block 78\n0x64219c\n0x6421a7"]
    BB79["Block 79\n0x6421a8\n0x6421af"]
    BB80["Block 80\n0x6421b0\n0x6421bf"]
    BB81["Block 81\n0x6421c0\n0x6421fb"]
    BB82["Block 82\n0x6421fc\n0x642203"]
    BB83["Block 83\n0x642204\n0x642207"]
    BB84["Block 84\n0x642208\n0x64224b"]
    BB85["Block 85\n0x64224c\n0x642267"]
    BB86["Block 86\n0x642268\n0x64226f"]
    BB87["Block 87\n0x642270\n0x642283"]
    BB88["Block 88\n0x642284\n0x642297"]
    BB89["Block 89\n0x642298\n0x64229f"]
    BB90["Block 90\n0x6422a0\n0x6422b3"]
    BB91["Block 91\n0x6422b4\n0x6422bb"]
    BB92["Block 92\n0x6422bc\n0x6422cf"]
    BB93["Block 93\n0x6422d0\n0x6422d7"]
    BB94["Block 94\n0x6422d8\n0x6422eb"]
    BB95["Block 95\n0x6422ec\n0x6422f3"]
    BB96["Block 96\n0x6422f4\n0x642307"]
    BB97["Block 97\n0x642308\n0x64230f"]
    BB98["Block 98\n0x642310\n0x642323"]
    BB99["Block 99\n0x642324\n0x64232b"]
    BB100["Block 100\n0x64232c\n0x64233f"]
    BB101["Block 101\n0x642340\n0x642347"]
    BB102["Block 102\n0x642348\n0x64235b"]
    BB103["Block 103\n0x64235c\n0x642363"]
    BB104["Block 104\n0x642364\n0x64236f"]
    BB105["Block 105\n0x642370\n0x642373"]
    BB106["Block 106\n0x642374\n0x64237b"]
    BB107["Block 107\n0x64237c\n0x642387"]
    BB108["Block 108\n0x642388\n0x6423a3"]
    BB109["Block 109\n0x6423a4\n0x6423af"]
    BB110["Block 110\n0x6423b0\n0x6423d3"]
    BB111["Block 111\n0x6423d4\n0x6423e3"]
    BB112["Block 112\n0x6423e4\n0x6423ef"]
    BB113["Block 113\n0x6423f0\n0x64242f"]
    BB114["Block 114\n0x642430\n0x64243b"]
    BB115["Block 115\n0x64243c\n0x642453"]
    BB116["Block 116\n0x642454\n0x642467"]
    BB117["Block 117\n0x642468\n0x64246b"]
    BB118["Block 118\n0x64246c\n0x64248f"]
    BB119["Block 119\n0x642490\n0x642497"]
    BB120["Block 120\n0x642498\n0x6424a3"]
    BB121["Block 121\n0x6424a4\n0x6424b7"]
    BB122["Block 122\n0x6424b8\n0x6424cb"]
    BB123["Block 123\n0x6424cc\n0x6424eb"]
    BB124["Block 124\n0x6424ec\n0x6424ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB122
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"UNCONDITIONAL JUMP"| BB81
    BB3 -->|"CONDITIONAL JUMP"| BB32
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"COMPUTED JUMP"| BB6
    BB5 -->|"COMPUTED JUMP"| BB7
    BB5 -->|"COMPUTED JUMP"| BB8
    BB5 -->|"COMPUTED JUMP"| BB10
    BB5 -->|"COMPUTED JUMP"| BB11
    BB5 -->|"COMPUTED JUMP"| BB13
    BB5 -->|"COMPUTED JUMP"| BB22
    BB5 -->|"COMPUTED JUMP"| BB24
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"UNCONDITIONAL JUMP"| BB81
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB81
    BB10 -->|"UNCONDITIONAL JUMP"| BB81
    BB11 -->|"CONDITIONAL JUMP"| BB33
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB77
    BB13 -->|"CONDITIONAL JUMP"| BB37
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB43
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB45
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB51
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB57
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB59
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB65
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB32
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB66
    BB22 -->|"CONDITIONAL JUMP"| BB35
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB80
    BB24 -->|"CONDITIONAL JUMP"| BB38
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB44
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB46
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB52
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB58
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB60
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB67
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB72
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB81
    BB33 -->|"CONDITIONAL JUMP"| BB39
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB77
    BB35 -->|"CONDITIONAL JUMP"| BB41
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB80
    BB37 -->|"UNCONDITIONAL JUMP"| BB66
    BB38 -->|"UNCONDITIONAL JUMP"| BB73
    BB39 -->|"CONDITIONAL JUMP"| BB47
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB77
    BB41 -->|"CONDITIONAL JUMP"| BB49
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB80
    BB43 -->|"UNCONDITIONAL JUMP"| BB66
    BB44 -->|"UNCONDITIONAL JUMP"| BB73
    BB45 -->|"UNCONDITIONAL JUMP"| BB66
    BB46 -->|"UNCONDITIONAL JUMP"| BB73
    BB47 -->|"CONDITIONAL JUMP"| BB53
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB77
    BB49 -->|"CONDITIONAL JUMP"| BB55
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB80
    BB51 -->|"UNCONDITIONAL JUMP"| BB66
    BB52 -->|"UNCONDITIONAL JUMP"| BB73
    BB53 -->|"CONDITIONAL JUMP"| BB61
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB77
    BB55 -->|"CONDITIONAL JUMP"| BB63
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB80
    BB57 -->|"UNCONDITIONAL JUMP"| BB66
    BB58 -->|"UNCONDITIONAL JUMP"| BB73
    BB59 -->|"UNCONDITIONAL JUMP"| BB66
    BB60 -->|"UNCONDITIONAL JUMP"| BB73
    BB61 -->|"CONDITIONAL JUMP"| BB68
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB77
    BB63 -->|"CONDITIONAL JUMP"| BB70
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB80
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB74
    BB67 -->|"UNCONDITIONAL JUMP"| BB73
    BB68 -->|"CONDITIONAL JUMP"| BB75
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB77
    BB70 -->|"CONDITIONAL JUMP"| BB78
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB80
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB81
    BB75 -->|"CONDITIONAL JUMP"| BB2
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"UNCONDITIONAL JUMP"| BB81
    BB78 -->|"CONDITIONAL JUMP"| BB2
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"UNCONDITIONAL JUMP"| BB87
    BB82 -->|"CONDITIONAL JUMP"| BB85
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB86
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"UNCONDITIONAL JUMP"| BB119
    BB85 -->|"CONDITIONAL JUMP"| BB84
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"UNCONDITIONAL JUMP"| BB84
    BB87 -->|"CONDITIONAL JUMP"| BB89
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB120
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB91
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB120
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB93
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB120
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB95
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB120
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB97
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB120
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB99
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB120
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB101
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB120
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB103
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB120
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB120
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"COMPUTED JUMP"| BB106
    BB105 -->|"COMPUTED JUMP"| BB109
    BB105 -->|"COMPUTED JUMP"| BB112
    BB105 -->|"COMPUTED JUMP"| BB114
    BB106 -->|"CONDITIONAL JUMP"| BB120
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB120
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"UNCONDITIONAL JUMP"| BB116
    BB109 -->|"CONDITIONAL JUMP"| BB120
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB82
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"UNCONDITIONAL JUMP"| BB117
    BB112 -->|"CONDITIONAL JUMP"| BB120
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"UNCONDITIONAL JUMP"| BB118
    BB114 -->|"CONDITIONAL JUMP"| BB120
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"CONDITIONAL JUMP"| BB87
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"CONDITIONAL JUMP"| BB3
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"CONDITIONAL JUMP"| BB124
    BB122 -->|"FALL THROUGH"| BB123
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x641d20 | 0x641d73 | 21 |
| 1 | 0x641d74 | 0x641dcf | 23 |
| 2 | 0x641dd0 | 0x641dd7 | 2 |
| 3 | 0x641dd8 | 0x641deb | 5 |
| 4 | 0x641dec | 0x641dff | 5 |
| 5 | 0x641e00 | 0x641e03 | 1 |
| 6 | 0x641e04 | 0x641e17 | 5 |
| 7 | 0x641e18 | 0x641e37 | 8 |
| 8 | 0x641e38 | 0x641e47 | 4 |
| 9 | 0x641e48 | 0x641e53 | 3 |
| 10 | 0x641e54 | 0x641e67 | 5 |
| 11 | 0x641e68 | 0x641e77 | 4 |
| 12 | 0x641e78 | 0x641e83 | 3 |
| 13 | 0x641e84 | 0x641e8b | 2 |
| 14 | 0x641e8c | 0x641e97 | 3 |
| 15 | 0x641e98 | 0x641ea3 | 3 |
| 16 | 0x641ea4 | 0x641eaf | 3 |
| 17 | 0x641eb0 | 0x641ebb | 3 |
| 18 | 0x641ebc | 0x641ec7 | 3 |
| 19 | 0x641ec8 | 0x641ed3 | 3 |
| 20 | 0x641ed4 | 0x641edf | 3 |
| 21 | 0x641ee0 | 0x641eeb | 3 |
| 22 | 0x641eec | 0x641efb | 4 |
| 23 | 0x641efc | 0x641f07 | 3 |
| 24 | 0x641f08 | 0x641f0f | 2 |
| 25 | 0x641f10 | 0x641f1b | 3 |
| 26 | 0x641f1c | 0x641f27 | 3 |
| 27 | 0x641f28 | 0x641f33 | 3 |
| 28 | 0x641f34 | 0x641f3f | 3 |
| 29 | 0x641f40 | 0x641f4b | 3 |
| 30 | 0x641f4c | 0x641f57 | 3 |
| 31 | 0x641f58 | 0x641f63 | 3 |
| 32 | 0x641f64 | 0x641f6f | 3 |
| 33 | 0x641f70 | 0x641f7b | 3 |
| 34 | 0x641f7c | 0x641f87 | 3 |
| 35 | 0x641f88 | 0x641f93 | 3 |
| 36 | 0x641f94 | 0x641f9f | 3 |
| 37 | 0x641fa0 | 0x641fab | 3 |
| 38 | 0x641fac | 0x641fb7 | 3 |
| 39 | 0x641fb8 | 0x641fc3 | 3 |
| 40 | 0x641fc4 | 0x641fcf | 3 |
| 41 | 0x641fd0 | 0x641fdb | 3 |
| 42 | 0x641fdc | 0x641fe7 | 3 |
| 43 | 0x641fe8 | 0x641ff3 | 3 |
| 44 | 0x641ff4 | 0x641fff | 3 |
| 45 | 0x642000 | 0x64200b | 3 |
| 46 | 0x64200c | 0x642017 | 3 |
| 47 | 0x642018 | 0x642023 | 3 |
| 48 | 0x642024 | 0x64202f | 3 |
| 49 | 0x642030 | 0x64203b | 3 |
| 50 | 0x64203c | 0x642047 | 3 |
| 51 | 0x642048 | 0x642053 | 3 |
| 52 | 0x642054 | 0x64205f | 3 |
| 53 | 0x642060 | 0x64206b | 3 |
| 54 | 0x64206c | 0x642077 | 3 |
| 55 | 0x642078 | 0x642083 | 3 |
| 56 | 0x642084 | 0x64208f | 3 |
| 57 | 0x642090 | 0x64209b | 3 |
| 58 | 0x64209c | 0x6420a7 | 3 |
| 59 | 0x6420a8 | 0x6420b3 | 3 |
| 60 | 0x6420b4 | 0x6420bf | 3 |
| 61 | 0x6420c0 | 0x6420cb | 3 |
| 62 | 0x6420cc | 0x6420d7 | 3 |
| 63 | 0x6420d8 | 0x6420e3 | 3 |
| 64 | 0x6420e4 | 0x6420ef | 3 |
| 65 | 0x6420f0 | 0x6420f7 | 2 |
| 66 | 0x6420f8 | 0x64210f | 6 |
| 67 | 0x642110 | 0x64211b | 3 |
| 68 | 0x64211c | 0x642127 | 3 |
| 69 | 0x642128 | 0x642133 | 3 |
| 70 | 0x642134 | 0x64213f | 3 |
| 71 | 0x642140 | 0x64214b | 3 |
| 72 | 0x64214c | 0x642153 | 2 |
| 73 | 0x642154 | 0x642163 | 4 |
| 74 | 0x642164 | 0x64216f | 3 |
| 75 | 0x642170 | 0x64217b | 3 |
| 76 | 0x64217c | 0x642183 | 2 |
| 77 | 0x642184 | 0x64219b | 6 |
| 78 | 0x64219c | 0x6421a7 | 3 |
| 79 | 0x6421a8 | 0x6421af | 2 |
| 80 | 0x6421b0 | 0x6421bf | 4 |
| 81 | 0x6421c0 | 0x6421fb | 15 |
| 82 | 0x6421fc | 0x642203 | 2 |
| 83 | 0x642204 | 0x642207 | 1 |
| 84 | 0x642208 | 0x64224b | 17 |
| 85 | 0x64224c | 0x642267 | 7 |
| 86 | 0x642268 | 0x64226f | 2 |
| 87 | 0x642270 | 0x642283 | 5 |
| 88 | 0x642284 | 0x642297 | 5 |
| 89 | 0x642298 | 0x64229f | 2 |
| 90 | 0x6422a0 | 0x6422b3 | 5 |
| 91 | 0x6422b4 | 0x6422bb | 2 |
| 92 | 0x6422bc | 0x6422cf | 5 |
| 93 | 0x6422d0 | 0x6422d7 | 2 |
| 94 | 0x6422d8 | 0x6422eb | 5 |
| 95 | 0x6422ec | 0x6422f3 | 2 |
| 96 | 0x6422f4 | 0x642307 | 5 |
| 97 | 0x642308 | 0x64230f | 2 |
| 98 | 0x642310 | 0x642323 | 5 |
| 99 | 0x642324 | 0x64232b | 2 |
| 100 | 0x64232c | 0x64233f | 5 |
| 101 | 0x642340 | 0x642347 | 2 |
| 102 | 0x642348 | 0x64235b | 5 |
| 103 | 0x64235c | 0x642363 | 2 |
| 104 | 0x642364 | 0x64236f | 3 |
| 105 | 0x642370 | 0x642373 | 1 |
| 106 | 0x642374 | 0x64237b | 2 |
| 107 | 0x64237c | 0x642387 | 3 |
| 108 | 0x642388 | 0x6423a3 | 7 |
| 109 | 0x6423a4 | 0x6423af | 3 |
| 110 | 0x6423b0 | 0x6423d3 | 9 |
| 111 | 0x6423d4 | 0x6423e3 | 4 |
| 112 | 0x6423e4 | 0x6423ef | 3 |
| 113 | 0x6423f0 | 0x64242f | 16 |
| 114 | 0x642430 | 0x64243b | 3 |
| 115 | 0x64243c | 0x642453 | 6 |
| 116 | 0x642454 | 0x642467 | 5 |
| 117 | 0x642468 | 0x64246b | 1 |
| 118 | 0x64246c | 0x64248f | 9 |
| 119 | 0x642490 | 0x642497 | 2 |
| 120 | 0x642498 | 0x6424a3 | 3 |
| 121 | 0x6424a4 | 0x6424b7 | 5 |
| 122 | 0x6424b8 | 0x6424cb | 5 |
| 123 | 0x6424cc | 0x6424eb | 8 |
| 124 | 0x6424ec | 0x6424ef | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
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
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 3 | 19 |
| 2 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 25 | 30 |
| 24 | 31 |
| 23 | 32 |
| 22 | 33 |
| 21 | 34 |
| 20 | 35 |
| 20 | 36 |
| 2 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 45 | 47 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 49 | 51 |
| 2 | 52 |
| 51 | 53 |
| 37 | 54 |
| 2 | 55 |
| 2 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 61 | 62 |
| 62 | 63 |
| 2 | 64 |
| 63 | 65 |
| 62 | 66 |
| 61 | 67 |
| 60 | 68 |
| 59 | 69 |
| 58 | 70 |
| 57 | 71 |
| 56 | 72 |
| 56 | 73 |
| 2 | 74 |
| 2 | 75 |
| 2 | 76 |
| 2 | 77 |
| 2 | 78 |
| 2 | 79 |
| 82 | 83 |
| 82 | 84 |
| 84 | 85 |
| 84 | 86 |
| 86 | 87 |
| 86 | 88 |
| 88 | 89 |
| 88 | 90 |
| 90 | 91 |
| 90 | 92 |
| 92 | 93 |
| 92 | 94 |
| 94 | 95 |
| 94 | 96 |
| 96 | 97 |
| 96 | 98 |
| 98 | 99 |
| 99 | 100 |
| 98 | 101 |
| 101 | 102 |
| 98 | 103 |
| 103 | 104 |
| 104 | 105 |
| 104 | 106 |
| 106 | 107 |
| 106 | 108 |
| 108 | 109 |
| 108 | 110 |
| 98 | 111 |
| 111 | 112 |
| 98 | 113 |
| 82 | 114 |
| 114 | 115 |
| 116 | 117 |
| 116 | 118 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 9 | 0..8 | 77, 76, 75, 74, 56, 37, 20, 3, 52 | out_edges=9 |
| cfg_multiway | 98 | — | 5 | 0..4 | 111, 103, 101, 99, 114 | out_edges=5 |
| jump_table_candidate | 2 | 0x641e00 | None | unknown |  | PTRADD |
| jump_table_candidate | 98 | 0x642370 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | clothesDesc | CPedClothesDesc * |
| parameter | bCutscene | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3209d0, 8) |
| call_arg | callee: (ram, 0x331450, 8) |
| call_arg | callee: (ram, 0x3209d0, 8) |
| call_arg | callee: (ram, 0x3209d0, 8) |
| call_arg | callee: (ram, 0x331450, 8) |
| call_arg | callee: (ram, 0x325ba0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    PreprocessClothesDesc["PreprocessClothesDesc"]
    CreateSkinnedClump_caller["CreateSkinnedClump"]
    CreateSkinnedClump_caller --> PreprocessClothesDesc
    None_callee[""]
    PreprocessClothesDesc -->|"call"| None_callee
    GetDependentTexture_callee["GetDependentTexture"]
    PreprocessClothesDesc -->|"call"| GetDependentTexture_callee
    SetTextureAndModel_callee["SetTextureAndModel"]
    PreprocessClothesDesc -->|"call"| SetTextureAndModel_callee
    GetDependentTexture_callee["GetDependentTexture"]
    PreprocessClothesDesc -->|"call"| GetDependentTexture_callee
    GetDependentTexture_callee["GetDependentTexture"]
    PreprocessClothesDesc -->|"call"| GetDependentTexture_callee
    SetTextureAndModel_callee["SetTextureAndModel"]
    PreprocessClothesDesc -->|"call"| SetTextureAndModel_callee
    SetModel_callee["SetModel"]
    PreprocessClothesDesc -->|"call"| SetModel_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    PreprocessClothesDesc -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSkinnedClump` | `CClothesBuilder` | `0x6424f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x641d44` | No | No |  |
| `GetDependentTexture` | `CClothes` | `0x3209d0` | `0x642210` | No | Yes | GetDependentTexture |
| `SetTextureAndModel` | `CPedClothesDesc` | `0x331450` | `0x642220` | No | Yes | SetTextureAndModel |
| `GetDependentTexture` | `CClothes` | `0x3209d0` | `0x642250` | No | Yes | GetDependentTexture |
| `GetDependentTexture` | `CClothes` | `0x3209d0` | `0x642414` | No | Yes | GetDependentTexture |
| `SetTextureAndModel` | `CPedClothesDesc` | `0x331450` | `0x642428` | No | Yes | SetTextureAndModel |
| `SetModel` | `CPedClothesDesc` | `0x325ba0` | `0x642468` | No | Yes | SetModel |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x6424ec` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b038` | — | — | INDIRECTION | No | Yes |
| `0x8daca8` | — | — | DATA | No | Yes |
| `0x6428a8` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CClothesBuilder`

```mermaid
classDiagram
    class CClothesBuilder {
        undefined ?
        CopyTexture()
        CreateSkinnedClump()
        LoadCdDirectory()
        RequestGeometry()
        PreprocessClothesDesc()
    }
    note "No inheritance relations found"
```

