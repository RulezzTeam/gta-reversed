# Function: `RestoreDefaults`

> **Qualified Name:** `CAdjustableHUD::RestoreDefaults`

| Property | Value |
| -------- | ----- |
| **Address** | `0x440af0` |
| **Signature** | `void RestoreDefaults(CAdjustableHUD * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAdjustableHUD` |
| **Class** | `CAdjustableHUD` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 238 |
| **Body Range** | `0x440af0` .. `0x440ea7` |

## Function Metadata

**Comment:**

AdjustableHUD.cpp:937
DWARF DIE: 27dfe0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RestoreDefaults(CAdjustableHUD * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x440af0
 * Qualified namespace: CAdjustableHUD
 * Class / struct (namespace): CAdjustableHUD
 * Signature: void RestoreDefaults(CAdjustableHUD * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetDirMyDocuments @ 0x31d710 | CFileMgr
 * CALLEE: OpenFileForWriting @ 0x328fa0 | CFileMgr
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: SetDir @ 0x319540 | CFileMgr
 * CALLEE: LoadDefaultConfigFile @ 0x328ac0 | CTouchInterface
 * CALLEE: LoadFromFile @ 0x325630 | CTouchInterface
 * CALLEE: GetWidgetPosition @ 0x31a250 | CTouchInterface
 * CALLEE: OS_ScreenGetWidth @ 0x32f290 | (global)
 * CALLEE: OS_ScreenGetHeight @ 0x32bfe0 | (global)
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: CAdjustableHUD * | CAdjustableHUD
 * TYPE: CRect * | CRect
 * TYPE: float[2] | float[2
 */

/* AdjustableHUD.cpp:937
   DWARF DIE: 27dfe0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RestoreDefaults(CAdjustableHUD * this) */

void __thiscall CAdjustableHUD::RestoreDefaults(CAdjustableHUD *this)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  u_native id;
  long lVar5;
  CRect *pCVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float local_b0;
  float local_ac;
  float local_88 [2];
  float local_38 [2];
  
                    /* Unresolved local var: u_native fid@[???] */
  CFileMgr::SetDirMyDocuments();
  id = CFileMgr::OpenFileForWriting("Adjustable.cfg");
  CFileMgr::CloseFile(id);
  CFileMgr::SetDir("");
  CTouchInterface::LoadDefaultConfigFile();
  CTouchInterface::LoadFromFile("Adjustable.cfg",false);
  lVar5 = 0;
                    /* Begin: lexical_block_0
                       Unresolved local var: int ndx@[???] */
  pCVar6 = &this->m_AdjustableButtons[0].m_RectScreen;
  do {
    if ((this->m_nAdjustmentMode & *(uint *)(pCVar6 + 2)) != 0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: float fOriginX@[???]
                       Unresolved local var: float fScaleX@[???]
                       Unresolved local var: float fOriginY@[???]
                       Unresolved local var: float fScaleY@[???] */
      local_38[0] = 0.0;
      local_38[1] = 0.0;
      local_88[0] = 0.0;
      local_88[1] = 0.0;
      CTouchInterface::GetWidgetPosition
                (*(WidgetPositionIDs *)((long)PositionIDs + lVar5),local_38 + 1,local_38,
                 local_88 + 1,local_88);
      fVar2 = local_38[1];
      fVar18 = (float)RsGlobal.screenWidth;
                    /* Begin: inline bool IsWideAspect(void) */
      uVar3 = OS_ScreenGetWidth();
      uVar4 = OS_ScreenGetHeight();
      fVar1 = local_88[1];
      fVar7 = 30.0;
      if ((float)uVar3 / (float)uVar4 <= 1.9) {
        fVar7 = 0.0;
      }
      fVar19 = (float)RsGlobal.screenWidth;
      fVar8 = (float)RsGlobal.screenHeight;
                    /* Begin: inline bool IsWideAspect(void) */
      uVar3 = OS_ScreenGetWidth();
      uVar4 = OS_ScreenGetHeight();
      fVar9 = 30.0;
      if ((float)uVar3 / (float)uVar4 <= 1.9) {
        fVar9 = 0.0;
      }
      local_ac = (fVar19 - fVar9) / 640.0;
      if (1.8 < fVar19 / fVar8) {
        local_ac = (local_ac + (float)RsGlobal.screenHeight / 448.0) * 0.5;
      }
      fVar9 = local_88[0];
      fVar8 = local_38[0];
      fVar13 = (float)RsGlobal.screenHeight;
      fVar20 = (float)RsGlobal.screenWidth;
                    /* Begin: inline bool IsWideAspect(void) */
      uVar3 = OS_ScreenGetWidth();
      uVar4 = OS_ScreenGetHeight();
      fVar19 = 30.0;
      if ((float)uVar3 / (float)uVar4 <= 1.9) {
        fVar19 = 0.0;
      }
      local_b0 = (fVar20 - fVar19) / 640.0;
      if (1.8 < fVar20 / fVar13) {
        local_b0 = (local_b0 + (float)RsGlobal.screenHeight / 448.0) * 0.5;
      }
      fVar20 = local_38[1];
      fVar21 = (float)RsGlobal.screenWidth;
                    /* Begin: inline bool IsWideAspect(void) */
      uVar3 = OS_ScreenGetWidth();
      uVar4 = OS_ScreenGetHeight();
      fVar19 = local_88[1];
      fVar11 = 30.0;
      fVar10 = fVar11;
      if ((float)uVar3 / (float)uVar4 <= 1.9) {
        fVar10 = 0.0;
      }
      fVar16 = (float)RsGlobal.screenWidth;
      fVar14 = (float)RsGlobal.screenHeight;
                    /* Begin: inline bool IsWideAspect(void) */
      uVar3 = OS_ScreenGetWidth();
      uVar4 = OS_ScreenGetHeight();
      if ((float)uVar3 / (float)uVar4 <= 1.9) {
        fVar11 = 0.0;
      }
      fVar11 = (fVar16 - fVar11) / 640.0;
      if (1.8 < fVar16 / fVar14) {
        fVar11 = (fVar11 + (float)RsGlobal.screenHeight / 448.0) * 0.5;
      }
      fVar15 = (float)RsGlobal.screenHeight;
      fVar14 = local_88[0];
      fVar16 = local_38[0] * (fVar15 / 448.0);
      fVar17 = (float)RsGlobal.screenWidth;
                    /* Begin: inline bool IsWideAspect(void) */
      uVar3 = OS_ScreenGetWidth();
      uVar4 = OS_ScreenGetHeight();
      fVar12 = 30.0;
      if ((float)uVar3 / (float)uVar4 <= 1.9) {
        fVar12 = 0.0;
      }
      fVar12 = (fVar17 - fVar12) / 640.0;
      if (1.8 < fVar17 / fVar15) {
        fVar12 = (fVar12 + (float)RsGlobal.screenHeight / 448.0) * 0.5;
      }
      pCVar6->right = fVar20 * ((fVar21 - fVar10) / 640.0) + fVar11 * fVar19;
      pCVar6->bottom = fVar8 * (fVar13 / 448.0) - local_b0 * fVar9;
      pCVar6->left = fVar2 * ((fVar18 - fVar7) / 640.0) - local_ac * fVar1;
      pCVar6->top = fVar16 + fVar12 * fVar14;
    }
    lVar5 = lVar5 + 4;
    pCVar6 = pCVar6 + 3;
  } while (lVar5 != 0x4c);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x440b1c` | **CALL** | `` | `(ram, 0x31d710, 8)` | Direct function call |
| 1 | `0x440b1c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x440b1c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x440b2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328fa0, 8), (unique, 0x1000015d, 8)` | Direct function call |
| 4 | `0x440b2c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x440b2c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x440b2c` | **COPY** | `(unique, 0x1000015d, 8)` | `(const, 0x839245, 8)` | Direct copy/assignment of a value |
| 7 | `0x440b30` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x440b30` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x440b30` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x440b3c` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x1000016d, 8)` | Direct function call |
| 11 | `0x440b3c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x440b3c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x440b3c` | **COPY** | `(unique, 0x1000016d, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 14 | `0x440b40` | **CALL** | `` | `(ram, 0x328ac0, 8)` | Direct function call |
| 15 | `0x440b40` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x440b40` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x440b4c` | **CALL** | `` | `(ram, 0x325630, 8), (unique, 0x10000165, 8), (const, 0x0, 1)` | Direct function call |
| 18 | `0x440b4c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x440b4c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x440b4c` | **COPY** | `(unique, 0x10000165, 8)` | `(const, 0x839245, 8)` | Direct copy/assignment of a value |
| 21 | `0x440b84` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x440b88` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x440b88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000017d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x440b94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000238, 8)` | Load value from memory address |
| 25 | `0x440b94` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x440b94` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x440b94` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x440b94` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x440b94` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x440b94` | **CAST** | `(unique, 0x10000238, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 31 | `0x440b98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000195, 8)` | Load value from memory address |
| 32 | `0x440b98` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x440b9c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 34 | `0x440ba0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x440ba0` | **CBRANCH** | `` | `(ram, 0x440e70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x440ba4` | **INT_ADD** | `(unique, 0x10000248, 8)` | `(unique, 0x10000240, 8), (register, 0x40a0, 8)` | Integer addition |
| 37 | `0x440ba4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 38 | `0x440ba4` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(const, 0x0, 8), (const, 0x95dd38, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x440ba4` | **CAST** | `(unique, 0x10000240, 8)` | `(unique, 0x10000175, 8)` | Type cast without changing bit representation |
| 40 | `0x440ba4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000248, 8)` | Type cast without changing bit representation |
| 41 | `0x440ba8` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x440ba8` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x1000019d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x440bac` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x440bb0` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x440bb0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001b5, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x440bb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x440bb8` | **PIECE** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)` | Concatenate two values into a larger one |
| 48 | `0x440bb8` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x440bb8` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x440bbc` | **PIECE** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff78, 4)` | Concatenate two values into a larger one |
| 51 | `0x440bbc` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x440bbc` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 53 | `0x440bc0` | **CALL** | `` | `(ram, 0x31a250, 8), (unique, 0x49a00, 4), (register, 0x4008, 8), (reg...` | Direct function call |
| 54 | `0x440bc0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x440bc0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x440bc0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x440bc0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x440bc8` | **SUBPIECE** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x440bc8` | **COPY** | `(unique, 0x10000224, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| 60 | `0x440bcc` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 61 | `0x440bd4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 62 | `0x440bd4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x440bd4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x440bd4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x440bd4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x440bd8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 67 | `0x440bd8` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 68 | `0x440bdc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 69 | `0x440bdc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x440bdc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x440bdc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x440bdc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x440be0` | **SUBPIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x440be0` | **COPY** | `(unique, 0x10000218, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| 75 | `0x440be8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 76 | `0x440be8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 77 | `0x440bec` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point division |
| 78 | `0x440c00` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 79 | `0x440c08` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 80 | `0x440c08` | **CBRANCH** | `` | `(ram, 0x440c0c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 81 | `0x440c08` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 82 | `0x440c08` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 83 | `0x440c0c` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 84 | `0x440c0c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x440c10` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 86 | `0x440c14` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 87 | `0x440c18` | **FLOAT_DIV** | `(register, 0x5180, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point division |
| 88 | `0x440c1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 89 | `0x440c1c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x440c1c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x440c1c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x440c1c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x440c20` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 94 | `0x440c20` | **INT2FLOAT** | `(register, 0x51a0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 95 | `0x440c24` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 96 | `0x440c24` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x440c24` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x440c24` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x440c24` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x440c28` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 101 | `0x440c28` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 102 | `0x440c2c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point division |
| 103 | `0x440c3c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 104 | `0x440c3c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 105 | `0x440c3c` | **CBRANCH** | `` | `(ram, 0x440c40, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 106 | `0x440c3c` | **COPY** | `(unique, 0x10000230, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 107 | `0x440c3c` | **COPY** | `(unique, 0x10000234, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 108 | `0x440c40` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 109 | `0x440c40` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000230, 4), (unique, 0x10000234, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x440c48` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 111 | `0x440c4c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3fe66666, 4), (register, 0x5180, 4)` | Floating-point less-than |
| 112 | `0x440c4c` | **CBRANCH** | `` | `(ram, 0x440c70, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 113 | `0x440c54` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 114 | `0x440c58` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 115 | `0x440c5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 116 | `0x440c64` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 117 | `0x440c6c` | **BRANCH** | `` | `(ram, 0x440c78, 1)` | Unconditional jump to target address |
| 118 | `0x440c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x440c7c` | **SUBPIECE** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 120 | `0x440c7c` | **COPY** | `(unique, 0x10000210, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| 121 | `0x440c80` | **FLOAT_DIV** | `(register, 0x5160, 4)` | `(register, 0x5140, 4), (const, 0x44200000, 4)` | Floating-point division |
| 122 | `0x440c84` | **SUBPIECE** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x440c84` | **COPY** | `(unique, 0x10000220, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 124 | `0x440c88` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 125 | `0x440c8c` | **INT2FLOAT** | `(register, 0x51a0, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 126 | `0x440c94` | **FLOAT_DIV** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 127 | `0x440c98` | **FLOAT_DIV** | `(register, 0x51e0, 4)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | Floating-point division |
| 128 | `0x440c9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 129 | `0x440c9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x440c9c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x440c9c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x440c9c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x440ca0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 134 | `0x440ca0` | **INT2FLOAT** | `(register, 0x51c0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 135 | `0x440ca4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 136 | `0x440ca4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x440ca4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x440ca4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x440ca4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x440cac` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 141 | `0x440cac` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 142 | `0x440cb0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point division |
| 143 | `0x440cbc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 144 | `0x440cc0` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 145 | `0x440cc0` | **CBRANCH** | `` | `(ram, 0x440cc4, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 146 | `0x440cc0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 147 | `0x440cc4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x440cc8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 149 | `0x440cd0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 150 | `0x440cd4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3fe66666, 4), (register, 0x51e0, 4)` | Floating-point less-than |
| 151 | `0x440cd4` | **CBRANCH** | `` | `(ram, 0x440cf8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 152 | `0x440cdc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 153 | `0x440ce0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 154 | `0x440ce4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 155 | `0x440cec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 156 | `0x440cf4` | **BRANCH** | `` | `(ram, 0x440cfc, 1)` | Unconditional jump to target address |
| 157 | `0x440cfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x440d04` | **SUBPIECE** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 159 | `0x440d04` | **COPY** | `(unique, 0x10000228, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| 160 | `0x440d08` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10000224, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 161 | `0x440d10` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10000220, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 162 | `0x440d18` | **INT2FLOAT** | `(register, 0x51c0, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 163 | `0x440d1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 164 | `0x440d1c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x440d1c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x440d1c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x440d1c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x440d20` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 169 | `0x440d20` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 170 | `0x440d24` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 171 | `0x440d24` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x440d24` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x440d24` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x440d24` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x440d28` | **SUBPIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 176 | `0x440d28` | **COPY** | `(unique, 0x1000021c, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| 177 | `0x440d30` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 178 | `0x440d30` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 179 | `0x440d34` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point division |
| 180 | `0x440d48` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 181 | `0x440d4c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 182 | `0x440d4c` | **CBRANCH** | `` | `(ram, 0x440d50, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 183 | `0x440d4c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 184 | `0x440d4c` | **COPY** | `(unique, 0x1000022c, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 185 | `0x440d50` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 186 | `0x440d50` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000022c, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x440d54` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 188 | `0x440d58` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 189 | `0x440d5c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 190 | `0x440d60` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(unique, 0x10000228, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 191 | `0x440d64` | **FLOAT_DIV** | `(register, 0x51c0, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point division |
| 192 | `0x440d68` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 193 | `0x440d68` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x440d68` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x440d68` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x440d68` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x440d70` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 198 | `0x440d70` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 199 | `0x440d74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 200 | `0x440d74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x440d74` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x440d74` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x440d74` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x440d78` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 205 | `0x440d78` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 206 | `0x440d7c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 207 | `0x440d8c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 208 | `0x440d8c` | **CBRANCH** | `` | `(ram, 0x440d90, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 209 | `0x440d8c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 210 | `0x440d90` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x440d94` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 212 | `0x440d9c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 213 | `0x440da0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3fe66666, 4), (register, 0x51c0, 4)` | Floating-point less-than |
| 214 | `0x440da0` | **CBRANCH** | `` | `(ram, 0x440dc0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 215 | `0x440da8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 216 | `0x440dac` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 217 | `0x440db0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 218 | `0x440db8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 219 | `0x440dbc` | **BRANCH** | `` | `(ram, 0x440dc4, 1)` | Unconditional jump to target address |
| 220 | `0x440dc4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x440dd4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x10000218, 4)` | Floating-point multiplication |
| 222 | `0x440dd4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 223 | `0x440dd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x1000021c, 4)` | Floating-point multiplication |
| 224 | `0x440dd8` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 225 | `0x440ddc` | **SUBPIECE** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 226 | `0x440de8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 227 | `0x440dec` | **SUBPIECE** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 228 | `0x440dec` | **COPY** | `(unique, 0x10000214, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| 229 | `0x440df0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x10000210, 4)` | Floating-point multiplication |
| 230 | `0x440df0` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 231 | `0x440df4` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 232 | `0x440df8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 233 | `0x440dfc` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 234 | `0x440e04` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point division |
| 235 | `0x440e08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 236 | `0x440e08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x440e08` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x440e08` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x440e08` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x440e0c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 241 | `0x440e0c` | **INT2FLOAT** | `(register, 0x51e0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 242 | `0x440e10` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 243 | `0x440e10` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x440e10` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x440e10` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x440e10` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x440e18` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 248 | `0x440e18` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 249 | `0x440e1c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point division |
| 250 | `0x440e28` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 251 | `0x440e2c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 252 | `0x440e2c` | **CBRANCH** | `` | `(ram, 0x440e30, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 253 | `0x440e2c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 254 | `0x440e30` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x440e34` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 256 | `0x440e40` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 257 | `0x440e44` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3fe66666, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 258 | `0x440e44` | **CBRANCH** | `` | `(ram, 0x440e60, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 259 | `0x440e4c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 260 | `0x440e50` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 261 | `0x440e54` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 262 | `0x440e5c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 263 | `0x440e60` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x440e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5140, 4)` | Store value to memory address |
| 265 | `0x440e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x51c0, 4)` | Store value to memory address |
| 266 | `0x440e64` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x440e64` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x440e64` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x440e64` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x440e64` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x440e64` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x40a8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x440e68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10000214, 4)` | Floating-point multiplication |
| 273 | `0x440e68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 274 | `0x440e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001dd, 8), (register, 0x5020, 4)` | Store value to memory address |
| 275 | `0x440e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 276 | `0x440e6c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x440e6c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x440e6c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x440e6c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x440e6c` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x440e6c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x440e70` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Integer addition |
| 283 | `0x440e70` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x440e70` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x440e74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4c, 8)` | Integer inequality comparison (!=) |
| 286 | `0x440e78` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x440e7c` | **CBRANCH** | `` | `(ram, 0x440b94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 288 | `0x440ea4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 289 | `0x440ea4` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 290 | `0x440ea4` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar19 | (unique, 0x1000021c, 4) | ? | — | 900 | 4601 | 3701 |
| fVar19 | (register, 0x5000, 4) | ? | — | 525 | 1851 | 1326 |
| fVar19 | (register, 0x5000, 4) | ? | — | 514 | 1851 | 1337 |
| fVar19 | (register, 0x5020, 4) | ? | — | 1851 | 3747 | 1896 |
| fVar19 | (register, 0x5160, 4) | ? | — | 278 | 350 | 72 |
| fVar18 | (register, 0x5140, 4) | ? | — | 178 | 273 | 95 |
| fVar21 | (register, 0x51c0, 4) | ? | — | 616 | 706 | 90 |
| fVar20 | (unique, 0x10000228, 4) | ? | — | 726 | 4604 | 3878 |
| fVar20 | (register, 0x51a0, 4) | ? | — | 437 | 525 | 88 |
| fVar15 | (register, 0x5020, 4) | ? | — | 916 | 946 | 30 |
| fVar14 | (unique, 0x10000214, 4) | ? | — | 1097 | 4599 | 3502 |
| fVar14 | (register, 0x5020, 4) | ? | — | 716 | 731 | 15 |
| fVar17 | (register, 0x5100, 4) | ? | — | 939 | 1022 | 83 |
| fVar16 | (register, 0x5000, 4) | ? | — | 934 | 1098 | 164 |
| fVar16 | (register, 0x5100, 4) | ? | — | 711 | 799 | 88 |
| uVar4 | (register, 0x4000, 4) | ? | — | 194 | 207 | 13 |
| uVar4 | (register, 0x4000, 4) | ? | — | 302 | 303 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 463 | 470 | 7 |
| uVar4 | (register, 0x4000, 4) | ? | — | 630 | 643 | 13 |
| uVar4 | (register, 0x4000, 4) | ? | — | 748 | 749 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 960 | 967 | 7 |
| uVar3 | (register, 0x4000, 4) | ? | — | 186 | 187 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 294 | 295 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 455 | 456 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 622 | 623 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 737 | 741 | 4 |
| uVar3 | (register, 0x4000, 4) | ? | — | 952 | 953 | 1 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1106 | 1820 | 714 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 138 | 1820 | 1682 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 113 | 1820 | 1707 |
| id | (register, 0x4000, 8) | ? | — | 57 | 59 | 2 |
| this | (register, 0x4000, 8) | ? | — | 4571 | 4574 | 3 |
| fVar2 | (unique, 0x10000224, 4) | ? | — | 602 | 4603 | 4001 |
| fVar1 | (unique, 0x10000218, 4) | ? | — | 898 | 4600 | 3702 |
| fVar11 | (register, 0x5000, 4) | ? | — | 799 | 1848 | 1049 |
| fVar11 | (register, 0x5000, 4) | ? | — | 791 | 1848 | 1057 |
| fVar11 | (register, 0x5000, 4) | ? | — | 900 | 1847 | 947 |
| fVar11 | (register, 0x5000, 4) | ? | — | 850 | 1847 | 997 |
| fVar11 | (register, 0x5000, 4) | ? | — | 816 | 1847 | 1031 |
| fVar11 | (register, 0x5140, 4) | ? | — | 1848 | 4605 | 2757 |
| fVar10 | (unique, 0x1000022c, 4) | ? | — | 1849 | 4605 | 2756 |
| fVar10 | (register, 0x5000, 4) | ? | — | 706 | 1849 | 1143 |
| fVar10 | (register, 0x5000, 4) | ? | — | 701 | 1849 | 1148 |
| fVar13 | (register, 0x5020, 4) | ? | — | 432 | 449 | 17 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1022 | 1846 | 824 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1011 | 1846 | 835 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1097 | 1845 | 748 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1042 | 1845 | 803 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1076 | 1845 | 769 |
| fVar12 | (register, 0x5020, 4) | ? | — | 1846 | 3875 | 2029 |
| fVar7 | (register, 0x5000, 4) | ? | — | 273 | 1854 | 1581 |
| fVar7 | (register, 0x5000, 4) | ? | — | 268 | 1854 | 1586 |
| fVar7 | (register, 0x51e0, 4) | ? | — | 1854 | 3542 | 1688 |
| pCVar6 | (unique, 0x23700, 8) | ? | — | 1821 | 4589 | 2768 |
| pCVar6 | (unique, 0x23700, 8) | ? | — | 1821 | 4585 | 2764 |
| pCVar6 | (register, 0x40a8, 8) | ? | — | 1821 | 4585 | 2764 |
| fVar9 | (unique, 0x10000210, 4) | ? | — | 927 | 4598 | 3671 |
| fVar9 | (unique, 0x10000230, 4) | ? | — | 1853 | 4606 | 2753 |
| fVar9 | (unique, 0x10000234, 4) | ? | — | 1853 | 4607 | 2754 |
| fVar9 | (register, 0x5000, 4) | ? | — | 350 | 1853 | 1503 |
| fVar8 | (unique, 0x10000220, 4) | ? | — | 609 | 4602 | 3993 |
| fVar8 | (register, 0x5000, 4) | ? | — | 283 | 288 | 5 |
| local_b0 | (register, 0x5000, 4) | ? | — | 576 | 3920 | 3344 |
| local_b0 | (register, 0x5020, 4) | ? | — | 542 | 3920 | 3378 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 927 | 3920 | 2993 |
| local_ac | (register, 0x5000, 4) | ? | — | 401 | 3942 | 3541 |
| local_ac | (register, 0x5020, 4) | ? | — | 367 | 3942 | 3575 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 898 | 3942 | 3044 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4122 | 4595 | 473 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4122 | 4123 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4123 | 4124 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4114 | 4125 | 11 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4125 | 4126 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4112 | 4127 | 15 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4127 | 4128 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4128 | 4129 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4129 | 4130 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4115 | 4131 | 16 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4131 | 4132 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4113 | 4133 | 20 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4133 | 4134 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4134 | 4134 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 4336 | 4592 | 256 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 4328 | 4337 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 4337 | 4338 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 4338 | 4339 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 4339 | 4340 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 4326 | 4341 | 15 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 4341 | 4342 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 4329 | 4343 | 14 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 4343 | 4344 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 4344 | 4345 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 4345 | 4346 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 4327 | 4347 | 20 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 4347 | 4348 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 4348 | 4348 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAdjustableHUD * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar19 | (register, 0x5000, 4) | 0x440cc4 | FLOAT_SUB@0x440cc8 |
| lVar5 | (register, 0x40a0, 8) | 0x440b94 | INT_ADD@0x440ba4, INT_ADD@0x440e70 |
| fVar11 | (register, 0x5000, 4) | 0x440d90 | FLOAT_SUB@0x440d94 |
| fVar11 | (register, 0x5000, 4) | 0x440dc4 | FLOAT_MULT@0x440dd8 |
| fVar10 | (register, 0x5000, 4) | 0x440d50 | FLOAT_SUB@0x440d50 |
| fVar12 | (register, 0x5000, 4) | 0x440e30 | FLOAT_SUB@0x440e34 |
| fVar12 | (register, 0x5000, 4) | 0x440e60 | FLOAT_MULT@0x440e68 |
| fVar7 | (register, 0x5000, 4) | 0x440c0c | FLOAT_SUB@0x440c0c |
| pCVar6 | (register, 0x40a8, 8) | 0x440b94 | PTRADD@0x440b94, PTRSUB@0x440e64, PTRSUB@0x440e64, PTRSUB@0x440e6c, PTRSUB@0x440e6c, PT... |
| fVar9 | (register, 0x5000, 4) | 0x440c40 | FLOAT_SUB@0x440c40 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x440cfc | FLOAT_MULT@0x440df0 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x440c78 | FLOAT_MULT@0x440dd4 |

### SSA Def-Use Graph

Nodes: 96 | Edges: 216

## Decompiler AST

Nodes: 608 | Edges: 607

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x440af0 | — |
| block_1 | BlockNode | B1 | 0x440b94 | — |
| block_2 | BlockNode | B2 | 0x440ba4 | — |
| block_3 | BlockNode | B3 | 0x440c08 | — |
| block_4 | BlockNode | B4 | 0x440c0c | — |
| block_5 | BlockNode | B5 | 0x440c3c | — |
| block_6 | BlockNode | B6 | 0x440c40 | — |
| block_7 | BlockNode | B7 | 0x440c50 | — |
| block_8 | BlockNode | B8 | 0x440c78 | — |
| block_9 | BlockNode | B9 | 0x440cc0 | — |
| block_10 | BlockNode | B10 | 0x440cc4 | — |
| block_11 | BlockNode | B11 | 0x440cd8 | — |
| block_12 | BlockNode | B12 | 0x440cfc | — |
| block_13 | BlockNode | B13 | 0x440d4c | — |
| block_14 | BlockNode | B14 | 0x440d50 | — |
| block_15 | BlockNode | B15 | 0x440d8c | — |
| block_16 | BlockNode | B16 | 0x440d90 | — |
| block_17 | BlockNode | B17 | 0x440da4 | — |
| block_18 | BlockNode | B18 | 0x440dc4 | — |
| block_19 | BlockNode | B19 | 0x440e2c | — |
| block_20 | BlockNode | B20 | 0x440e30 | — |
| block_21 | BlockNode | B21 | 0x440e48 | — |
| block_22 | BlockNode | B22 | 0x440e60 | — |
| block_23 | BlockNode | B23 | 0x440e70 | — |
| block_24 | BlockNode | B24 | 0x440e80 | — |
| stmt_0 | StmtNode | call | 0x440b1c | 0 |
| expr_1 | ExprNode | None (ram, 0x31d710, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x440b1c | 1 |
| expr_3 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x2e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x440b1c | 2 |
| expr_5 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x2e, 4) | — | — |
| stmt_6 | StmtNode | call | 0x440b2c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x328fa0, 8), (unique, 0x1000015d, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x440b2c | 4 |
| expr_9 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x39, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x440b2c | 5 |
| expr_11 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x39, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x440b2c | 6 |
| expr_13 | ExprNode | (unique, 0x1000015d, 8) (const, 0x839245, 8) | — | — |
| stmt_14 | StmtNode | call | 0x440b30 | 7 |
| expr_15 | ExprNode | None (ram, 0x32f800, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x440b30 | 8 |
| expr_17 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x440b30 | 9 |
| expr_19 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x3b, 4) | — | — |
| stmt_20 | StmtNode | call | 0x440b3c | 10 |
| expr_21 | ExprNode | None (ram, 0x319540, 8), (unique, 0x1000016d, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x440b3c | 11 |
| expr_23 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x45, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x440b3c | 12 |
| expr_25 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x45, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x440b3c | 13 |
| expr_27 | ExprNode | (unique, 0x1000016d, 8) (const, 0x856ffd, 8) | — | — |
| stmt_28 | StmtNode | call | 0x440b40 | 14 |
| expr_29 | ExprNode | None (ram, 0x328ac0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x440b40 | 15 |
| expr_31 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x47, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x440b40 | 16 |
| expr_33 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x47, 4) | — | — |
| stmt_34 | StmtNode | call | 0x440b4c | 17 |
| expr_35 | ExprNode | None (ram, 0x325630, 8), (unique, 0x10000165, 8), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x440b4c | 18 |
| expr_37 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x4c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x440b4c | 19 |
| expr_39 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x4c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x440b4c | 20 |
| expr_41 | ExprNode | (unique, 0x10000165, 8) (const, 0x839245, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x440b84 | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x440b88 | 22 |
| expr_45 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x440b88 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000017d, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | load | 0x440b94 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000238, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x440b94 | 25 |
| expr_51 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x440b94 | 26 |
| expr_53 | ExprNode | (register, 0x40a8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x440b94 | 27 |
| expr_55 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x440b94 | 28 |
| expr_57 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x440b94 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x440b94 | 30 |
| expr_61 | ExprNode | (unique, 0x10000238, 8) (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | load | 0x440b98 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000195, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x440b98 | 32 |
| expr_65 | ExprNode | (unique, 0x10000195, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x440b9c | 33 |
| expr_67 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x440ba0 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x440ba0 | 35 |
| expr_71 | ExprNode | None (ram, 0x440e70, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x440ba4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000240, 8), (register, 0x40a0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x440ba4 | 37 |
| expr_75 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x440ba4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000175, 8) (const, 0x0, 8), (const, 0x95dd38, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x440ba4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000175, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x440ba4 | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000248, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x440ba8 | 41 |
| expr_83 | ExprNode | (unique, 0x1000019d, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x440ba8 | 42 |
| expr_85 | ExprNode | (register, 0x4008, 8) (unique, 0x1000019d, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x440bac | 43 |
| expr_87 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x440bb0 | 44 |
| expr_89 | ExprNode | (unique, 0x100001b5, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x440bb0 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b5, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x440bb4 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x440bb8 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x440bb8 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x440bb8 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffcc, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x440bbc | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x440bbc | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x440bbc | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff7c, 4) (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | call | 0x440bc0 | 53 |
| expr_107 | ExprNode | None (ram, 0x31a250, 8), (unique, 0x49a00, 4), (register, 0x4008, 8), (regist... | — | — |
| stmt_108 | StmtNode | assignment | 0x440bc0 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xa5, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x440bc0 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xa5, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x440bc0 | 56 |
| expr_113 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa5, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x440bc0 | 57 |
| expr_115 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa5, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x440bc8 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffc8, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x440bc8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000224, 4) (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x440bcc | 60 |
| expr_121 | ExprNode | (register, 0x5140, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_122 | StmtNode | call | 0x440bd4 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (ram, 0x32f290, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x440bd4 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xba, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x440bd4 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xba, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x440bd4 | 64 |
| expr_129 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xba, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x440bd4 | 65 |
| expr_131 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xba, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x440bd8 | 66 |
| expr_133 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x440bd8 | 67 |
| expr_135 | ExprNode | (register, 0x5160, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_136 | StmtNode | call | 0x440bdc | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (ram, 0x32bfe0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x440bdc | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xc2, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x440bdc | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xc2, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x440bdc | 71 |
| expr_143 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xc2, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x440bdc | 72 |
| expr_145 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xc2, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x440be0 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff78, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x440be0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000218, 4) (stack, 0xffffffffffffff7c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x440be8 | 75 |
| expr_151 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x440be8 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x440bec | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x440c00 | 78 |
| expr_157 | ExprNode | (register, 0x51c0, 4) (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x440c08 | 79 |
| expr_159 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x3ff33333, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x440c08 | 80 |
| expr_161 | ExprNode | None (ram, 0x440c0c, 1), (unique, 0x4100, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x440c08 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x440c08 | 82 |
| expr_165 | ExprNode | (register, 0x51e0, 4) (const, 0x41f00000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x440c0c | 83 |
| expr_167 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x440c0c | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (register, 0x51e0, 4), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x440c10 | 85 |
| expr_171 | ExprNode | (register, 0x5160, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x440c14 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x440c18 | 87 |
| expr_175 | ExprNode | (register, 0x5180, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | call | 0x440c1c | 88 |
| expr_177 | ExprNode | (register, 0x4000, 4) (ram, 0x32f290, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x440c1c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x126, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x440c1c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x126, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x440c1c | 91 |
| expr_183 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x126, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x440c1c | 92 |
| expr_185 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x126, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x440c20 | 93 |
| expr_187 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x440c20 | 94 |
| expr_189 | ExprNode | (register, 0x51a0, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_190 | StmtNode | call | 0x440c24 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 4) (ram, 0x32bfe0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x440c24 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x12e, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x440c24 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x12e, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x440c24 | 98 |
| expr_197 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x12e, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x440c24 | 99 |
| expr_199 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x12e, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x440c28 | 100 |
| expr_201 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x440c28 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x440c2c | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x51a0, 4), (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x440c3c | 103 |
| expr_207 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x3ff33333, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x440c3c | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (const, 0x41f00000, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x440c3c | 105 |
| expr_211 | ExprNode | None (ram, 0x440c40, 1), (unique, 0x4100, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x440c3c | 106 |
| expr_213 | ExprNode | (unique, 0x10000230, 4) (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x440c3c | 107 |
| expr_215 | ExprNode | (unique, 0x10000234, 4) (register, 0x51c0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x440c40 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x440c40 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (unique, 0x10000230, 4), (unique, 0x10000234, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x440c48 | 110 |
| expr_221 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x440c4c | 111 |
| expr_223 | ExprNode | (unique, 0x2b00, 1) (const, 0x3fe66666, 4), (register, 0x5180, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x440c4c | 112 |
| expr_225 | ExprNode | None (ram, 0x440c70, 1), (unique, 0x2b00, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x440c54 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x440c58 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43e00000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x440c5c | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x440c64 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x440c6c | 117 |
| expr_235 | ExprNode | None (ram, 0x440c78, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x440c78 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff54, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x440c7c | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x440c7c | 120 |
| expr_241 | ExprNode | (unique, 0x10000210, 4) (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x440c80 | 121 |
| expr_243 | ExprNode | (register, 0x5160, 4) (register, 0x5140, 4), (const, 0x44200000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x440c84 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x440c84 | 123 |
| expr_247 | ExprNode | (unique, 0x10000220, 4) (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x440c88 | 124 |
| expr_249 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x440c8c | 125 |
| expr_251 | ExprNode | (register, 0x51a0, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x440c94 | 126 |
| expr_253 | ExprNode | (register, 0x5180, 4) (register, 0x5020, 4), (const, 0x43e00000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x440c98 | 127 |
| expr_255 | ExprNode | (register, 0x51e0, 4) (register, 0x51a0, 4), (register, 0x5020, 4) | — | — |
| stmt_256 | StmtNode | call | 0x440c9c | 128 |
| expr_257 | ExprNode | (register, 0x4000, 4) (ram, 0x32f290, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x440c9c | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x1c7, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x440c9c | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x1c7, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x440c9c | 131 |
| expr_263 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1c7, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x440c9c | 132 |
| expr_265 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1c7, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x440ca0 | 133 |
| expr_267 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x440ca0 | 134 |
| expr_269 | ExprNode | (register, 0x51c0, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_270 | StmtNode | call | 0x440ca4 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 4) (ram, 0x32bfe0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x440ca4 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x1cf, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x440ca4 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x1cf, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x440ca4 | 138 |
| expr_277 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1cf, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x440ca4 | 139 |
| expr_279 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1cf, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x440cac | 140 |
| expr_281 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x440cac | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x440cb0 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (register, 0x51c0, 4), (register, 0x5000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x440cbc | 143 |
| expr_287 | ExprNode | (register, 0x5020, 4) (const, 0x41f00000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x440cc0 | 144 |
| expr_289 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x3ff33333, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x440cc0 | 145 |
| expr_291 | ExprNode | None (ram, 0x440cc4, 1), (unique, 0x4100, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x440cc0 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x440cc4 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x440cc8 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (register, 0x51a0, 4), (register, 0x5000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x440cd0 | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x440cd4 | 150 |
| expr_301 | ExprNode | (unique, 0x2b00, 1) (const, 0x3fe66666, 4), (register, 0x51e0, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x440cd4 | 151 |
| expr_303 | ExprNode | None (ram, 0x440cf8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x440cdc | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x440ce0 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43e00000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x440ce4 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x440cec | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x440cf4 | 156 |
| expr_313 | ExprNode | None (ram, 0x440cfc, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x440cfc | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff50, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x440d04 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffc8, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x440d04 | 159 |
| expr_319 | ExprNode | (unique, 0x10000228, 4) (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x440d08 | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (unique, 0x10000224, 4), (register, 0x5160, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x440d10 | 161 |
| expr_323 | ExprNode | (register, 0x5020, 4) (unique, 0x10000220, 4), (register, 0x5180, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x440d18 | 162 |
| expr_325 | ExprNode | (register, 0x51c0, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_326 | StmtNode | call | 0x440d1c | 163 |
| expr_327 | ExprNode | (register, 0x4000, 4) (ram, 0x32f290, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x440d1c | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x26e, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x440d1c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x26e, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x440d1c | 166 |
| expr_333 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x26e, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x440d1c | 167 |
| expr_335 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x26e, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x440d20 | 168 |
| expr_337 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x440d20 | 169 |
| expr_339 | ExprNode | (register, 0x5100, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_340 | StmtNode | call | 0x440d24 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 4) (ram, 0x32bfe0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x440d24 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x276, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x440d24 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x276, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x440d24 | 173 |
| expr_347 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x276, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x440d24 | 174 |
| expr_349 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x276, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x440d28 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff78, 8), (const, 0x4, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x440d28 | 176 |
| expr_353 | ExprNode | (unique, 0x1000021c, 4) (stack, 0xffffffffffffff7c, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x440d30 | 177 |
| expr_355 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x440d30 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x440d34 | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x440d48 | 180 |
| expr_361 | ExprNode | (register, 0x5140, 4) (const, 0x41f00000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x440d4c | 181 |
| expr_363 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x3ff33333, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x440d4c | 182 |
| expr_365 | ExprNode | None (ram, 0x440d50, 1), (unique, 0x4100, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x440d4c | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x440d4c | 184 |
| expr_369 | ExprNode | (unique, 0x1000022c, 4) (register, 0x5140, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x440d50 | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (register, 0x51c0, 4), (register, 0x5000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x440d50 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (unique, 0x1000022c, 4), (register, 0x5000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x440d54 | 187 |
| expr_375 | ExprNode | (register, 0x5100, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x440d58 | 188 |
| expr_377 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x440d5c | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x440d60 | 190 |
| expr_381 | ExprNode | (register, 0x51a0, 4) (unique, 0x10000228, 4), (register, 0x5000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x440d64 | 191 |
| expr_383 | ExprNode | (register, 0x51c0, 4) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_384 | StmtNode | call | 0x440d68 | 192 |
| expr_385 | ExprNode | (register, 0x4000, 4) (ram, 0x32f290, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x440d68 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x2e1, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x440d68 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x2e1, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x440d68 | 195 |
| expr_391 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x2e1, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x440d68 | 196 |
| expr_393 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x2e1, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x440d70 | 197 |
| expr_395 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x440d70 | 198 |
| expr_397 | ExprNode | (register, 0x5120, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_398 | StmtNode | call | 0x440d74 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 4) (ram, 0x32bfe0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x440d74 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x2ec, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x440d74 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x2ec, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x440d74 | 202 |
| expr_405 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x2ec, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x440d74 | 203 |
| expr_407 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x2ec, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x440d78 | 204 |
| expr_409 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x440d78 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x440d7c | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x440d8c | 207 |
| expr_415 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x3ff33333, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x440d8c | 208 |
| expr_417 | ExprNode | None (ram, 0x440d90, 1), (unique, 0x4100, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x440d8c | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x440d90 | 210 |
| expr_421 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x440d94 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x440d9c | 212 |
| expr_425 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x440da0 | 213 |
| expr_427 | ExprNode | (unique, 0x2b00, 1) (const, 0x3fe66666, 4), (register, 0x51c0, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x440da0 | 214 |
| expr_429 | ExprNode | None (ram, 0x440dc0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x440da8 | 215 |
| expr_431 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x440dac | 216 |
| expr_433 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43e00000, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x440db0 | 217 |
| expr_435 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x440db8 | 218 |
| expr_437 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_438 | StmtNode | branch | 0x440dbc | 219 |
| expr_439 | ExprNode | None (ram, 0x440dc4, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x440dc4 | 220 |
| expr_441 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x440dd4 | 221 |
| expr_443 | ExprNode | (unique, 0x190f00, 4) (stack, 0xffffffffffffff54, 4), (unique, 0x10000218, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x440dd4 | 222 |
| expr_445 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x440dd8 | 223 |
| expr_447 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (unique, 0x1000021c, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x440dd8 | 224 |
| expr_449 | ExprNode | (register, 0x5140, 4) (register, 0x51a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x440ddc | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x440de8 | 226 |
| expr_453 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x440dec | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x440dec | 228 |
| expr_457 | ExprNode | (unique, 0x10000214, 4) (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x440df0 | 229 |
| expr_459 | ExprNode | (unique, 0x190f00, 4) (stack, 0xffffffffffffff50, 4), (unique, 0x10000210, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x440df0 | 230 |
| expr_461 | ExprNode | (register, 0x51c0, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x440df4 | 231 |
| expr_463 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (const, 0x43e00000, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x440df8 | 232 |
| expr_465 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffc8, 4), (register, 0x5060, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x440dfc | 233 |
| expr_467 | ExprNode | (register, 0x5100, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x440e04 | 234 |
| expr_469 | ExprNode | (register, 0x5120, 4) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_470 | StmtNode | call | 0x440e08 | 235 |
| expr_471 | ExprNode | (register, 0x4000, 4) (ram, 0x32f290, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x440e08 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x3b8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x440b1c | (ram, 0x31d710, 8)() |  | (ram, 0x31d710, 8) | inferred |
| 1 | 0x440b1c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2e, 4) | inferred |
| 2 | 0x440b1c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2e, 4) | inferred |
| 3 | 0x440b2c | (register, 0x4000, 8) = (ram, 0x328fa0, 8)((unique, 0x1000015d, 8)) | (register, 0x4000, 8) | (ram, 0x328fa0, 8), (unique, 0x1000015d, 8) | inferred |
| 4 | 0x440b2c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x39, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x39, 4) | inferred |
| 5 | 0x440b2c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x39, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x39, 4) | inferred |
| 6 | 0x440b2c | (unique, 0x1000015d, 8) = copy((const, 0x839245, 8)) | (unique, 0x1000015d, 8) | (const, 0x839245, 8) | inferred |
| 7 | 0x440b30 | (ram, 0x32f800, 8)((register, 0x4000, 8)) |  | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x440b30 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3b, 4) | inferred |
| 9 | 0x440b30 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3b, 4) | inferred |
| 10 | 0x440b3c | (ram, 0x319540, 8)((unique, 0x1000016d, 8)) |  | (ram, 0x319540, 8), (unique, 0x1000016d, 8) | inferred |
| 11 | 0x440b3c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x45, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x45, 4) | inferred |
| 12 | 0x440b3c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x45, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x45, 4) | inferred |
| 13 | 0x440b3c | (unique, 0x1000016d, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x1000016d, 8) | (const, 0x856ffd, 8) | inferred |
| 14 | 0x440b40 | (ram, 0x328ac0, 8)() |  | (ram, 0x328ac0, 8) | inferred |
| 15 | 0x440b40 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x47, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x47, 4) | inferred |
| 16 | 0x440b40 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x47, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x47, 4) | inferred |
| 17 | 0x440b4c | (ram, 0x325630, 8)((unique, 0x10000165, 8), (const, 0x0, 1)) |  | (ram, 0x325630, 8), (unique, 0x10000165, 8), (const, 0x0, 1) | inferred |
| 18 | 0x440b4c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4c, 4) | inferred |
| 19 | 0x440b4c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x4c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x4c, 4) | inferred |
| 20 | 0x440b4c | (unique, 0x10000165, 8) = copy((const, 0x839245, 8)) | (unique, 0x10000165, 8) | (const, 0x839245, 8) | inferred |
| 21 | 0x440b84 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x440b88 | (unique, 0x1000017d, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000017d, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 23 | 0x440b88 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000017d, 8), (const, 0x8, 8) | inferred |
| 24 | 0x440b94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000238, 8) | exact |
| 25 | 0x440b94 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x440b94 | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x440b94 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 28 | 0x440b94 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 29 | 0x440b94 | (unique, 0xc000, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 30 | 0x440b94 | (unique, 0x10000238, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000238, 8) | (unique, 0xc000, 8) | inferred |
| 31 | 0x440b98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000195, 8) | exact |
| 32 | 0x440b98 | (unique, 0x10000195, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x440b9c | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 34 | 0x440ba0 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 35 | 0x440ba0 | if ((unique, 0x31500, 1)) goto (ram, 0x440e70, 1) |  | (ram, 0x440e70, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x440ba4 | (unique, 0x10000248, 8) = (unique, 0x10000240, 8) + (register, 0x40a0, 8) | (unique, 0x10000248, 8) | (unique, 0x10000240, 8), (register, 0x40a0, 8) | exact |
| 37 | 0x440ba4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 38 | 0x440ba4 | (unique, 0x10000175, 8) = ptrsub((const, 0x0, 8), (const, 0x95dd38, 8)) | (unique, 0x10000175, 8) | (const, 0x0, 8), (const, 0x95dd38, 8) | inferred |
| 39 | 0x440ba4 | (unique, 0x10000240, 8) = cast((unique, 0x10000175, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000175, 8) | inferred |
| 40 | 0x440ba4 | (unique, 0xe300, 8) = cast((unique, 0x10000248, 8)) | (unique, 0xe300, 8) | (unique, 0x10000248, 8) | inferred |
| 41 | 0x440ba8 | (unique, 0x1000019d, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x1000019d, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 42 | 0x440ba8 | (register, 0x4008, 8) = ptradd((unique, 0x1000019d, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4008, 8) | (unique, 0x1000019d, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 43 | 0x440bac | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 44 | 0x440bb0 | (unique, 0x100001b5, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x100001b5, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 45 | 0x440bb0 | (unique, 0x23700, 8) = ptradd((unique, 0x100001b5, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b5, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 46 | 0x440bb4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 47 | 0x440bb8 | (stack, 0xffffffffffffffc8, 8) = piece((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 48 | 0x440bb8 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x440bb8 | (stack, 0xffffffffffffffcc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffcc, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x440bbc | (stack, 0xffffffffffffff78, 8) = piece((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 51 | 0x440bbc | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 52 | 0x440bbc | (stack, 0xffffffffffffff7c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff7c, 4) | (const, 0x0, 4) | inferred |
| 53 | 0x440bc0 | (ram, 0x31a250, 8)((unique, 0x49a00, 4), (register, 0x4008, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31a250, 8), (unique, 0x49a00, 4), (register, 0x4008, 8), (r... | inferred |
| 54 | 0x440bc0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xa5, 4) | inferred |
| 55 | 0x440bc0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xa5, 4) | inferred |
| 56 | 0x440bc0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa5, 4) | inferred |
| 57 | 0x440bc0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa5, 4) | inferred |
| 58 | 0x440bc8 | (stack, 0xffffffffffffffcc, 4) = subpiece((stack, 0xffffffffffffffc8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffc8, 8), (const, 0x4, 8) | inferred |
| 59 | 0x440bc8 | (unique, 0x10000224, 4) = copy((stack, 0xffffffffffffffcc, 4)) | (unique, 0x10000224, 4) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 60 | 0x440bcc | (register, 0x5140, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5140, 4) | (ram, 0xd9b328, 4) | inferred |
| 61 | 0x440bd4 | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 62 | 0x440bd4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xba, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xba, 4) | inferred |
| 63 | 0x440bd4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xba, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xba, 4) | inferred |
| 64 | 0x440bd4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xba, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xba, 4) | inferred |
| 65 | 0x440bd4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xba, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xba, 4) | inferred |
| 66 | 0x440bd8 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 67 | 0x440bd8 | (register, 0x5160, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5160, 4) | (unique, 0x2b9700, 8) | inferred |
| 68 | 0x440bdc | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 69 | 0x440bdc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xc2, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xc2, 4) | inferred |
| 70 | 0x440bdc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xc2, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xc2, 4) | inferred |
| 71 | 0x440bdc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xc2, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xc2, 4) | inferred |
| 72 | 0x440bdc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xc2, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xc2, 4) | inferred |
| 73 | 0x440be0 | (stack, 0xffffffffffffff7c, 4) = subpiece((stack, 0xffffffffffffff78, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff78, 8), (const, 0x4, 8) | inferred |
| 74 | 0x440be0 | (unique, 0x10000218, 4) = copy((stack, 0xffffffffffffff7c, 4)) | (unique, 0x10000218, 4) | (stack, 0xffffffffffffff7c, 4) | inferred |
| 75 | 0x440be8 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 76 | 0x440be8 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 77 | 0x440bec | (register, 0x5000, 4) = float_div((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 78 | 0x440c00 | (register, 0x51c0, 4) = copy((const, 0x0, 4)) | (register, 0x51c0, 4) | (const, 0x0, 4) | inferred |
| 79 | 0x440c08 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3ff33333, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3ff33333, 4) | inferred |
| 80 | 0x440c08 | if ((unique, 0x4100, 1)) goto (ram, 0x440c0c, 1) |  | (ram, 0x440c0c, 1), (unique, 0x4100, 1) | inferred |
| 81 | 0x440c08 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 82 | 0x440c08 | (register, 0x51e0, 4) = copy((const, 0x41f00000, 4)) | (register, 0x51e0, 4) | (const, 0x41f00000, 4) | inferred |
| 83 | 0x440c0c | (register, 0x5140, 4) = float_sub((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 84 | 0x440c0c | (register, 0x5000, 4) = phi((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 85 | 0x440c10 | (register, 0x5160, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5160, 4) | (ram, 0xd9b328, 4) | inferred |
| 86 | 0x440c14 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 87 | 0x440c18 | (register, 0x5180, 4) = float_div((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 88 | 0x440c1c | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 89 | 0x440c1c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x126, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x126, 4) | inferred |
| 90 | 0x440c1c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x126, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x126, 4) | inferred |
| 91 | 0x440c1c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x126, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x126, 4) | inferred |
| 92 | 0x440c1c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x126, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x126, 4) | inferred |
| 93 | 0x440c20 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 94 | 0x440c20 | (register, 0x51a0, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x51a0, 4) | (unique, 0x2b9700, 8) | inferred |
| 95 | 0x440c24 | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 96 | 0x440c24 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x12e, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x12e, 4) | inferred |
| 97 | 0x440c24 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x12e, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x12e, 4) | inferred |
| 98 | 0x440c24 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x12e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x12e, 4) | inferred |
| 99 | 0x440c24 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x12e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x12e, 4) | inferred |
| 100 | 0x440c28 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 101 | 0x440c28 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 102 | 0x440c2c | (register, 0x5000, 4) = float_div((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 103 | 0x440c3c | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3ff33333, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3ff33333, 4) | inferred |
| 104 | 0x440c3c | (register, 0x5000, 4) = copy((const, 0x41f00000, 4)) | (register, 0x5000, 4) | (const, 0x41f00000, 4) | inferred |
| 105 | 0x440c3c | if ((unique, 0x4100, 1)) goto (ram, 0x440c40, 1) |  | (ram, 0x440c40, 1), (unique, 0x4100, 1) | inferred |
| 106 | 0x440c3c | (unique, 0x10000230, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000230, 4) | (register, 0x5000, 4) | inferred |
| 107 | 0x440c3c | (unique, 0x10000234, 4) = copy((register, 0x51c0, 4)) | (unique, 0x10000234, 4) | (register, 0x51c0, 4) | inferred |
| 108 | 0x440c40 | (register, 0x5000, 4) = float_sub((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 109 | 0x440c40 | (register, 0x5000, 4) = phi((unique, 0x10000230, 4), (unique, 0x10000234, 4)) | (register, 0x5000, 4) | (unique, 0x10000230, 4), (unique, 0x10000234, 4) | inferred |
| 110 | 0x440c48 | (register, 0x5020, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 111 | 0x440c4c | (unique, 0x2b00, 1) = float_less((const, 0x3fe66666, 4), (register, 0x5180, 4)) | (unique, 0x2b00, 1) | (const, 0x3fe66666, 4), (register, 0x5180, 4) | inferred |
| 112 | 0x440c4c | if ((unique, 0x2b00, 1)) goto (ram, 0x440c70, 1) |  | (ram, 0x440c70, 1), (unique, 0x2b00, 1) | inferred |
| 113 | 0x440c54 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 114 | 0x440c58 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 115 | 0x440c5c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 116 | 0x440c64 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 117 | 0x440c6c | branch((ram, 0x440c78, 1)) |  | (ram, 0x440c78, 1) | inferred |
| 118 | 0x440c78 | (stack, 0xffffffffffffff54, 4) = phi((register, 0x5000, 4), (register, 0x5020, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 119 | 0x440c7c | (stack, 0xffffffffffffff78, 4) = subpiece((stack, 0xffffffffffffff78, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 8), (const, 0x0, 8) | inferred |
| 120 | 0x440c7c | (unique, 0x10000210, 4) = copy((stack, 0xffffffffffffff78, 4)) | (unique, 0x10000210, 4) | (stack, 0xffffffffffffff78, 4) | inferred |
| 121 | 0x440c80 | (register, 0x5160, 4) = float_div((register, 0x5140, 4), (const, 0x44200000, 4)) | (register, 0x5160, 4) | (register, 0x5140, 4), (const, 0x44200000, 4) | inferred |
| 122 | 0x440c84 | (stack, 0xffffffffffffffc8, 4) = subpiece((stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | inferred |
| 123 | 0x440c84 | (unique, 0x10000220, 4) = copy((stack, 0xffffffffffffffc8, 4)) | (unique, 0x10000220, 4) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 124 | 0x440c88 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 125 | 0x440c8c | (register, 0x51a0, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x51a0, 4) | (ram, 0xd9b328, 4) | inferred |
| 126 | 0x440c94 | (register, 0x5180, 4) = float_div((register, 0x5020, 4), (const, 0x43e00000, 4)) | (register, 0x5180, 4) | (register, 0x5020, 4), (const, 0x43e00000, 4) | inferred |
| 127 | 0x440c98 | (register, 0x51e0, 4) = float_div((register, 0x51a0, 4), (register, 0x5020, 4)) | (register, 0x51e0, 4) | (register, 0x51a0, 4), (register, 0x5020, 4) | inferred |
| 128 | 0x440c9c | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 129 | 0x440c9c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1c7, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1c7, 4) | inferred |
| 130 | 0x440c9c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x1c7, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1c7, 4) | inferred |
| 131 | 0x440c9c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1c7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1c7, 4) | inferred |
| 132 | 0x440c9c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1c7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1c7, 4) | inferred |
| 133 | 0x440ca0 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 134 | 0x440ca0 | (register, 0x51c0, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x51c0, 4) | (unique, 0x2b9700, 8) | inferred |
| 135 | 0x440ca4 | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 136 | 0x440ca4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1cf, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1cf, 4) | inferred |
| 137 | 0x440ca4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x1cf, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1cf, 4) | inferred |
| 138 | 0x440ca4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1cf, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1cf, 4) | inferred |
| 139 | 0x440ca4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1cf, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1cf, 4) | inferred |
| 140 | 0x440cac | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 141 | 0x440cac | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 142 | 0x440cb0 | (register, 0x5000, 4) = float_div((register, 0x51c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 143 | 0x440cbc | (register, 0x5020, 4) = copy((const, 0x41f00000, 4)) | (register, 0x5020, 4) | (const, 0x41f00000, 4) | inferred |
| 144 | 0x440cc0 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3ff33333, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3ff33333, 4) | inferred |
| 145 | 0x440cc0 | if ((unique, 0x4100, 1)) goto (ram, 0x440cc4, 1) |  | (ram, 0x440cc4, 1), (unique, 0x4100, 1) | inferred |
| 146 | 0x440cc0 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 147 | 0x440cc4 | (register, 0x5000, 4) = phi((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 148 | 0x440cc8 | (register, 0x5000, 4) = float_sub((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 149 | 0x440cd0 | (register, 0x5020, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 150 | 0x440cd4 | (unique, 0x2b00, 1) = float_less((const, 0x3fe66666, 4), (register, 0x51e0, 4)) | (unique, 0x2b00, 1) | (const, 0x3fe66666, 4), (register, 0x51e0, 4) | inferred |
| 151 | 0x440cd4 | if ((unique, 0x2b00, 1)) goto (ram, 0x440cf8, 1) |  | (ram, 0x440cf8, 1), (unique, 0x2b00, 1) | inferred |
| 152 | 0x440cdc | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 153 | 0x440ce0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 154 | 0x440ce4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 155 | 0x440cec | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 156 | 0x440cf4 | branch((ram, 0x440cfc, 1)) |  | (ram, 0x440cfc, 1) | inferred |
| 157 | 0x440cfc | (stack, 0xffffffffffffff50, 4) = phi((register, 0x5000, 4), (register, 0x5020, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 158 | 0x440d04 | (stack, 0xffffffffffffffcc, 4) = subpiece((stack, 0xffffffffffffffc8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffc8, 8), (const, 0x4, 8) | inferred |
| 159 | 0x440d04 | (unique, 0x10000228, 4) = copy((stack, 0xffffffffffffffcc, 4)) | (unique, 0x10000228, 4) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 160 | 0x440d08 | (register, 0x5020, 4) = float_mult((unique, 0x10000224, 4), (register, 0x5160, 4)) | (register, 0x5020, 4) | (unique, 0x10000224, 4), (register, 0x5160, 4) | inferred |
| 161 | 0x440d10 | (register, 0x5020, 4) = float_mult((unique, 0x10000220, 4), (register, 0x5180, 4)) | (register, 0x5020, 4) | (unique, 0x10000220, 4), (register, 0x5180, 4) | inferred |
| 162 | 0x440d18 | (register, 0x51c0, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x51c0, 4) | (ram, 0xd9b328, 4) | inferred |
| 163 | 0x440d1c | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 164 | 0x440d1c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x26e, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x26e, 4) | inferred |
| 165 | 0x440d1c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x26e, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x26e, 4) | inferred |
| 166 | 0x440d1c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x26e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x26e, 4) | inferred |
| 167 | 0x440d1c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x26e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x26e, 4) | inferred |
| 168 | 0x440d20 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 169 | 0x440d20 | (register, 0x5100, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5100, 4) | (unique, 0x2b9700, 8) | inferred |
| 170 | 0x440d24 | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 171 | 0x440d24 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x276, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x276, 4) | inferred |
| 172 | 0x440d24 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x276, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x276, 4) | inferred |
| 173 | 0x440d24 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x276, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x276, 4) | inferred |
| 174 | 0x440d24 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x276, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x276, 4) | inferred |
| 175 | 0x440d28 | (stack, 0xffffffffffffff7c, 4) = subpiece((stack, 0xffffffffffffff78, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff78, 8), (const, 0x4, 8) | inferred |
| 176 | 0x440d28 | (unique, 0x1000021c, 4) = copy((stack, 0xffffffffffffff7c, 4)) | (unique, 0x1000021c, 4) | (stack, 0xffffffffffffff7c, 4) | inferred |
| 177 | 0x440d30 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 178 | 0x440d30 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 179 | 0x440d34 | (register, 0x5000, 4) = float_div((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 180 | 0x440d48 | (register, 0x5140, 4) = copy((const, 0x41f00000, 4)) | (register, 0x5140, 4) | (const, 0x41f00000, 4) | inferred |
| 181 | 0x440d4c | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3ff33333, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3ff33333, 4) | inferred |
| 182 | 0x440d4c | if ((unique, 0x4100, 1)) goto (ram, 0x440d50, 1) |  | (ram, 0x440d50, 1), (unique, 0x4100, 1) | inferred |
| 183 | 0x440d4c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 184 | 0x440d4c | (unique, 0x1000022c, 4) = copy((register, 0x5140, 4)) | (unique, 0x1000022c, 4) | (register, 0x5140, 4) | inferred |
| 185 | 0x440d50 | (register, 0x5000, 4) = float_sub((register, 0x51c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 186 | 0x440d50 | (register, 0x5000, 4) = phi((unique, 0x1000022c, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x1000022c, 4), (register, 0x5000, 4) | inferred |
| 187 | 0x440d54 | (register, 0x5100, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5100, 4) | (ram, 0xd9b328, 4) | inferred |
| 188 | 0x440d58 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 189 | 0x440d5c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 190 | 0x440d60 | (register, 0x51a0, 4) = float_mult((unique, 0x10000228, 4), (register, 0x5000, 4)) | (register, 0x51a0, 4) | (unique, 0x10000228, 4), (register, 0x5000, 4) | inferred |
| 191 | 0x440d64 | (register, 0x51c0, 4) = float_div((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x51c0, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 192 | 0x440d68 | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 193 | 0x440d68 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2e1, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2e1, 4) | inferred |
| 194 | 0x440d68 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x2e1, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x2e1, 4) | inferred |
| 195 | 0x440d68 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2e1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2e1, 4) | inferred |
| 196 | 0x440d68 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2e1, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2e1, 4) | inferred |
| 197 | 0x440d70 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 198 | 0x440d70 | (register, 0x5120, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5120, 4) | (unique, 0x2b9700, 8) | inferred |
| 199 | 0x440d74 | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 200 | 0x440d74 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2ec, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2ec, 4) | inferred |
| 201 | 0x440d74 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x2ec, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x2ec, 4) | inferred |
| 202 | 0x440d74 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2ec, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2ec, 4) | inferred |
| 203 | 0x440d74 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2ec, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2ec, 4) | inferred |
| 204 | 0x440d78 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 205 | 0x440d78 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 206 | 0x440d7c | (register, 0x5000, 4) = float_div((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 207 | 0x440d8c | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3ff33333, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3ff33333, 4) | inferred |
| 208 | 0x440d8c | if ((unique, 0x4100, 1)) goto (ram, 0x440d90, 1) |  | (ram, 0x440d90, 1), (unique, 0x4100, 1) | inferred |
| 209 | 0x440d8c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 210 | 0x440d90 | (register, 0x5000, 4) = phi((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 211 | 0x440d94 | (register, 0x5000, 4) = float_sub((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 212 | 0x440d9c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 213 | 0x440da0 | (unique, 0x2b00, 1) = float_less((const, 0x3fe66666, 4), (register, 0x51c0, 4)) | (unique, 0x2b00, 1) | (const, 0x3fe66666, 4), (register, 0x51c0, 4) | inferred |
| 214 | 0x440da0 | if ((unique, 0x2b00, 1)) goto (ram, 0x440dc0, 1) |  | (ram, 0x440dc0, 1), (unique, 0x2b00, 1) | inferred |
| 215 | 0x440da8 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 216 | 0x440dac | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x43e00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43e00000, 4) | inferred |
| 217 | 0x440db0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 218 | 0x440db8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 219 | 0x440dbc | branch((ram, 0x440dc4, 1)) |  | (ram, 0x440dc4, 1) | inferred |
| 220 | 0x440dc4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 221 | 0x440dd4 | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffff54, 4), (unique, 0x10000218, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffff54, 4), (unique, 0x10000218, 4) | inferred |
| 222 | 0x440dd4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 223 | 0x440dd8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x1000021c, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x1000021c, 4) | inferred |
| 224 | 0x440dd8 | (register, 0x5140, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 225 | 0x440ddc | (stack, 0xffffffffffffffc8, 4) = subpiece((stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | inferred |
| 226 | 0x440de8 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 227 | 0x440dec | (stack, 0xffffffffffffff78, 4) = subpiece((stack, 0xffffffffffffff78, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 8), (const, 0x0, 8) | inferred |
| 228 | 0x440dec | (unique, 0x10000214, 4) = copy((stack, 0xffffffffffffff78, 4)) | (unique, 0x10000214, 4) | (stack, 0xffffffffffffff78, 4) | inferred |
| 229 | 0x440df0 | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffff50, 4), (unique, 0x10000210, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffff50, 4), (unique, 0x10000210, 4) | inferred |
| 230 | 0x440df0 | (register, 0x51c0, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x51c0, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 231 | 0x440df4 | (register, 0x5060, 4) = float_div((register, 0x5020, 4), (const, 0x43e00000, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (const, 0x43e00000, 4) | inferred |
| 232 | 0x440df8 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffffc8, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffc8, 4), (register, 0x5060, 4) | inferred |
| 233 | 0x440dfc | (register, 0x5100, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5100, 4) | (ram, 0xd9b328, 4) | inferred |
| 234 | 0x440e04 | (register, 0x5120, 4) = float_div((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5120, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 235 | 0x440e08 | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 236 | 0x440e08 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x3b8, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x3b8, 4) | inferred |
| 237 | 0x440e08 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x3b8, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x3b8, 4) | inferred |
| 238 | 0x440e08 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3b8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3b8, 4) | inferred |
| 239 | 0x440e08 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3b8, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3b8, 4) | inferred |
| 240 | 0x440e0c | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 241 | 0x440e0c | (register, 0x51e0, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x51e0, 4) | (unique, 0x2b9700, 8) | inferred |
| 242 | 0x440e10 | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 243 | 0x440e10 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x3c0, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x3c0, 4) | inferred |
| 244 | 0x440e10 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x3c0, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x3c0, 4) | inferred |
| 245 | 0x440e10 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3c0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3c0, 4) | inferred |
| 246 | 0x440e10 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3c0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3c0, 4) | inferred |
| 247 | 0x440e18 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 248 | 0x440e18 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 249 | 0x440e1c | (register, 0x5000, 4) = float_div((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 250 | 0x440e28 | (register, 0x5020, 4) = copy((const, 0x41f00000, 4)) | (register, 0x5020, 4) | (const, 0x41f00000, 4) | inferred |
| 251 | 0x440e2c | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3ff33333, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3ff33333, 4) | inferred |
| 252 | 0x440e2c | if ((unique, 0x4100, 1)) goto (ram, 0x440e30, 1) |  | (ram, 0x440e30, 1), (unique, 0x4100, 1) | inferred |
| 253 | 0x440e2c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 254 | 0x440e30 | (register, 0x5000, 4) = phi((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 255 | 0x440e34 | (register, 0x5000, 4) = float_sub((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 256 | 0x440e40 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 257 | 0x440e44 | (unique, 0x2b00, 1) = float_less((const, 0x3fe66666, 4), (register, 0x5120, 4)) | (unique, 0x2b00, 1) | (const, 0x3fe66666, 4), (register, 0x5120, 4) | inferred |
| 258 | 0x440e44 | if ((unique, 0x2b00, 1)) goto (ram, 0x440e60, 1) |  | (ram, 0x440e60, 1), (unique, 0x2b00, 1) | inferred |
| 259 | 0x440e4c | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 260 | 0x440e50 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x43e00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43e00000, 4) | inferred |
| 261 | 0x440e54 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 262 | 0x440e5c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 263 | 0x440e60 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 264 | 0x440e64 | *((unique, 0xef00, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5140, 4) | exact |
| 265 | 0x440e64 | *((unique, 0x282500, 8)) = (register, 0x51c0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x51c0, 4) | exact |
| 266 | 0x440e64 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x446, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x446, 4) | inferred |
| 267 | 0x440e64 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x448, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x448, 4) | inferred |
| 268 | 0x440e64 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x446, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x446, 4) | inferred |
| 269 | 0x440e64 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x448, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x448, 4) | inferred |
| 270 | 0x440e64 | (unique, 0xef00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 271 | 0x440e64 | (unique, 0x282500, 8) = ptrsub((register, 0x40a8, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (register, 0x40a8, 8), (const, 0xc, 8) | inferred |
| 272 | 0x440e68 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x10000214, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x10000214, 4) | inferred |
| 273 | 0x440e68 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 274 | 0x440e6c | *((unique, 0x100001dd, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100001dd, 8), (register, 0x5020, 4) | exact |
| 275 | 0x440e6c | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 276 | 0x440e6c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x44c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x44c, 4) | inferred |
| 277 | 0x440e6c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x44e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x44e, 4) | inferred |
| 278 | 0x440e6c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x44c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x44c, 4) | inferred |
| 279 | 0x440e6c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x44e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x44e, 4) | inferred |
| 280 | 0x440e6c | (unique, 0x100001dd, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 281 | 0x440e6c | (unique, 0x282500, 8) = ptrsub((register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 282 | 0x440e70 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x4, 8) | exact |
| 283 | 0x440e70 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 284 | 0x440e70 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 285 | 0x440e74 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x4c, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x4c, 8) | inferred |
| 286 | 0x440e78 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 287 | 0x440e7c | if ((register, 0x108, 1)) goto (ram, 0x440b94, 1) |  | (ram, 0x440b94, 1), (register, 0x108, 1) | inferred |
| 288 | 0x440ea4 | return  |  | (const, 0x0, 8) | inferred |
| 289 | 0x440ea4 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 290 | 0x440ea4 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x440af0\n0x440b90"]
    BB1["Block 1\n0x440b94\n0x440ba0"]
    BB2["Block 2\n0x440ba4\n0x440c08"]
    BB3["Block 3\n0x440c08\n0x440c08"]
    BB4["Block 4\n0x440c0c\n0x440c3c"]
    BB5["Block 5\n0x440c3c\n0x440c3c"]
    BB6["Block 6\n0x440c40\n0x440c4c"]
    BB7["Block 7\n0x440c50\n0x440c6c"]
    BB8["Block 8\n0x440c78\n0x440cc0"]
    BB9["Block 9\n0x440cc0\n0x440cc0"]
    BB10["Block 10\n0x440cc4\n0x440cd4"]
    BB11["Block 11\n0x440cd8\n0x440cf4"]
    BB12["Block 12\n0x440cfc\n0x440d4c"]
    BB13["Block 13\n0x440d4c\n0x440d4c"]
    BB14["Block 14\n0x440d50\n0x440d8c"]
    BB15["Block 15\n0x440d8c\n0x440d8c"]
    BB16["Block 16\n0x440d90\n0x440da0"]
    BB17["Block 17\n0x440da4\n0x440dbc"]
    BB18["Block 18\n0x440dc4\n0x440e2c"]
    BB19["Block 19\n0x440e2c\n0x440e2c"]
    BB20["Block 20\n0x440e30\n0x440e44"]
    BB21["Block 21\n0x440e48\n0x440e5c"]
    BB22["Block 22\n0x440e60\n0x440e6c"]
    BB23["Block 23\n0x440e70\n0x440e7c"]
    BB24["Block 24\n0x440e80\n0x440ea4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB23
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x440af0 | 0x440b90 | 0 | 1 |
| 1 | 0x440b94 | 0x440ba0 | 2 | 2 |
| 2 | 0x440ba4 | 0x440c08 | 1 | 2 |
| 3 | 0x440c08 | 0x440c08 | 1 | 1 |
| 4 | 0x440c0c | 0x440c3c | 2 | 2 |
| 5 | 0x440c3c | 0x440c3c | 1 | 1 |
| 6 | 0x440c40 | 0x440c4c | 2 | 2 |
| 7 | 0x440c50 | 0x440c6c | 1 | 1 |
| 8 | 0x440c78 | 0x440cc0 | 2 | 2 |
| 9 | 0x440cc0 | 0x440cc0 | 1 | 1 |
| 10 | 0x440cc4 | 0x440cd4 | 2 | 2 |
| 11 | 0x440cd8 | 0x440cf4 | 1 | 1 |
| 12 | 0x440cfc | 0x440d4c | 2 | 2 |
| 13 | 0x440d4c | 0x440d4c | 1 | 1 |
| 14 | 0x440d50 | 0x440d8c | 2 | 2 |
| 15 | 0x440d8c | 0x440d8c | 1 | 1 |
| 16 | 0x440d90 | 0x440da0 | 2 | 2 |
| 17 | 0x440da4 | 0x440dbc | 1 | 1 |
| 18 | 0x440dc4 | 0x440e2c | 2 | 2 |
| 19 | 0x440e2c | 0x440e2c | 1 | 1 |
| 20 | 0x440e30 | 0x440e44 | 2 | 2 |
| 21 | 0x440e48 | 0x440e5c | 1 | 1 |
| 22 | 0x440e60 | 0x440e6c | 2 | 1 |
| 23 | 0x440e70 | 0x440e7c | 2 | 2 |
| 24 | 0x440e80 | 0x440ea4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x440af0\n0x440b93"]
    BB1["Block 1\n0x440b94\n0x440ba3"]
    BB2["Block 2\n0x440ba4\n0x440c4f"]
    BB3["Block 3\n0x440c50\n0x440c6f"]
    BB4["Block 4\n0x440c70\n0x440c77"]
    BB5["Block 5\n0x440c78\n0x440cd7"]
    BB6["Block 6\n0x440cd8\n0x440cf7"]
    BB7["Block 7\n0x440cf8\n0x440cfb"]
    BB8["Block 8\n0x440cfc\n0x440da3"]
    BB9["Block 9\n0x440da4\n0x440dbf"]
    BB10["Block 10\n0x440dc0\n0x440dc3"]
    BB11["Block 11\n0x440dc4\n0x440e47"]
    BB12["Block 12\n0x440e48\n0x440e5f"]
    BB13["Block 13\n0x440e60\n0x440e6f"]
    BB14["Block 14\n0x440e70\n0x440e7f"]
    BB15["Block 15\n0x440e80\n0x440ea7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB1
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x440af0 | 0x440b93 | 41 |
| 1 | 0x440b94 | 0x440ba3 | 4 |
| 2 | 0x440ba4 | 0x440c4f | 43 |
| 3 | 0x440c50 | 0x440c6f | 8 |
| 4 | 0x440c70 | 0x440c77 | 2 |
| 5 | 0x440c78 | 0x440cd7 | 24 |
| 6 | 0x440cd8 | 0x440cf7 | 8 |
| 7 | 0x440cf8 | 0x440cfb | 1 |
| 8 | 0x440cfc | 0x440da3 | 42 |
| 9 | 0x440da4 | 0x440dbf | 7 |
| 10 | 0x440dc0 | 0x440dc3 | 1 |
| 11 | 0x440dc4 | 0x440e47 | 33 |
| 12 | 0x440e48 | 0x440e5f | 6 |
| 13 | 0x440e60 | 0x440e6f | 4 |
| 14 | 0x440e70 | 0x440e7f | 4 |
| 15 | 0x440e80 | 0x440ea7 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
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
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 1 | 23 |
| 23 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAdjustableHUD * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d710, 8) |
| call_arg | callee: (ram, 0x328fa0, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| call_arg | callee: (ram, 0x319540, 8) |
| call_arg | callee: (ram, 0x328ac0, 8) |
| call_arg | callee: (ram, 0x325630, 8) |
| call_arg | callee: (ram, 0x31a250, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x100001dd, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RestoreDefaults["RestoreDefaults"]
    Update_caller["Update"]
    Update_caller --> RestoreDefaults
    SetDirMyDocuments_callee["SetDirMyDocuments"]
    RestoreDefaults -->|"call"| SetDirMyDocuments_callee
    OpenFileForWriting_callee["OpenFileForWriting"]
    RestoreDefaults -->|"call"| OpenFileForWriting_callee
    CloseFile_callee["CloseFile"]
    RestoreDefaults -->|"call"| CloseFile_callee
    SetDir_callee["SetDir"]
    RestoreDefaults -->|"call"| SetDir_callee
    LoadDefaultConfigFile_callee["LoadDefaultConfigFile"]
    RestoreDefaults -->|"call"| LoadDefaultConfigFile_callee
    LoadFromFile_callee["LoadFromFile"]
    RestoreDefaults -->|"call"| LoadFromFile_callee
    GetWidgetPosition_callee["GetWidgetPosition"]
    RestoreDefaults -->|"call"| GetWidgetPosition_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    RestoreDefaults -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    RestoreDefaults -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    RestoreDefaults -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    RestoreDefaults -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    RestoreDefaults -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    RestoreDefaults -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    RestoreDefaults -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    RestoreDefaults -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    RestoreDefaults -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    RestoreDefaults -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    RestoreDefaults -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    RestoreDefaults -->|"call"| OS_ScreenGetHeight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CAdjustableHUD` | `0x43da60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetDirMyDocuments` | `CFileMgr` | `0x31d710` | `0x440b1c` | No | Yes | SetDirMyDocuments |
| `OpenFileForWriting` | `CFileMgr` | `0x328fa0` | `0x440b2c` | No | Yes | OpenFileForWriting |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x440b30` | No | Yes | CloseFile |
| `SetDir` | `CFileMgr` | `0x319540` | `0x440b3c` | No | Yes | SetDir |
| `LoadDefaultConfigFile` | `CTouchInterface` | `0x328ac0` | `0x440b40` | No | Yes | LoadDefaultConfigFile |
| `LoadFromFile` | `CTouchInterface` | `0x325630` | `0x440b4c` | No | Yes | LoadFromFile |
| `GetWidgetPosition` | `CTouchInterface` | `0x31a250` | `0x440bc0` | No | Yes | GetWidgetPosition |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x440bd4` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x440bdc` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x440c1c` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x440c24` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x440c9c` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x440ca4` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x440d1c` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x440d24` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x440d68` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x440d74` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x440e08` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x440e10` | No | Yes | OS_ScreenGetHeight |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e270` | — | — | INDIRECTION | No | Yes |
| `0x8a5c20` | — | — | DATA | No | Yes |
| `0x43dca8` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAdjustableHUD`

```mermaid
classDiagram
    class CAdjustableHUD {
        int m_nAdjustmentMode
        CRect m_RectOnFoot
        CRect m_RectInCar
        CRect m_RectCancel
        CRect m_RectSave
        Toggle()
        Draw()
        Update()
        GetTopAreaHeight()
        Toggle()
    }
    note "No inheritance relations found"
```

