# Function: `Select`

> **Qualified Name:** `EmuShader::Select`

| Property | Value |
| -------- | ----- |
| **Address** | `0x353578` |
| **Signature** | `void Select(EmuShader * this, bool isNewSelection)` |
| **Return Type** | `void` |
| **Namespace** | `EmuShader` |
| **Class** | `EmuShader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 489 |
| **Body Range** | `0x353578` .. `0x353d1b` |

## Function Metadata

**Comment:**

ImplShader.cpp:367
DWARF DIE: 5db73
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Select(EmuShader * this, bool isNewSelection)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x353578
 * Qualified namespace: EmuShader
 * Class / struct (namespace): EmuShader
 * Signature: void Select(EmuShader * this, bool isNewSelection)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCurrentObjectMatrix @ 0x322a90 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetCurrentViewMatrix @ 0x323030 | (global)
 * CALLEE: GetCurrentProjectionMatrix @ 0x322e80 | (global)
 * CALLEE: GetCurrentTextureMatrix @ 0x320130 | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: emu_GetEnvMapCoefficient @ 0x31a470 | (global)
 * CALLEE: emu_DistanceFogIsDirty @ 0x320e10 | (global)
 * CALLEE: emu_DistanceFogGetParameters @ 0x31f0d0 | (global)
 * CALLEE: ? @ (register, 0x40b0, 8) | (global)
 * CALLEE: emu_DistanceFogGetColor @ 0x323fd0 | (global)
 * CALLEE: emu_DistanceFogSetDirty @ 0x32b2c0 | (global)
 * CALLEE: GetAlphaModulate @ 0x31c4a0 | (global)
 * CALLEE: emu_CameraPositionIsDirty @ 0x327cc0 | (global)
 * CALLEE: emu_GetCameraPosition @ 0x32fbb0 | (global)
 * CALLEE: emu_CameraPositionSetDirty @ 0x3285c0 | (global)
 * CALLEE: emu_InternalSkinMatricesDirty @ 0x3208c0 | (global)
 * CALLEE: emu_InternalSkinGetVectorCount @ 0x32a6d0 | (global)
 * CALLEE: emu_InternalSkinGetMatrices @ 0x31ece0 | (global)
 * CALLEE: ? @ (register, 0x40b8, 8) | (global)
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: GetAmbientLightDirty @ 0x329730 | (global)
 * CALLEE: GetAmbientLightColor @ 0x32a2b0 | (global)
 * CALLEE: GetLightByType @ 0x31d2c0 | (global)
 * CALLEE: GetMaterialDirty @ 0x32b950 | (global)
 * CALLEE: GetMaterialParameter @ 0x3211c0 | (global)
 * CALLEE: SetMaterialDirty @ 0x324720 | (global)
 * CALLEE: GetGlobalColorDirty @ 0x31d7b0 | (global)
 * CALLEE: GetGlobalColor @ 0x3274a0 | (global)
 * CALLEE: ? @ (register, 0x40a0, 8) | (global)
 * TYPE: RQMatrix * | RQMatrix
 * TYPE: GLfloat * | GLfloat
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: EmuLight * | EmuLight
 * TYPE: RQShader * | RQShader
 * TYPE: bool * | bool
 * TYPE: RQVector * | RQVector
 * TYPE: undefined8 | undefined8
 * TYPE: char | char
 * TYPE: typedef GLint int | typedef GLint int
 * TYPE: byte | byte
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 * TYPE: float | float
 * TYPE: _func_int * | _func_int
 * TYPE: EmuShader * | EmuShader
 * TYPE: typedef GLfloat float | typedef GLfloat float
 */

/* ImplShader.cpp:367
   DWARF DIE: 5db73
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Select(EmuShader * this, bool isNewSelection) */

void __thiscall EmuShader::Select(EmuShader *this,bool isNewSelection)

{
  char cVar1;
  byte bVar2;
  GLboolean GVar3;
  bool bVar4;
  GLint GVar5;
  uint uVar6;
  int iVar7;
  RQMatrix *pRVar8;
  GLfloat *pGVar9;
  bool *pbVar10;
  RQVector *pRVar11;
  EmuLight *pEVar12;
  RQShader *pRVar13;
  _func_int *p_Var14;
  GLfloat GVar15;
  float fVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1[16] local_50;
  undefined8 uStack_48;
  
                    /* Unresolved local var: RQMatrix * mat@[???] */
  curSelectedShader = this->shader;
  pRVar8 = GetCurrentObjectMatrix();
  if ((isNewSelection) || (pRVar8->dirty != false)) {
    (*this->shader->_vptr_RQShader[3])(this->shader,2,pRVar8);
    pRVar8->dirty = false;
    pRVar8 = GetCurrentViewMatrix();
    if ((!isNewSelection) && (pRVar8->dirty == false)) goto LAB_003539bc;
LAB_003535ec:
    (*this->shader->_vptr_RQShader[3])(this->shader,1,pRVar8);
    pRVar8->dirty = false;
    pRVar8 = GetCurrentProjectionMatrix();
    if (!isNewSelection) {
      cVar1 = pRVar8->dirty;
      goto joined_r0x003539c8;
    }
LAB_0035361c:
    (*this->shader->_vptr_RQShader[3])(this->shader,0,pRVar8);
    pRVar8->dirty = false;
  }
  else {
    pRVar8 = GetCurrentViewMatrix();
    if (pRVar8->dirty != false) goto LAB_003535ec;
LAB_003539bc:
    pRVar8 = GetCurrentProjectionMatrix();
    cVar1 = pRVar8->dirty;
joined_r0x003539c8:
    if (cVar1 != '\0') goto LAB_0035361c;
  }
  uVar6 = this->programFlags;
  if ((uVar6 >> 0x19 & 1) != 0) {
    pRVar8 = GetCurrentTextureMatrix();
    (*this->shader->_vptr_RQShader[3])(this->shader,3,pRVar8);
    uVar6 = this->programFlags;
  }
  if ((uVar6 & 0x1000040) != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float val@[???] */
    GVar15 = emu_GetEnvMapCoefficient();
    if (((byte)this->programFlags >> 5 & 1) == 0) {
      GVar15 = GVar15 * 0.5;
    }
    local_50 = CONCAT44(local_50._4_4_,GVar15);
    (*this->shader->_vptr_RQShader[2])(this->shader,0xb,&local_50,1);
    uVar6 = this->programFlags;
  }
  if ((uVar6 >> 2 & 1) == 0) {
    if ((uVar6 >> 0x10 & 1) != 0) goto LAB_00353754;
LAB_003536b8:
    if ((uVar6 >> 10 & 1) != 0) goto LAB_003536bc;
LAB_0035377c:
    uVar6 = this->programFlags;
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: float val@[???] */
    fVar16 = GetAlphaModulate();
    local_50 = CONCAT44(local_50._4_4_,fVar16);
    (*this->shader->_vptr_RQShader[2])(this->shader,0x12,&local_50,1);
    uVar6 = this->programFlags;
    if ((uVar6 >> 0x10 & 1) == 0) goto LAB_003536b8;
LAB_00353754:
    (*this->shader->_vptr_RQShader[2])(this->shader,0x11,&detailTilingFactor,1);
    if ((this->programFlags >> 10 & 1) == 0) goto LAB_0035377c;
LAB_003536bc:
    if ((!isNewSelection) && (GVar3 = emu_DistanceFogIsDirty(), GVar3 == '\0')) goto LAB_0035377c;
    pRVar13 = this->shader;
    p_Var14 = pRVar13->_vptr_RQShader[2];
    pGVar9 = emu_DistanceFogGetParameters();
    (*p_Var14)(pRVar13,0xd,pGVar9,3);
    pRVar13 = this->shader;
    p_Var14 = pRVar13->_vptr_RQShader[2];
    pGVar9 = emu_DistanceFogGetColor();
    (*p_Var14)(pRVar13,0xe,pGVar9,3);
    emu_DistanceFogSetDirty('\0');
    uVar6 = this->programFlags;
  }
  if ((uVar6 >> 0x13 & 1) != 0) {
    (*this->shader->_vptr_RQShader[2])(this->shader,0x17,&waterVars,3);
    uVar6 = this->programFlags;
  }
  if ((uVar6 >> 0x14 & 1) != 0) {
    (*this->shader->_vptr_RQShader[2])(this->shader,0x13,&colorInterp,1);
    uVar6 = this->programFlags;
  }
  if (((uVar6 & 0x18807c0) != 0) &&
     ((GVar3 = emu_CameraPositionIsDirty(), GVar3 != '\0' || (isNewSelection)))) {
    pRVar13 = this->shader;
    p_Var14 = pRVar13->_vptr_RQShader[2];
    pGVar9 = emu_GetCameraPosition();
    (*p_Var14)(pRVar13,0xc,pGVar9,3);
    emu_CameraPositionSetDirty('\0');
  }
  if (((this->programFlags & 0x180) != 0) &&
     (((isNewSelection || (bVar4 = emu_InternalSkinMatricesDirty(), bVar4)) &&
      (GVar5 = emu_InternalSkinGetVectorCount(), GVar5 != 0)))) {
    pRVar13 = this->shader;
    p_Var14 = pRVar13->_vptr_RQShader[4];
    uVar6 = emu_InternalSkinGetVectorCount();
    pGVar9 = emu_InternalSkinGetMatrices();
    (*p_Var14)(pRVar13,(ulong)uVar6,pGVar9);
  }
  if (((byte)this->programFlags >> 1 & 1) == 0) {
LAB_00353c54:
    if (isNewSelection) {
      if ((this->programFlags >> 9 & 1) != 0) {
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: float[4] ambient@[DW_OP_breg31(sp): 0] */
        local_50 = 0x3f8000003f800000;
        uStack_48 = CONCAT44(uStack_48._4_4_,0x3f800000);
        if ((this->programFlags >> 2 & 1) == 0) {
          fVar16 = 1.0;
        }
        else {
          fVar16 = GetAlphaModulate();
        }
        uStack_48 = CONCAT44(fVar16,(undefined4)uStack_48);
        (*this->shader->_vptr_RQShader[2])(this->shader,0,&DirectionalLightColourFromDay,3);
        (*this->shader->_vptr_RQShader[2])(this->shader,9,&local_50,4);
      }
      goto LAB_00353cd0;
    }
  }
  else {
    if (((Select(bool)::zero & 1) == 0) &&
       (iVar7 = __cxa_guard_acquire(&Select(bool)::zero), iVar7 != 0)) {
                    /* Begin: inline void RQVector(RQVector * this, float withX, float withY, float
                       withZ, float withW) */
      Select::zero.field_0._8_8_ = 0x3f80000000000000;
      Select::zero.field_0._0_8_ = 0;
      __cxa_guard_release(&Select(bool)::zero);
    }
    if (((Select(bool)::one & 1) == 0) &&
       (iVar7 = __cxa_guard_acquire(&Select(bool)::one), iVar7 != 0)) {
                    /* Begin: inline void RQVector(RQVector * this, float withX, float withY, float
                       withZ, float withW) */
      Select::one.field_0._8_8_ = 0x3f8000003f800000;
      Select::one.field_0._0_8_ = 0;
      __cxa_guard_release(&Select(bool)::one);
    }
    if ((isNewSelection) || (pbVar10 = GetAmbientLightDirty(), *pbVar10 != false)) {
      pRVar13 = this->shader;
      p_Var14 = pRVar13->_vptr_RQShader[2];
      pRVar11 = GetAmbientLightColor();
      (*p_Var14)(pRVar13,0,pRVar11,3);
      pbVar10 = GetAmbientLightDirty();
      *pbVar10 = false;
    }
    if ((*(byte *)((long)&this->programFlags + 1) >> 5 & 1) != 0) {
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: EmuLight * light@[???] */
      pEVar12 = GetLightByType(ELT_DIRECTIONAL,0);
      if (!isNewSelection) {
        if ((pEVar12 != (EmuLight *)0x0) && (pEVar12->dirty != false)) goto LAB_003539dc;
        goto LAB_00353a4c;
      }
      if (pEVar12 != (EmuLight *)0x0) {
LAB_003539dc:
                    /* Begin: lexical_block_4_0
                       Unresolved local var: RQVector backLight@[???]
                       Begin: inline RQVector operator*(RQVector * this, float value) */
        uVar18 = *(undefined8 *)((long)&(pEVar12->position).field_0 + 8);
        uVar17 = *(undefined8 *)&(pEVar12->position).field_0;
        local_50 = CONCAT44((float)((ulong)uVar17 >> 0x20) * -0.2,(float)uVar17 * -0.2);
        uStack_48 = CONCAT44((float)((ulong)uVar18 >> 0x20) * -0.2,(float)uVar18 * -0.2);
        (*this->shader->_vptr_RQShader[2])(this->shader,1,&pEVar12->diffuseIntensity,3);
        (*this->shader->_vptr_RQShader[2])(this->shader,2,&pEVar12->position,3);
        (*this->shader->_vptr_RQShader[2])(this->shader,3,&local_50,3);
        pEVar12->dirty = false;
        goto LAB_00353a4c;
      }
      (*this->shader->_vptr_RQShader[2])(this->shader,1,&Select::zero,3);
      (*this->shader->_vptr_RQShader[2])(this->shader,2,&Select::one,3);
      (*this->shader->_vptr_RQShader[2])(this->shader,3,&Select::one,3);
      if ((*(byte *)((long)&this->programFlags + 1) >> 6 & 1) != 0) goto LAB_00353a54;
LAB_00353b00:
      if (-1 < *(char *)((long)&this->programFlags + 1)) goto LAB_00353bb4;
LAB_00353b08:
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: EmuLight * light@[???] */
      pEVar12 = GetLightByType(ELT_DIRECTIONAL,2);
      if (!isNewSelection) {
        if ((pEVar12 != (EmuLight *)0x0) && (pEVar12->dirty != false)) {
          pRVar13 = this->shader;
          p_Var14 = pRVar13->_vptr_RQShader[2];
          goto LAB_00353b84;
        }
        goto LAB_00353bb8;
      }
      pRVar13 = this->shader;
      p_Var14 = pRVar13->_vptr_RQShader[2];
      if (pEVar12 != (EmuLight *)0x0) {
LAB_00353b84:
        (*p_Var14)(pRVar13,6,&pEVar12->diffuseIntensity,3);
        (*this->shader->_vptr_RQShader[2])(this->shader,7,&pEVar12->position,3);
        pEVar12->dirty = false;
        goto LAB_00353bb4;
      }
      (*p_Var14)(pRVar13,6,&Select::zero,3);
      (*this->shader->_vptr_RQShader[2])(this->shader,7,&Select::one,3);
      bVar2 = (byte)this->programFlags;
joined_r0x00353b64:
      if ((bVar2 >> 3 & 1) == 0) {
        pRVar13 = this->shader;
        p_Var14 = pRVar13->_vptr_RQShader[2];
        pRVar11 = GetMaterialParameter(0x1600);
        (*p_Var14)(pRVar13,8,pRVar11,4);
      }
      pRVar13 = this->shader;
      p_Var14 = pRVar13->_vptr_RQShader[2];
      pRVar11 = GetMaterialParameter(0x1200);
      (*p_Var14)(pRVar13,9,pRVar11,4);
      if ((this->programFlags & 0xe000) != 0) {
        pRVar13 = this->shader;
        p_Var14 = pRVar13->_vptr_RQShader[2];
        pRVar11 = GetMaterialParameter(0x1201);
        (*p_Var14)(pRVar13,10,pRVar11,4);
      }
      SetMaterialDirty(false);
      goto LAB_00353c54;
    }
LAB_00353a4c:
    if ((*(byte *)((long)&this->programFlags + 1) >> 6 & 1) == 0) goto LAB_00353b00;
LAB_00353a54:
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: EmuLight * light@[???] */
    pEVar12 = GetLightByType(ELT_DIRECTIONAL,1);
    if (!isNewSelection) {
      if ((pEVar12 != (EmuLight *)0x0) && (pEVar12->dirty != false)) {
        pRVar13 = this->shader;
        p_Var14 = pRVar13->_vptr_RQShader[2];
        goto LAB_00353ad0;
      }
      goto LAB_00353b00;
    }
    pRVar13 = this->shader;
    p_Var14 = pRVar13->_vptr_RQShader[2];
    if (pEVar12 != (EmuLight *)0x0) {
LAB_00353ad0:
      (*p_Var14)(pRVar13,4,&pEVar12->diffuseIntensity,3);
      (*this->shader->_vptr_RQShader[2])(this->shader,5,&pEVar12->position,3);
      pEVar12->dirty = false;
      goto LAB_00353b00;
    }
    (*p_Var14)(pRVar13,4,&Select::zero,3);
    (*this->shader->_vptr_RQShader[2])(this->shader,5,&Select::one,3);
    if (*(char *)((long)&this->programFlags + 1) < '\0') goto LAB_00353b08;
LAB_00353bb4:
    if (isNewSelection) {
LAB_00353bc0:
      bVar2 = (byte)this->programFlags;
      goto joined_r0x00353b64;
    }
LAB_00353bb8:
    bVar4 = GetMaterialDirty();
    if (bVar4) goto LAB_00353bc0;
  }
  pbVar10 = GetGlobalColorDirty();
  if (*pbVar10 == false) {
    return;
  }
LAB_00353cd0:
  if (-1 < curEmulatorStateFlags._2_1_) {
    pRVar13 = this->shader;
    p_Var14 = pRVar13->_vptr_RQShader[5];
    pRVar11 = GetGlobalColor();
    (*p_Var14)(pRVar13,pRVar11);
    pbVar10 = GetGlobalColorDirty();
    *pbVar10 = false;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x353578` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x353578` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x353578` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x353578` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x353598` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003c4, 8)` | Load value from memory address |
| 5 | `0x353598` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3535a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322a90, 8)` | Direct function call |
| 7 | `0x3535a8` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3535a8` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3535a8` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3535a8` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3535a8` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3535a8` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3535a8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3535a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3535a8` | **INDIRECT** | `(ram, 0x991980, 8)` | `(register, 0x4040, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3535a8` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3535b0` | **CBRANCH** | `` | `(ram, 0x3535bc, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3535b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x3535b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3535b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x3535b8` | **CBRANCH** | `` | `(ram, 0x3539ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3535bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100003d4, 8)` | Load value from memory address |
| 23 | `0x3535bc` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3535c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000735, 8)` | Load value from memory address |
| 25 | `0x3535c8` | **PTRSUB** | `(unique, 0x10000735, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3535cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x3535cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x3535d0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x2, 8), (regis...` | Indirect (virtual/computed) function call |
| 29 | `0x3535d0` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3535d0` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3535d0` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3535d0` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3535d0` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3535d0` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3535d0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3535d0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3535d0` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3535d0` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3535d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 40 | `0x3535d4` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3535d4` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3535d4` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3535d4` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3535d4` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3535d4` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3535d4` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3535d4` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3535d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3535d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323030, 8)` | Direct function call |
| 50 | `0x3535d8` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3535d8` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3535d8` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3535d8` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3535d8` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3535d8` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3535d8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3535d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3535d8` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3535d8` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3535e0` | **CBRANCH** | `` | `(ram, 0x3535ec, 1), (unique, 0x1000096d, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3535e0` | **BOOL_NEGATE** | `(unique, 0x1000096d, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 62 | `0x3535e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x3535e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3535e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 65 | `0x3535e8` | **CBRANCH** | `` | `(ram, 0x3539bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 66 | `0x3535ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ec, 8)` | Load value from memory address |
| 67 | `0x3535ec` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x3535ec` | **MULTIEQUAL** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (ram, 0x9919a0, 8), (ram, 0x9919a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3535ec` | **MULTIEQUAL** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (ram, 0x9919a8, 8), (ram, 0x9919a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x3535ec` | **MULTIEQUAL** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (ram, 0x9919b0, 1), (ram, 0x9919b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3535ec` | **MULTIEQUAL** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (ram, 0x9919c0, 8), (ram, 0x9919c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3535ec` | **MULTIEQUAL** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (ram, 0x9919c8, 8), (ram, 0x9919c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x3535ec` | **MULTIEQUAL** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (ram, 0x9919d0, 1), (ram, 0x9919d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x3535ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3535ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3535ec` | **MULTIEQUAL** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (ram, 0x991980, 8), (ram, 0x991980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3535ec` | **MULTIEQUAL** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (ram, 0x9944ae, 1), (ram, 0x9944ae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3535ec` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3535f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000745, 8)` | Load value from memory address |
| 80 | `0x3535f8` | **PTRSUB** | `(unique, 0x10000745, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3535fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x3535fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x353600` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8), (regis...` | Indirect (virtual/computed) function call |
| 84 | `0x353600` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x353600` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x353600` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x353600` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x353600` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x353600` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x353600` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x353600` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x353600` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x353600` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x353604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 95 | `0x353604` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x353604` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x353604` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x353604` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x353604` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x353604` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x353604` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x353604` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x353604` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x353608` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322e80, 8)` | Direct function call |
| 105 | `0x353608` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x353608` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x353608` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x353608` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x353608` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x353608` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x353608` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x353608` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x353608` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x353608` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x353610` | **CBRANCH** | `` | `(ram, 0x35361c, 1), (unique, 0x10000967, 1)` | Conditional branch based on boolean condition |
| 116 | `0x353610` | **BOOL_NEGATE** | `(unique, 0x10000967, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 117 | `0x353614` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 118 | `0x353614` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x35361c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000404, 8)` | Load value from memory address |
| 120 | `0x35361c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (unique, 0x1000066d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x35361c` | **MULTIEQUAL** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (unique, 0x10000675, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x35361c` | **MULTIEQUAL** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (unique, 0x1000067d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x35361c` | **MULTIEQUAL** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (unique, 0x10000685, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x35361c` | **MULTIEQUAL** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (unique, 0x10000686, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x35361c` | **MULTIEQUAL** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (unique, 0x1000068e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x35361c` | **MULTIEQUAL** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (unique, 0x10000696, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x35361c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (unique, 0x10000697, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x35361c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (unique, 0x1000069f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x35361c` | **MULTIEQUAL** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (unique, 0x100006a7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x35361c` | **MULTIEQUAL** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (unique, 0x100006af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x35361c` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x353628` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000755, 8)` | Load value from memory address |
| 133 | `0x353628` | **PTRSUB** | `(unique, 0x10000755, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x35362c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x35362c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x353630` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (regis...` | Indirect (virtual/computed) function call |
| 137 | `0x353630` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x353630` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x353630` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x353630` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x353630` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x353630` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x353630` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x353630` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x353630` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x353630` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x353634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 148 | `0x353634` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x353634` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x353634` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x353634` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x353634` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x353634` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x353634` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x353634` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x353634` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x353638` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 158 | `0x353638` | **MULTIEQUAL** | `(ram, 0x9919a0, 8)` | `(unique, 0x10000675, 8), (ram, 0x9919a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x353638` | **MULTIEQUAL** | `(ram, 0x9919a8, 8)` | `(unique, 0x1000067d, 8), (ram, 0x9919a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x353638` | **MULTIEQUAL** | `(ram, 0x9919b0, 1)` | `(unique, 0x10000685, 1), (ram, 0x9919b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x353638` | **MULTIEQUAL** | `(ram, 0x9919c0, 8)` | `(unique, 0x10000686, 8), (ram, 0x9919c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x353638` | **MULTIEQUAL** | `(ram, 0x9919c8, 8)` | `(unique, 0x1000068e, 8), (ram, 0x9919c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x353638` | **MULTIEQUAL** | `(ram, 0x9919d0, 1)` | `(unique, 0x10000696, 1), (ram, 0x9919d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x353638` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(unique, 0x10000697, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x353638` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x1000069f, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x353638` | **MULTIEQUAL** | `(ram, 0x991980, 8)` | `(unique, 0x100006a7, 8), (ram, 0x991980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x353638` | **MULTIEQUAL** | `(ram, 0x9944ae, 1)` | `(unique, 0x100006af, 1), (ram, 0x9944ae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x353638` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x35363c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x19, 4)` | Unsigned (logical) right bit shift |
| 170 | `0x35363c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 171 | `0x35363c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 172 | `0x35363c` | **CBRANCH** | `` | `(ram, 0x353664, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 173 | `0x353640` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320130, 8)` | Direct function call |
| 174 | `0x353640` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x353640` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x353640` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x353640` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x353640` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x353640` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x353640` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x353640` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x353640` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x353640` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x353644` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000041c, 8)` | Load value from memory address |
| 185 | `0x353644` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x353650` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000765, 8)` | Load value from memory address |
| 187 | `0x353650` | **PTRSUB** | `(unique, 0x10000765, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x353658` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x353658` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x35365c` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x3, 8), (regis...` | Indirect (virtual/computed) function call |
| 191 | `0x35365c` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x35365c` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x35365c` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x35365c` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x35365c` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x35365c` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x35365c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x35365c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x35365c` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x35365c` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x353660` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 202 | `0x353660` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x353664` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x353664` | **MULTIEQUAL** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (ram, 0x9919a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x353664` | **MULTIEQUAL** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (ram, 0x9919a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x353664` | **MULTIEQUAL** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (ram, 0x9919b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x353664` | **MULTIEQUAL** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (ram, 0x9919c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x353664` | **MULTIEQUAL** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (ram, 0x9919c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x353664` | **MULTIEQUAL** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (ram, 0x9919d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x353664` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x353664` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x353664` | **MULTIEQUAL** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (ram, 0x991980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x353664` | **MULTIEQUAL** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (ram, 0x9944ae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x35366c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (const, 0x1000040, 4)` | Bitwise AND |
| 215 | `0x353670` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 216 | `0x353670` | **CBRANCH** | `` | `(ram, 0x3536b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 217 | `0x353674` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a470, 8)` | Direct function call |
| 218 | `0x353674` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x353674` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x353674` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x353674` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x353674` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x353674` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x353674` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x353674` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x353674` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x353674` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x353678` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 229 | `0x353678` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0x1000030b, 4)` | Concatenate two values into a larger one |
| 230 | `0x35367c` | **LOAD** | `(unique, 0x10000975, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 231 | `0x35367c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x35367c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000975, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 233 | `0x353680` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002ed, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 234 | `0x353680` | **CBRANCH** | `` | `(ram, 0x353690, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 235 | `0x353680` | **INT_RIGHT** | `(unique, 0x100002ec, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 236 | `0x353680` | **INT_AND** | `(unique, 0x100002ed, 1)` | `(unique, 0x100002ec, 1), (const, 0x1, 1)` | Bitwise AND |
| 237 | `0x353688` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 238 | `0x353690` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000434, 8)` | Load value from memory address |
| 239 | `0x353690` | **MULTIEQUAL** | `(unique, 0x1000030b, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x353690` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x3536a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000775, 8)` | Load value from memory address |
| 242 | `0x3536a0` | **PTRSUB** | `(unique, 0x10000775, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x3536a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 244 | `0x3536a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x3536a8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0xb, 8), (regis...` | Indirect (virtual/computed) function call |
| 246 | `0x3536a8` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x3536a8` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x3536a8` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x3536a8` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x3536a8` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x3536a8` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x3536a8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x3536a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x3536a8` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x3536a8` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x3536ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 257 | `0x3536ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x3536b0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 259 | `0x3536b0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 260 | `0x3536b0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 261 | `0x3536b0` | **CBRANCH** | `` | `(ram, 0x353728, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 262 | `0x3536b0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x3536b0` | **MULTIEQUAL** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (ram, 0x9919a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x3536b0` | **MULTIEQUAL** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (ram, 0x9919a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x3536b0` | **MULTIEQUAL** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (ram, 0x9919b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x3536b0` | **MULTIEQUAL** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (ram, 0x9919c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x3536b0` | **MULTIEQUAL** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (ram, 0x9919c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x3536b0` | **MULTIEQUAL** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (ram, 0x9919d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x3536b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x3536b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x3536b0` | **MULTIEQUAL** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (ram, 0x991980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x3536b0` | **MULTIEQUAL** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (ram, 0x9944ae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x3536b4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 274 | `0x3536b4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 275 | `0x3536b4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 276 | `0x3536b4` | **CBRANCH** | `` | `(ram, 0x353754, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 277 | `0x3536b8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 278 | `0x3536b8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 279 | `0x3536b8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 280 | `0x3536b8` | **CBRANCH** | `` | `(ram, 0x35377c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 281 | `0x3536b8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x3536b8` | **MULTIEQUAL** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (ram, 0x9919a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x3536b8` | **MULTIEQUAL** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (ram, 0x9919a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x3536b8` | **MULTIEQUAL** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (ram, 0x9919b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x3536b8` | **MULTIEQUAL** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (ram, 0x9919c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x3536b8` | **MULTIEQUAL** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (ram, 0x9919c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x3536b8` | **MULTIEQUAL** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (ram, 0x9919d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x3536b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x3536b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x3536b8` | **MULTIEQUAL** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (ram, 0x991980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x3536b8` | **MULTIEQUAL** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (ram, 0x9944ae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x3536bc` | **CBRANCH** | `` | `(ram, 0x3536cc, 1), (unique, 0x10000310, 1)` | Conditional branch based on boolean condition |
| 293 | `0x3536bc` | **MULTIEQUAL** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (ram, 0x9919a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x3536bc` | **MULTIEQUAL** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (ram, 0x9919a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x3536bc` | **MULTIEQUAL** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (ram, 0x9919b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x3536bc` | **MULTIEQUAL** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (ram, 0x9919c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x3536bc` | **MULTIEQUAL** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (ram, 0x9919c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x3536bc` | **MULTIEQUAL** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (ram, 0x9919d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x3536bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x3536bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x3536bc` | **BOOL_NEGATE** | `(unique, 0x10000310, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 302 | `0x3536bc` | **MULTIEQUAL** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (ram, 0x991980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x3536bc` | **MULTIEQUAL** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (ram, 0x9944ae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x3536c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x320e10, 8)` | Direct function call |
| 305 | `0x3536c0` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x3536c0` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x3536c0` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x3536c0` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x3536c0` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x3536c0` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x3536c0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x3536c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x3536c0` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x3536c0` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x3536c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 316 | `0x3536c8` | **CBRANCH** | `` | `(ram, 0x35377c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 317 | `0x3536cc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000444, 8)` | Load value from memory address |
| 318 | `0x3536cc` | **MULTIEQUAL** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (ram, 0x9919a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x3536cc` | **MULTIEQUAL** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (ram, 0x9919a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x3536cc` | **MULTIEQUAL** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (ram, 0x9919b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x3536cc` | **MULTIEQUAL** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (ram, 0x9919c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x3536cc` | **MULTIEQUAL** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (ram, 0x9919c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x3536cc` | **MULTIEQUAL** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (ram, 0x9919d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x3536cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x3536cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x3536cc` | **MULTIEQUAL** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (ram, 0x991980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x3536cc` | **MULTIEQUAL** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (ram, 0x9944ae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x3536cc` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x3536d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000785, 8)` | Load value from memory address |
| 330 | `0x3536d0` | **PTRSUB** | `(unique, 0x10000785, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x3536d4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 332 | `0x3536d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x3536d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f0d0, 8)` | Direct function call |
| 334 | `0x3536d8` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x3536d8` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x3536d8` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x3536d8` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x3536d8` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x3536d8` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x3536d8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x3536d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x3536d8` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x3536d8` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x3536ec` | **CALLIND** | `` | `(register, 0x40b0, 8), (register, 0x40a8, 8), (const, 0xd, 8), (regis...` | Indirect (virtual/computed) function call |
| 345 | `0x3536ec` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x3536ec` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x3536ec` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x3536ec` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x3536ec` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x3536ec` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x3536ec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x3536ec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x3536ec` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x3536ec` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x3536f0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000044c, 8)` | Load value from memory address |
| 356 | `0x3536f0` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x3536f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000795, 8)` | Load value from memory address |
| 358 | `0x3536f4` | **PTRSUB** | `(unique, 0x10000795, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x3536f8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 360 | `0x3536f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x3536fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323fd0, 8)` | Direct function call |
| 362 | `0x3536fc` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x3536fc` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x3536fc` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x3536fc` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x3536fc` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x3536fc` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x3536fc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x3536fc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x3536fc` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x3536fc` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x353710` | **CALLIND** | `` | `(register, 0x40b0, 8), (register, 0x40a8, 8), (const, 0xe, 8), (regis...` | Indirect (virtual/computed) function call |
| 373 | `0x353710` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x353710` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x353710` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x353710` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x353710` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x353710` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x353710` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x353710` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x353710` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x353710` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x353718` | **CALL** | `` | `(ram, 0x32b2c0, 8), (const, 0x0, 1)` | Direct function call |
| 384 | `0x353718` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x353718` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x353718` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x353718` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x353718` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x353718` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x353718` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x353718` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x353718` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x353718` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x35371c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 395 | `0x35371c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x353720` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100006b0, 4), (const, 0x13, 4)` | Unsigned (logical) right bit shift |
| 397 | `0x353720` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 398 | `0x353720` | **INT_NOTEQUAL** | `(unique, 0x100006b4, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 399 | `0x353720` | **CBRANCH** | `` | `(ram, 0x353784, 1), (unique, 0x100006b4, 1)` | Conditional branch based on boolean condition |
| 400 | `0x353720` | **MULTIEQUAL** | `(unique, 0x100006b0, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x353720` | **MULTIEQUAL** | `(unique, 0x100006b5, 8)` | `(ram, 0x9919a0, 8), (ram, 0x9919a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x353720` | **MULTIEQUAL** | `(unique, 0x100006bd, 8)` | `(ram, 0x9919a8, 8), (ram, 0x9919a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x353720` | **MULTIEQUAL** | `(unique, 0x100006c5, 1)` | `(ram, 0x9919b0, 1), (ram, 0x9919b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x353720` | **MULTIEQUAL** | `(unique, 0x100006c6, 8)` | `(ram, 0x9919c0, 8), (ram, 0x9919c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x353720` | **MULTIEQUAL** | `(unique, 0x100006ce, 8)` | `(ram, 0x9919c8, 8), (ram, 0x9919c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x353720` | **MULTIEQUAL** | `(unique, 0x100006d6, 1)` | `(ram, 0x9919d0, 1), (ram, 0x9919d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x353720` | **MULTIEQUAL** | `(unique, 0x100006d7, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x353720` | **MULTIEQUAL** | `(unique, 0x100006df, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x353720` | **MULTIEQUAL** | `(unique, 0x100006e7, 8)` | `(ram, 0x991980, 8), (ram, 0x991980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x353720` | **MULTIEQUAL** | `(unique, 0x100006ef, 1)` | `(ram, 0x9944ae, 1), (ram, 0x9944ae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x353728` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c4a0, 8)` | Direct function call |
| 412 | `0x353728` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x353728` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x353728` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x353728` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x353728` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x353728` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x353728` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x353728` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x353728` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x353728` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x35372c` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 423 | `0x35372c` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 424 | `0x353730` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000045c, 8)` | Load value from memory address |
| 425 | `0x353730` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x353740` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007a5, 8)` | Load value from memory address |
| 427 | `0x353740` | **PTRSUB** | `(unique, 0x100007a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x353744` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 429 | `0x353744` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 430 | `0x353748` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x12, 8), (regi...` | Indirect (virtual/computed) function call |
| 431 | `0x353748` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x353748` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x353748` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x353748` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x353748` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x353748` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x353748` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x353748` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x353748` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x353748` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x35374c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 442 | `0x35374c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x353750` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 444 | `0x353750` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 445 | `0x353750` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 446 | `0x353750` | **CBRANCH** | `` | `(ram, 0x3536b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 447 | `0x353754` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000046c, 8)` | Load value from memory address |
| 448 | `0x353754` | **MULTIEQUAL** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (ram, 0x9919a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x353754` | **MULTIEQUAL** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (ram, 0x9919a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x353754` | **MULTIEQUAL** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (ram, 0x9919b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x353754` | **MULTIEQUAL** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (ram, 0x9919c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x353754` | **MULTIEQUAL** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (ram, 0x9919c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x353754` | **MULTIEQUAL** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (ram, 0x9919d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x353754` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x353754` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x353754` | **MULTIEQUAL** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (ram, 0x991980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x353754` | **MULTIEQUAL** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (ram, 0x9944ae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x353754` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x353764` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007b5, 8)` | Load value from memory address |
| 460 | `0x353764` | **PTRSUB** | `(unique, 0x100007b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x353768` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 462 | `0x353768` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 463 | `0x353770` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x11, 8), (uniq...` | Indirect (virtual/computed) function call |
| 464 | `0x353770` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x353770` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x353770` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x353770` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x353770` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x353770` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x353770` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x353770` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x353770` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x353770` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x353770` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(const, 0x0, 8), (const, 0x9521ac, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x353774` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 476 | `0x353774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x353778` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 478 | `0x353778` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 479 | `0x353778` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 480 | `0x353778` | **CBRANCH** | `` | `(ram, 0x3536bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 481 | `0x35377c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 482 | `0x35377c` | **MULTIEQUAL** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (ram, 0x9919a0, 8), (ram, 0x9919a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x35377c` | **MULTIEQUAL** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (ram, 0x9919a8, 8), (ram, 0x9919a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x35377c` | **MULTIEQUAL** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (ram, 0x9919b0, 1), (ram, 0x9919b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x35377c` | **MULTIEQUAL** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (ram, 0x9919c0, 8), (ram, 0x9919c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x35377c` | **MULTIEQUAL** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (ram, 0x9919c8, 8), (ram, 0x9919c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x35377c` | **MULTIEQUAL** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (ram, 0x9919d0, 1), (ram, 0x9919d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x35377c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x35377c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x35377c` | **MULTIEQUAL** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (ram, 0x991980, 8), (ram, 0x991980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x35377c` | **MULTIEQUAL** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (ram, 0x9944ae, 1), (ram, 0x9944ae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x35377c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x353784` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000484, 8)` | Load value from memory address |
| 494 | `0x353784` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x353794` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007c5, 8)` | Load value from memory address |
| 496 | `0x353794` | **PTRSUB** | `(unique, 0x100007c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x353798` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 498 | `0x353798` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 499 | `0x3537a0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x17, 8), (uniq...` | Indirect (virtual/computed) function call |
| 500 | `0x3537a0` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(unique, 0x100006b5, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x3537a0` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(unique, 0x100006bd, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x3537a0` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(unique, 0x100006c5, 1), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x3537a0` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(unique, 0x100006c6, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x3537a0` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(unique, 0x100006ce, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x3537a0` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(unique, 0x100006d6, 1), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x3537a0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(unique, 0x100006d7, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x3537a0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x100006df, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x3537a0` | **INDIRECT** | `(ram, 0x991980, 8)` | `(unique, 0x100006e7, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x3537a0` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(unique, 0x100006ef, 1), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x3537a0` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(const, 0x0, 8), (const, 0x952124, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x3537a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 512 | `0x3537a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x3537a8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 514 | `0x3537a8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 515 | `0x3537a8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 516 | `0x3537a8` | **CBRANCH** | `` | `(ram, 0x3537d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 517 | `0x3537a8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x100006b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x3537a8` | **MULTIEQUAL** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (unique, 0x100006b5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x3537a8` | **MULTIEQUAL** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (unique, 0x100006bd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x3537a8` | **MULTIEQUAL** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (unique, 0x100006c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x3537a8` | **MULTIEQUAL** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (unique, 0x100006c6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x3537a8` | **MULTIEQUAL** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (unique, 0x100006ce, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x3537a8` | **MULTIEQUAL** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (unique, 0x100006d6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x3537a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (unique, 0x100006d7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x3537a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (unique, 0x100006df, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x3537a8` | **MULTIEQUAL** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (unique, 0x100006e7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x3537a8` | **MULTIEQUAL** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (unique, 0x100006ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x3537ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000494, 8)` | Load value from memory address |
| 529 | `0x3537ac` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x3537bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007d5, 8)` | Load value from memory address |
| 531 | `0x3537bc` | **PTRSUB** | `(unique, 0x100007d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x3537c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 533 | `0x3537c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 534 | `0x3537c8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x13, 8), (uniq...` | Indirect (virtual/computed) function call |
| 535 | `0x3537c8` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x3537c8` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x3537c8` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x3537c8` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x3537c8` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x3537c8` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x3537c8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x3537c8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x3537c8` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x3537c8` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x3537c8` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(const, 0x0, 8), (const, 0x9901d0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x3537cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 547 | `0x3537cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x3537d0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x3537d0` | **MULTIEQUAL** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (ram, 0x9919a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x3537d0` | **MULTIEQUAL** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (ram, 0x9919a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x3537d0` | **MULTIEQUAL** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (ram, 0x9919b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x3537d0` | **MULTIEQUAL** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (ram, 0x9919c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x3537d0` | **MULTIEQUAL** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (ram, 0x9919c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x3537d0` | **MULTIEQUAL** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (ram, 0x9919d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x3537d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x3537d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x3537d0` | **MULTIEQUAL** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (ram, 0x991980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x3537d0` | **MULTIEQUAL** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (ram, 0x9944ae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x3537d8` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4040, 4), (const, 0x18807c0, 4)` | Bitwise AND |
| 560 | `0x3537dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 561 | `0x3537dc` | **CBRANCH** | `` | `(ram, 0x35381c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 562 | `0x3537e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x327cc0, 8)` | Direct function call |
| 563 | `0x3537e0` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x3537e0` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x3537e0` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x3537e0` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x3537e0` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x3537e0` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x3537e0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x3537e0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x3537e0` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x3537e0` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x3537e8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 574 | `0x3537e8` | **CBRANCH** | `` | `(ram, 0x3537f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 575 | `0x3537ec` | **CBRANCH** | `` | `(ram, 0x35381c, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 576 | `0x3537f0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100004a4, 8)` | Load value from memory address |
| 577 | `0x3537f0` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x3537f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007e5, 8)` | Load value from memory address |
| 579 | `0x3537f4` | **PTRSUB** | `(unique, 0x100007e5, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x3537f8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 581 | `0x3537f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 582 | `0x3537fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fbb0, 8)` | Direct function call |
| 583 | `0x3537fc` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x3537fc` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x3537fc` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x3537fc` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x3537fc` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x3537fc` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x3537fc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x3537fc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x3537fc` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x3537fc` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x353810` | **CALLIND** | `` | `(register, 0x40b0, 8), (register, 0x40a8, 8), (const, 0xc, 8), (regis...` | Indirect (virtual/computed) function call |
| 594 | `0x353810` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x353810` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x353810` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x353810` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x353810` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x353810` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x353810` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x353810` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x353810` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x353810` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x353818` | **CALL** | `` | `(ram, 0x3285c0, 8), (const, 0x0, 1)` | Direct function call |
| 605 | `0x353818` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x353818` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x353818` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x353818` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x353818` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x353818` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x353818` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x353818` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x353818` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x353818` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x35381c` | **LOAD** | `(unique, 0x10000979, 4)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 616 | `0x35381c` | **MULTIEQUAL** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (ram, 0x9919a0, 8), (ram, 0x9919a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x35381c` | **MULTIEQUAL** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (ram, 0x9919a8, 8), (ram, 0x9919a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x35381c` | **MULTIEQUAL** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (ram, 0x9919b0, 1), (ram, 0x9919b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x35381c` | **MULTIEQUAL** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (ram, 0x9919c0, 8), (ram, 0x9919c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x35381c` | **MULTIEQUAL** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (ram, 0x9919c8, 8), (ram, 0x9919c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x35381c` | **MULTIEQUAL** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (ram, 0x9919d0, 1), (ram, 0x9919d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x35381c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x35381c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x35381c` | **MULTIEQUAL** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (ram, 0x991980, 8), (ram, 0x991980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x35381c` | **MULTIEQUAL** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (ram, 0x9944ae, 1), (ram, 0x9944ae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x35381c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x353820` | **INT_AND** | `(unique, 0x10000302, 2)` | `(unique, 0x10000979, 4), (const, 0x180, 4)` | Bitwise AND |
| 628 | `0x353824` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000302, 2), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 629 | `0x353824` | **CBRANCH** | `` | `(ram, 0x353864, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 630 | `0x353828` | **CBRANCH** | `` | `(ram, 0x353834, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 631 | `0x35382c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3208c0, 8)` | Direct function call |
| 632 | `0x35382c` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x35382c` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x35382c` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x35382c` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x35382c` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x35382c` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x35382c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x35382c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x35382c` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x35382c` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x353830` | **CBRANCH** | `` | `(ram, 0x353864, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 643 | `0x353834` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a6d0, 8)` | Direct function call |
| 644 | `0x353834` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x353834` | **MULTIEQUAL** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (ram, 0x9919a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x353834` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x353834` | **MULTIEQUAL** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (ram, 0x9919a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x353834` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x353834` | **MULTIEQUAL** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (ram, 0x9919b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x353834` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x353834` | **MULTIEQUAL** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (ram, 0x9919c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x353834` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x353834` | **MULTIEQUAL** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (ram, 0x9919c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x353834` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x353834` | **MULTIEQUAL** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (ram, 0x9919d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x353834` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x353834` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x353834` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x353834` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x353834` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x353834` | **MULTIEQUAL** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (ram, 0x991980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x353834` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x353834` | **MULTIEQUAL** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (ram, 0x9944ae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x353838` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 665 | `0x353838` | **CBRANCH** | `` | `(ram, 0x353864, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 666 | `0x35383c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100004b4, 8)` | Load value from memory address |
| 667 | `0x35383c` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x353840` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007f5, 8)` | Load value from memory address |
| 669 | `0x353840` | **PTRSUB** | `(unique, 0x100007f5, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x353844` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 671 | `0x353844` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 672 | `0x353848` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a6d0, 8)` | Direct function call |
| 673 | `0x353848` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x353848` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x353848` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x353848` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x353848` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x353848` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x353848` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x353848` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x353848` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x353848` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x35384c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 684 | `0x353850` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ece0, 8)` | Direct function call |
| 685 | `0x353850` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x353850` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x353850` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x353850` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x353850` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x353850` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x353850` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x353850` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x353850` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x353850` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x353860` | **CALLIND** | `` | `(register, 0x40b8, 8), (register, 0x40a8, 8), (register, 0x40b0, 8), ...` | Indirect (virtual/computed) function call |
| 696 | `0x353860` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x353860` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x353860` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x353860` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x353860` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x353860` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x353860` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x353860` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x353860` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x353860` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x353864` | **LOAD** | `(unique, 0x1000097d, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 707 | `0x353864` | **MULTIEQUAL** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (ram, 0x9919a0, 8), (ram, 0x9919a0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x353864` | **MULTIEQUAL** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (ram, 0x9919a8, 8), (ram, 0x9919a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x353864` | **MULTIEQUAL** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (ram, 0x9919b0, 1), (ram, 0x9919b0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x353864` | **MULTIEQUAL** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (ram, 0x9919c0, 8), (ram, 0x9919c0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x353864` | **MULTIEQUAL** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (ram, 0x9919c8, 8), (ram, 0x9919c8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x353864` | **MULTIEQUAL** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (ram, 0x9919d0, 1), (ram, 0x9919d0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x353864` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x353864` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x353864` | **MULTIEQUAL** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (ram, 0x991980, 8), (ram, 0x991980, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x353864` | **MULTIEQUAL** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (ram, 0x9944ae, 1), (ram, 0x9944ae, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x353864` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x353864` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000097d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 719 | `0x353868` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002ef, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 720 | `0x353868` | **CBRANCH** | `` | `(ram, 0x353c54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 721 | `0x353868` | **INT_RIGHT** | `(unique, 0x100002ee, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 722 | `0x353868` | **INT_AND** | `(unique, 0x100002ef, 1)` | `(unique, 0x100002ee, 1), (const, 0x1, 1)` | Bitwise AND |
| 723 | `0x353878` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002f0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 724 | `0x353878` | **CBRANCH** | `` | `(ram, 0x3538a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 725 | `0x353878` | **INT_AND** | `(unique, 0x100002f0, 1)` | `(ram, 0x9919b0, 1), (const, 0x1, 1)` | Bitwise AND |
| 726 | `0x353884` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x1000035c, 8)` | Direct function call |
| 727 | `0x353884` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x353884` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x353884` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x353884` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x353884` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x353884` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x353884` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x353884` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x353884` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x353884` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x353884` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(const, 0x0, 8), (const, 0x9919b0, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x353888` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 739 | `0x353888` | **CBRANCH** | `` | `(ram, 0x3538a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 740 | `0x3538a0` | **COPY** | `(ram, 0x9919a8, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 741 | `0x3538a0` | **COPY** | `(ram, 0x9919a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 742 | `0x3538a4` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000364, 8)` | Direct function call |
| 743 | `0x3538a4` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x3538a4` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x3538a4` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x3538a4` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x3538a4` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x3538a4` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x3538a4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x3538a4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x3538a4` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x3538a4` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x3538a4` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(const, 0x0, 8), (const, 0x9919b0, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x3538a8` | **MULTIEQUAL** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (ram, 0x9919a0, 8), (ram, 0x9919a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x3538a8` | **MULTIEQUAL** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (ram, 0x9919a8, 8), (ram, 0x9919a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x3538a8` | **MULTIEQUAL** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (ram, 0x9919b0, 1), (ram, 0x9919b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x3538a8` | **MULTIEQUAL** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (ram, 0x9919c0, 8), (ram, 0x9919c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x3538a8` | **MULTIEQUAL** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (ram, 0x9919c8, 8), (ram, 0x9919c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x3538a8` | **MULTIEQUAL** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (ram, 0x9919d0, 1), (ram, 0x9919d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x3538a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x3538a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x3538a8` | **MULTIEQUAL** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (ram, 0x991980, 8), (ram, 0x991980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x3538a8` | **MULTIEQUAL** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (ram, 0x9944ae, 1), (ram, 0x9944ae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x3538b4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002f1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 765 | `0x3538b4` | **CBRANCH** | `` | `(ram, 0x3538e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 766 | `0x3538b4` | **INT_AND** | `(unique, 0x100002f1, 1)` | `(ram, 0x9919d0, 1), (const, 0x1, 1)` | Bitwise AND |
| 767 | `0x3538c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x1000038c, 8)` | Direct function call |
| 768 | `0x3538c0` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x3538c0` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x3538c0` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x3538c0` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x3538c0` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x3538c0` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x3538c0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x3538c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x3538c0` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x3538c0` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x3538c0` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(const, 0x0, 8), (const, 0x9919d0, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x3538c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 780 | `0x3538c4` | **CBRANCH** | `` | `(ram, 0x3538e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 781 | `0x3538dc` | **COPY** | `(ram, 0x9919c8, 8)` | `(const, 0x3f8000003f800000, 8)` | Direct copy/assignment of a value |
| 782 | `0x3538dc` | **COPY** | `(ram, 0x9919c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 783 | `0x3538e0` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000394, 8)` | Direct function call |
| 784 | `0x3538e0` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x3538e0` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x3538e0` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x3538e0` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x3538e0` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x3538e0` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x3538e0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x3538e0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x3538e0` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x3538e0` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x3538e0` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(const, 0x0, 8), (const, 0x9919d0, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x3538e4` | **CBRANCH** | `` | `(ram, 0x3538f4, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 796 | `0x3538e4` | **MULTIEQUAL** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (ram, 0x9919a0, 8), (ram, 0x9919a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x3538e4` | **MULTIEQUAL** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (ram, 0x9919a8, 8), (ram, 0x9919a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x3538e4` | **MULTIEQUAL** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (ram, 0x9919b0, 1), (ram, 0x9919b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x3538e4` | **MULTIEQUAL** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (ram, 0x9919c0, 8), (ram, 0x9919c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x3538e4` | **MULTIEQUAL** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (ram, 0x9919c8, 8), (ram, 0x9919c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x3538e4` | **MULTIEQUAL** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (ram, 0x9919d0, 1), (ram, 0x9919d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x3538e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x3538e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x3538e4` | **MULTIEQUAL** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (ram, 0x991980, 8), (ram, 0x991980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x3538e4` | **MULTIEQUAL** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (ram, 0x9944ae, 1), (ram, 0x9944ae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x3538e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329730, 8)` | Direct function call |
| 807 | `0x3538e8` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x3538e8` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x3538e8` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x3538e8` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x3538e8` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x3538e8` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x3538e8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x3538e8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x3538e8` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x3538e8` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x3538ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 818 | `0x3538f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 819 | `0x3538f0` | **CBRANCH** | `` | `(ram, 0x353920, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 820 | `0x3538f4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100004c4, 8)` | Load value from memory address |
| 821 | `0x3538f4` | **MULTIEQUAL** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (ram, 0x9919a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x3538f4` | **MULTIEQUAL** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (ram, 0x9919a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x3538f4` | **MULTIEQUAL** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (ram, 0x9919b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x3538f4` | **MULTIEQUAL** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (ram, 0x9919c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x3538f4` | **MULTIEQUAL** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (ram, 0x9919c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x3538f4` | **MULTIEQUAL** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (ram, 0x9919d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x3538f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x3538f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x3538f4` | **MULTIEQUAL** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (ram, 0x991980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x3538f4` | **MULTIEQUAL** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (ram, 0x9944ae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x3538f4` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x3538f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000805, 8)` | Load value from memory address |
| 833 | `0x3538f8` | **PTRSUB** | `(unique, 0x10000805, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x3538fc` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 835 | `0x3538fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 836 | `0x353900` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32a2b0, 8)` | Direct function call |
| 837 | `0x353900` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x353900` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x353900` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x353900` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x353900` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x353900` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x353900` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x353900` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x353900` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x353900` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x353914` | **CALLIND** | `` | `(register, 0x40b0, 8), (register, 0x40a8, 8), (const, 0x0, 8), (regis...` | Indirect (virtual/computed) function call |
| 848 | `0x353914` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x353914` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x353914` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x353914` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x353914` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x353914` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x353914` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x353914` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x353914` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x353914` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x353918` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329730, 8)` | Direct function call |
| 859 | `0x353918` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x353918` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x353918` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x353918` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x353918` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x353918` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x353918` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x353918` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x353918` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x353918` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x35391c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1)` | Store value to memory address |
| 870 | `0x35391c` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x35391c` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x35391c` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x35391c` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x35391c` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x35391c` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x35391c` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x35391c` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x353920` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 879 | `0x353920` | **MULTIEQUAL** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (ram, 0x9919a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x353920` | **MULTIEQUAL** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (ram, 0x9919a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x353920` | **MULTIEQUAL** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (ram, 0x9919b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x353920` | **MULTIEQUAL** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (ram, 0x9919c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x353920` | **MULTIEQUAL** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (ram, 0x9919c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x353920` | **MULTIEQUAL** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (ram, 0x9919d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x353920` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x353920` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x353920` | **MULTIEQUAL** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (ram, 0x991980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x353920` | **MULTIEQUAL** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (ram, 0x9944ae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x353920` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x353920` | **INT_ADD** | `(unique, 0x100009a5, 8)` | `(unique, 0x1000099d, 8), (const, 0x1, 8)` | Integer addition |
| 891 | `0x353920` | **CAST** | `(unique, 0x1000099d, 8)` | `(unique, 0x100004cc, 8)` | Type cast without changing bit representation |
| 892 | `0x353920` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100009a5, 8)` | Type cast without changing bit representation |
| 893 | `0x353924` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002f3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 894 | `0x353924` | **CBRANCH** | `` | `(ram, 0x353a4c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 895 | `0x353924` | **INT_RIGHT** | `(unique, 0x100002f2, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 896 | `0x353924` | **INT_AND** | `(unique, 0x100002f3, 1)` | `(unique, 0x100002f2, 1), (const, 0x1, 1)` | Bitwise AND |
| 897 | `0x353930` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d2c0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 898 | `0x353930` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x353930` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x353930` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x353930` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x353930` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x353930` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x353930` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x353930` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x353930` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x353930` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x353938` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 909 | `0x353938` | **CBRANCH** | `` | `(ram, 0x3539d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 910 | `0x35393c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 911 | `0x35393c` | **CBRANCH** | `` | `(ram, 0x3539dc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 912 | `0x353940` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100004dc, 8)` | Load value from memory address |
| 913 | `0x353940` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x353950` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000815, 8)` | Load value from memory address |
| 915 | `0x353950` | **PTRSUB** | `(unique, 0x10000815, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x353958` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 917 | `0x353958` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 918 | `0x35395c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8), (uniqu...` | Indirect (virtual/computed) function call |
| 919 | `0x35395c` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x35395c` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x35395c` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x35395c` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x35395c` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x35395c` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x35395c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x35395c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x35395c` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x35395c` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x35395c` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(const, 0x0, 8), (const, 0x9919a0, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x353960` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100004e4, 8)` | Load value from memory address |
| 931 | `0x353960` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x353970` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000825, 8)` | Load value from memory address |
| 933 | `0x353970` | **PTRSUB** | `(unique, 0x10000825, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x35397c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 935 | `0x35397c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 936 | `0x353980` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x2, 8), (uniqu...` | Indirect (virtual/computed) function call |
| 937 | `0x353980` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x353980` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x353980` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x353980` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x353980` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x353980` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x353980` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x353980` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x353980` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x353980` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x353980` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(const, 0x0, 8), (const, 0x9919c0, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x353984` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100004ec, 8)` | Load value from memory address |
| 949 | `0x353984` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x353994` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000835, 8)` | Load value from memory address |
| 951 | `0x353994` | **PTRSUB** | `(unique, 0x10000835, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x353998` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 953 | `0x353998` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 954 | `0x35399c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x3, 8), (uniqu...` | Indirect (virtual/computed) function call |
| 955 | `0x35399c` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x35399c` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x35399c` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x35399c` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x35399c` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x35399c` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x35399c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x35399c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x35399c` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x35399c` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x35399c` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(const, 0x0, 8), (const, 0x9919c0, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x3539a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 967 | `0x3539a0` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x3539a0` | **INT_ADD** | `(unique, 0x100009dd, 8)` | `(unique, 0x100009d5, 8), (const, 0x1, 8)` | Integer addition |
| 969 | `0x3539a0` | **CAST** | `(unique, 0x100009d5, 8)` | `(unique, 0x100004f4, 8)` | Type cast without changing bit representation |
| 970 | `0x3539a0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100009dd, 8)` | Type cast without changing bit representation |
| 971 | `0x3539a4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002f5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 972 | `0x3539a4` | **CBRANCH** | `` | `(ram, 0x353a54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 973 | `0x3539a4` | **INT_RIGHT** | `(unique, 0x100002f4, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 974 | `0x3539a4` | **INT_AND** | `(unique, 0x100002f5, 1)` | `(unique, 0x100002f4, 1), (const, 0x1, 1)` | Bitwise AND |
| 975 | `0x3539ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323030, 8)` | Direct function call |
| 976 | `0x3539ac` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x3539ac` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x3539ac` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x3539ac` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x3539ac` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x3539ac` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x3539ac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x3539ac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x3539ac` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x3539ac` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x3539b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 987 | `0x3539b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x3539b8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 989 | `0x3539b8` | **CBRANCH** | `` | `(ram, 0x3535ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 990 | `0x3539bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322e80, 8)` | Direct function call |
| 991 | `0x3539bc` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x3539bc` | **MULTIEQUAL** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (ram, 0x9919a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x3539bc` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x3539bc` | **MULTIEQUAL** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (ram, 0x9919a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x3539bc` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x3539bc` | **MULTIEQUAL** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (ram, 0x9919b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x3539bc` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x3539bc` | **MULTIEQUAL** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (ram, 0x9919c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x3539bc` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x3539bc` | **MULTIEQUAL** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (ram, 0x9919c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x3539bc` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x3539bc` | **MULTIEQUAL** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (ram, 0x9919d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x3539bc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x3539bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x3539bc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x3539bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x3539bc` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x3539bc` | **MULTIEQUAL** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (ram, 0x991980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x3539bc` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x3539bc` | **MULTIEQUAL** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (ram, 0x9944ae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x3539c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1012 | `0x3539c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x3539c8` | **INT_NOTEQUAL** | `(unique, 0x1000066c, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1014 | `0x3539c8` | **CBRANCH** | `` | `(ram, 0x35361c, 1), (unique, 0x1000066c, 1)` | Conditional branch based on boolean condition |
| 1015 | `0x3539c8` | **MULTIEQUAL** | `(unique, 0x1000066d, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x3539c8` | **MULTIEQUAL** | `(unique, 0x10000675, 8)` | `(ram, 0x9919a0, 8), (ram, 0x9919a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x3539c8` | **MULTIEQUAL** | `(unique, 0x1000067d, 8)` | `(ram, 0x9919a8, 8), (ram, 0x9919a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x3539c8` | **MULTIEQUAL** | `(unique, 0x10000685, 1)` | `(ram, 0x9919b0, 1), (ram, 0x9919b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x3539c8` | **MULTIEQUAL** | `(unique, 0x10000686, 8)` | `(ram, 0x9919c0, 8), (ram, 0x9919c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x3539c8` | **MULTIEQUAL** | `(unique, 0x1000068e, 8)` | `(ram, 0x9919c8, 8), (ram, 0x9919c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x3539c8` | **MULTIEQUAL** | `(unique, 0x10000696, 1)` | `(ram, 0x9919d0, 1), (ram, 0x9919d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x3539c8` | **MULTIEQUAL** | `(unique, 0x10000697, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x3539c8` | **MULTIEQUAL** | `(unique, 0x1000069f, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x3539c8` | **MULTIEQUAL** | `(unique, 0x100006a7, 8)` | `(ram, 0x991980, 8), (ram, 0x991980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x3539c8` | **MULTIEQUAL** | `(unique, 0x100006af, 1)` | `(ram, 0x9944ae, 1), (ram, 0x9944ae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x3539c8` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x3539d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1028 | `0x3539d0` | **CBRANCH** | `` | `(ram, 0x353a4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1029 | `0x3539d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1030 | `0x3539d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x3539d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1032 | `0x3539d8` | **CBRANCH** | `` | `(ram, 0x353a4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1033 | `0x3539dc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000298, 8)` | Load value from memory address |
| 1034 | `0x3539dc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100009bd, 8)` | Load value from memory address |
| 1035 | `0x3539dc` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x3539dc` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x3539dc` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x3539dc` | **PTRSUB** | `(unique, 0x10000845, 8)` | `(unique, 0x1000052c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x3539dc` | **INT_ADD** | `(unique, 0x100009b5, 8)` | `(unique, 0x100009ad, 8), (const, 0x8, 8)` | Integer addition |
| 1040 | `0x3539dc` | **CAST** | `(unique, 0x100009ad, 8)` | `(unique, 0x10000845, 8)` | Type cast without changing bit representation |
| 1041 | `0x3539dc` | **CAST** | `(unique, 0x10000298, 8)` | `(unique, 0x100009b5, 8)` | Type cast without changing bit representation |
| 1042 | `0x3539dc` | **CAST** | `(unique, 0x100009bd, 8)` | `(unique, 0x10000524, 8)` | Type cast without changing bit representation |
| 1043 | `0x3539ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe4ccccd, 4)` | Floating-point multiplication |
| 1044 | `0x3539ec` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (const, 0xbe4ccccd, 4)` | Floating-point multiplication |
| 1045 | `0x3539ec` | **FLOAT_MULT** | `(register, 0x5008, 4)` | `(register, 0x5008, 4), (const, 0xbe4ccccd, 4)` | Floating-point multiplication |
| 1046 | `0x3539ec` | **FLOAT_MULT** | `(register, 0x500c, 4)` | `(register, 0x500c, 4), (const, 0xbe4ccccd, 4)` | Floating-point multiplication |
| 1047 | `0x3539ec` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1048 | `0x3539ec` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x10000981, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1049 | `0x3539ec` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1050 | `0x3539ec` | **SUBPIECE** | `(register, 0x5008, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1051 | `0x3539ec` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x10000989, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1052 | `0x3539ec` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 1053 | `0x3539ec` | **INT_RIGHT** | `(unique, 0x10000981, 8)` | `(unique, 0x100009c5, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1054 | `0x3539ec` | **INT_RIGHT** | `(unique, 0x10000989, 8)` | `(unique, 0x100009cd, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1055 | `0x3539ec` | **CAST** | `(unique, 0x100009c5, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 1056 | `0x3539ec` | **CAST** | `(unique, 0x100009cd, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 1057 | `0x3539f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000053c, 8)` | Load value from memory address |
| 1058 | `0x3539f4` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x3539f8` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1060 | `0x353a04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000855, 8)` | Load value from memory address |
| 1061 | `0x353a04` | **PTRSUB** | `(unique, 0x10000855, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1062 | `0x353a08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1063 | `0x353a08` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1064 | `0x353a0c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8), (regis...` | Indirect (virtual/computed) function call |
| 1065 | `0x353a0c` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x353a0c` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x353a0c` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x353a0c` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x353a0c` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x353a0c` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x353a0c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x5000, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x353a0c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x5008, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x353a0c` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x353a0c` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x353a10` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000054c, 8)` | Load value from memory address |
| 1076 | `0x353a10` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x353a20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000865, 8)` | Load value from memory address |
| 1078 | `0x353a20` | **PTRSUB** | `(unique, 0x10000865, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x353a24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1080 | `0x353a24` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1081 | `0x353a28` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x2, 8), (regis...` | Indirect (virtual/computed) function call |
| 1082 | `0x353a28` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x353a28` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x353a28` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x353a28` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x353a28` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x353a28` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x353a28` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x353a28` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x353a28` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x353a28` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x353a2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000554, 8)` | Load value from memory address |
| 1093 | `0x353a2c` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1094 | `0x353a3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000875, 8)` | Load value from memory address |
| 1095 | `0x353a3c` | **PTRSUB** | `(unique, 0x10000875, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1096 | `0x353a40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1097 | `0x353a40` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1098 | `0x353a44` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x3, 8), (regis...` | Indirect (virtual/computed) function call |
| 1099 | `0x353a44` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x353a44` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x353a44` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x353a44` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x353a44` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x353a44` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x353a44` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x353a44` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x353a44` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x353a44` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x353a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1110 | `0x353a48` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x353a48` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x353a48` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x353a48` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x353a48` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x353a48` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x353a48` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x353a48` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x353a48` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1119 | `0x353a4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1120 | `0x353a4c` | **MULTIEQUAL** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (ram, 0x9919a0, 8), (ram, 0x9919a0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x353a4c` | **MULTIEQUAL** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (ram, 0x9919a8, 8), (ram, 0x9919a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x353a4c` | **MULTIEQUAL** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (ram, 0x9919b0, 1), (ram, 0x9919b0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x353a4c` | **MULTIEQUAL** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (ram, 0x9919c0, 8), (ram, 0x9919c0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x353a4c` | **MULTIEQUAL** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (ram, 0x9919c8, 8), (ram, 0x9919c8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x353a4c` | **MULTIEQUAL** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (ram, 0x9919d0, 1), (ram, 0x9919d0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x353a4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x353a4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x353a4c` | **MULTIEQUAL** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (ram, 0x991980, 8), (ram, 0x991980, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x353a4c` | **MULTIEQUAL** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (ram, 0x9944ae, 1), (ram, 0x9944ae, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x353a4c` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1131 | `0x353a4c` | **INT_ADD** | `(unique, 0x100009ed, 8)` | `(unique, 0x100009e5, 8), (const, 0x1, 8)` | Integer addition |
| 1132 | `0x353a4c` | **CAST** | `(unique, 0x100009e5, 8)` | `(unique, 0x10000564, 8)` | Type cast without changing bit representation |
| 1133 | `0x353a4c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100009ed, 8)` | Type cast without changing bit representation |
| 1134 | `0x353a50` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002f7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1135 | `0x353a50` | **CBRANCH** | `` | `(ram, 0x353b00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1136 | `0x353a50` | **INT_RIGHT** | `(unique, 0x100002f6, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 1137 | `0x353a50` | **INT_AND** | `(unique, 0x100002f7, 1)` | `(unique, 0x100002f6, 1), (const, 0x1, 1)` | Bitwise AND |
| 1138 | `0x353a54` | **MULTIEQUAL** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (ram, 0x9919a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x353a54` | **MULTIEQUAL** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (ram, 0x9919a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x353a54` | **MULTIEQUAL** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (ram, 0x9919b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x353a54` | **MULTIEQUAL** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (ram, 0x9919c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x353a54` | **MULTIEQUAL** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (ram, 0x9919c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x353a54` | **MULTIEQUAL** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (ram, 0x9919d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x353a54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x353a54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x353a54` | **MULTIEQUAL** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (ram, 0x991980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x353a54` | **MULTIEQUAL** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (ram, 0x9944ae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x353a5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d2c0, 8), (const, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 1149 | `0x353a5c` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x353a5c` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x353a5c` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x353a5c` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x353a5c` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x353a5c` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x353a5c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x353a5c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x353a5c` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x353a5c` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x353a64` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 1160 | `0x353a64` | **CBRANCH** | `` | `(ram, 0x353ab8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1161 | `0x353a68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000574, 8)` | Load value from memory address |
| 1162 | `0x353a68` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1163 | `0x353a6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000885, 8)` | Load value from memory address |
| 1164 | `0x353a6c` | **PTRSUB** | `(unique, 0x10000885, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1165 | `0x353a70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1166 | `0x353a70` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1167 | `0x353a74` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1168 | `0x353a74` | **CBRANCH** | `` | `(ram, 0x353ad0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1169 | `0x353a88` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x4, 8), (uniqu...` | Indirect (virtual/computed) function call |
| 1170 | `0x353a88` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x353a88` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x353a88` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x353a88` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x353a88` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x353a88` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x353a88` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x353a88` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x353a88` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x353a88` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x353a88` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(const, 0x0, 8), (const, 0x9919a0, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x353a8c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000057c, 8)` | Load value from memory address |
| 1182 | `0x353a8c` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1183 | `0x353a9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000895, 8)` | Load value from memory address |
| 1184 | `0x353a9c` | **PTRSUB** | `(unique, 0x10000895, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1185 | `0x353aa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1186 | `0x353aa4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1187 | `0x353aa8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x5, 8), (uniqu...` | Indirect (virtual/computed) function call |
| 1188 | `0x353aa8` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x353aa8` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x353aa8` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x353aa8` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x353aa8` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x353aa8` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x353aa8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x353aa8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x353aa8` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x353aa8` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x353aa8` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(const, 0x0, 8), (const, 0x9919c0, 8)` | Pointer subtraction or struct field offset access |
| 1199 | `0x353aac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1200 | `0x353aac` | **PTRSUB** | `(unique, 0x10000584, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1201 | `0x353aac` | **INT_ADD** | `(unique, 0x10000a0d, 8)` | `(unique, 0x10000a05, 8), (const, 0x1, 8)` | Integer addition |
| 1202 | `0x353aac` | **CAST** | `(unique, 0x10000a05, 8)` | `(unique, 0x10000584, 8)` | Type cast without changing bit representation |
| 1203 | `0x353aac` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a0d, 8)` | Type cast without changing bit representation |
| 1204 | `0x353ab0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 1205 | `0x353ab0` | **CBRANCH** | `` | `(ram, 0x353b08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1206 | `0x353ab8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1207 | `0x353ab8` | **CBRANCH** | `` | `(ram, 0x353b00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1208 | `0x353abc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1209 | `0x353abc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x353ac0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1211 | `0x353ac0` | **CBRANCH** | `` | `(ram, 0x353b00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1212 | `0x353ac4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000059c, 8)` | Load value from memory address |
| 1213 | `0x353ac4` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1214 | `0x353ac8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008a5, 8)` | Load value from memory address |
| 1215 | `0x353ac8` | **PTRSUB** | `(unique, 0x100008a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1216 | `0x353acc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1217 | `0x353acc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1218 | `0x353ad0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x353ad0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x353ad0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1221 | `0x353adc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x4, 8), (uniqu...` | Indirect (virtual/computed) function call |
| 1222 | `0x353adc` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x353adc` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x353adc` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x353adc` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x353adc` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x353adc` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x353adc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x353adc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x353adc` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x353adc` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x353ae0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100005ac, 8)` | Load value from memory address |
| 1233 | `0x353ae0` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1234 | `0x353ae4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1235 | `0x353af0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008b5, 8)` | Load value from memory address |
| 1236 | `0x353af0` | **PTRSUB** | `(unique, 0x100008b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1237 | `0x353af4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1238 | `0x353af4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1239 | `0x353af8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x5, 8), (uniqu...` | Indirect (virtual/computed) function call |
| 1240 | `0x353af8` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x353af8` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x353af8` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x353af8` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x353af8` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x353af8` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x353af8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x353af8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x353af8` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x353af8` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x353afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1251 | `0x353afc` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x353afc` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x353afc` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x353afc` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x353afc` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x353afc` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x353afc` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x353afc` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x353afc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1260 | `0x353b00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1261 | `0x353b00` | **MULTIEQUAL** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (ram, 0x9919a0, 8), (ram, 0x9919a0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x353b00` | **MULTIEQUAL** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (ram, 0x9919a8, 8), (ram, 0x9919a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x353b00` | **MULTIEQUAL** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (ram, 0x9919b0, 1), (ram, 0x9919b0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x353b00` | **MULTIEQUAL** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (ram, 0x9919c0, 8), (ram, 0x9919c0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x353b00` | **MULTIEQUAL** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (ram, 0x9919c8, 8), (ram, 0x9919c8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x353b00` | **MULTIEQUAL** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (ram, 0x9919d0, 1), (ram, 0x9919d0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x353b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x353b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x353b00` | **MULTIEQUAL** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (ram, 0x991980, 8), (ram, 0x991980, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x353b00` | **MULTIEQUAL** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (ram, 0x9944ae, 1), (ram, 0x9944ae, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x353b00` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1272 | `0x353b00` | **INT_ADD** | `(unique, 0x100009fd, 8)` | `(unique, 0x100009f5, 8), (const, 0x1, 8)` | Integer addition |
| 1273 | `0x353b00` | **CAST** | `(unique, 0x100009f5, 8)` | `(unique, 0x100005c4, 8)` | Type cast without changing bit representation |
| 1274 | `0x353b00` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100009fd, 8)` | Type cast without changing bit representation |
| 1275 | `0x353b04` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4a100, 1)` | Signed integer less-than (<) |
| 1276 | `0x353b04` | **CBRANCH** | `` | `(ram, 0x353bb4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1277 | `0x353b08` | **MULTIEQUAL** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (ram, 0x9919a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x353b08` | **MULTIEQUAL** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (ram, 0x9919a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x353b08` | **MULTIEQUAL** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (ram, 0x9919b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x353b08` | **MULTIEQUAL** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (ram, 0x9919c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x353b08` | **MULTIEQUAL** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (ram, 0x9919c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x353b08` | **MULTIEQUAL** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (ram, 0x9919d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x353b08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x353b08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x353b08` | **MULTIEQUAL** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (ram, 0x991980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x353b08` | **MULTIEQUAL** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (ram, 0x9944ae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x353b10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d2c0, 8), (const, 0x0, 4), (const, 0x2, 4)` | Direct function call |
| 1288 | `0x353b10` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x353b10` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x353b10` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x353b10` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x353b10` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x353b10` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x353b10` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x353b10` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x353b10` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x353b10` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x353b18` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 1299 | `0x353b18` | **CBRANCH** | `` | `(ram, 0x353b6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1300 | `0x353b1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100005d4, 8)` | Load value from memory address |
| 1301 | `0x353b1c` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1302 | `0x353b20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008c5, 8)` | Load value from memory address |
| 1303 | `0x353b20` | **PTRSUB** | `(unique, 0x100008c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1304 | `0x353b24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1305 | `0x353b24` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1306 | `0x353b28` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1307 | `0x353b28` | **CBRANCH** | `` | `(ram, 0x353b84, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1308 | `0x353b3c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x6, 8), (uniqu...` | Indirect (virtual/computed) function call |
| 1309 | `0x353b3c` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x353b3c` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x353b3c` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x353b3c` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x353b3c` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x353b3c` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x353b3c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x353b3c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x353b3c` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x353b3c` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x353b3c` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(const, 0x0, 8), (const, 0x9919a0, 8)` | Pointer subtraction or struct field offset access |
| 1320 | `0x353b40` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100005dc, 8)` | Load value from memory address |
| 1321 | `0x353b40` | **PTRSUB** | `(unique, 0x100005dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1322 | `0x353b50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008d5, 8)` | Load value from memory address |
| 1323 | `0x353b50` | **PTRSUB** | `(unique, 0x100008d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1324 | `0x353b58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1325 | `0x353b58` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1326 | `0x353b5c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x7, 8), (uniqu...` | Indirect (virtual/computed) function call |
| 1327 | `0x353b5c` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x353b5c` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x353b5c` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x353b5c` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x353b5c` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x353b5c` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x353b5c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x353b5c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x353b5c` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x353b5c` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x353b5c` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(const, 0x0, 8), (const, 0x9919c0, 8)` | Pointer subtraction or struct field offset access |
| 1338 | `0x353b60` | **LOAD** | `(unique, 0x10000991, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1339 | `0x353b60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1340 | `0x353b60` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000991, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1341 | `0x353b64` | **INT_EQUAL** | `(unique, 0x100006f0, 1)` | `(unique, 0x10000733, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1342 | `0x353b64` | **CBRANCH** | `` | `(ram, 0x353bc8, 1), (unique, 0x100006f0, 1)` | Conditional branch based on boolean condition |
| 1343 | `0x353b64` | **INT_RIGHT** | `(unique, 0x10000734, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1344 | `0x353b64` | **INT_AND** | `(unique, 0x10000733, 1)` | `(unique, 0x10000734, 1), (const, 0x1, 1)` | Bitwise AND |
| 1345 | `0x353b64` | **MULTIEQUAL** | `(unique, 0x100006f1, 8)` | `(ram, 0x9919a0, 8), (ram, 0x9919a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x353b64` | **MULTIEQUAL** | `(unique, 0x100006f9, 8)` | `(ram, 0x9919a8, 8), (ram, 0x9919a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x353b64` | **MULTIEQUAL** | `(unique, 0x10000701, 1)` | `(ram, 0x9919b0, 1), (ram, 0x9919b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x353b64` | **MULTIEQUAL** | `(unique, 0x10000702, 8)` | `(ram, 0x9919c0, 8), (ram, 0x9919c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x353b64` | **MULTIEQUAL** | `(unique, 0x1000070a, 8)` | `(ram, 0x9919c8, 8), (ram, 0x9919c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x353b64` | **MULTIEQUAL** | `(unique, 0x10000712, 1)` | `(ram, 0x9919d0, 1), (ram, 0x9919d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x353b64` | **MULTIEQUAL** | `(unique, 0x10000713, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x353b64` | **MULTIEQUAL** | `(unique, 0x1000071b, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x353b64` | **MULTIEQUAL** | `(unique, 0x10000723, 8)` | `(ram, 0x991980, 8), (ram, 0x991980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x353b64` | **MULTIEQUAL** | `(unique, 0x1000072b, 1)` | `(ram, 0x9944ae, 1), (ram, 0x9944ae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x353b64` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x353b6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1357 | `0x353b6c` | **CBRANCH** | `` | `(ram, 0x353bb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1358 | `0x353b70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1359 | `0x353b70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1360 | `0x353b74` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1361 | `0x353b74` | **CBRANCH** | `` | `(ram, 0x353bb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1362 | `0x353b78` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100005f4, 8)` | Load value from memory address |
| 1363 | `0x353b78` | **PTRSUB** | `(unique, 0x100005f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1364 | `0x353b7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008e5, 8)` | Load value from memory address |
| 1365 | `0x353b7c` | **PTRSUB** | `(unique, 0x100008e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1366 | `0x353b80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1367 | `0x353b80` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1368 | `0x353b84` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x353b84` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x353b84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1371 | `0x353b90` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x6, 8), (uniqu...` | Indirect (virtual/computed) function call |
| 1372 | `0x353b90` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x353b90` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x353b90` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x353b90` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x353b90` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x353b90` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x353b90` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x353b90` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x353b90` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x353b90` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x353b94` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000604, 8)` | Load value from memory address |
| 1383 | `0x353b94` | **PTRSUB** | `(unique, 0x10000604, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1384 | `0x353b98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1385 | `0x353ba4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008f5, 8)` | Load value from memory address |
| 1386 | `0x353ba4` | **PTRSUB** | `(unique, 0x100008f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1387 | `0x353ba8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1388 | `0x353ba8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1389 | `0x353bac` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x7, 8), (uniqu...` | Indirect (virtual/computed) function call |
| 1390 | `0x353bac` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x353bac` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x353bac` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x353bac` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x353bac` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x353bac` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x353bac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x353bac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x353bac` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x353bac` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x353bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1401 | `0x353bb0` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x353bb0` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x353bb0` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x353bb0` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x353bb0` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x353bb0` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x353bb0` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x353bb0` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x353bb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1410 | `0x353bb4` | **CBRANCH** | `` | `(ram, 0x353bc0, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 1411 | `0x353bb4` | **MULTIEQUAL** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (ram, 0x9919a0, 8), (ram, 0x9919a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x353bb4` | **MULTIEQUAL** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (ram, 0x9919a8, 8), (ram, 0x9919a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x353bb4` | **MULTIEQUAL** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (ram, 0x9919b0, 1), (ram, 0x9919b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x353bb4` | **MULTIEQUAL** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (ram, 0x9919c0, 8), (ram, 0x9919c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x353bb4` | **MULTIEQUAL** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (ram, 0x9919c8, 8), (ram, 0x9919c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x353bb4` | **MULTIEQUAL** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (ram, 0x9919d0, 1), (ram, 0x9919d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x353bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x353bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x353bb4` | **MULTIEQUAL** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (ram, 0x991980, 8), (ram, 0x991980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x353bb4` | **MULTIEQUAL** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (ram, 0x9944ae, 1), (ram, 0x9944ae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x353bb8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b950, 8)` | Direct function call |
| 1422 | `0x353bb8` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x353bb8` | **MULTIEQUAL** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (ram, 0x9919a0, 8), (ram, 0x9919a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x353bb8` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x353bb8` | **MULTIEQUAL** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (ram, 0x9919a8, 8), (ram, 0x9919a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x353bb8` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x353bb8` | **MULTIEQUAL** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (ram, 0x9919b0, 1), (ram, 0x9919b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1428 | `0x353bb8` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x353bb8` | **MULTIEQUAL** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (ram, 0x9919c0, 8), (ram, 0x9919c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1430 | `0x353bb8` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x353bb8` | **MULTIEQUAL** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (ram, 0x9919c8, 8), (ram, 0x9919c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x353bb8` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x353bb8` | **MULTIEQUAL** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (ram, 0x9919d0, 1), (ram, 0x9919d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x353bb8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x353bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x353bb8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x353bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1438 | `0x353bb8` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x353bb8` | **MULTIEQUAL** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (ram, 0x991980, 8), (ram, 0x991980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1440 | `0x353bb8` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x353bb8` | **MULTIEQUAL** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (ram, 0x9944ae, 1), (ram, 0x9944ae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1442 | `0x353bbc` | **CBRANCH** | `` | `(ram, 0x353c7c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1443 | `0x353bc0` | **LOAD** | `(unique, 0x10000995, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1444 | `0x353bc0` | **MULTIEQUAL** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (ram, 0x9919a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1445 | `0x353bc0` | **MULTIEQUAL** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (ram, 0x9919a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1446 | `0x353bc0` | **MULTIEQUAL** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (ram, 0x9919b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x353bc0` | **MULTIEQUAL** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (ram, 0x9919c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1448 | `0x353bc0` | **MULTIEQUAL** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (ram, 0x9919c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1449 | `0x353bc0` | **MULTIEQUAL** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (ram, 0x9919d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1450 | `0x353bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1451 | `0x353bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1452 | `0x353bc0` | **MULTIEQUAL** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (ram, 0x991980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1453 | `0x353bc0` | **MULTIEQUAL** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (ram, 0x9944ae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1454 | `0x353bc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1455 | `0x353bc0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000995, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1456 | `0x353bc8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000624, 8)` | Load value from memory address |
| 1457 | `0x353bc8` | **PTRSUB** | `(unique, 0x10000624, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1458 | `0x353bd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000905, 8)` | Load value from memory address |
| 1459 | `0x353bd0` | **PTRSUB** | `(unique, 0x10000905, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1460 | `0x353bd4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1461 | `0x353bd4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1462 | `0x353bd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3211c0, 8), (const, 0x1600, 4)` | Direct function call |
| 1463 | `0x353bd8` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(unique, 0x100006f1, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x353bd8` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(unique, 0x100006f9, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x353bd8` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(unique, 0x10000701, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x353bd8` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(unique, 0x10000702, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x353bd8` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(unique, 0x1000070a, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x353bd8` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(unique, 0x10000712, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x353bd8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(unique, 0x10000713, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x353bd8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x1000071b, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x353bd8` | **INDIRECT** | `(ram, 0x991980, 8)` | `(unique, 0x10000723, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x353bd8` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(unique, 0x1000072b, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x353bec` | **CALLIND** | `` | `(register, 0x40b0, 8), (register, 0x40a8, 8), (const, 0x8, 8), (regis...` | Indirect (virtual/computed) function call |
| 1474 | `0x353bec` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x353bec` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x353bec` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x353bec` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x353bec` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x353bec` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x353bec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x353bec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x353bec` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x353bec` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x353bf0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000062c, 8)` | Load value from memory address |
| 1485 | `0x353bf0` | **MULTIEQUAL** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (unique, 0x100006f1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x353bf0` | **MULTIEQUAL** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (unique, 0x100006f9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1487 | `0x353bf0` | **MULTIEQUAL** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (unique, 0x10000701, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x353bf0` | **MULTIEQUAL** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (unique, 0x10000702, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1489 | `0x353bf0` | **MULTIEQUAL** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (unique, 0x1000070a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1490 | `0x353bf0` | **MULTIEQUAL** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (unique, 0x10000712, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1491 | `0x353bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (unique, 0x10000713, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x353bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (unique, 0x1000071b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x353bf0` | **MULTIEQUAL** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (unique, 0x10000723, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1494 | `0x353bf0` | **MULTIEQUAL** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (unique, 0x1000072b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1495 | `0x353bf0` | **PTRSUB** | `(unique, 0x1000062c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1496 | `0x353bf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000915, 8)` | Load value from memory address |
| 1497 | `0x353bf8` | **PTRSUB** | `(unique, 0x10000915, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1498 | `0x353bfc` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1499 | `0x353bfc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1500 | `0x353c00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3211c0, 8), (const, 0x1200, 4)` | Direct function call |
| 1501 | `0x353c00` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x353c00` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x353c00` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x353c00` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x353c00` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x353c00` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x353c00` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x353c00` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x353c00` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x353c00` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x353c14` | **CALLIND** | `` | `(register, 0x40b0, 8), (register, 0x40a8, 8), (const, 0x9, 8), (regis...` | Indirect (virtual/computed) function call |
| 1512 | `0x353c14` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x353c14` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x353c14` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x353c14` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x353c14` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x353c14` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x353c14` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x353c14` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x353c14` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x353c14` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x353c18` | **LOAD** | `(unique, 0x10000999, 4)` | `(const, 0x1b1, 4), (unique, 0x10000634, 8)` | Load value from memory address |
| 1523 | `0x353c18` | **PTRSUB** | `(unique, 0x10000634, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1524 | `0x353c1c` | **INT_AND** | `(unique, 0x10000304, 1)` | `(unique, 0x10000999, 4), (const, 0xe000, 4)` | Bitwise AND |
| 1525 | `0x353c20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000304, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1526 | `0x353c20` | **CBRANCH** | `` | `(ram, 0x353c4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1527 | `0x353c24` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000644, 8)` | Load value from memory address |
| 1528 | `0x353c24` | **PTRSUB** | `(unique, 0x10000644, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1529 | `0x353c2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000925, 8)` | Load value from memory address |
| 1530 | `0x353c2c` | **PTRSUB** | `(unique, 0x10000925, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1531 | `0x353c30` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1532 | `0x353c30` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1533 | `0x353c34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3211c0, 8), (const, 0x1201, 4)` | Direct function call |
| 1534 | `0x353c34` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x353c34` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x353c34` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x353c34` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x353c34` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x353c34` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x353c34` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x353c34` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x353c34` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x353c34` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x353c48` | **CALLIND** | `` | `(register, 0x40b0, 8), (register, 0x40a8, 8), (const, 0xa, 8), (regis...` | Indirect (virtual/computed) function call |
| 1545 | `0x353c48` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x353c48` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x353c48` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x353c48` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x353c48` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x353c48` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x353c48` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x353c48` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x353c48` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x353c48` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x353c4c` | **MULTIEQUAL** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (ram, 0x9919a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1556 | `0x353c4c` | **MULTIEQUAL** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (ram, 0x9919a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1557 | `0x353c4c` | **MULTIEQUAL** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (ram, 0x9919b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1558 | `0x353c4c` | **MULTIEQUAL** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (ram, 0x9919c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1559 | `0x353c4c` | **MULTIEQUAL** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (ram, 0x9919c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1560 | `0x353c4c` | **MULTIEQUAL** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (ram, 0x9919d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x353c4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1562 | `0x353c4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1563 | `0x353c4c` | **MULTIEQUAL** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (ram, 0x991980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1564 | `0x353c4c` | **MULTIEQUAL** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (ram, 0x9944ae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1565 | `0x353c50` | **CALL** | `` | `(ram, 0x324720, 8), (const, 0x0, 1)` | Direct function call |
| 1566 | `0x353c50` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x353c50` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x353c50` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x353c50` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x353c50` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x353c50` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x353c50` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x353c50` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x353c50` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x353c50` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x353c54` | **CBRANCH** | `` | `(ram, 0x353c7c, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 1577 | `0x353c54` | **MULTIEQUAL** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (ram, 0x9919a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1578 | `0x353c54` | **MULTIEQUAL** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (ram, 0x9919a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1579 | `0x353c54` | **MULTIEQUAL** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (ram, 0x9919b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x353c54` | **MULTIEQUAL** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (ram, 0x9919c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1581 | `0x353c54` | **MULTIEQUAL** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (ram, 0x9919c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x353c54` | **MULTIEQUAL** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (ram, 0x9919d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x353c54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x353c54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x353c54` | **MULTIEQUAL** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (ram, 0x991980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x353c54` | **MULTIEQUAL** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (ram, 0x9944ae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x353c58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1588 | `0x353c58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1589 | `0x353c5c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 1590 | `0x353c5c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1591 | `0x353c5c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1592 | `0x353c5c` | **CBRANCH** | `` | `(ram, 0x353cd0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1593 | `0x353c68` | **COPY** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x3f8000003f800000, 8)` | Direct copy/assignment of a value |
| 1594 | `0x353c6c` | **SUBPIECE** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1595 | `0x353c6c` | **PIECE** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3f800000, 4)` | Concatenate two values into a larger one |
| 1596 | `0x353c70` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1597 | `0x353c70` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1598 | `0x353c70` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1599 | `0x353c70` | **CBRANCH** | `` | `(ram, 0x353c8c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1600 | `0x353c74` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1601 | `0x353c78` | **BRANCH** | `` | `(ram, 0x353c90, 1)` | Unconditional jump to target address |
| 1602 | `0x353c7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d7b0, 8)` | Direct function call |
| 1603 | `0x353c7c` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x353c7c` | **MULTIEQUAL** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (ram, 0x9919a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x353c7c` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x353c7c` | **MULTIEQUAL** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (ram, 0x9919a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x353c7c` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x353c7c` | **MULTIEQUAL** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (ram, 0x9919b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x353c7c` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x353c7c` | **MULTIEQUAL** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (ram, 0x9919c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x353c7c` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x353c7c` | **MULTIEQUAL** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (ram, 0x9919c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x353c7c` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x353c7c` | **MULTIEQUAL** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (ram, 0x9919d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x353c7c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x353c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x353c7c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x353c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x353c7c` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x353c7c` | **MULTIEQUAL** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (ram, 0x991980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x353c7c` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x353c7c` | **MULTIEQUAL** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (ram, 0x9944ae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x353c80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1624 | `0x353c84` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1625 | `0x353c84` | **CBRANCH** | `` | `(ram, 0x353cd0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1626 | `0x353c8c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c4a0, 8)` | Direct function call |
| 1627 | `0x353c8c` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x353c8c` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x353c8c` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x353c8c` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x353c8c` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x353c8c` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x353c8c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x353c8c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x353c8c` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x353c8c` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x353c90` | **MULTIEQUAL** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (ram, 0x9919a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1638 | `0x353c90` | **MULTIEQUAL** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (ram, 0x9919a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1639 | `0x353c90` | **MULTIEQUAL** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (ram, 0x9919b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1640 | `0x353c90` | **MULTIEQUAL** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (ram, 0x9919c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1641 | `0x353c90` | **MULTIEQUAL** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (ram, 0x9919c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1642 | `0x353c90` | **MULTIEQUAL** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (ram, 0x9919d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x353c90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1644 | `0x353c90` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1645 | `0x353c90` | **PIECE** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4)` | Concatenate two values into a larger one |
| 1646 | `0x353c90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1647 | `0x353c90` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1648 | `0x353c90` | **MULTIEQUAL** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (ram, 0x991980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1649 | `0x353c90` | **MULTIEQUAL** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (ram, 0x9944ae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1650 | `0x353c94` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000654, 8)` | Load value from memory address |
| 1651 | `0x353c94` | **PTRSUB** | `(unique, 0x10000654, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1652 | `0x353ca4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000935, 8)` | Load value from memory address |
| 1653 | `0x353ca4` | **PTRSUB** | `(unique, 0x10000935, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1654 | `0x353ca8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1655 | `0x353ca8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1656 | `0x353cb0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (uniqu...` | Indirect (virtual/computed) function call |
| 1657 | `0x353cb0` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x353cb0` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x353cb0` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x353cb0` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x353cb0` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x353cb0` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x353cb0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x353cb0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x353cb0` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x353cb0` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x353cb0` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(const, 0x0, 8), (const, 0xe2830c, 8)` | Pointer subtraction or struct field offset access |
| 1668 | `0x353cb4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000065c, 8)` | Load value from memory address |
| 1669 | `0x353cb4` | **PTRSUB** | `(unique, 0x1000065c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1670 | `0x353cc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000945, 8)` | Load value from memory address |
| 1671 | `0x353cc4` | **PTRSUB** | `(unique, 0x10000945, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1672 | `0x353cc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1673 | `0x353cc8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1674 | `0x353ccc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x9, 8), (regis...` | Indirect (virtual/computed) function call |
| 1675 | `0x353ccc` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x353ccc` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x353ccc` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x353ccc` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x353ccc` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x353ccc` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x353ccc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x353ccc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x353ccc` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x353ccc` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x353cd0` | **MULTIEQUAL** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (ram, 0x9919a0, 8), (ram, 0x9919a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1686 | `0x353cd0` | **MULTIEQUAL** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (ram, 0x9919a8, 8), (ram, 0x9919a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1687 | `0x353cd0` | **MULTIEQUAL** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (ram, 0x9919b0, 1), (ram, 0x9919b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1688 | `0x353cd0` | **MULTIEQUAL** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (ram, 0x9919c0, 8), (ram, 0x9919c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1689 | `0x353cd0` | **MULTIEQUAL** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (ram, 0x9919c8, 8), (ram, 0x9919c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1690 | `0x353cd0` | **MULTIEQUAL** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (ram, 0x9919d0, 1), (ram, 0x9919d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1691 | `0x353cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1692 | `0x353cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1693 | `0x353cd0` | **MULTIEQUAL** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (ram, 0x991980, 8), (ram, 0x991980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1694 | `0x353cd0` | **MULTIEQUAL** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (ram, 0x9944ae, 1), (ram, 0x9944ae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1695 | `0x353cdc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (ram, 0x9944ae, 1)` | Signed integer less-than (<) |
| 1696 | `0x353cdc` | **CBRANCH** | `` | `(ram, 0x353d04, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1697 | `0x353ce0` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x10000664, 8)` | Load value from memory address |
| 1698 | `0x353ce0` | **PTRSUB** | `(unique, 0x10000664, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1699 | `0x353ce4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000955, 8)` | Load value from memory address |
| 1700 | `0x353ce4` | **PTRSUB** | `(unique, 0x10000955, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1701 | `0x353ce8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1702 | `0x353ce8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1703 | `0x353cec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3274a0, 8)` | Direct function call |
| 1704 | `0x353cec` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x353cec` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x353cec` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x353cec` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x353cec` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x353cec` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x353cec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x353cec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x353cec` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x353cec` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x353cf8` | **CALLIND** | `` | `(register, 0x40a0, 8), (register, 0x4098, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1715 | `0x353cf8` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x353cf8` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x353cf8` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x353cf8` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x353cf8` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x353cf8` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x353cf8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x353cf8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x353cf8` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x353cf8` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x353cfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d7b0, 8)` | Direct function call |
| 1726 | `0x353cfc` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x353cfc` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x353cfc` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x353cfc` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x353cfc` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x353cfc` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x353cfc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x353cfc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x353cfc` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x353cfc` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x353d00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1)` | Store value to memory address |
| 1737 | `0x353d00` | **INDIRECT** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x353d00` | **INDIRECT** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x353d00` | **INDIRECT** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x353d00` | **INDIRECT** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x353d00` | **INDIRECT** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x353d00` | **INDIRECT** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x353d00` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x353d00` | **INDIRECT** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x353d04` | **MULTIEQUAL** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8), (ram, 0x9919a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x353d04` | **MULTIEQUAL** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8), (ram, 0x9919a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1747 | `0x353d04` | **MULTIEQUAL** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1), (ram, 0x9919b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x353d04` | **MULTIEQUAL** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8), (ram, 0x9919c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1749 | `0x353d04` | **MULTIEQUAL** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8), (ram, 0x9919c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1750 | `0x353d04` | **MULTIEQUAL** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1), (ram, 0x9919d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1751 | `0x353d04` | **MULTIEQUAL** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (ram, 0x991980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1752 | `0x353d04` | **MULTIEQUAL** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1), (ram, 0x9944ae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1753 | `0x353d18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1754 | `0x353d18` | **COPY** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8)` | Direct copy/assignment of a value |
| 1755 | `0x353d18` | **COPY** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8)` | Direct copy/assignment of a value |
| 1756 | `0x353d18` | **COPY** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1)` | Direct copy/assignment of a value |
| 1757 | `0x353d18` | **COPY** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8)` | Direct copy/assignment of a value |
| 1758 | `0x353d18` | **COPY** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8)` | Direct copy/assignment of a value |
| 1759 | `0x353d18` | **COPY** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1)` | Direct copy/assignment of a value |
| 1760 | `0x353d18` | **COPY** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8)` | Direct copy/assignment of a value |
| 1761 | `0x353d18` | **COPY** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1)` | Direct copy/assignment of a value |
| 1762 | `0x353d18` | **COPY** | `(ram, 0x9919a0, 8)` | `(ram, 0x9919a0, 8)` | Direct copy/assignment of a value |
| 1763 | `0x353d18` | **COPY** | `(ram, 0x9919a8, 8)` | `(ram, 0x9919a8, 8)` | Direct copy/assignment of a value |
| 1764 | `0x353d18` | **COPY** | `(ram, 0x9919b0, 1)` | `(ram, 0x9919b0, 1)` | Direct copy/assignment of a value |
| 1765 | `0x353d18` | **COPY** | `(ram, 0x9919c0, 8)` | `(ram, 0x9919c0, 8)` | Direct copy/assignment of a value |
| 1766 | `0x353d18` | **COPY** | `(ram, 0x9919c8, 8)` | `(ram, 0x9919c8, 8)` | Direct copy/assignment of a value |
| 1767 | `0x353d18` | **COPY** | `(ram, 0x9919d0, 1)` | `(ram, 0x9919d0, 1)` | Direct copy/assignment of a value |
| 1768 | `0x353d18` | **COPY** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8)` | Direct copy/assignment of a value |
| 1769 | `0x353d18` | **COPY** | `(ram, 0x9944ae, 1)` | `(ram, 0x9944ae, 1)` | Direct copy/assignment of a value |
| 1770 | `0x353d18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| FLOAT_MULT | Floating-point multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar8 | (unique, 0x1000066d, 8) | ? | — | 3469 | 6696 | 3227 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 38 | 6613 | 6575 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 66 | 6614 | 6548 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 1225 | 6650 | 5425 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 94 | 6696 | 6602 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 1216 | 6696 | 5480 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 131 | 145 | 14 |
| pRVar8 | (register, 0x40a8, 8) | ? | — | 88 | 6616 | 6528 |
| pRVar8 | (register, 0x40a8, 8) | ? | — | 117 | 6619 | 6502 |
| pGVar9 | (register, 0x4000, 8) | ? | — | 229 | 238 | 9 |
| pGVar9 | (register, 0x4000, 8) | ? | — | 246 | 257 | 11 |
| pGVar9 | (register, 0x4000, 8) | ? | — | 319 | 330 | 11 |
| pGVar9 | (register, 0x4000, 8) | ? | — | 368 | 374 | 6 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 153 | 4553 | 4400 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 194 | 4548 | 4354 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 1208 | 4549 | 3341 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 123 | 4553 | 4430 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 147 | 4553 | 4406 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 1159 | 4561 | 3402 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 291 | 4562 | 4271 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 263 | 6707 | 6444 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 1162 | 6707 | 5545 |
| uVar6 | (unique, 0x100006b0, 4) | ? | — | 265 | 6707 | 6442 |
| uVar6 | (register, 0x4000, 4) | ? | — | 365 | 366 | 1 |
| uVar6 | (register, 0x4040, 4) | ? | — | 206 | 4549 | 4343 |
| uVar6 | (register, 0x4040, 4) | ? | — | 196 | 4549 | 4353 |
| uVar6 | (register, 0x4040, 4) | ? | — | 297 | 4562 | 4265 |
| uVar6 | (register, 0x4040, 4) | ? | — | 271 | 4562 | 4291 |
| iVar7 | (register, 0x4000, 4) | ? | — | 407 | 408 | 1 |
| iVar7 | (register, 0x4000, 4) | ? | — | 452 | 453 | 1 |
| pEVar12 | (register, 0x4000, 8) | ? | — | 522 | 6661 | 6139 |
| pEVar12 | (register, 0x4000, 8) | ? | — | 946 | 6673 | 5727 |
| pEVar12 | (register, 0x4000, 8) | ? | — | 611 | 6684 | 6073 |
| pRVar13 | (register, 0x4000, 8) | ? | — | 1019 | 2687 | 1668 |
| pRVar13 | (register, 0x4000, 8) | ? | — | 954 | 6785 | 5831 |
| pRVar13 | (register, 0x4000, 8) | ? | — | 1052 | 6789 | 5737 |
| pRVar13 | (register, 0x4000, 8) | ? | — | 882 | 2686 | 1804 |
| pRVar13 | (register, 0x4000, 8) | ? | — | 619 | 6793 | 6174 |
| pRVar13 | (register, 0x4000, 8) | ? | — | 937 | 6797 | 5860 |
| pRVar13 | (register, 0x4098, 8) | ? | — | 794 | 6811 | 6017 |
| pRVar13 | (register, 0x40a8, 8) | ? | — | 223 | 6753 | 6530 |
| pRVar13 | (register, 0x40a8, 8) | ? | — | 240 | 6755 | 6515 |
| pRVar13 | (register, 0x40a8, 8) | ? | — | 313 | 6765 | 6452 |
| pRVar13 | (register, 0x40a8, 8) | ? | — | 359 | 6767 | 6408 |
| pRVar13 | (register, 0x40a8, 8) | ? | — | 486 | 6769 | 6283 |
| pRVar13 | (register, 0x40a8, 8) | ? | — | 852 | 6801 | 5949 |
| pRVar13 | (register, 0x40a8, 8) | ? | — | 676 | 6803 | 6127 |
| pRVar13 | (register, 0x40a8, 8) | ? | — | 699 | 6805 | 6106 |
| pbVar10 | (register, 0x4000, 8) | ? | — | 479 | 481 | 2 |
| pbVar10 | (register, 0x4000, 8) | ? | — | 504 | 508 | 4 |
| pbVar10 | (register, 0x4000, 8) | ? | — | 844 | 846 | 2 |
| pbVar10 | (register, 0x4000, 8) | ? | — | 807 | 811 | 4 |
| pRVar11 | (register, 0x4000, 8) | ? | — | 492 | 502 | 10 |
| pRVar11 | (register, 0x4000, 8) | ? | — | 859 | 866 | 7 |
| pRVar11 | (register, 0x4000, 8) | ? | — | 683 | 690 | 7 |
| pRVar11 | (register, 0x4000, 8) | ? | — | 706 | 713 | 7 |
| pRVar11 | (register, 0x4000, 8) | ? | — | 800 | 805 | 5 |
| uStack_48 | (unique, 0x1000069f, 8) | ? | — | 5556 | 6704 | 1148 |
| uStack_48 | (unique, 0x100006df, 8) | ? | — | 5471 | 6716 | 1245 |
| uStack_48 | (unique, 0x1000071b, 8) | ? | — | 5508 | 6727 | 1219 |
| uStack_48 | (register, 0x5008, 8) | ? | — | 3659 | 5491 | 1832 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5450 | 5450 | 0 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5450 | 5452 | 2 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5452 | 5453 | 1 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5453 | 5555 | 102 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5455 | 5555 | 100 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5455 | 5456 | 1 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5456 | 6704 | 1248 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5457 | 5557 | 100 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5457 | 5556 | 99 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5458 | 5556 | 98 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5458 | 5459 | 1 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5459 | 5553 | 94 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5460 | 5553 | 93 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5460 | 5461 | 1 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5461 | 5552 | 91 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5462 | 5552 | 90 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5547 | 5551 | 4 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5465 | 5549 | 84 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5465 | 5548 | 83 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5466 | 5548 | 82 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5466 | 5467 | 1 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5467 | 5468 | 1 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5468 | 5469 | 1 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5469 | 5470 | 1 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5470 | 6716 | 1246 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5462 | 5463 | 1 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5463 | 5551 | 88 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5464 | 5550 | 86 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5464 | 5549 | 85 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5547 | 6716 | 1169 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5471 | 5546 | 75 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5472 | 5546 | 74 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5472 | 5544 | 72 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5473 | 5544 | 71 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5473 | 5543 | 70 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5474 | 5475 | 1 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5475 | 5476 | 1 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5476 | 5543 | 67 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5477 | 5543 | 66 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5477 | 5542 | 65 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5478 | 5541 | 63 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5478 | 5542 | 64 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5479 | 5480 | 1 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5480 | 5481 | 1 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5481 | 5541 | 60 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5482 | 5541 | 59 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5482 | 5539 | 57 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5483 | 5539 | 56 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5484 | 5539 | 55 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5484 | 5537 | 53 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5485 | 5537 | 52 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5486 | 5537 | 51 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5486 | 5536 | 50 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5487 | 5536 | 49 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5487 | 5488 | 1 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5488 | 5489 | 1 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5489 | 5535 | 46 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5490 | 5535 | 45 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5490 | 5530 | 40 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5494 | 5495 | 1 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5495 | 5496 | 1 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5496 | 5527 | 31 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5451 | 5555 | 104 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5454 | 6704 | 1250 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5454 | 5554 | 100 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5491 | 5492 | 1 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5492 | 5493 | 1 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5493 | 5530 | 37 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5526 | 5530 | 4 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5497 | 5526 | 29 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5497 | 5527 | 30 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5500 | 5501 | 1 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5501 | 5525 | 24 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5498 | 5499 | 1 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5499 | 5527 | 28 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5524 | 5527 | 3 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5502 | 5524 | 22 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5502 | 5531 | 29 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5506 | 5507 | 1 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5507 | 6727 | 1220 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5503 | 5504 | 1 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5504 | 5525 | 21 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5525 | 5532 | 7 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5505 | 5533 | 28 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5505 | 5531 | 26 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5532 | 6727 | 1195 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5508 | 5509 | 1 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5509 | 5523 | 14 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5510 | 5523 | 13 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5510 | 5511 | 1 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5511 | 5529 | 18 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5512 | 5513 | 1 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5513 | 5529 | 16 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5514 | 5529 | 15 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5514 | 5528 | 14 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5446 | 5538 | 92 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5447 | 5534 | 87 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5515 | 5538 | 23 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5515 | 5533 | 18 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5516 | 5534 | 18 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5449 | 5517 | 68 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5448 | 5534 | 86 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5517 | 5518 | 1 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5518 | 5538 | 20 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5519 | 5538 | 19 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5519 | 5520 | 1 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5520 | 5521 | 1 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5521 | 5521 | 0 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 1221 | 6739 | 5518 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 1219 | 6739 | 5520 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 102 | 6739 | 6637 |
| isNewSelection | (register, 0x4008, 1) | ? | — | 44 | 6838 | 6794 |
| bVar4 | (register, 0x4000, 1) | ? | — | 348 | 353 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 915 | 920 | 5 |
| GVar5 | (register, 0x4000, 4) | ? | — | 355 | 356 | 1 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 4615 | 6742 | 2127 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 6742 | 6850 | 108 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 6742 | 6851 | 109 |
| GVar3 | (register, 0x4000, 1) | ? | — | 217 | 220 | 3 |
| GVar3 | (register, 0x4000, 1) | ? | — | 302 | 305 | 3 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1192 | 5336 | 4144 |
| fVar16 | (register, 0x5000, 4) | ? | — | 5449 | 6354 | 905 |
| fVar16 | (register, 0x5000, 4) | ? | — | 6354 | 6355 | 1 |
| fVar16 | (register, 0x5000, 4) | ? | — | 842 | 6354 | 5512 |
| uVar17 | (register, 0x5000, 8) | ? | — | 1424 | 6857 | 5433 |
| p_Var14 | (register, 0x4040, 8) | ? | — | 1019 | 3173 | 2154 |
| p_Var14 | (register, 0x4040, 8) | ? | — | 958 | 3173 | 2215 |
| p_Var14 | (register, 0x4040, 8) | ? | — | 1056 | 3173 | 2117 |
| p_Var14 | (register, 0x4040, 8) | ? | — | 882 | 3172 | 2290 |
| p_Var14 | (register, 0x4040, 8) | ? | — | 623 | 3172 | 2549 |
| p_Var14 | (register, 0x4040, 8) | ? | — | 941 | 3172 | 2231 |
| p_Var14 | (register, 0x40a0, 8) | ? | — | 798 | 805 | 7 |
| p_Var14 | (register, 0x40b0, 8) | ? | — | 227 | 238 | 11 |
| p_Var14 | (register, 0x40b0, 8) | ? | — | 244 | 257 | 13 |
| p_Var14 | (register, 0x40b0, 8) | ? | — | 317 | 330 | 13 |
| p_Var14 | (register, 0x40b0, 8) | ? | — | 490 | 502 | 12 |
| p_Var14 | (register, 0x40b0, 8) | ? | — | 857 | 866 | 9 |
| p_Var14 | (register, 0x40b0, 8) | ? | — | 681 | 690 | 9 |
| p_Var14 | (register, 0x40b0, 8) | ? | — | 704 | 713 | 9 |
| p_Var14 | (register, 0x40b8, 8) | ? | — | 363 | 374 | 11 |
| this | (register, 0x4000, 8) | ? | — | 6610 | 6694 | 84 |
| GVar15 | (unique, 0x1000030b, 4) | ? | — | 5332 | 6324 | 992 |
| GVar15 | (register, 0x5000, 4) | ? | — | 158 | 6324 | 6166 |
| GVar15 | (register, 0x5000, 4) | ? | — | 174 | 6324 | 6150 |
| local_50 | (unique, 0x10000697, 8) | ? | — | 5444 | 6703 | 1259 |
| local_50 | (unique, 0x100006d7, 8) | ? | — | 5358 | 6715 | 1357 |
| local_50 | (unique, 0x10000713, 8) | ? | — | 5395 | 6726 | 1331 |
| local_50 | (register, 0x5000, 8) | ? | — | 3542 | 5378 | 1836 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5337 | 5337 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5337 | 5339 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5339 | 5340 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5340 | 5443 | 103 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5342 | 5443 | 101 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5342 | 5343 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5343 | 6703 | 1360 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5344 | 5445 | 101 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5344 | 5444 | 100 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5345 | 5444 | 99 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5345 | 5346 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5346 | 5441 | 95 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5347 | 5441 | 94 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5331 | 5347 | 16 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5332 | 5348 | 16 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5348 | 5437 | 89 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5349 | 5439 | 90 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5434 | 5439 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5352 | 5436 | 84 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5352 | 5435 | 83 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5353 | 5435 | 82 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5353 | 5354 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5354 | 5355 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5355 | 5356 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5356 | 5357 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5357 | 6715 | 1358 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5335 | 5349 | 14 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5336 | 5350 | 14 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5350 | 5439 | 89 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5351 | 5438 | 87 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5351 | 5436 | 85 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5434 | 6715 | 1281 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5358 | 5433 | 75 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5359 | 5433 | 74 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5359 | 5431 | 72 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5360 | 5431 | 71 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5360 | 5430 | 70 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5361 | 5362 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5362 | 5363 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5363 | 5430 | 67 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5364 | 5430 | 66 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5364 | 5429 | 65 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5365 | 5428 | 63 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5365 | 5429 | 64 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5366 | 5367 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5367 | 5368 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5368 | 5428 | 60 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5369 | 5428 | 59 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5369 | 5426 | 57 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5370 | 5426 | 56 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5371 | 5426 | 55 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5371 | 5425 | 54 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5372 | 5425 | 53 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5373 | 5425 | 52 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5373 | 5424 | 51 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5374 | 5424 | 50 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5374 | 5375 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5375 | 5376 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5376 | 5423 | 47 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5377 | 5423 | 46 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5377 | 5417 | 40 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5381 | 5382 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5382 | 5383 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5383 | 5414 | 31 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5338 | 5443 | 105 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5341 | 6703 | 1362 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5341 | 5442 | 101 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5378 | 5379 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5379 | 5380 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5380 | 5417 | 37 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5413 | 5417 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5384 | 5413 | 29 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5384 | 5414 | 30 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5387 | 5388 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5388 | 5412 | 24 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5385 | 5386 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5386 | 5414 | 28 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5411 | 5414 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5389 | 5411 | 22 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5389 | 5418 | 29 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5393 | 5394 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5394 | 6726 | 1332 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5390 | 5391 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5391 | 5412 | 21 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5412 | 5419 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5392 | 5420 | 28 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5392 | 5418 | 26 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5419 | 6726 | 1307 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5395 | 5396 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5396 | 5410 | 14 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5397 | 5410 | 13 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5397 | 5398 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5398 | 5416 | 18 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5399 | 5400 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5400 | 5416 | 16 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5401 | 5416 | 15 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5401 | 5415 | 14 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5415 | 5421 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 737 | 5422 | 4685 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5402 | 5421 | 19 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5402 | 5420 | 18 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5403 | 5422 | 19 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5404 | 5422 | 18 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5404 | 5405 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5405 | 5421 | 16 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5406 | 5421 | 15 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5406 | 5407 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5407 | 5408 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5408 | 5408 | 0 |
| uVar18 | (register, 0x5008, 8) | ? | — | 1423 | 6858 | 5435 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| isNewSelection | bool | 1 |
| this | EmuShader * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar8 | (unique, 0x1000066d, 8) | 0x3539c8 | MULTIEQUAL@0x35361c |
| pRVar8 | (register, 0x40a8, 8) | 0x3535ec | CALLIND@0x353600, PTRSUB@0x353604 |
| pRVar8 | (register, 0x40a8, 8) | 0x35361c | CALLIND@0x353630, PTRSUB@0x353634 |
| uVar6 | (unique, 0x48f00, 4) | 0x353664 | INT_AND@0x35366c, MULTIEQUAL@0x3536b0 |
| uVar6 | (unique, 0x100006b0, 4) | 0x353720 | INT_RIGHT@0x353720, MULTIEQUAL@0x3537a8 |
| uVar6 | (register, 0x4040, 4) | 0x3536b8 | INT_RIGHT@0x3536b8 |
| uVar6 | (register, 0x4040, 4) | 0x3536b0 | INT_RIGHT@0x3536b0, INT_RIGHT@0x3536b4, MULTIEQUAL@0x3536b8 |
| uVar6 | (register, 0x4040, 4) | 0x3537d0 | INT_AND@0x3537d8 |
| uVar6 | (register, 0x4040, 4) | 0x3537a8 | INT_RIGHT@0x3537a8, MULTIEQUAL@0x3537d0 |
| pRVar13 | (register, 0x4000, 8) | 0x353ad0 | CALLIND@0x353adc |
| pRVar13 | (register, 0x4000, 8) | 0x353b84 | CALLIND@0x353b90 |
| uStack_48 | (unique, 0x1000069f, 8) | 0x3539c8 | MULTIEQUAL@0x35361c, MULTIEQUAL@0x353638 |
| uStack_48 | (unique, 0x100006df, 8) | 0x353720 | INDIRECT@0x3537a0, MULTIEQUAL@0x3537a8 |
| uStack_48 | (unique, 0x1000071b, 8) | 0x353b64 | INDIRECT@0x353bd8, MULTIEQUAL@0x353bf0 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x3535ec | INDIRECT@0x353600 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x35361c | INDIRECT@0x353630 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x353638 | INDIRECT@0x353640, MULTIEQUAL@0x353664 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x353664 | INDIRECT@0x353674, MULTIEQUAL@0x3536b0 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x3536b0 | INDIRECT@0x353728, MULTIEQUAL@0x3536b8, MULTIEQUAL@0x353754 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x3536b8 | MULTIEQUAL@0x3536bc, MULTIEQUAL@0x35377c |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x3536bc | INDIRECT@0x3536c0, MULTIEQUAL@0x3536cc |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x3536cc | INDIRECT@0x3536d8 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x353754 | INDIRECT@0x353770 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x35377c | MULTIEQUAL@0x353720 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x3537a8 | INDIRECT@0x3537c8, MULTIEQUAL@0x3537d0 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x3537d0 | INDIRECT@0x3537e0, MULTIEQUAL@0x35381c |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x35381c | INDIRECT@0x35382c, MULTIEQUAL@0x353834, MULTIEQUAL@0x353864 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x353834 | INDIRECT@0x353834 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x353864 | INDIRECT@0x353884, MULTIEQUAL@0x3538a8, MULTIEQUAL@0x353c54 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x3538a8 | INDIRECT@0x3538c0, MULTIEQUAL@0x3538e4 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x3538e4 | INDIRECT@0x3538e8, MULTIEQUAL@0x3538f4 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x3538f4 | INDIRECT@0x353900 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x353920 | INDIRECT@0x353930, MULTIEQUAL@0x353a4c |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x3539bc | INDIRECT@0x3539bc |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x353a4c | MULTIEQUAL@0x353a54, MULTIEQUAL@0x353b00 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x353a54 | INDIRECT@0x353a5c |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x353b00 | MULTIEQUAL@0x353b08, MULTIEQUAL@0x353bb4 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x353b08 | INDIRECT@0x353b10 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x353bb4 | MULTIEQUAL@0x353bb8, MULTIEQUAL@0x353bc0 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x353bb8 | INDIRECT@0x353bb8 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x353bc0 | MULTIEQUAL@0x353b64 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x353bf0 | INDIRECT@0x353c00 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x353c4c | INDIRECT@0x353c50 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x353c54 | SUBPIECE@0x353c6c, MULTIEQUAL@0x353c7c, MULTIEQUAL@0x353cd0 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x353c7c | INDIRECT@0x353c7c |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x353c90 | SUBPIECE@0x353c90 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x353cd0 | INDIRECT@0x353cec |
| cVar1 | (unique, 0x4a100, 1) | 0x3539c8 | INT_NOTEQUAL@0x3539c8 |
| bVar2 | (unique, 0x4a100, 1) | 0x353b64 | INT_RIGHT@0x353b64 |
| fVar16 | (register, 0x5000, 4) | 0x353c90 | PIECE@0x353c90 |
| p_Var14 | (register, 0x4040, 8) | 0x353ad0 | CALLIND@0x353adc |
| p_Var14 | (register, 0x4040, 8) | 0x353b84 | CALLIND@0x353b90 |
| GVar15 | (unique, 0x1000030b, 4) | 0x353690 | PIECE@0x353678 |
| local_50 | (unique, 0x10000697, 8) | 0x3539c8 | MULTIEQUAL@0x35361c, MULTIEQUAL@0x353638 |
| local_50 | (unique, 0x100006d7, 8) | 0x353720 | INDIRECT@0x3537a0, MULTIEQUAL@0x3537a8 |
| local_50 | (unique, 0x10000713, 8) | 0x353b64 | INDIRECT@0x353bd8, MULTIEQUAL@0x353bf0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x3535ec | INDIRECT@0x353600 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x35361c | INDIRECT@0x353630 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x353638 | INDIRECT@0x353640, MULTIEQUAL@0x353664 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x353664 | INDIRECT@0x353674, MULTIEQUAL@0x3536b0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x3536b0 | INDIRECT@0x353728, MULTIEQUAL@0x3536b8, MULTIEQUAL@0x353754 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x3536b8 | MULTIEQUAL@0x3536bc, MULTIEQUAL@0x35377c |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x3536bc | INDIRECT@0x3536c0, MULTIEQUAL@0x3536cc |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x3536cc | INDIRECT@0x3536d8 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x353754 | INDIRECT@0x353770 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x35377c | MULTIEQUAL@0x353720 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x3537a8 | INDIRECT@0x3537c8, MULTIEQUAL@0x3537d0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x3537d0 | INDIRECT@0x3537e0, MULTIEQUAL@0x35381c |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x35381c | INDIRECT@0x35382c, MULTIEQUAL@0x353834, MULTIEQUAL@0x353864 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x353834 | INDIRECT@0x353834 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x353864 | INDIRECT@0x353884, MULTIEQUAL@0x3538a8, MULTIEQUAL@0x353c54 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x3538a8 | INDIRECT@0x3538c0, MULTIEQUAL@0x3538e4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x3538e4 | INDIRECT@0x3538e8, MULTIEQUAL@0x3538f4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x3538f4 | INDIRECT@0x353900 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x353920 | INDIRECT@0x353930, MULTIEQUAL@0x353a4c |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x3539bc | INDIRECT@0x3539bc |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x353a4c | MULTIEQUAL@0x353a54, MULTIEQUAL@0x353b00 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x353a54 | INDIRECT@0x353a5c |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x353b00 | MULTIEQUAL@0x353b08, MULTIEQUAL@0x353bb4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x353b08 | INDIRECT@0x353b10 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x353bb4 | MULTIEQUAL@0x353bb8, MULTIEQUAL@0x353bc0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x353bb8 | INDIRECT@0x353bb8 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x353bc0 | MULTIEQUAL@0x353b64 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x353bf0 | INDIRECT@0x353c00 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x353c4c | INDIRECT@0x353c50 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x353c54 | MULTIEQUAL@0x353c7c, MULTIEQUAL@0x353cd0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x353c7c | INDIRECT@0x353c7c |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x353c90 | INDIRECT@0x353cb0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x353cd0 | INDIRECT@0x353cec |

### SSA Def-Use Graph

Nodes: 319 | Edges: 850

## Decompiler AST

Nodes: 3633 | Edges: 3632

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x353578 | — |
| block_1 | BlockNode | B1 | 0x3535b4 | — |
| block_2 | BlockNode | B2 | 0x3535bc | — |
| block_3 | BlockNode | B3 | 0x3535e4 | — |
| block_4 | BlockNode | B4 | 0x3539ac | — |
| block_5 | BlockNode | B5 | 0x3539bc | — |
| block_6 | BlockNode | B6 | 0x3535ec | — |
| block_7 | BlockNode | B7 | 0x353614 | — |
| block_8 | BlockNode | B8 | 0x3539c8 | — |
| block_9 | BlockNode | B9 | 0x35361c | — |
| block_10 | BlockNode | B10 | 0x353638 | — |
| block_11 | BlockNode | B11 | 0x353640 | — |
| block_12 | BlockNode | B12 | 0x353664 | — |
| block_13 | BlockNode | B13 | 0x353674 | — |
| block_14 | BlockNode | B14 | 0x353684 | — |
| block_15 | BlockNode | B15 | 0x353690 | — |
| block_16 | BlockNode | B16 | 0x3536b0 | — |
| block_17 | BlockNode | B17 | 0x353728 | — |
| block_18 | BlockNode | B18 | 0x3536b4 | — |
| block_19 | BlockNode | B19 | 0x3536b8 | — |
| block_20 | BlockNode | B20 | 0x353754 | — |
| block_21 | BlockNode | B21 | 0x3536bc | — |
| block_22 | BlockNode | B22 | 0x3536c0 | — |
| block_23 | BlockNode | B23 | 0x3536cc | — |
| block_24 | BlockNode | B24 | 0x35377c | — |
| block_25 | BlockNode | B25 | 0x353720 | — |
| block_26 | BlockNode | B26 | 0x353784 | — |
| block_27 | BlockNode | B27 | 0x3537a8 | — |
| block_28 | BlockNode | B28 | 0x3537ac | — |
| block_29 | BlockNode | B29 | 0x3537d0 | — |
| block_30 | BlockNode | B30 | 0x3537e0 | — |
| block_31 | BlockNode | B31 | 0x3537ec | — |
| block_32 | BlockNode | B32 | 0x3537f0 | — |
| block_33 | BlockNode | B33 | 0x35381c | — |
| block_34 | BlockNode | B34 | 0x353828 | — |
| block_35 | BlockNode | B35 | 0x35382c | — |
| block_36 | BlockNode | B36 | 0x353834 | — |
| block_37 | BlockNode | B37 | 0x35383c | — |
| block_38 | BlockNode | B38 | 0x353864 | — |
| block_39 | BlockNode | B39 | 0x35386c | — |
| block_40 | BlockNode | B40 | 0x35387c | — |
| block_41 | BlockNode | B41 | 0x35388c | — |
| block_42 | BlockNode | B42 | 0x3538a8 | — |
| block_43 | BlockNode | B43 | 0x3538b8 | — |
| block_44 | BlockNode | B44 | 0x3538c8 | — |
| block_45 | BlockNode | B45 | 0x3538e4 | — |
| block_46 | BlockNode | B46 | 0x3538e8 | — |
| block_47 | BlockNode | B47 | 0x3538f4 | — |
| block_48 | BlockNode | B48 | 0x353920 | — |
| block_49 | BlockNode | B49 | 0x353928 | — |
| block_50 | BlockNode | B50 | 0x3539d0 | — |
| block_51 | BlockNode | B51 | 0x3539d4 | — |
| block_52 | BlockNode | B52 | 0x35393c | — |
| block_53 | BlockNode | B53 | 0x3539dc | — |
| block_54 | BlockNode | B54 | 0x353940 | — |
| block_55 | BlockNode | B55 | 0x353a4c | — |
| block_56 | BlockNode | B56 | 0x353a54 | — |
| block_57 | BlockNode | B57 | 0x353ab8 | — |
| block_58 | BlockNode | B58 | 0x353abc | — |
| block_59 | BlockNode | B59 | 0x353ac4 | — |
| block_60 | BlockNode | B60 | 0x353a68 | — |
| block_61 | BlockNode | B61 | 0x353ad0 | — |
| block_62 | BlockNode | B62 | 0x353b00 | — |
| block_63 | BlockNode | B63 | 0x353a78 | — |
| block_64 | BlockNode | B64 | 0x353b08 | — |
| block_65 | BlockNode | B65 | 0x353b6c | — |
| block_66 | BlockNode | B66 | 0x353b70 | — |
| block_67 | BlockNode | B67 | 0x353b78 | — |
| block_68 | BlockNode | B68 | 0x353b1c | — |
| block_69 | BlockNode | B69 | 0x353b84 | — |
| block_70 | BlockNode | B70 | 0x353b2c | — |
| block_71 | BlockNode | B71 | 0x353bb4 | — |
| block_72 | BlockNode | B72 | 0x353bb8 | — |
| block_73 | BlockNode | B73 | 0x353bc0 | — |
| block_74 | BlockNode | B74 | 0x353b64 | — |
| block_75 | BlockNode | B75 | 0x353bc8 | — |
| block_76 | BlockNode | B76 | 0x353bf0 | — |
| block_77 | BlockNode | B77 | 0x353c24 | — |
| block_78 | BlockNode | B78 | 0x353c4c | — |
| block_79 | BlockNode | B79 | 0x353c54 | — |
| block_80 | BlockNode | B80 | 0x353c58 | — |
| block_81 | BlockNode | B81 | 0x353c60 | — |
| block_82 | BlockNode | B82 | 0x353c8c | — |
| block_83 | BlockNode | B83 | 0x353c74 | — |
| block_84 | BlockNode | B84 | 0x353c90 | — |
| block_85 | BlockNode | B85 | 0x353c7c | — |
| block_86 | BlockNode | B86 | 0x353d04 | — |
| block_87 | BlockNode | B87 | 0x353cd0 | — |
| block_88 | BlockNode | B88 | 0x353ce0 | — |
| block_89 | BlockNode | B89 | 0x353d04 | — |
| stmt_0 | StmtNode | assignment | 0x353578 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x353578 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x353578 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x353578 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x353598 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003c4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x353598 | 5 |
| expr_11 | ExprNode | (unique, 0x100003c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x3535a8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x322a90, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3535a8 | 7 |
| expr_15 | ExprNode | (ram, 0x9919a0, 8) (ram, 0x9919a0, 8), (const, 0x26, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3535a8 | 8 |
| expr_17 | ExprNode | (ram, 0x9919a8, 8) (ram, 0x9919a8, 8), (const, 0x26, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3535a8 | 9 |
| expr_19 | ExprNode | (ram, 0x9919b0, 1) (ram, 0x9919b0, 1), (const, 0x26, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3535a8 | 10 |
| expr_21 | ExprNode | (ram, 0x9919c0, 8) (ram, 0x9919c0, 8), (const, 0x26, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3535a8 | 11 |
| expr_23 | ExprNode | (ram, 0x9919c8, 8) (ram, 0x9919c8, 8), (const, 0x26, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3535a8 | 12 |
| expr_25 | ExprNode | (ram, 0x9919d0, 1) (ram, 0x9919d0, 1), (const, 0x26, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3535a8 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x26, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3535a8 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x26, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3535a8 | 15 |
| expr_31 | ExprNode | (ram, 0x991980, 8) (register, 0x4040, 8), (const, 0x26, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3535a8 | 16 |
| expr_33 | ExprNode | (ram, 0x9944ae, 1) (ram, 0x9944ae, 1), (const, 0x26, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x3535b0 | 17 |
| expr_35 | ExprNode | None (ram, 0x3535bc, 1), (register, 0x4008, 1) | — | — |
| stmt_36 | StmtNode | load | 0x3535b4 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3535b4 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3535b8 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x3535b8 | 21 |
| expr_43 | ExprNode | None (ram, 0x3539ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | load | 0x3535bc | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100003d4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3535bc | 23 |
| expr_47 | ExprNode | (unique, 0x100003d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x3535c8 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000735, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3535c8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000735, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x3535cc | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3535cc | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x3535d0 | 28 |
| expr_57 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x2, 8), (register... | — | — |
| stmt_58 | StmtNode | assignment | 0x3535d0 | 29 |
| expr_59 | ExprNode | (ram, 0x9919a0, 8) (ram, 0x9919a0, 8), (const, 0x3c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3535d0 | 30 |
| expr_61 | ExprNode | (ram, 0x9919a8, 8) (ram, 0x9919a8, 8), (const, 0x3c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3535d0 | 31 |
| expr_63 | ExprNode | (ram, 0x9919b0, 1) (ram, 0x9919b0, 1), (const, 0x3c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3535d0 | 32 |
| expr_65 | ExprNode | (ram, 0x9919c0, 8) (ram, 0x9919c0, 8), (const, 0x3c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3535d0 | 33 |
| expr_67 | ExprNode | (ram, 0x9919c8, 8) (ram, 0x9919c8, 8), (const, 0x3c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3535d0 | 34 |
| expr_69 | ExprNode | (ram, 0x9919d0, 1) (ram, 0x9919d0, 1), (const, 0x3c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3535d0 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x3c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3535d0 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x3c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3535d0 | 37 |
| expr_75 | ExprNode | (ram, 0x991980, 8) (ram, 0x991980, 8), (const, 0x3c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3535d0 | 38 |
| expr_77 | ExprNode | (ram, 0x9944ae, 1) (ram, 0x9944ae, 1), (const, 0x3c, 4) | — | — |
| stmt_78 | StmtNode | store | 0x3535d4 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3535d4 | 40 |
| expr_81 | ExprNode | (ram, 0x9919a0, 8) (ram, 0x9919a0, 8), (const, 0x40, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3535d4 | 41 |
| expr_83 | ExprNode | (ram, 0x9919a8, 8) (ram, 0x9919a8, 8), (const, 0x40, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3535d4 | 42 |
| expr_85 | ExprNode | (ram, 0x9919b0, 1) (ram, 0x9919b0, 1), (const, 0x40, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3535d4 | 43 |
| expr_87 | ExprNode | (ram, 0x9919c0, 8) (ram, 0x9919c0, 8), (const, 0x40, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3535d4 | 44 |
| expr_89 | ExprNode | (ram, 0x9919c8, 8) (ram, 0x9919c8, 8), (const, 0x40, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3535d4 | 45 |
| expr_91 | ExprNode | (ram, 0x9919d0, 1) (ram, 0x9919d0, 1), (const, 0x40, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3535d4 | 46 |
| expr_93 | ExprNode | (ram, 0x991980, 8) (ram, 0x991980, 8), (const, 0x40, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3535d4 | 47 |
| expr_95 | ExprNode | (ram, 0x9944ae, 1) (ram, 0x9944ae, 1), (const, 0x40, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3535d4 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_98 | StmtNode | call | 0x3535d8 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x323030, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3535d8 | 50 |
| expr_101 | ExprNode | (ram, 0x9919a0, 8) (ram, 0x9919a0, 8), (const, 0x42, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3535d8 | 51 |
| expr_103 | ExprNode | (ram, 0x9919a8, 8) (ram, 0x9919a8, 8), (const, 0x42, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3535d8 | 52 |
| expr_105 | ExprNode | (ram, 0x9919b0, 1) (ram, 0x9919b0, 1), (const, 0x42, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3535d8 | 53 |
| expr_107 | ExprNode | (ram, 0x9919c0, 8) (ram, 0x9919c0, 8), (const, 0x42, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3535d8 | 54 |
| expr_109 | ExprNode | (ram, 0x9919c8, 8) (ram, 0x9919c8, 8), (const, 0x42, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3535d8 | 55 |
| expr_111 | ExprNode | (ram, 0x9919d0, 1) (ram, 0x9919d0, 1), (const, 0x42, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3535d8 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x42, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3535d8 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x42, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3535d8 | 58 |
| expr_117 | ExprNode | (ram, 0x991980, 8) (ram, 0x991980, 8), (const, 0x42, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3535d8 | 59 |
| expr_119 | ExprNode | (ram, 0x9944ae, 1) (ram, 0x9944ae, 1), (const, 0x42, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x3535e0 | 60 |
| expr_121 | ExprNode | None (ram, 0x3535ec, 1), (unique, 0x1000096d, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3535e0 | 61 |
| expr_123 | ExprNode | (unique, 0x1000096d, 1) (register, 0x4008, 1) | — | — |
| stmt_124 | StmtNode | load | 0x3535e4 | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3535e4 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3535e8 | 64 |
| expr_129 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x3535e8 | 65 |
| expr_131 | ExprNode | None (ram, 0x3539bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_132 | StmtNode | load | 0x3535ec | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100003ec, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3535ec | 67 |
| expr_135 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_136 | StmtNode | assignment | 0x3535ec | 68 |
| expr_137 | ExprNode | (ram, 0x9919a0, 8) (ram, 0x9919a0, 8), (ram, 0x9919a0, 8), (ram, 0x9919a0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3535ec | 69 |
| expr_139 | ExprNode | (ram, 0x9919a8, 8) (ram, 0x9919a8, 8), (ram, 0x9919a8, 8), (ram, 0x9919a8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3535ec | 70 |
| expr_141 | ExprNode | (ram, 0x9919b0, 1) (ram, 0x9919b0, 1), (ram, 0x9919b0, 1), (ram, 0x9919b0, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3535ec | 71 |
| expr_143 | ExprNode | (ram, 0x9919c0, 8) (ram, 0x9919c0, 8), (ram, 0x9919c0, 8), (ram, 0x9919c0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3535ec | 72 |
| expr_145 | ExprNode | (ram, 0x9919c8, 8) (ram, 0x9919c8, 8), (ram, 0x9919c8, 8), (ram, 0x9919c8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3535ec | 73 |
| expr_147 | ExprNode | (ram, 0x9919d0, 1) (ram, 0x9919d0, 1), (ram, 0x9919d0, 1), (ram, 0x9919d0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3535ec | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x3535ec | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x3535ec | 76 |
| expr_153 | ExprNode | (ram, 0x991980, 8) (ram, 0x991980, 8), (ram, 0x991980, 8), (ram, 0x991980, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3535ec | 77 |
| expr_155 | ExprNode | (ram, 0x9944ae, 1) (ram, 0x9944ae, 1), (ram, 0x9944ae, 1), (ram, 0x9944ae, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x3535ec | 78 |
| expr_157 | ExprNode | (unique, 0x100003ec, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | load | 0x3535f8 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000745, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3535f8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000745, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | load | 0x3535fc | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3535fc | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | call | 0x353600 | 83 |
| expr_167 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8), (register... | — | — |
| stmt_168 | StmtNode | assignment | 0x353600 | 84 |
| expr_169 | ExprNode | (ram, 0x9919a0, 8) (ram, 0x9919a0, 8), (const, 0x58, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x353600 | 85 |
| expr_171 | ExprNode | (ram, 0x9919a8, 8) (ram, 0x9919a8, 8), (const, 0x58, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x353600 | 86 |
| expr_173 | ExprNode | (ram, 0x9919b0, 1) (ram, 0x9919b0, 1), (const, 0x58, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x353600 | 87 |
| expr_175 | ExprNode | (ram, 0x9919c0, 8) (ram, 0x9919c0, 8), (const, 0x58, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x353600 | 88 |
| expr_177 | ExprNode | (ram, 0x9919c8, 8) (ram, 0x9919c8, 8), (const, 0x58, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x353600 | 89 |
| expr_179 | ExprNode | (ram, 0x9919d0, 1) (ram, 0x9919d0, 1), (const, 0x58, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x353600 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x58, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x353600 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x58, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x353600 | 92 |
| expr_185 | ExprNode | (ram, 0x991980, 8) (ram, 0x991980, 8), (const, 0x58, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x353600 | 93 |
| expr_187 | ExprNode | (ram, 0x9944ae, 1) (ram, 0x9944ae, 1), (const, 0x58, 4) | — | — |
| stmt_188 | StmtNode | store | 0x353604 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x353604 | 95 |
| expr_191 | ExprNode | (ram, 0x9919a0, 8) (ram, 0x9919a0, 8), (const, 0x5c, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x353604 | 96 |
| expr_193 | ExprNode | (ram, 0x9919a8, 8) (ram, 0x9919a8, 8), (const, 0x5c, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x353604 | 97 |
| expr_195 | ExprNode | (ram, 0x9919b0, 1) (ram, 0x9919b0, 1), (const, 0x5c, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x353604 | 98 |
| expr_197 | ExprNode | (ram, 0x9919c0, 8) (ram, 0x9919c0, 8), (const, 0x5c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x353604 | 99 |
| expr_199 | ExprNode | (ram, 0x9919c8, 8) (ram, 0x9919c8, 8), (const, 0x5c, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x353604 | 100 |
| expr_201 | ExprNode | (ram, 0x9919d0, 1) (ram, 0x9919d0, 1), (const, 0x5c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x353604 | 101 |
| expr_203 | ExprNode | (ram, 0x991980, 8) (ram, 0x991980, 8), (const, 0x5c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x353604 | 102 |
| expr_205 | ExprNode | (ram, 0x9944ae, 1) (ram, 0x9944ae, 1), (const, 0x5c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x353604 | 103 |
| expr_207 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x40, 8) | — | — |
| stmt_208 | StmtNode | call | 0x353608 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (ram, 0x322e80, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x353608 | 105 |
| expr_211 | ExprNode | (ram, 0x9919a0, 8) (ram, 0x9919a0, 8), (const, 0x5e, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x353608 | 106 |
| expr_213 | ExprNode | (ram, 0x9919a8, 8) (ram, 0x9919a8, 8), (const, 0x5e, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x353608 | 107 |
| expr_215 | ExprNode | (ram, 0x9919b0, 1) (ram, 0x9919b0, 1), (const, 0x5e, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x353608 | 108 |
| expr_217 | ExprNode | (ram, 0x9919c0, 8) (ram, 0x9919c0, 8), (const, 0x5e, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x353608 | 109 |
| expr_219 | ExprNode | (ram, 0x9919c8, 8) (ram, 0x9919c8, 8), (const, 0x5e, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x353608 | 110 |
| expr_221 | ExprNode | (ram, 0x9919d0, 1) (ram, 0x9919d0, 1), (const, 0x5e, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x353608 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x5e, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x353608 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x5e, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x353608 | 113 |
| expr_227 | ExprNode | (ram, 0x991980, 8) (ram, 0x991980, 8), (const, 0x5e, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x353608 | 114 |
| expr_229 | ExprNode | (ram, 0x9944ae, 1) (ram, 0x9944ae, 1), (const, 0x5e, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x353610 | 115 |
| expr_231 | ExprNode | None (ram, 0x35361c, 1), (unique, 0x10000967, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x353610 | 116 |
| expr_233 | ExprNode | (unique, 0x10000967, 1) (register, 0x4008, 1) | — | — |
| stmt_234 | StmtNode | load | 0x353614 | 117 |
| expr_235 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x353614 | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_238 | StmtNode | load | 0x35361c | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000404, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x35361c | 120 |
| expr_241 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (unique, 0x1000066d, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x35361c | 121 |
| expr_243 | ExprNode | (ram, 0x9919a0, 8) (ram, 0x9919a0, 8), (unique, 0x10000675, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x35361c | 122 |
| expr_245 | ExprNode | (ram, 0x9919a8, 8) (ram, 0x9919a8, 8), (unique, 0x1000067d, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x35361c | 123 |
| expr_247 | ExprNode | (ram, 0x9919b0, 1) (ram, 0x9919b0, 1), (unique, 0x10000685, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x35361c | 124 |
| expr_249 | ExprNode | (ram, 0x9919c0, 8) (ram, 0x9919c0, 8), (unique, 0x10000686, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x35361c | 125 |
| expr_251 | ExprNode | (ram, 0x9919c8, 8) (ram, 0x9919c8, 8), (unique, 0x1000068e, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x35361c | 126 |
| expr_253 | ExprNode | (ram, 0x9919d0, 1) (ram, 0x9919d0, 1), (unique, 0x10000696, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x35361c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (unique, 0x100... | — | — |
| stmt_256 | StmtNode | assignment | 0x35361c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (unique, 0x100... | — | — |
| stmt_258 | StmtNode | assignment | 0x35361c | 129 |
| expr_259 | ExprNode | (ram, 0x991980, 8) (ram, 0x991980, 8), (unique, 0x100006a7, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x35361c | 130 |
| expr_261 | ExprNode | (ram, 0x9944ae, 1) (ram, 0x9944ae, 1), (unique, 0x100006af, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x35361c | 131 |
| expr_263 | ExprNode | (unique, 0x10000404, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | load | 0x353628 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000755, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x353628 | 133 |
| expr_267 | ExprNode | (unique, 0x10000755, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | load | 0x35362c | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x35362c | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | call | 0x353630 | 136 |
| expr_273 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (register... | — | — |
| stmt_274 | StmtNode | assignment | 0x353630 | 137 |
| expr_275 | ExprNode | (ram, 0x9919a0, 8) (ram, 0x9919a0, 8), (const, 0x75, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x353630 | 138 |
| expr_277 | ExprNode | (ram, 0x9919a8, 8) (ram, 0x9919a8, 8), (const, 0x75, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x353630 | 139 |
| expr_279 | ExprNode | (ram, 0x9919b0, 1) (ram, 0x9919b0, 1), (const, 0x75, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x353630 | 140 |
| expr_281 | ExprNode | (ram, 0x9919c0, 8) (ram, 0x9919c0, 8), (const, 0x75, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x353630 | 141 |
| expr_283 | ExprNode | (ram, 0x9919c8, 8) (ram, 0x9919c8, 8), (const, 0x75, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x353630 | 142 |
| expr_285 | ExprNode | (ram, 0x9919d0, 1) (ram, 0x9919d0, 1), (const, 0x75, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x353630 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x75, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x353630 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x75, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x353630 | 145 |
| expr_291 | ExprNode | (ram, 0x991980, 8) (ram, 0x991980, 8), (const, 0x75, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x353630 | 146 |
| expr_293 | ExprNode | (ram, 0x9944ae, 1) (ram, 0x9944ae, 1), (const, 0x75, 4) | — | — |
| stmt_294 | StmtNode | store | 0x353634 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x353634 | 148 |
| expr_297 | ExprNode | (ram, 0x9919a0, 8) (ram, 0x9919a0, 8), (const, 0x79, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x353634 | 149 |
| expr_299 | ExprNode | (ram, 0x9919a8, 8) (ram, 0x9919a8, 8), (const, 0x79, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x353634 | 150 |
| expr_301 | ExprNode | (ram, 0x9919b0, 1) (ram, 0x9919b0, 1), (const, 0x79, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x353634 | 151 |
| expr_303 | ExprNode | (ram, 0x9919c0, 8) (ram, 0x9919c0, 8), (const, 0x79, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x353634 | 152 |
| expr_305 | ExprNode | (ram, 0x9919c8, 8) (ram, 0x9919c8, 8), (const, 0x79, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x353634 | 153 |
| expr_307 | ExprNode | (ram, 0x9919d0, 1) (ram, 0x9919d0, 1), (const, 0x79, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x353634 | 154 |
| expr_309 | ExprNode | (ram, 0x991980, 8) (ram, 0x991980, 8), (const, 0x79, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x353634 | 155 |
| expr_311 | ExprNode | (ram, 0x9944ae, 1) (ram, 0x9944ae, 1), (const, 0x79, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x353634 | 156 |
| expr_313 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x40, 8) | — | — |
| stmt_314 | StmtNode | load | 0x353638 | 157 |
| expr_315 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x353638 | 158 |
| expr_317 | ExprNode | (ram, 0x9919a0, 8) (unique, 0x10000675, 8), (ram, 0x9919a0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x353638 | 159 |
| expr_319 | ExprNode | (ram, 0x9919a8, 8) (unique, 0x1000067d, 8), (ram, 0x9919a8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x353638 | 160 |
| expr_321 | ExprNode | (ram, 0x9919b0, 1) (unique, 0x10000685, 1), (ram, 0x9919b0, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x353638 | 161 |
| expr_323 | ExprNode | (ram, 0x9919c0, 8) (unique, 0x10000686, 8), (ram, 0x9919c0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x353638 | 162 |
| expr_325 | ExprNode | (ram, 0x9919c8, 8) (unique, 0x1000068e, 8), (ram, 0x9919c8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x353638 | 163 |
| expr_327 | ExprNode | (ram, 0x9919d0, 1) (unique, 0x10000696, 1), (ram, 0x9919d0, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x353638 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffb0, 8) (unique, 0x10000697, 8), (stack, 0xfffffffffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x353638 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x1000069f, 8), (stack, 0xfffffffffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x353638 | 166 |
| expr_333 | ExprNode | (ram, 0x991980, 8) (unique, 0x100006a7, 8), (ram, 0x991980, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x353638 | 167 |
| expr_335 | ExprNode | (ram, 0x9944ae, 1) (unique, 0x100006af, 1), (ram, 0x9944ae, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x353638 | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x35363c | 169 |
| expr_339 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x19, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x35363c | 170 |
| expr_341 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x35363c | 171 |
| expr_343 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x35363c | 172 |
| expr_345 | ExprNode | None (ram, 0x353664, 1), (unique, 0x30c00, 1) | — | — |
| stmt_346 | StmtNode | call | 0x353640 | 173 |
| expr_347 | ExprNode | (register, 0x4000, 8) (ram, 0x320130, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x353640 | 174 |
| expr_349 | ExprNode | (ram, 0x9919a0, 8) (ram, 0x9919a0, 8), (const, 0x83, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x353640 | 175 |
| expr_351 | ExprNode | (ram, 0x9919a8, 8) (ram, 0x9919a8, 8), (const, 0x83, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x353640 | 176 |
| expr_353 | ExprNode | (ram, 0x9919b0, 1) (ram, 0x9919b0, 1), (const, 0x83, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x353640 | 177 |
| expr_355 | ExprNode | (ram, 0x9919c0, 8) (ram, 0x9919c0, 8), (const, 0x83, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x353640 | 178 |
| expr_357 | ExprNode | (ram, 0x9919c8, 8) (ram, 0x9919c8, 8), (const, 0x83, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x353640 | 179 |
| expr_359 | ExprNode | (ram, 0x9919d0, 1) (ram, 0x9919d0, 1), (const, 0x83, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x353640 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x83, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x353640 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x83, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x353640 | 182 |
| expr_365 | ExprNode | (ram, 0x991980, 8) (ram, 0x991980, 8), (const, 0x83, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x353640 | 183 |
| expr_367 | ExprNode | (ram, 0x9944ae, 1) (ram, 0x9944ae, 1), (const, 0x83, 4) | — | — |
| stmt_368 | StmtNode | load | 0x353644 | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000041c, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x353644 | 185 |
| expr_371 | ExprNode | (unique, 0x1000041c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | load | 0x353650 | 186 |
| expr_373 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000765, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x353650 | 187 |
| expr_375 | ExprNode | (unique, 0x10000765, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | load | 0x353658 | 188 |
| expr_377 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x353658 | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | call | 0x35365c | 190 |
| expr_381 | ExprNode | None (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x3, 8), (register... | — | — |
| stmt_382 | StmtNode | assignment | 0x35365c | 191 |
| expr_383 | ExprNode | (ram, 0x9919a0, 8) (ram, 0x9919a0, 8), (const, 0x91, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x35365c | 192 |
| expr_385 | ExprNode | (ram, 0x9919a8, 8) (ram, 0x9919a8, 8), (const, 0x91, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x35365c | 193 |
| expr_387 | ExprNode | (ram, 0x9919b0, 1) (ram, 0x9919b0, 1), (const, 0x91, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x35365c | 194 |
| expr_389 | ExprNode | (ram, 0x9919c0, 8) (ram, 0x9919c0, 8), (const, 0x91, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x35365c | 195 |
| expr_391 | ExprNode | (ram, 0x9919c8, 8) (ram, 0x9919c8, 8), (const, 0x91, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x35365c | 196 |
| expr_393 | ExprNode | (ram, 0x9919d0, 1) (ram, 0x9919d0, 1), (const, 0x91, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x35365c | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x91, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x35365c | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x91, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x35365c | 199 |
| expr_399 | ExprNode | (ram, 0x991980, 8) (ram, 0x991980, 8), (const, 0x91, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x35365c | 200 |
| expr_401 | ExprNode | (ram, 0x9944ae, 1) (ram, 0x9944ae, 1), (const, 0x91, 4) | — | — |
| stmt_402 | StmtNode | load | 0x353660 | 201 |
| expr_403 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x353660 | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x353664 | 203 |
| expr_407 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x353664 | 204 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x353578 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x353578 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x353578 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 3 | 0x353578 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 4 | 0x353598 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003c4, 8) | exact |
| 5 | 0x353598 | (unique, 0x100003c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3535a8 | (register, 0x4000, 8) = (ram, 0x322a90, 8)() | (register, 0x4000, 8) | (ram, 0x322a90, 8) | inferred |
| 7 | 0x3535a8 | (ram, 0x9919a0, 8) = indirect((ram, 0x9919a0, 8), (const, 0x26, 4)) | (ram, 0x9919a0, 8) | (ram, 0x9919a0, 8), (const, 0x26, 4) | inferred |
| 8 | 0x3535a8 | (ram, 0x9919a8, 8) = indirect((ram, 0x9919a8, 8), (const, 0x26, 4)) | (ram, 0x9919a8, 8) | (ram, 0x9919a8, 8), (const, 0x26, 4) | inferred |
| 9 | 0x3535a8 | (ram, 0x9919b0, 1) = indirect((ram, 0x9919b0, 1), (const, 0x26, 4)) | (ram, 0x9919b0, 1) | (ram, 0x9919b0, 1), (const, 0x26, 4) | inferred |
| 10 | 0x3535a8 | (ram, 0x9919c0, 8) = indirect((ram, 0x9919c0, 8), (const, 0x26, 4)) | (ram, 0x9919c0, 8) | (ram, 0x9919c0, 8), (const, 0x26, 4) | inferred |
| 11 | 0x3535a8 | (ram, 0x9919c8, 8) = indirect((ram, 0x9919c8, 8), (const, 0x26, 4)) | (ram, 0x9919c8, 8) | (ram, 0x9919c8, 8), (const, 0x26, 4) | inferred |
| 12 | 0x3535a8 | (ram, 0x9919d0, 1) = indirect((ram, 0x9919d0, 1), (const, 0x26, 4)) | (ram, 0x9919d0, 1) | (ram, 0x9919d0, 1), (const, 0x26, 4) | inferred |
| 13 | 0x3535a8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x26, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x26, 4) | inferred |
| 14 | 0x3535a8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x26, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x26, 4) | inferred |
| 15 | 0x3535a8 | (ram, 0x991980, 8) = indirect((register, 0x4040, 8), (const, 0x26, 4)) | (ram, 0x991980, 8) | (register, 0x4040, 8), (const, 0x26, 4) | inferred |
| 16 | 0x3535a8 | (ram, 0x9944ae, 1) = indirect((ram, 0x9944ae, 1), (const, 0x26, 4)) | (ram, 0x9944ae, 1) | (ram, 0x9944ae, 1), (const, 0x26, 4) | inferred |
| 17 | 0x3535b0 | if ((register, 0x4008, 1)) goto (ram, 0x3535bc, 1) |  | (ram, 0x3535bc, 1), (register, 0x4008, 1) | inferred |
| 18 | 0x3535b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x3535b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 20 | 0x3535b8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 21 | 0x3535b8 | if ((unique, 0x31500, 1)) goto (ram, 0x3539ac, 1) |  | (ram, 0x3539ac, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x3535bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100003d4, 8) | exact |
| 23 | 0x3535bc | (unique, 0x100003d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x3535c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000735, 8) | exact |
| 25 | 0x3535c8 | (unique, 0x10000735, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000735, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x3535cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x3535cc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 28 | 0x3535d0 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x2, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x2, 8), (reg... | inferred |
| 29 | 0x3535d0 | (ram, 0x9919a0, 8) = indirect((ram, 0x9919a0, 8), (const, 0x3c, 4)) | (ram, 0x9919a0, 8) | (ram, 0x9919a0, 8), (const, 0x3c, 4) | inferred |
| 30 | 0x3535d0 | (ram, 0x9919a8, 8) = indirect((ram, 0x9919a8, 8), (const, 0x3c, 4)) | (ram, 0x9919a8, 8) | (ram, 0x9919a8, 8), (const, 0x3c, 4) | inferred |
| 31 | 0x3535d0 | (ram, 0x9919b0, 1) = indirect((ram, 0x9919b0, 1), (const, 0x3c, 4)) | (ram, 0x9919b0, 1) | (ram, 0x9919b0, 1), (const, 0x3c, 4) | inferred |
| 32 | 0x3535d0 | (ram, 0x9919c0, 8) = indirect((ram, 0x9919c0, 8), (const, 0x3c, 4)) | (ram, 0x9919c0, 8) | (ram, 0x9919c0, 8), (const, 0x3c, 4) | inferred |
| 33 | 0x3535d0 | (ram, 0x9919c8, 8) = indirect((ram, 0x9919c8, 8), (const, 0x3c, 4)) | (ram, 0x9919c8, 8) | (ram, 0x9919c8, 8), (const, 0x3c, 4) | inferred |
| 34 | 0x3535d0 | (ram, 0x9919d0, 1) = indirect((ram, 0x9919d0, 1), (const, 0x3c, 4)) | (ram, 0x9919d0, 1) | (ram, 0x9919d0, 1), (const, 0x3c, 4) | inferred |
| 35 | 0x3535d0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x3c, 4) | inferred |
| 36 | 0x3535d0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x3c, 4) | inferred |
| 37 | 0x3535d0 | (ram, 0x991980, 8) = indirect((ram, 0x991980, 8), (const, 0x3c, 4)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (const, 0x3c, 4) | inferred |
| 38 | 0x3535d0 | (ram, 0x9944ae, 1) = indirect((ram, 0x9944ae, 1), (const, 0x3c, 4)) | (ram, 0x9944ae, 1) | (ram, 0x9944ae, 1), (const, 0x3c, 4) | inferred |
| 39 | 0x3535d4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 40 | 0x3535d4 | (ram, 0x9919a0, 8) = indirect((ram, 0x9919a0, 8), (const, 0x40, 4)) | (ram, 0x9919a0, 8) | (ram, 0x9919a0, 8), (const, 0x40, 4) | inferred |
| 41 | 0x3535d4 | (ram, 0x9919a8, 8) = indirect((ram, 0x9919a8, 8), (const, 0x40, 4)) | (ram, 0x9919a8, 8) | (ram, 0x9919a8, 8), (const, 0x40, 4) | inferred |
| 42 | 0x3535d4 | (ram, 0x9919b0, 1) = indirect((ram, 0x9919b0, 1), (const, 0x40, 4)) | (ram, 0x9919b0, 1) | (ram, 0x9919b0, 1), (const, 0x40, 4) | inferred |
| 43 | 0x3535d4 | (ram, 0x9919c0, 8) = indirect((ram, 0x9919c0, 8), (const, 0x40, 4)) | (ram, 0x9919c0, 8) | (ram, 0x9919c0, 8), (const, 0x40, 4) | inferred |
| 44 | 0x3535d4 | (ram, 0x9919c8, 8) = indirect((ram, 0x9919c8, 8), (const, 0x40, 4)) | (ram, 0x9919c8, 8) | (ram, 0x9919c8, 8), (const, 0x40, 4) | inferred |
| 45 | 0x3535d4 | (ram, 0x9919d0, 1) = indirect((ram, 0x9919d0, 1), (const, 0x40, 4)) | (ram, 0x9919d0, 1) | (ram, 0x9919d0, 1), (const, 0x40, 4) | inferred |
| 46 | 0x3535d4 | (ram, 0x991980, 8) = indirect((ram, 0x991980, 8), (const, 0x40, 4)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (const, 0x40, 4) | inferred |
| 47 | 0x3535d4 | (ram, 0x9944ae, 1) = indirect((ram, 0x9944ae, 1), (const, 0x40, 4)) | (ram, 0x9944ae, 1) | (ram, 0x9944ae, 1), (const, 0x40, 4) | inferred |
| 48 | 0x3535d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 49 | 0x3535d8 | (register, 0x4000, 8) = (ram, 0x323030, 8)() | (register, 0x4000, 8) | (ram, 0x323030, 8) | inferred |
| 50 | 0x3535d8 | (ram, 0x9919a0, 8) = indirect((ram, 0x9919a0, 8), (const, 0x42, 4)) | (ram, 0x9919a0, 8) | (ram, 0x9919a0, 8), (const, 0x42, 4) | inferred |
| 51 | 0x3535d8 | (ram, 0x9919a8, 8) = indirect((ram, 0x9919a8, 8), (const, 0x42, 4)) | (ram, 0x9919a8, 8) | (ram, 0x9919a8, 8), (const, 0x42, 4) | inferred |
| 52 | 0x3535d8 | (ram, 0x9919b0, 1) = indirect((ram, 0x9919b0, 1), (const, 0x42, 4)) | (ram, 0x9919b0, 1) | (ram, 0x9919b0, 1), (const, 0x42, 4) | inferred |
| 53 | 0x3535d8 | (ram, 0x9919c0, 8) = indirect((ram, 0x9919c0, 8), (const, 0x42, 4)) | (ram, 0x9919c0, 8) | (ram, 0x9919c0, 8), (const, 0x42, 4) | inferred |
| 54 | 0x3535d8 | (ram, 0x9919c8, 8) = indirect((ram, 0x9919c8, 8), (const, 0x42, 4)) | (ram, 0x9919c8, 8) | (ram, 0x9919c8, 8), (const, 0x42, 4) | inferred |
| 55 | 0x3535d8 | (ram, 0x9919d0, 1) = indirect((ram, 0x9919d0, 1), (const, 0x42, 4)) | (ram, 0x9919d0, 1) | (ram, 0x9919d0, 1), (const, 0x42, 4) | inferred |
| 56 | 0x3535d8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x42, 4) | inferred |
| 57 | 0x3535d8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x42, 4) | inferred |
| 58 | 0x3535d8 | (ram, 0x991980, 8) = indirect((ram, 0x991980, 8), (const, 0x42, 4)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (const, 0x42, 4) | inferred |
| 59 | 0x3535d8 | (ram, 0x9944ae, 1) = indirect((ram, 0x9944ae, 1), (const, 0x42, 4)) | (ram, 0x9944ae, 1) | (ram, 0x9944ae, 1), (const, 0x42, 4) | inferred |
| 60 | 0x3535e0 | if ((unique, 0x1000096d, 1)) goto (ram, 0x3535ec, 1) |  | (ram, 0x3535ec, 1), (unique, 0x1000096d, 1) | inferred |
| 61 | 0x3535e0 | (unique, 0x1000096d, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x1000096d, 1) | (register, 0x4008, 1) | inferred |
| 62 | 0x3535e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x3535e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 64 | 0x3535e8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 65 | 0x3535e8 | if ((unique, 0x31500, 1)) goto (ram, 0x3539bc, 1) |  | (ram, 0x3539bc, 1), (unique, 0x31500, 1) | inferred |
| 66 | 0x3535ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100003ec, 8) | exact |
| 67 | 0x3535ec | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x3535ec | (ram, 0x9919a0, 8) = phi((ram, 0x9919a0, 8), (ram, 0x9919a0, 8), (ram, 0x9919a0, 8)) | (ram, 0x9919a0, 8) | (ram, 0x9919a0, 8), (ram, 0x9919a0, 8), (ram, 0x9919a0, 8) | inferred |
| 69 | 0x3535ec | (ram, 0x9919a8, 8) = phi((ram, 0x9919a8, 8), (ram, 0x9919a8, 8), (ram, 0x9919a8, 8)) | (ram, 0x9919a8, 8) | (ram, 0x9919a8, 8), (ram, 0x9919a8, 8), (ram, 0x9919a8, 8) | inferred |
| 70 | 0x3535ec | (ram, 0x9919b0, 1) = phi((ram, 0x9919b0, 1), (ram, 0x9919b0, 1), (ram, 0x9919b0, 1)) | (ram, 0x9919b0, 1) | (ram, 0x9919b0, 1), (ram, 0x9919b0, 1), (ram, 0x9919b0, 1) | inferred |
| 71 | 0x3535ec | (ram, 0x9919c0, 8) = phi((ram, 0x9919c0, 8), (ram, 0x9919c0, 8), (ram, 0x9919c0, 8)) | (ram, 0x9919c0, 8) | (ram, 0x9919c0, 8), (ram, 0x9919c0, 8), (ram, 0x9919c0, 8) | inferred |
| 72 | 0x3535ec | (ram, 0x9919c8, 8) = phi((ram, 0x9919c8, 8), (ram, 0x9919c8, 8), (ram, 0x9919c8, 8)) | (ram, 0x9919c8, 8) | (ram, 0x9919c8, 8), (ram, 0x9919c8, 8), (ram, 0x9919c8, 8) | inferred |
| 73 | 0x3535ec | (ram, 0x9919d0, 1) = phi((ram, 0x9919d0, 1), (ram, 0x9919d0, 1), (ram, 0x9919d0, 1)) | (ram, 0x9919d0, 1) | (ram, 0x9919d0, 1), (ram, 0x9919d0, 1), (ram, 0x9919d0, 1) | inferred |
| 74 | 0x3535ec | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 75 | 0x3535ec | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 76 | 0x3535ec | (ram, 0x991980, 8) = phi((ram, 0x991980, 8), (ram, 0x991980, 8), (ram, 0x991980, 8)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (ram, 0x991980, 8), (ram, 0x991980, 8) | inferred |
| 77 | 0x3535ec | (ram, 0x9944ae, 1) = phi((ram, 0x9944ae, 1), (ram, 0x9944ae, 1), (ram, 0x9944ae, 1)) | (ram, 0x9944ae, 1) | (ram, 0x9944ae, 1), (ram, 0x9944ae, 1), (ram, 0x9944ae, 1) | inferred |
| 78 | 0x3535ec | (unique, 0x100003ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x3535f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000745, 8) | exact |
| 80 | 0x3535f8 | (unique, 0x10000745, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000745, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x3535fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x3535fc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 83 | 0x353600 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x1, 8), (register, 0x40a8, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8), (reg... | inferred |
| 84 | 0x353600 | (ram, 0x9919a0, 8) = indirect((ram, 0x9919a0, 8), (const, 0x58, 4)) | (ram, 0x9919a0, 8) | (ram, 0x9919a0, 8), (const, 0x58, 4) | inferred |
| 85 | 0x353600 | (ram, 0x9919a8, 8) = indirect((ram, 0x9919a8, 8), (const, 0x58, 4)) | (ram, 0x9919a8, 8) | (ram, 0x9919a8, 8), (const, 0x58, 4) | inferred |
| 86 | 0x353600 | (ram, 0x9919b0, 1) = indirect((ram, 0x9919b0, 1), (const, 0x58, 4)) | (ram, 0x9919b0, 1) | (ram, 0x9919b0, 1), (const, 0x58, 4) | inferred |
| 87 | 0x353600 | (ram, 0x9919c0, 8) = indirect((ram, 0x9919c0, 8), (const, 0x58, 4)) | (ram, 0x9919c0, 8) | (ram, 0x9919c0, 8), (const, 0x58, 4) | inferred |
| 88 | 0x353600 | (ram, 0x9919c8, 8) = indirect((ram, 0x9919c8, 8), (const, 0x58, 4)) | (ram, 0x9919c8, 8) | (ram, 0x9919c8, 8), (const, 0x58, 4) | inferred |
| 89 | 0x353600 | (ram, 0x9919d0, 1) = indirect((ram, 0x9919d0, 1), (const, 0x58, 4)) | (ram, 0x9919d0, 1) | (ram, 0x9919d0, 1), (const, 0x58, 4) | inferred |
| 90 | 0x353600 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x58, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x58, 4) | inferred |
| 91 | 0x353600 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x58, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x58, 4) | inferred |
| 92 | 0x353600 | (ram, 0x991980, 8) = indirect((ram, 0x991980, 8), (const, 0x58, 4)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (const, 0x58, 4) | inferred |
| 93 | 0x353600 | (ram, 0x9944ae, 1) = indirect((ram, 0x9944ae, 1), (const, 0x58, 4)) | (ram, 0x9944ae, 1) | (ram, 0x9944ae, 1), (const, 0x58, 4) | inferred |
| 94 | 0x353604 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 95 | 0x353604 | (ram, 0x9919a0, 8) = indirect((ram, 0x9919a0, 8), (const, 0x5c, 4)) | (ram, 0x9919a0, 8) | (ram, 0x9919a0, 8), (const, 0x5c, 4) | inferred |
| 96 | 0x353604 | (ram, 0x9919a8, 8) = indirect((ram, 0x9919a8, 8), (const, 0x5c, 4)) | (ram, 0x9919a8, 8) | (ram, 0x9919a8, 8), (const, 0x5c, 4) | inferred |
| 97 | 0x353604 | (ram, 0x9919b0, 1) = indirect((ram, 0x9919b0, 1), (const, 0x5c, 4)) | (ram, 0x9919b0, 1) | (ram, 0x9919b0, 1), (const, 0x5c, 4) | inferred |
| 98 | 0x353604 | (ram, 0x9919c0, 8) = indirect((ram, 0x9919c0, 8), (const, 0x5c, 4)) | (ram, 0x9919c0, 8) | (ram, 0x9919c0, 8), (const, 0x5c, 4) | inferred |
| 99 | 0x353604 | (ram, 0x9919c8, 8) = indirect((ram, 0x9919c8, 8), (const, 0x5c, 4)) | (ram, 0x9919c8, 8) | (ram, 0x9919c8, 8), (const, 0x5c, 4) | inferred |
| 100 | 0x353604 | (ram, 0x9919d0, 1) = indirect((ram, 0x9919d0, 1), (const, 0x5c, 4)) | (ram, 0x9919d0, 1) | (ram, 0x9919d0, 1), (const, 0x5c, 4) | inferred |
| 101 | 0x353604 | (ram, 0x991980, 8) = indirect((ram, 0x991980, 8), (const, 0x5c, 4)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (const, 0x5c, 4) | inferred |
| 102 | 0x353604 | (ram, 0x9944ae, 1) = indirect((ram, 0x9944ae, 1), (const, 0x5c, 4)) | (ram, 0x9944ae, 1) | (ram, 0x9944ae, 1), (const, 0x5c, 4) | inferred |
| 103 | 0x353604 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x40, 8) | inferred |
| 104 | 0x353608 | (register, 0x4000, 8) = (ram, 0x322e80, 8)() | (register, 0x4000, 8) | (ram, 0x322e80, 8) | inferred |
| 105 | 0x353608 | (ram, 0x9919a0, 8) = indirect((ram, 0x9919a0, 8), (const, 0x5e, 4)) | (ram, 0x9919a0, 8) | (ram, 0x9919a0, 8), (const, 0x5e, 4) | inferred |
| 106 | 0x353608 | (ram, 0x9919a8, 8) = indirect((ram, 0x9919a8, 8), (const, 0x5e, 4)) | (ram, 0x9919a8, 8) | (ram, 0x9919a8, 8), (const, 0x5e, 4) | inferred |
| 107 | 0x353608 | (ram, 0x9919b0, 1) = indirect((ram, 0x9919b0, 1), (const, 0x5e, 4)) | (ram, 0x9919b0, 1) | (ram, 0x9919b0, 1), (const, 0x5e, 4) | inferred |
| 108 | 0x353608 | (ram, 0x9919c0, 8) = indirect((ram, 0x9919c0, 8), (const, 0x5e, 4)) | (ram, 0x9919c0, 8) | (ram, 0x9919c0, 8), (const, 0x5e, 4) | inferred |
| 109 | 0x353608 | (ram, 0x9919c8, 8) = indirect((ram, 0x9919c8, 8), (const, 0x5e, 4)) | (ram, 0x9919c8, 8) | (ram, 0x9919c8, 8), (const, 0x5e, 4) | inferred |
| 110 | 0x353608 | (ram, 0x9919d0, 1) = indirect((ram, 0x9919d0, 1), (const, 0x5e, 4)) | (ram, 0x9919d0, 1) | (ram, 0x9919d0, 1), (const, 0x5e, 4) | inferred |
| 111 | 0x353608 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x5e, 4) | inferred |
| 112 | 0x353608 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x5e, 4) | inferred |
| 113 | 0x353608 | (ram, 0x991980, 8) = indirect((ram, 0x991980, 8), (const, 0x5e, 4)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (const, 0x5e, 4) | inferred |
| 114 | 0x353608 | (ram, 0x9944ae, 1) = indirect((ram, 0x9944ae, 1), (const, 0x5e, 4)) | (ram, 0x9944ae, 1) | (ram, 0x9944ae, 1), (const, 0x5e, 4) | inferred |
| 115 | 0x353610 | if ((unique, 0x10000967, 1)) goto (ram, 0x35361c, 1) |  | (ram, 0x35361c, 1), (unique, 0x10000967, 1) | inferred |
| 116 | 0x353610 | (unique, 0x10000967, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x10000967, 1) | (register, 0x4008, 1) | inferred |
| 117 | 0x353614 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 118 | 0x353614 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 119 | 0x35361c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000404, 8) | exact |
| 120 | 0x35361c | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (unique, 0x1000066d, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (unique, 0x1000066d, 8) | inferred |
| 121 | 0x35361c | (ram, 0x9919a0, 8) = phi((ram, 0x9919a0, 8), (unique, 0x10000675, 8)) | (ram, 0x9919a0, 8) | (ram, 0x9919a0, 8), (unique, 0x10000675, 8) | inferred |
| 122 | 0x35361c | (ram, 0x9919a8, 8) = phi((ram, 0x9919a8, 8), (unique, 0x1000067d, 8)) | (ram, 0x9919a8, 8) | (ram, 0x9919a8, 8), (unique, 0x1000067d, 8) | inferred |
| 123 | 0x35361c | (ram, 0x9919b0, 1) = phi((ram, 0x9919b0, 1), (unique, 0x10000685, 1)) | (ram, 0x9919b0, 1) | (ram, 0x9919b0, 1), (unique, 0x10000685, 1) | inferred |
| 124 | 0x35361c | (ram, 0x9919c0, 8) = phi((ram, 0x9919c0, 8), (unique, 0x10000686, 8)) | (ram, 0x9919c0, 8) | (ram, 0x9919c0, 8), (unique, 0x10000686, 8) | inferred |
| 125 | 0x35361c | (ram, 0x9919c8, 8) = phi((ram, 0x9919c8, 8), (unique, 0x1000068e, 8)) | (ram, 0x9919c8, 8) | (ram, 0x9919c8, 8), (unique, 0x1000068e, 8) | inferred |
| 126 | 0x35361c | (ram, 0x9919d0, 1) = phi((ram, 0x9919d0, 1), (unique, 0x10000696, 1)) | (ram, 0x9919d0, 1) | (ram, 0x9919d0, 1), (unique, 0x10000696, 1) | inferred |
| 127 | 0x35361c | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (unique, 0x10000697, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (unique, 0x10000697, 8) | inferred |
| 128 | 0x35361c | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (unique, 0x1000069f, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (unique, 0x1000069f, 8) | inferred |
| 129 | 0x35361c | (ram, 0x991980, 8) = phi((ram, 0x991980, 8), (unique, 0x100006a7, 8)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (unique, 0x100006a7, 8) | inferred |
| 130 | 0x35361c | (ram, 0x9944ae, 1) = phi((ram, 0x9944ae, 1), (unique, 0x100006af, 1)) | (ram, 0x9944ae, 1) | (ram, 0x9944ae, 1), (unique, 0x100006af, 1) | inferred |
| 131 | 0x35361c | (unique, 0x10000404, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000404, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x353628 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000755, 8) | exact |
| 133 | 0x353628 | (unique, 0x10000755, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000755, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x35362c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x35362c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 136 | 0x353630 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8), (register, 0x40a8, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (reg... | inferred |
| 137 | 0x353630 | (ram, 0x9919a0, 8) = indirect((ram, 0x9919a0, 8), (const, 0x75, 4)) | (ram, 0x9919a0, 8) | (ram, 0x9919a0, 8), (const, 0x75, 4) | inferred |
| 138 | 0x353630 | (ram, 0x9919a8, 8) = indirect((ram, 0x9919a8, 8), (const, 0x75, 4)) | (ram, 0x9919a8, 8) | (ram, 0x9919a8, 8), (const, 0x75, 4) | inferred |
| 139 | 0x353630 | (ram, 0x9919b0, 1) = indirect((ram, 0x9919b0, 1), (const, 0x75, 4)) | (ram, 0x9919b0, 1) | (ram, 0x9919b0, 1), (const, 0x75, 4) | inferred |
| 140 | 0x353630 | (ram, 0x9919c0, 8) = indirect((ram, 0x9919c0, 8), (const, 0x75, 4)) | (ram, 0x9919c0, 8) | (ram, 0x9919c0, 8), (const, 0x75, 4) | inferred |
| 141 | 0x353630 | (ram, 0x9919c8, 8) = indirect((ram, 0x9919c8, 8), (const, 0x75, 4)) | (ram, 0x9919c8, 8) | (ram, 0x9919c8, 8), (const, 0x75, 4) | inferred |
| 142 | 0x353630 | (ram, 0x9919d0, 1) = indirect((ram, 0x9919d0, 1), (const, 0x75, 4)) | (ram, 0x9919d0, 1) | (ram, 0x9919d0, 1), (const, 0x75, 4) | inferred |
| 143 | 0x353630 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x75, 4) | inferred |
| 144 | 0x353630 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x75, 4) | inferred |
| 145 | 0x353630 | (ram, 0x991980, 8) = indirect((ram, 0x991980, 8), (const, 0x75, 4)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (const, 0x75, 4) | inferred |
| 146 | 0x353630 | (ram, 0x9944ae, 1) = indirect((ram, 0x9944ae, 1), (const, 0x75, 4)) | (ram, 0x9944ae, 1) | (ram, 0x9944ae, 1), (const, 0x75, 4) | inferred |
| 147 | 0x353634 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 148 | 0x353634 | (ram, 0x9919a0, 8) = indirect((ram, 0x9919a0, 8), (const, 0x79, 4)) | (ram, 0x9919a0, 8) | (ram, 0x9919a0, 8), (const, 0x79, 4) | inferred |
| 149 | 0x353634 | (ram, 0x9919a8, 8) = indirect((ram, 0x9919a8, 8), (const, 0x79, 4)) | (ram, 0x9919a8, 8) | (ram, 0x9919a8, 8), (const, 0x79, 4) | inferred |
| 150 | 0x353634 | (ram, 0x9919b0, 1) = indirect((ram, 0x9919b0, 1), (const, 0x79, 4)) | (ram, 0x9919b0, 1) | (ram, 0x9919b0, 1), (const, 0x79, 4) | inferred |
| 151 | 0x353634 | (ram, 0x9919c0, 8) = indirect((ram, 0x9919c0, 8), (const, 0x79, 4)) | (ram, 0x9919c0, 8) | (ram, 0x9919c0, 8), (const, 0x79, 4) | inferred |
| 152 | 0x353634 | (ram, 0x9919c8, 8) = indirect((ram, 0x9919c8, 8), (const, 0x79, 4)) | (ram, 0x9919c8, 8) | (ram, 0x9919c8, 8), (const, 0x79, 4) | inferred |
| 153 | 0x353634 | (ram, 0x9919d0, 1) = indirect((ram, 0x9919d0, 1), (const, 0x79, 4)) | (ram, 0x9919d0, 1) | (ram, 0x9919d0, 1), (const, 0x79, 4) | inferred |
| 154 | 0x353634 | (ram, 0x991980, 8) = indirect((ram, 0x991980, 8), (const, 0x79, 4)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (const, 0x79, 4) | inferred |
| 155 | 0x353634 | (ram, 0x9944ae, 1) = indirect((ram, 0x9944ae, 1), (const, 0x79, 4)) | (ram, 0x9944ae, 1) | (ram, 0x9944ae, 1), (const, 0x79, 4) | inferred |
| 156 | 0x353634 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x40, 8) | inferred |
| 157 | 0x353638 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 158 | 0x353638 | (ram, 0x9919a0, 8) = phi((unique, 0x10000675, 8), (ram, 0x9919a0, 8)) | (ram, 0x9919a0, 8) | (unique, 0x10000675, 8), (ram, 0x9919a0, 8) | inferred |
| 159 | 0x353638 | (ram, 0x9919a8, 8) = phi((unique, 0x1000067d, 8), (ram, 0x9919a8, 8)) | (ram, 0x9919a8, 8) | (unique, 0x1000067d, 8), (ram, 0x9919a8, 8) | inferred |
| 160 | 0x353638 | (ram, 0x9919b0, 1) = phi((unique, 0x10000685, 1), (ram, 0x9919b0, 1)) | (ram, 0x9919b0, 1) | (unique, 0x10000685, 1), (ram, 0x9919b0, 1) | inferred |
| 161 | 0x353638 | (ram, 0x9919c0, 8) = phi((unique, 0x10000686, 8), (ram, 0x9919c0, 8)) | (ram, 0x9919c0, 8) | (unique, 0x10000686, 8), (ram, 0x9919c0, 8) | inferred |
| 162 | 0x353638 | (ram, 0x9919c8, 8) = phi((unique, 0x1000068e, 8), (ram, 0x9919c8, 8)) | (ram, 0x9919c8, 8) | (unique, 0x1000068e, 8), (ram, 0x9919c8, 8) | inferred |
| 163 | 0x353638 | (ram, 0x9919d0, 1) = phi((unique, 0x10000696, 1), (ram, 0x9919d0, 1)) | (ram, 0x9919d0, 1) | (unique, 0x10000696, 1), (ram, 0x9919d0, 1) | inferred |
| 164 | 0x353638 | (stack, 0xffffffffffffffb0, 8) = phi((unique, 0x10000697, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (unique, 0x10000697, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 165 | 0x353638 | (stack, 0xffffffffffffffb8, 8) = phi((unique, 0x1000069f, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x1000069f, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 166 | 0x353638 | (ram, 0x991980, 8) = phi((unique, 0x100006a7, 8), (ram, 0x991980, 8)) | (ram, 0x991980, 8) | (unique, 0x100006a7, 8), (ram, 0x991980, 8) | inferred |
| 167 | 0x353638 | (ram, 0x9944ae, 1) = phi((unique, 0x100006af, 1), (ram, 0x9944ae, 1)) | (ram, 0x9944ae, 1) | (unique, 0x100006af, 1), (ram, 0x9944ae, 1) | inferred |
| 168 | 0x353638 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 169 | 0x35363c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x19, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x19, 4) | inferred |
| 170 | 0x35363c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 171 | 0x35363c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 172 | 0x35363c | if ((unique, 0x30c00, 1)) goto (ram, 0x353664, 1) |  | (ram, 0x353664, 1), (unique, 0x30c00, 1) | inferred |
| 173 | 0x353640 | (register, 0x4000, 8) = (ram, 0x320130, 8)() | (register, 0x4000, 8) | (ram, 0x320130, 8) | inferred |
| 174 | 0x353640 | (ram, 0x9919a0, 8) = indirect((ram, 0x9919a0, 8), (const, 0x83, 4)) | (ram, 0x9919a0, 8) | (ram, 0x9919a0, 8), (const, 0x83, 4) | inferred |
| 175 | 0x353640 | (ram, 0x9919a8, 8) = indirect((ram, 0x9919a8, 8), (const, 0x83, 4)) | (ram, 0x9919a8, 8) | (ram, 0x9919a8, 8), (const, 0x83, 4) | inferred |
| 176 | 0x353640 | (ram, 0x9919b0, 1) = indirect((ram, 0x9919b0, 1), (const, 0x83, 4)) | (ram, 0x9919b0, 1) | (ram, 0x9919b0, 1), (const, 0x83, 4) | inferred |
| 177 | 0x353640 | (ram, 0x9919c0, 8) = indirect((ram, 0x9919c0, 8), (const, 0x83, 4)) | (ram, 0x9919c0, 8) | (ram, 0x9919c0, 8), (const, 0x83, 4) | inferred |
| 178 | 0x353640 | (ram, 0x9919c8, 8) = indirect((ram, 0x9919c8, 8), (const, 0x83, 4)) | (ram, 0x9919c8, 8) | (ram, 0x9919c8, 8), (const, 0x83, 4) | inferred |
| 179 | 0x353640 | (ram, 0x9919d0, 1) = indirect((ram, 0x9919d0, 1), (const, 0x83, 4)) | (ram, 0x9919d0, 1) | (ram, 0x9919d0, 1), (const, 0x83, 4) | inferred |
| 180 | 0x353640 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x83, 4) | inferred |
| 181 | 0x353640 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x83, 4) | inferred |
| 182 | 0x353640 | (ram, 0x991980, 8) = indirect((ram, 0x991980, 8), (const, 0x83, 4)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (const, 0x83, 4) | inferred |
| 183 | 0x353640 | (ram, 0x9944ae, 1) = indirect((ram, 0x9944ae, 1), (const, 0x83, 4)) | (ram, 0x9944ae, 1) | (ram, 0x9944ae, 1), (const, 0x83, 4) | inferred |
| 184 | 0x353644 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000041c, 8) | exact |
| 185 | 0x353644 | (unique, 0x1000041c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000041c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x353650 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000765, 8) | exact |
| 187 | 0x353650 | (unique, 0x10000765, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000765, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 188 | 0x353658 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x353658 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 190 | 0x35365c | (register, 0x4048, 8)((register, 0x4040, 8), (const, 0x3, 8), (register, 0x4000, 8)) |  | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x3, 8), (reg... | inferred |
| 191 | 0x35365c | (ram, 0x9919a0, 8) = indirect((ram, 0x9919a0, 8), (const, 0x91, 4)) | (ram, 0x9919a0, 8) | (ram, 0x9919a0, 8), (const, 0x91, 4) | inferred |
| 192 | 0x35365c | (ram, 0x9919a8, 8) = indirect((ram, 0x9919a8, 8), (const, 0x91, 4)) | (ram, 0x9919a8, 8) | (ram, 0x9919a8, 8), (const, 0x91, 4) | inferred |
| 193 | 0x35365c | (ram, 0x9919b0, 1) = indirect((ram, 0x9919b0, 1), (const, 0x91, 4)) | (ram, 0x9919b0, 1) | (ram, 0x9919b0, 1), (const, 0x91, 4) | inferred |
| 194 | 0x35365c | (ram, 0x9919c0, 8) = indirect((ram, 0x9919c0, 8), (const, 0x91, 4)) | (ram, 0x9919c0, 8) | (ram, 0x9919c0, 8), (const, 0x91, 4) | inferred |
| 195 | 0x35365c | (ram, 0x9919c8, 8) = indirect((ram, 0x9919c8, 8), (const, 0x91, 4)) | (ram, 0x9919c8, 8) | (ram, 0x9919c8, 8), (const, 0x91, 4) | inferred |
| 196 | 0x35365c | (ram, 0x9919d0, 1) = indirect((ram, 0x9919d0, 1), (const, 0x91, 4)) | (ram, 0x9919d0, 1) | (ram, 0x9919d0, 1), (const, 0x91, 4) | inferred |
| 197 | 0x35365c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x91, 4) | inferred |
| 198 | 0x35365c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x91, 4) | inferred |
| 199 | 0x35365c | (ram, 0x991980, 8) = indirect((ram, 0x991980, 8), (const, 0x91, 4)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (const, 0x91, 4) | inferred |
| 200 | 0x35365c | (ram, 0x9944ae, 1) = indirect((ram, 0x9944ae, 1), (const, 0x91, 4)) | (ram, 0x9944ae, 1) | (ram, 0x9944ae, 1), (const, 0x91, 4) | inferred |
| 201 | 0x353660 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 202 | 0x353660 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 203 | 0x353664 | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 204 | 0x353664 | (ram, 0x9919a0, 8) = phi((ram, 0x9919a0, 8), (ram, 0x9919a0, 8)) | (ram, 0x9919a0, 8) | (ram, 0x9919a0, 8), (ram, 0x9919a0, 8) | inferred |
| 205 | 0x353664 | (ram, 0x9919a8, 8) = phi((ram, 0x9919a8, 8), (ram, 0x9919a8, 8)) | (ram, 0x9919a8, 8) | (ram, 0x9919a8, 8), (ram, 0x9919a8, 8) | inferred |
| 206 | 0x353664 | (ram, 0x9919b0, 1) = phi((ram, 0x9919b0, 1), (ram, 0x9919b0, 1)) | (ram, 0x9919b0, 1) | (ram, 0x9919b0, 1), (ram, 0x9919b0, 1) | inferred |
| 207 | 0x353664 | (ram, 0x9919c0, 8) = phi((ram, 0x9919c0, 8), (ram, 0x9919c0, 8)) | (ram, 0x9919c0, 8) | (ram, 0x9919c0, 8), (ram, 0x9919c0, 8) | inferred |
| 208 | 0x353664 | (ram, 0x9919c8, 8) = phi((ram, 0x9919c8, 8), (ram, 0x9919c8, 8)) | (ram, 0x9919c8, 8) | (ram, 0x9919c8, 8), (ram, 0x9919c8, 8) | inferred |
| 209 | 0x353664 | (ram, 0x9919d0, 1) = phi((ram, 0x9919d0, 1), (ram, 0x9919d0, 1)) | (ram, 0x9919d0, 1) | (ram, 0x9919d0, 1), (ram, 0x9919d0, 1) | inferred |
| 210 | 0x353664 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 211 | 0x353664 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 212 | 0x353664 | (ram, 0x991980, 8) = phi((ram, 0x991980, 8), (ram, 0x991980, 8)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (ram, 0x991980, 8) | inferred |
| 213 | 0x353664 | (ram, 0x9944ae, 1) = phi((ram, 0x9944ae, 1), (ram, 0x9944ae, 1)) | (ram, 0x9944ae, 1) | (ram, 0x9944ae, 1), (ram, 0x9944ae, 1) | inferred |
| 214 | 0x35366c | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (const, 0x1000040, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (const, 0x1000040, 4) | inferred |
| 215 | 0x353670 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 216 | 0x353670 | if ((unique, 0x31500, 1)) goto (ram, 0x3536b0, 1) |  | (ram, 0x3536b0, 1), (unique, 0x31500, 1) | inferred |
| 217 | 0x353674 | (register, 0x5000, 4) = (ram, 0x31a470, 8)() | (register, 0x5000, 4) | (ram, 0x31a470, 8) | inferred |
| 218 | 0x353674 | (ram, 0x9919a0, 8) = indirect((ram, 0x9919a0, 8), (const, 0x9e, 4)) | (ram, 0x9919a0, 8) | (ram, 0x9919a0, 8), (const, 0x9e, 4) | inferred |
| 219 | 0x353674 | (ram, 0x9919a8, 8) = indirect((ram, 0x9919a8, 8), (const, 0x9e, 4)) | (ram, 0x9919a8, 8) | (ram, 0x9919a8, 8), (const, 0x9e, 4) | inferred |
| 220 | 0x353674 | (ram, 0x9919b0, 1) = indirect((ram, 0x9919b0, 1), (const, 0x9e, 4)) | (ram, 0x9919b0, 1) | (ram, 0x9919b0, 1), (const, 0x9e, 4) | inferred |
| 221 | 0x353674 | (ram, 0x9919c0, 8) = indirect((ram, 0x9919c0, 8), (const, 0x9e, 4)) | (ram, 0x9919c0, 8) | (ram, 0x9919c0, 8), (const, 0x9e, 4) | inferred |
| 222 | 0x353674 | (ram, 0x9919c8, 8) = indirect((ram, 0x9919c8, 8), (const, 0x9e, 4)) | (ram, 0x9919c8, 8) | (ram, 0x9919c8, 8), (const, 0x9e, 4) | inferred |
| 223 | 0x353674 | (ram, 0x9919d0, 1) = indirect((ram, 0x9919d0, 1), (const, 0x9e, 4)) | (ram, 0x9919d0, 1) | (ram, 0x9919d0, 1), (const, 0x9e, 4) | inferred |
| 224 | 0x353674 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x9e, 4) | inferred |
| 225 | 0x353674 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x9e, 4) | inferred |
| 226 | 0x353674 | (ram, 0x991980, 8) = indirect((ram, 0x991980, 8), (const, 0x9e, 4)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (const, 0x9e, 4) | inferred |
| 227 | 0x353674 | (ram, 0x9944ae, 1) = indirect((ram, 0x9944ae, 1), (const, 0x9e, 4)) | (ram, 0x9944ae, 1) | (ram, 0x9944ae, 1), (const, 0x9e, 4) | inferred |
| 228 | 0x353678 | (stack, 0xffffffffffffffb4, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x4, 8) | inferred |
| 229 | 0x353678 | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (unique, 0x1000030b, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (unique, 0x1000030b, 4) | inferred |
| 230 | 0x35367c | (unique, 0x10000975, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000975, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 231 | 0x35367c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 232 | 0x35367c | (unique, 0x4a100, 1) = subpiece((unique, 0x10000975, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000975, 4), (const, 0x0, 4) | inferred |
| 233 | 0x353680 | (unique, 0x30c00, 1) = int_equal((unique, 0x100002ed, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100002ed, 1), (const, 0x0, 1) | inferred |
| 234 | 0x353680 | if ((unique, 0x30c00, 1)) goto (ram, 0x353690, 1) |  | (ram, 0x353690, 1), (unique, 0x30c00, 1) | inferred |
| 235 | 0x353680 | (unique, 0x100002ec, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x100002ec, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 236 | 0x353680 | (unique, 0x100002ed, 1) = int_and((unique, 0x100002ec, 1), (const, 0x1, 1)) | (unique, 0x100002ed, 1) | (unique, 0x100002ec, 1), (const, 0x1, 1) | inferred |
| 237 | 0x353688 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 238 | 0x353690 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000434, 8) | exact |
| 239 | 0x353690 | (unique, 0x1000030b, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x1000030b, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 240 | 0x353690 | (unique, 0x10000434, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000434, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 241 | 0x3536a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000775, 8) | exact |
| 242 | 0x3536a0 | (unique, 0x10000775, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000775, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 243 | 0x3536a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 244 | 0x3536a4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 245 | 0x3536a8 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0xb, 8), (register, 0x8, 8), (const, 0x1, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0xb, 8), (reg... | inferred |
| 246 | 0x3536a8 | (ram, 0x9919a0, 8) = indirect((ram, 0x9919a0, 8), (const, 0xc0, 4)) | (ram, 0x9919a0, 8) | (ram, 0x9919a0, 8), (const, 0xc0, 4) | inferred |
| 247 | 0x3536a8 | (ram, 0x9919a8, 8) = indirect((ram, 0x9919a8, 8), (const, 0xc0, 4)) | (ram, 0x9919a8, 8) | (ram, 0x9919a8, 8), (const, 0xc0, 4) | inferred |
| 248 | 0x3536a8 | (ram, 0x9919b0, 1) = indirect((ram, 0x9919b0, 1), (const, 0xc0, 4)) | (ram, 0x9919b0, 1) | (ram, 0x9919b0, 1), (const, 0xc0, 4) | inferred |
| 249 | 0x3536a8 | (ram, 0x9919c0, 8) = indirect((ram, 0x9919c0, 8), (const, 0xc0, 4)) | (ram, 0x9919c0, 8) | (ram, 0x9919c0, 8), (const, 0xc0, 4) | inferred |
| 250 | 0x3536a8 | (ram, 0x9919c8, 8) = indirect((ram, 0x9919c8, 8), (const, 0xc0, 4)) | (ram, 0x9919c8, 8) | (ram, 0x9919c8, 8), (const, 0xc0, 4) | inferred |
| 251 | 0x3536a8 | (ram, 0x9919d0, 1) = indirect((ram, 0x9919d0, 1), (const, 0xc0, 4)) | (ram, 0x9919d0, 1) | (ram, 0x9919d0, 1), (const, 0xc0, 4) | inferred |
| 252 | 0x3536a8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xc0, 4) | inferred |
| 253 | 0x3536a8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xc0, 4) | inferred |
| 254 | 0x3536a8 | (ram, 0x991980, 8) = indirect((ram, 0x991980, 8), (const, 0xc0, 4)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (const, 0xc0, 4) | inferred |
| 255 | 0x3536a8 | (ram, 0x9944ae, 1) = indirect((ram, 0x9944ae, 1), (const, 0xc0, 4)) | (ram, 0x9944ae, 1) | (ram, 0x9944ae, 1), (const, 0xc0, 4) | inferred |
| 256 | 0x3536ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 257 | 0x3536ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 258 | 0x3536b0 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 259 | 0x3536b0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 260 | 0x3536b0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 261 | 0x3536b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x353728, 1) |  | (ram, 0x353728, 1), (unique, 0x30c00, 1) | inferred |
| 262 | 0x3536b0 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 263 | 0x3536b0 | (ram, 0x9919a0, 8) = phi((ram, 0x9919a0, 8), (ram, 0x9919a0, 8)) | (ram, 0x9919a0, 8) | (ram, 0x9919a0, 8), (ram, 0x9919a0, 8) | inferred |
| 264 | 0x3536b0 | (ram, 0x9919a8, 8) = phi((ram, 0x9919a8, 8), (ram, 0x9919a8, 8)) | (ram, 0x9919a8, 8) | (ram, 0x9919a8, 8), (ram, 0x9919a8, 8) | inferred |
| 265 | 0x3536b0 | (ram, 0x9919b0, 1) = phi((ram, 0x9919b0, 1), (ram, 0x9919b0, 1)) | (ram, 0x9919b0, 1) | (ram, 0x9919b0, 1), (ram, 0x9919b0, 1) | inferred |
| 266 | 0x3536b0 | (ram, 0x9919c0, 8) = phi((ram, 0x9919c0, 8), (ram, 0x9919c0, 8)) | (ram, 0x9919c0, 8) | (ram, 0x9919c0, 8), (ram, 0x9919c0, 8) | inferred |
| 267 | 0x3536b0 | (ram, 0x9919c8, 8) = phi((ram, 0x9919c8, 8), (ram, 0x9919c8, 8)) | (ram, 0x9919c8, 8) | (ram, 0x9919c8, 8), (ram, 0x9919c8, 8) | inferred |
| 268 | 0x3536b0 | (ram, 0x9919d0, 1) = phi((ram, 0x9919d0, 1), (ram, 0x9919d0, 1)) | (ram, 0x9919d0, 1) | (ram, 0x9919d0, 1), (ram, 0x9919d0, 1) | inferred |
| 269 | 0x3536b0 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 270 | 0x3536b0 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 271 | 0x3536b0 | (ram, 0x991980, 8) = phi((ram, 0x991980, 8), (ram, 0x991980, 8)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (ram, 0x991980, 8) | inferred |
| 272 | 0x3536b0 | (ram, 0x9944ae, 1) = phi((ram, 0x9944ae, 1), (ram, 0x9944ae, 1)) | (ram, 0x9944ae, 1) | (ram, 0x9944ae, 1), (ram, 0x9944ae, 1) | inferred |
| 273 | 0x3536b4 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x10, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x10, 4) | inferred |
| 274 | 0x3536b4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 275 | 0x3536b4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 276 | 0x3536b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x353754, 1) |  | (ram, 0x353754, 1), (unique, 0x30c00, 1) | inferred |
| 277 | 0x3536b8 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0xa, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0xa, 4) | inferred |
| 278 | 0x3536b8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 279 | 0x3536b8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 280 | 0x3536b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x35377c, 1) |  | (ram, 0x35377c, 1), (unique, 0x30c00, 1) | inferred |
| 281 | 0x3536b8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 282 | 0x3536b8 | (ram, 0x9919a0, 8) = phi((ram, 0x9919a0, 8), (ram, 0x9919a0, 8)) | (ram, 0x9919a0, 8) | (ram, 0x9919a0, 8), (ram, 0x9919a0, 8) | inferred |
| 283 | 0x3536b8 | (ram, 0x9919a8, 8) = phi((ram, 0x9919a8, 8), (ram, 0x9919a8, 8)) | (ram, 0x9919a8, 8) | (ram, 0x9919a8, 8), (ram, 0x9919a8, 8) | inferred |
| 284 | 0x3536b8 | (ram, 0x9919b0, 1) = phi((ram, 0x9919b0, 1), (ram, 0x9919b0, 1)) | (ram, 0x9919b0, 1) | (ram, 0x9919b0, 1), (ram, 0x9919b0, 1) | inferred |
| 285 | 0x3536b8 | (ram, 0x9919c0, 8) = phi((ram, 0x9919c0, 8), (ram, 0x9919c0, 8)) | (ram, 0x9919c0, 8) | (ram, 0x9919c0, 8), (ram, 0x9919c0, 8) | inferred |
| 286 | 0x3536b8 | (ram, 0x9919c8, 8) = phi((ram, 0x9919c8, 8), (ram, 0x9919c8, 8)) | (ram, 0x9919c8, 8) | (ram, 0x9919c8, 8), (ram, 0x9919c8, 8) | inferred |
| 287 | 0x3536b8 | (ram, 0x9919d0, 1) = phi((ram, 0x9919d0, 1), (ram, 0x9919d0, 1)) | (ram, 0x9919d0, 1) | (ram, 0x9919d0, 1), (ram, 0x9919d0, 1) | inferred |
| 288 | 0x3536b8 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 289 | 0x3536b8 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 290 | 0x3536b8 | (ram, 0x991980, 8) = phi((ram, 0x991980, 8), (ram, 0x991980, 8)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (ram, 0x991980, 8) | inferred |
| 291 | 0x3536b8 | (ram, 0x9944ae, 1) = phi((ram, 0x9944ae, 1), (ram, 0x9944ae, 1)) | (ram, 0x9944ae, 1) | (ram, 0x9944ae, 1), (ram, 0x9944ae, 1) | inferred |
| 292 | 0x3536bc | if ((unique, 0x10000310, 1)) goto (ram, 0x3536cc, 1) |  | (ram, 0x3536cc, 1), (unique, 0x10000310, 1) | inferred |
| 293 | 0x3536bc | (ram, 0x9919a0, 8) = phi((ram, 0x9919a0, 8), (ram, 0x9919a0, 8)) | (ram, 0x9919a0, 8) | (ram, 0x9919a0, 8), (ram, 0x9919a0, 8) | inferred |
| 294 | 0x3536bc | (ram, 0x9919a8, 8) = phi((ram, 0x9919a8, 8), (ram, 0x9919a8, 8)) | (ram, 0x9919a8, 8) | (ram, 0x9919a8, 8), (ram, 0x9919a8, 8) | inferred |
| 295 | 0x3536bc | (ram, 0x9919b0, 1) = phi((ram, 0x9919b0, 1), (ram, 0x9919b0, 1)) | (ram, 0x9919b0, 1) | (ram, 0x9919b0, 1), (ram, 0x9919b0, 1) | inferred |
| 296 | 0x3536bc | (ram, 0x9919c0, 8) = phi((ram, 0x9919c0, 8), (ram, 0x9919c0, 8)) | (ram, 0x9919c0, 8) | (ram, 0x9919c0, 8), (ram, 0x9919c0, 8) | inferred |
| 297 | 0x3536bc | (ram, 0x9919c8, 8) = phi((ram, 0x9919c8, 8), (ram, 0x9919c8, 8)) | (ram, 0x9919c8, 8) | (ram, 0x9919c8, 8), (ram, 0x9919c8, 8) | inferred |
| 298 | 0x3536bc | (ram, 0x9919d0, 1) = phi((ram, 0x9919d0, 1), (ram, 0x9919d0, 1)) | (ram, 0x9919d0, 1) | (ram, 0x9919d0, 1), (ram, 0x9919d0, 1) | inferred |
| 299 | 0x3536bc | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 300 | 0x3536bc | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 301 | 0x3536bc | (unique, 0x10000310, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x10000310, 1) | (register, 0x4008, 1) | inferred |
| 302 | 0x3536bc | (ram, 0x991980, 8) = phi((ram, 0x991980, 8), (ram, 0x991980, 8)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (ram, 0x991980, 8) | inferred |
| 303 | 0x3536bc | (ram, 0x9944ae, 1) = phi((ram, 0x9944ae, 1), (ram, 0x9944ae, 1)) | (ram, 0x9944ae, 1) | (ram, 0x9944ae, 1), (ram, 0x9944ae, 1) | inferred |
| 304 | 0x3536c0 | (register, 0x4000, 1) = (ram, 0x320e10, 8)() | (register, 0x4000, 1) | (ram, 0x320e10, 8) | inferred |
| 305 | 0x3536c0 | (ram, 0x9919a0, 8) = indirect((ram, 0x9919a0, 8), (const, 0xd9, 4)) | (ram, 0x9919a0, 8) | (ram, 0x9919a0, 8), (const, 0xd9, 4) | inferred |
| 306 | 0x3536c0 | (ram, 0x9919a8, 8) = indirect((ram, 0x9919a8, 8), (const, 0xd9, 4)) | (ram, 0x9919a8, 8) | (ram, 0x9919a8, 8), (const, 0xd9, 4) | inferred |
| 307 | 0x3536c0 | (ram, 0x9919b0, 1) = indirect((ram, 0x9919b0, 1), (const, 0xd9, 4)) | (ram, 0x9919b0, 1) | (ram, 0x9919b0, 1), (const, 0xd9, 4) | inferred |
| 308 | 0x3536c0 | (ram, 0x9919c0, 8) = indirect((ram, 0x9919c0, 8), (const, 0xd9, 4)) | (ram, 0x9919c0, 8) | (ram, 0x9919c0, 8), (const, 0xd9, 4) | inferred |
| 309 | 0x3536c0 | (ram, 0x9919c8, 8) = indirect((ram, 0x9919c8, 8), (const, 0xd9, 4)) | (ram, 0x9919c8, 8) | (ram, 0x9919c8, 8), (const, 0xd9, 4) | inferred |
| 310 | 0x3536c0 | (ram, 0x9919d0, 1) = indirect((ram, 0x9919d0, 1), (const, 0xd9, 4)) | (ram, 0x9919d0, 1) | (ram, 0x9919d0, 1), (const, 0xd9, 4) | inferred |
| 311 | 0x3536c0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xd9, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xd9, 4) | inferred |
| 312 | 0x3536c0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xd9, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xd9, 4) | inferred |
| 313 | 0x3536c0 | (ram, 0x991980, 8) = indirect((ram, 0x991980, 8), (const, 0xd9, 4)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (const, 0xd9, 4) | inferred |
| 314 | 0x3536c0 | (ram, 0x9944ae, 1) = indirect((ram, 0x9944ae, 1), (const, 0xd9, 4)) | (ram, 0x9944ae, 1) | (ram, 0x9944ae, 1), (const, 0xd9, 4) | inferred |
| 315 | 0x3536c8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 316 | 0x3536c8 | if ((unique, 0x31500, 1)) goto (ram, 0x35377c, 1) |  | (ram, 0x35377c, 1), (unique, 0x31500, 1) | inferred |
| 317 | 0x3536cc | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x10000444, 8) | exact |
| 318 | 0x3536cc | (ram, 0x9919a0, 8) = phi((ram, 0x9919a0, 8), (ram, 0x9919a0, 8)) | (ram, 0x9919a0, 8) | (ram, 0x9919a0, 8), (ram, 0x9919a0, 8) | inferred |
| 319 | 0x3536cc | (ram, 0x9919a8, 8) = phi((ram, 0x9919a8, 8), (ram, 0x9919a8, 8)) | (ram, 0x9919a8, 8) | (ram, 0x9919a8, 8), (ram, 0x9919a8, 8) | inferred |
| 320 | 0x3536cc | (ram, 0x9919b0, 1) = phi((ram, 0x9919b0, 1), (ram, 0x9919b0, 1)) | (ram, 0x9919b0, 1) | (ram, 0x9919b0, 1), (ram, 0x9919b0, 1) | inferred |
| 321 | 0x3536cc | (ram, 0x9919c0, 8) = phi((ram, 0x9919c0, 8), (ram, 0x9919c0, 8)) | (ram, 0x9919c0, 8) | (ram, 0x9919c0, 8), (ram, 0x9919c0, 8) | inferred |
| 322 | 0x3536cc | (ram, 0x9919c8, 8) = phi((ram, 0x9919c8, 8), (ram, 0x9919c8, 8)) | (ram, 0x9919c8, 8) | (ram, 0x9919c8, 8), (ram, 0x9919c8, 8) | inferred |
| 323 | 0x3536cc | (ram, 0x9919d0, 1) = phi((ram, 0x9919d0, 1), (ram, 0x9919d0, 1)) | (ram, 0x9919d0, 1) | (ram, 0x9919d0, 1), (ram, 0x9919d0, 1) | inferred |
| 324 | 0x3536cc | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 325 | 0x3536cc | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 326 | 0x3536cc | (ram, 0x991980, 8) = phi((ram, 0x991980, 8), (ram, 0x991980, 8)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (ram, 0x991980, 8) | inferred |
| 327 | 0x3536cc | (ram, 0x9944ae, 1) = phi((ram, 0x9944ae, 1), (ram, 0x9944ae, 1)) | (ram, 0x9944ae, 1) | (ram, 0x9944ae, 1), (ram, 0x9944ae, 1) | inferred |
| 328 | 0x3536cc | (unique, 0x10000444, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000444, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 329 | 0x3536d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000785, 8) | exact |
| 330 | 0x3536d0 | (unique, 0x10000785, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000785, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 331 | 0x3536d4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 332 | 0x3536d4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 333 | 0x3536d8 | (register, 0x4000, 8) = (ram, 0x31f0d0, 8)() | (register, 0x4000, 8) | (ram, 0x31f0d0, 8) | inferred |
| 334 | 0x3536d8 | (ram, 0x9919a0, 8) = indirect((ram, 0x9919a0, 8), (const, 0xe5, 4)) | (ram, 0x9919a0, 8) | (ram, 0x9919a0, 8), (const, 0xe5, 4) | inferred |
| 335 | 0x3536d8 | (ram, 0x9919a8, 8) = indirect((ram, 0x9919a8, 8), (const, 0xe5, 4)) | (ram, 0x9919a8, 8) | (ram, 0x9919a8, 8), (const, 0xe5, 4) | inferred |
| 336 | 0x3536d8 | (ram, 0x9919b0, 1) = indirect((ram, 0x9919b0, 1), (const, 0xe5, 4)) | (ram, 0x9919b0, 1) | (ram, 0x9919b0, 1), (const, 0xe5, 4) | inferred |
| 337 | 0x3536d8 | (ram, 0x9919c0, 8) = indirect((ram, 0x9919c0, 8), (const, 0xe5, 4)) | (ram, 0x9919c0, 8) | (ram, 0x9919c0, 8), (const, 0xe5, 4) | inferred |
| 338 | 0x3536d8 | (ram, 0x9919c8, 8) = indirect((ram, 0x9919c8, 8), (const, 0xe5, 4)) | (ram, 0x9919c8, 8) | (ram, 0x9919c8, 8), (const, 0xe5, 4) | inferred |
| 339 | 0x3536d8 | (ram, 0x9919d0, 1) = indirect((ram, 0x9919d0, 1), (const, 0xe5, 4)) | (ram, 0x9919d0, 1) | (ram, 0x9919d0, 1), (const, 0xe5, 4) | inferred |
| 340 | 0x3536d8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xe5, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xe5, 4) | inferred |
| 341 | 0x3536d8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xe5, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xe5, 4) | inferred |
| 342 | 0x3536d8 | (ram, 0x991980, 8) = indirect((ram, 0x991980, 8), (const, 0xe5, 4)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (const, 0xe5, 4) | inferred |
| 343 | 0x3536d8 | (ram, 0x9944ae, 1) = indirect((ram, 0x9944ae, 1), (const, 0xe5, 4)) | (ram, 0x9944ae, 1) | (ram, 0x9944ae, 1), (const, 0xe5, 4) | inferred |
| 344 | 0x3536ec | (register, 0x40b0, 8)((register, 0x40a8, 8), (const, 0xd, 8), (register, 0x4000, 8), (const, 0x3, 8)) |  | (register, 0x40b0, 8), (register, 0x40a8, 8), (const, 0xd, 8), (reg... | inferred |
| 345 | 0x3536ec | (ram, 0x9919a0, 8) = indirect((ram, 0x9919a0, 8), (const, 0xee, 4)) | (ram, 0x9919a0, 8) | (ram, 0x9919a0, 8), (const, 0xee, 4) | inferred |
| 346 | 0x3536ec | (ram, 0x9919a8, 8) = indirect((ram, 0x9919a8, 8), (const, 0xee, 4)) | (ram, 0x9919a8, 8) | (ram, 0x9919a8, 8), (const, 0xee, 4) | inferred |
| 347 | 0x3536ec | (ram, 0x9919b0, 1) = indirect((ram, 0x9919b0, 1), (const, 0xee, 4)) | (ram, 0x9919b0, 1) | (ram, 0x9919b0, 1), (const, 0xee, 4) | inferred |
| 348 | 0x3536ec | (ram, 0x9919c0, 8) = indirect((ram, 0x9919c0, 8), (const, 0xee, 4)) | (ram, 0x9919c0, 8) | (ram, 0x9919c0, 8), (const, 0xee, 4) | inferred |
| 349 | 0x3536ec | (ram, 0x9919c8, 8) = indirect((ram, 0x9919c8, 8), (const, 0xee, 4)) | (ram, 0x9919c8, 8) | (ram, 0x9919c8, 8), (const, 0xee, 4) | inferred |
| 350 | 0x3536ec | (ram, 0x9919d0, 1) = indirect((ram, 0x9919d0, 1), (const, 0xee, 4)) | (ram, 0x9919d0, 1) | (ram, 0x9919d0, 1), (const, 0xee, 4) | inferred |
| 351 | 0x3536ec | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xee, 4) | inferred |
| 352 | 0x3536ec | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xee, 4) | inferred |
| 353 | 0x3536ec | (ram, 0x991980, 8) = indirect((ram, 0x991980, 8), (const, 0xee, 4)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (const, 0xee, 4) | inferred |
| 354 | 0x3536ec | (ram, 0x9944ae, 1) = indirect((ram, 0x9944ae, 1), (const, 0xee, 4)) | (ram, 0x9944ae, 1) | (ram, 0x9944ae, 1), (const, 0xee, 4) | inferred |
| 355 | 0x3536f0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x1000044c, 8) | exact |
| 356 | 0x3536f0 | (unique, 0x1000044c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000044c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 357 | 0x3536f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000795, 8) | exact |
| 358 | 0x3536f4 | (unique, 0x10000795, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000795, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 359 | 0x3536f8 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 360 | 0x3536f8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 361 | 0x3536fc | (register, 0x4000, 8) = (ram, 0x323fd0, 8)() | (register, 0x4000, 8) | (ram, 0x323fd0, 8) | inferred |
| 362 | 0x3536fc | (ram, 0x9919a0, 8) = indirect((ram, 0x9919a0, 8), (const, 0xf6, 4)) | (ram, 0x9919a0, 8) | (ram, 0x9919a0, 8), (const, 0xf6, 4) | inferred |
| 363 | 0x3536fc | (ram, 0x9919a8, 8) = indirect((ram, 0x9919a8, 8), (const, 0xf6, 4)) | (ram, 0x9919a8, 8) | (ram, 0x9919a8, 8), (const, 0xf6, 4) | inferred |
| 364 | 0x3536fc | (ram, 0x9919b0, 1) = indirect((ram, 0x9919b0, 1), (const, 0xf6, 4)) | (ram, 0x9919b0, 1) | (ram, 0x9919b0, 1), (const, 0xf6, 4) | inferred |
| 365 | 0x3536fc | (ram, 0x9919c0, 8) = indirect((ram, 0x9919c0, 8), (const, 0xf6, 4)) | (ram, 0x9919c0, 8) | (ram, 0x9919c0, 8), (const, 0xf6, 4) | inferred |
| 366 | 0x3536fc | (ram, 0x9919c8, 8) = indirect((ram, 0x9919c8, 8), (const, 0xf6, 4)) | (ram, 0x9919c8, 8) | (ram, 0x9919c8, 8), (const, 0xf6, 4) | inferred |
| 367 | 0x3536fc | (ram, 0x9919d0, 1) = indirect((ram, 0x9919d0, 1), (const, 0xf6, 4)) | (ram, 0x9919d0, 1) | (ram, 0x9919d0, 1), (const, 0xf6, 4) | inferred |
| 368 | 0x3536fc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xf6, 4) | inferred |
| 369 | 0x3536fc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xf6, 4) | inferred |
| 370 | 0x3536fc | (ram, 0x991980, 8) = indirect((ram, 0x991980, 8), (const, 0xf6, 4)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (const, 0xf6, 4) | inferred |
| 371 | 0x3536fc | (ram, 0x9944ae, 1) = indirect((ram, 0x9944ae, 1), (const, 0xf6, 4)) | (ram, 0x9944ae, 1) | (ram, 0x9944ae, 1), (const, 0xf6, 4) | inferred |
| 372 | 0x353710 | (register, 0x40b0, 8)((register, 0x40a8, 8), (const, 0xe, 8), (register, 0x4000, 8), (const, 0x3, 8)) |  | (register, 0x40b0, 8), (register, 0x40a8, 8), (const, 0xe, 8), (reg... | inferred |
| 373 | 0x353710 | (ram, 0x9919a0, 8) = indirect((ram, 0x9919a0, 8), (const, 0x101, 4)) | (ram, 0x9919a0, 8) | (ram, 0x9919a0, 8), (const, 0x101, 4) | inferred |
| 374 | 0x353710 | (ram, 0x9919a8, 8) = indirect((ram, 0x9919a8, 8), (const, 0x101, 4)) | (ram, 0x9919a8, 8) | (ram, 0x9919a8, 8), (const, 0x101, 4) | inferred |
| 375 | 0x353710 | (ram, 0x9919b0, 1) = indirect((ram, 0x9919b0, 1), (const, 0x101, 4)) | (ram, 0x9919b0, 1) | (ram, 0x9919b0, 1), (const, 0x101, 4) | inferred |
| 376 | 0x353710 | (ram, 0x9919c0, 8) = indirect((ram, 0x9919c0, 8), (const, 0x101, 4)) | (ram, 0x9919c0, 8) | (ram, 0x9919c0, 8), (const, 0x101, 4) | inferred |
| 377 | 0x353710 | (ram, 0x9919c8, 8) = indirect((ram, 0x9919c8, 8), (const, 0x101, 4)) | (ram, 0x9919c8, 8) | (ram, 0x9919c8, 8), (const, 0x101, 4) | inferred |
| 378 | 0x353710 | (ram, 0x9919d0, 1) = indirect((ram, 0x9919d0, 1), (const, 0x101, 4)) | (ram, 0x9919d0, 1) | (ram, 0x9919d0, 1), (const, 0x101, 4) | inferred |
| 379 | 0x353710 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x101, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x101, 4) | inferred |
| 380 | 0x353710 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x101, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x101, 4) | inferred |
| 381 | 0x353710 | (ram, 0x991980, 8) = indirect((ram, 0x991980, 8), (const, 0x101, 4)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (const, 0x101, 4) | inferred |
| 382 | 0x353710 | (ram, 0x9944ae, 1) = indirect((ram, 0x9944ae, 1), (const, 0x101, 4)) | (ram, 0x9944ae, 1) | (ram, 0x9944ae, 1), (const, 0x101, 4) | inferred |
| 383 | 0x353718 | (ram, 0x32b2c0, 8)((const, 0x0, 1)) |  | (ram, 0x32b2c0, 8), (const, 0x0, 1) | inferred |
| 384 | 0x353718 | (ram, 0x9919a0, 8) = indirect((ram, 0x9919a0, 8), (const, 0x105, 4)) | (ram, 0x9919a0, 8) | (ram, 0x9919a0, 8), (const, 0x105, 4) | inferred |
| 385 | 0x353718 | (ram, 0x9919a8, 8) = indirect((ram, 0x9919a8, 8), (const, 0x105, 4)) | (ram, 0x9919a8, 8) | (ram, 0x9919a8, 8), (const, 0x105, 4) | inferred |
| 386 | 0x353718 | (ram, 0x9919b0, 1) = indirect((ram, 0x9919b0, 1), (const, 0x105, 4)) | (ram, 0x9919b0, 1) | (ram, 0x9919b0, 1), (const, 0x105, 4) | inferred |
| 387 | 0x353718 | (ram, 0x9919c0, 8) = indirect((ram, 0x9919c0, 8), (const, 0x105, 4)) | (ram, 0x9919c0, 8) | (ram, 0x9919c0, 8), (const, 0x105, 4) | inferred |
| 388 | 0x353718 | (ram, 0x9919c8, 8) = indirect((ram, 0x9919c8, 8), (const, 0x105, 4)) | (ram, 0x9919c8, 8) | (ram, 0x9919c8, 8), (const, 0x105, 4) | inferred |
| 389 | 0x353718 | (ram, 0x9919d0, 1) = indirect((ram, 0x9919d0, 1), (const, 0x105, 4)) | (ram, 0x9919d0, 1) | (ram, 0x9919d0, 1), (const, 0x105, 4) | inferred |
| 390 | 0x353718 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x105, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x105, 4) | inferred |
| 391 | 0x353718 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x105, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x105, 4) | inferred |
| 392 | 0x353718 | (ram, 0x991980, 8) = indirect((ram, 0x991980, 8), (const, 0x105, 4)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (const, 0x105, 4) | inferred |
| 393 | 0x353718 | (ram, 0x9944ae, 1) = indirect((ram, 0x9944ae, 1), (const, 0x105, 4)) | (ram, 0x9944ae, 1) | (ram, 0x9944ae, 1), (const, 0x105, 4) | inferred |
| 394 | 0x35371c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 395 | 0x35371c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 396 | 0x353720 | (unique, 0x30900, 4) = int_right((unique, 0x100006b0, 4), (const, 0x13, 4)) | (unique, 0x30900, 4) | (unique, 0x100006b0, 4), (const, 0x13, 4) | inferred |
| 397 | 0x353720 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 398 | 0x353720 | (unique, 0x100006b4, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x100006b4, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 399 | 0x353720 | if ((unique, 0x100006b4, 1)) goto (ram, 0x353784, 1) |  | (ram, 0x353784, 1), (unique, 0x100006b4, 1) | inferred |
| 400 | 0x353720 | (unique, 0x100006b0, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x100006b0, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 401 | 0x353720 | (unique, 0x100006b5, 8) = phi((ram, 0x9919a0, 8), (ram, 0x9919a0, 8)) | (unique, 0x100006b5, 8) | (ram, 0x9919a0, 8), (ram, 0x9919a0, 8) | inferred |
| 402 | 0x353720 | (unique, 0x100006bd, 8) = phi((ram, 0x9919a8, 8), (ram, 0x9919a8, 8)) | (unique, 0x100006bd, 8) | (ram, 0x9919a8, 8), (ram, 0x9919a8, 8) | inferred |
| 403 | 0x353720 | (unique, 0x100006c5, 1) = phi((ram, 0x9919b0, 1), (ram, 0x9919b0, 1)) | (unique, 0x100006c5, 1) | (ram, 0x9919b0, 1), (ram, 0x9919b0, 1) | inferred |
| 404 | 0x353720 | (unique, 0x100006c6, 8) = phi((ram, 0x9919c0, 8), (ram, 0x9919c0, 8)) | (unique, 0x100006c6, 8) | (ram, 0x9919c0, 8), (ram, 0x9919c0, 8) | inferred |
| 405 | 0x353720 | (unique, 0x100006ce, 8) = phi((ram, 0x9919c8, 8), (ram, 0x9919c8, 8)) | (unique, 0x100006ce, 8) | (ram, 0x9919c8, 8), (ram, 0x9919c8, 8) | inferred |
| 406 | 0x353720 | (unique, 0x100006d6, 1) = phi((ram, 0x9919d0, 1), (ram, 0x9919d0, 1)) | (unique, 0x100006d6, 1) | (ram, 0x9919d0, 1), (ram, 0x9919d0, 1) | inferred |
| 407 | 0x353720 | (unique, 0x100006d7, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (unique, 0x100006d7, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 408 | 0x353720 | (unique, 0x100006df, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (unique, 0x100006df, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 409 | 0x353720 | (unique, 0x100006e7, 8) = phi((ram, 0x991980, 8), (ram, 0x991980, 8)) | (unique, 0x100006e7, 8) | (ram, 0x991980, 8), (ram, 0x991980, 8) | inferred |
| 410 | 0x353720 | (unique, 0x100006ef, 1) = phi((ram, 0x9944ae, 1), (ram, 0x9944ae, 1)) | (unique, 0x100006ef, 1) | (ram, 0x9944ae, 1), (ram, 0x9944ae, 1) | inferred |
| 411 | 0x353728 | (register, 0x5000, 4) = (ram, 0x31c4a0, 8)() | (register, 0x5000, 4) | (ram, 0x31c4a0, 8) | inferred |
| 412 | 0x353728 | (ram, 0x9919a0, 8) = indirect((ram, 0x9919a0, 8), (const, 0x4a8, 4)) | (ram, 0x9919a0, 8) | (ram, 0x9919a0, 8), (const, 0x4a8, 4) | inferred |
| 413 | 0x353728 | (ram, 0x9919a8, 8) = indirect((ram, 0x9919a8, 8), (const, 0x4a8, 4)) | (ram, 0x9919a8, 8) | (ram, 0x9919a8, 8), (const, 0x4a8, 4) | inferred |
| 414 | 0x353728 | (ram, 0x9919b0, 1) = indirect((ram, 0x9919b0, 1), (const, 0x4a8, 4)) | (ram, 0x9919b0, 1) | (ram, 0x9919b0, 1), (const, 0x4a8, 4) | inferred |
| 415 | 0x353728 | (ram, 0x9919c0, 8) = indirect((ram, 0x9919c0, 8), (const, 0x4a8, 4)) | (ram, 0x9919c0, 8) | (ram, 0x9919c0, 8), (const, 0x4a8, 4) | inferred |
| 416 | 0x353728 | (ram, 0x9919c8, 8) = indirect((ram, 0x9919c8, 8), (const, 0x4a8, 4)) | (ram, 0x9919c8, 8) | (ram, 0x9919c8, 8), (const, 0x4a8, 4) | inferred |
| 417 | 0x353728 | (ram, 0x9919d0, 1) = indirect((ram, 0x9919d0, 1), (const, 0x4a8, 4)) | (ram, 0x9919d0, 1) | (ram, 0x9919d0, 1), (const, 0x4a8, 4) | inferred |
| 418 | 0x353728 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x4a8, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x4a8, 4) | inferred |
| 419 | 0x353728 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x4a8, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x4a8, 4) | inferred |
| 420 | 0x353728 | (ram, 0x991980, 8) = indirect((ram, 0x991980, 8), (const, 0x4a8, 4)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (const, 0x4a8, 4) | inferred |
| 421 | 0x353728 | (ram, 0x9944ae, 1) = indirect((ram, 0x9944ae, 1), (const, 0x4a8, 4)) | (ram, 0x9944ae, 1) | (ram, 0x9944ae, 1), (const, 0x4a8, 4) | inferred |
| 422 | 0x35372c | (stack, 0xffffffffffffffb4, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x4, 8) | inferred |
| 423 | 0x35372c | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (register, 0x5000, 4) | inferred |
| 424 | 0x353730 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000045c, 8) | exact |
| 425 | 0x353730 | (unique, 0x1000045c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000045c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 426 | 0x353740 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100007a5, 8) | exact |
| 427 | 0x353740 | (unique, 0x100007a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 428 | 0x353744 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 429 | 0x353744 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 430 | 0x353748 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x12, 8), (register, 0x8, 8), (const, 0x1, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x12, 8), (re... | inferred |
| 431 | 0x353748 | (ram, 0x9919a0, 8) = indirect((ram, 0x9919a0, 8), (const, 0x4b6, 4)) | (ram, 0x9919a0, 8) | (ram, 0x9919a0, 8), (const, 0x4b6, 4) | inferred |
| 432 | 0x353748 | (ram, 0x9919a8, 8) = indirect((ram, 0x9919a8, 8), (const, 0x4b6, 4)) | (ram, 0x9919a8, 8) | (ram, 0x9919a8, 8), (const, 0x4b6, 4) | inferred |
| 433 | 0x353748 | (ram, 0x9919b0, 1) = indirect((ram, 0x9919b0, 1), (const, 0x4b6, 4)) | (ram, 0x9919b0, 1) | (ram, 0x9919b0, 1), (const, 0x4b6, 4) | inferred |
| 434 | 0x353748 | (ram, 0x9919c0, 8) = indirect((ram, 0x9919c0, 8), (const, 0x4b6, 4)) | (ram, 0x9919c0, 8) | (ram, 0x9919c0, 8), (const, 0x4b6, 4) | inferred |
| 435 | 0x353748 | (ram, 0x9919c8, 8) = indirect((ram, 0x9919c8, 8), (const, 0x4b6, 4)) | (ram, 0x9919c8, 8) | (ram, 0x9919c8, 8), (const, 0x4b6, 4) | inferred |
| 436 | 0x353748 | (ram, 0x9919d0, 1) = indirect((ram, 0x9919d0, 1), (const, 0x4b6, 4)) | (ram, 0x9919d0, 1) | (ram, 0x9919d0, 1), (const, 0x4b6, 4) | inferred |
| 437 | 0x353748 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x4b6, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x4b6, 4) | inferred |
| 438 | 0x353748 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x4b6, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x4b6, 4) | inferred |
| 439 | 0x353748 | (ram, 0x991980, 8) = indirect((ram, 0x991980, 8), (const, 0x4b6, 4)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (const, 0x4b6, 4) | inferred |
| 440 | 0x353748 | (ram, 0x9944ae, 1) = indirect((ram, 0x9944ae, 1), (const, 0x4b6, 4)) | (ram, 0x9944ae, 1) | (ram, 0x9944ae, 1), (const, 0x4b6, 4) | inferred |
| 441 | 0x35374c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 442 | 0x35374c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 443 | 0x353750 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 444 | 0x353750 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 445 | 0x353750 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 446 | 0x353750 | if ((unique, 0x30c00, 1)) goto (ram, 0x3536b8, 1) |  | (ram, 0x3536b8, 1), (unique, 0x30c00, 1) | inferred |
| 447 | 0x353754 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000046c, 8) | exact |
| 448 | 0x353754 | (ram, 0x9919a0, 8) = phi((ram, 0x9919a0, 8), (ram, 0x9919a0, 8)) | (ram, 0x9919a0, 8) | (ram, 0x9919a0, 8), (ram, 0x9919a0, 8) | inferred |
| 449 | 0x353754 | (ram, 0x9919a8, 8) = phi((ram, 0x9919a8, 8), (ram, 0x9919a8, 8)) | (ram, 0x9919a8, 8) | (ram, 0x9919a8, 8), (ram, 0x9919a8, 8) | inferred |
| 450 | 0x353754 | (ram, 0x9919b0, 1) = phi((ram, 0x9919b0, 1), (ram, 0x9919b0, 1)) | (ram, 0x9919b0, 1) | (ram, 0x9919b0, 1), (ram, 0x9919b0, 1) | inferred |
| 451 | 0x353754 | (ram, 0x9919c0, 8) = phi((ram, 0x9919c0, 8), (ram, 0x9919c0, 8)) | (ram, 0x9919c0, 8) | (ram, 0x9919c0, 8), (ram, 0x9919c0, 8) | inferred |
| 452 | 0x353754 | (ram, 0x9919c8, 8) = phi((ram, 0x9919c8, 8), (ram, 0x9919c8, 8)) | (ram, 0x9919c8, 8) | (ram, 0x9919c8, 8), (ram, 0x9919c8, 8) | inferred |
| 453 | 0x353754 | (ram, 0x9919d0, 1) = phi((ram, 0x9919d0, 1), (ram, 0x9919d0, 1)) | (ram, 0x9919d0, 1) | (ram, 0x9919d0, 1), (ram, 0x9919d0, 1) | inferred |
| 454 | 0x353754 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 455 | 0x353754 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 456 | 0x353754 | (ram, 0x991980, 8) = phi((ram, 0x991980, 8), (ram, 0x991980, 8)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (ram, 0x991980, 8) | inferred |
| 457 | 0x353754 | (ram, 0x9944ae, 1) = phi((ram, 0x9944ae, 1), (ram, 0x9944ae, 1)) | (ram, 0x9944ae, 1) | (ram, 0x9944ae, 1), (ram, 0x9944ae, 1) | inferred |
| 458 | 0x353754 | (unique, 0x1000046c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000046c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 459 | 0x353764 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100007b5, 8) | exact |
| 460 | 0x353764 | (unique, 0x100007b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 461 | 0x353768 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 462 | 0x353768 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 463 | 0x353770 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x11, 8), (unique, 0x10000334, 8), (const, 0x1, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x11, 8), (un... | inferred |
| 464 | 0x353770 | (ram, 0x9919a0, 8) = indirect((ram, 0x9919a0, 8), (const, 0x49e, 4)) | (ram, 0x9919a0, 8) | (ram, 0x9919a0, 8), (const, 0x49e, 4) | inferred |
| 465 | 0x353770 | (ram, 0x9919a8, 8) = indirect((ram, 0x9919a8, 8), (const, 0x49e, 4)) | (ram, 0x9919a8, 8) | (ram, 0x9919a8, 8), (const, 0x49e, 4) | inferred |
| 466 | 0x353770 | (ram, 0x9919b0, 1) = indirect((ram, 0x9919b0, 1), (const, 0x49e, 4)) | (ram, 0x9919b0, 1) | (ram, 0x9919b0, 1), (const, 0x49e, 4) | inferred |
| 467 | 0x353770 | (ram, 0x9919c0, 8) = indirect((ram, 0x9919c0, 8), (const, 0x49e, 4)) | (ram, 0x9919c0, 8) | (ram, 0x9919c0, 8), (const, 0x49e, 4) | inferred |
| 468 | 0x353770 | (ram, 0x9919c8, 8) = indirect((ram, 0x9919c8, 8), (const, 0x49e, 4)) | (ram, 0x9919c8, 8) | (ram, 0x9919c8, 8), (const, 0x49e, 4) | inferred |
| 469 | 0x353770 | (ram, 0x9919d0, 1) = indirect((ram, 0x9919d0, 1), (const, 0x49e, 4)) | (ram, 0x9919d0, 1) | (ram, 0x9919d0, 1), (const, 0x49e, 4) | inferred |
| 470 | 0x353770 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x49e, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x49e, 4) | inferred |
| 471 | 0x353770 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x49e, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x49e, 4) | inferred |
| 472 | 0x353770 | (ram, 0x991980, 8) = indirect((ram, 0x991980, 8), (const, 0x49e, 4)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (const, 0x49e, 4) | inferred |
| 473 | 0x353770 | (ram, 0x9944ae, 1) = indirect((ram, 0x9944ae, 1), (const, 0x49e, 4)) | (ram, 0x9944ae, 1) | (ram, 0x9944ae, 1), (const, 0x49e, 4) | inferred |
| 474 | 0x353770 | (unique, 0x10000334, 8) = ptrsub((const, 0x0, 8), (const, 0x9521ac, 8)) | (unique, 0x10000334, 8) | (const, 0x0, 8), (const, 0x9521ac, 8) | inferred |
| 475 | 0x353774 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 476 | 0x353774 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 477 | 0x353778 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xa, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 478 | 0x353778 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 479 | 0x353778 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 480 | 0x353778 | if ((unique, 0x30c00, 1)) goto (ram, 0x3536bc, 1) |  | (ram, 0x3536bc, 1), (unique, 0x30c00, 1) | inferred |
| 481 | 0x35377c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 482 | 0x35377c | (ram, 0x9919a0, 8) = phi((ram, 0x9919a0, 8), (ram, 0x9919a0, 8), (ram, 0x9919a0, 8)) | (ram, 0x9919a0, 8) | (ram, 0x9919a0, 8), (ram, 0x9919a0, 8), (ram, 0x9919a0, 8) | inferred |
| 483 | 0x35377c | (ram, 0x9919a8, 8) = phi((ram, 0x9919a8, 8), (ram, 0x9919a8, 8), (ram, 0x9919a8, 8)) | (ram, 0x9919a8, 8) | (ram, 0x9919a8, 8), (ram, 0x9919a8, 8), (ram, 0x9919a8, 8) | inferred |
| 484 | 0x35377c | (ram, 0x9919b0, 1) = phi((ram, 0x9919b0, 1), (ram, 0x9919b0, 1), (ram, 0x9919b0, 1)) | (ram, 0x9919b0, 1) | (ram, 0x9919b0, 1), (ram, 0x9919b0, 1), (ram, 0x9919b0, 1) | inferred |
| 485 | 0x35377c | (ram, 0x9919c0, 8) = phi((ram, 0x9919c0, 8), (ram, 0x9919c0, 8), (ram, 0x9919c0, 8)) | (ram, 0x9919c0, 8) | (ram, 0x9919c0, 8), (ram, 0x9919c0, 8), (ram, 0x9919c0, 8) | inferred |
| 486 | 0x35377c | (ram, 0x9919c8, 8) = phi((ram, 0x9919c8, 8), (ram, 0x9919c8, 8), (ram, 0x9919c8, 8)) | (ram, 0x9919c8, 8) | (ram, 0x9919c8, 8), (ram, 0x9919c8, 8), (ram, 0x9919c8, 8) | inferred |
| 487 | 0x35377c | (ram, 0x9919d0, 1) = phi((ram, 0x9919d0, 1), (ram, 0x9919d0, 1), (ram, 0x9919d0, 1)) | (ram, 0x9919d0, 1) | (ram, 0x9919d0, 1), (ram, 0x9919d0, 1), (ram, 0x9919d0, 1) | inferred |
| 488 | 0x35377c | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 489 | 0x35377c | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 490 | 0x35377c | (ram, 0x991980, 8) = phi((ram, 0x991980, 8), (ram, 0x991980, 8), (ram, 0x991980, 8)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (ram, 0x991980, 8), (ram, 0x991980, 8) | inferred |
| 491 | 0x35377c | (ram, 0x9944ae, 1) = phi((ram, 0x9944ae, 1), (ram, 0x9944ae, 1), (ram, 0x9944ae, 1)) | (ram, 0x9944ae, 1) | (ram, 0x9944ae, 1), (ram, 0x9944ae, 1), (ram, 0x9944ae, 1) | inferred |
| 492 | 0x35377c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 493 | 0x353784 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000484, 8) | exact |
| 494 | 0x353784 | (unique, 0x10000484, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000484, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 495 | 0x353794 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100007c5, 8) | exact |
| 496 | 0x353794 | (unique, 0x100007c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 497 | 0x353798 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 498 | 0x353798 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 499 | 0x3537a0 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x17, 8), (unique, 0x1000032c, 8), (const, 0x3, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x17, 8), (un... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined1[16] | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 90 | **Edges:** 147

```mermaid
flowchart TD
    BB0["Block 0\n0x353578\n0x3535b0"]
    BB1["Block 1\n0x3535b4\n0x3535b8"]
    BB2["Block 2\n0x3535bc\n0x3535e0"]
    BB3["Block 3\n0x3535e4\n0x3535e8"]
    BB4["Block 4\n0x3539ac\n0x3539b8"]
    BB5["Block 5\n0x3539bc\n0x3539c8"]
    BB6["Block 6\n0x3535ec\n0x353610"]
    BB7["Block 7\n0x353614\n0x353618"]
    BB8["Block 8\n0x3539c8\n0x3539c8"]
    BB9["Block 9\n0x35361c\n0x353634"]
    BB10["Block 10\n0x353638\n0x35363c"]
    BB11["Block 11\n0x353640\n0x353660"]
    BB12["Block 12\n0x353664\n0x353670"]
    BB13["Block 13\n0x353674\n0x353680"]
    BB14["Block 14\n0x353684\n0x35368c"]
    BB15["Block 15\n0x353690\n0x3536ac"]
    BB16["Block 16\n0x3536b0\n0x3536b0"]
    BB17["Block 17\n0x353728\n0x353750"]
    BB18["Block 18\n0x3536b4\n0x3536b4"]
    BB19["Block 19\n0x3536b8\n0x3536b8"]
    BB20["Block 20\n0x353754\n0x353778"]
    BB21["Block 21\n0x3536bc\n0x3536bc"]
    BB22["Block 22\n0x3536c0\n0x3536c8"]
    BB23["Block 23\n0x3536cc\n0x353720"]
    BB24["Block 24\n0x35377c\n0x353780"]
    BB25["Block 25\n0x353720\n0x353720"]
    BB26["Block 26\n0x353784\n0x3537a4"]
    BB27["Block 27\n0x3537a8\n0x3537a8"]
    BB28["Block 28\n0x3537ac\n0x3537cc"]
    BB29["Block 29\n0x3537d0\n0x3537dc"]
    BB30["Block 30\n0x3537e0\n0x3537e8"]
    BB31["Block 31\n0x3537ec\n0x3537ec"]
    BB32["Block 32\n0x3537f0\n0x353818"]
    BB33["Block 33\n0x35381c\n0x353824"]
    BB34["Block 34\n0x353828\n0x353828"]
    BB35["Block 35\n0x35382c\n0x353830"]
    BB36["Block 36\n0x353834\n0x353838"]
    BB37["Block 37\n0x35383c\n0x353860"]
    BB38["Block 38\n0x353864\n0x353868"]
    BB39["Block 39\n0x35386c\n0x353878"]
    BB40["Block 40\n0x35387c\n0x353888"]
    BB41["Block 41\n0x35388c\n0x3538a4"]
    BB42["Block 42\n0x3538a8\n0x3538b4"]
    BB43["Block 43\n0x3538b8\n0x3538c4"]
    BB44["Block 44\n0x3538c8\n0x3538e0"]
    BB45["Block 45\n0x3538e4\n0x3538e4"]
    BB46["Block 46\n0x3538e8\n0x3538f0"]
    BB47["Block 47\n0x3538f4\n0x35391c"]
    BB48["Block 48\n0x353920\n0x353924"]
    BB49["Block 49\n0x353928\n0x353938"]
    BB50["Block 50\n0x3539d0\n0x3539d0"]
    BB51["Block 51\n0x3539d4\n0x3539d8"]
    BB52["Block 52\n0x35393c\n0x35393c"]
    BB53["Block 53\n0x3539dc\n0x353a48"]
    BB54["Block 54\n0x353940\n0x3539a4"]
    BB55["Block 55\n0x353a4c\n0x353a50"]
    BB56["Block 56\n0x353a54\n0x353a64"]
    BB57["Block 57\n0x353ab8\n0x353ab8"]
    BB58["Block 58\n0x353abc\n0x353ac0"]
    BB59["Block 59\n0x353ac4\n0x353acc"]
    BB60["Block 60\n0x353a68\n0x353a74"]
    BB61["Block 61\n0x353ad0\n0x353afc"]
    BB62["Block 62\n0x353b00\n0x353b04"]
    BB63["Block 63\n0x353a78\n0x353ab0"]
    BB64["Block 64\n0x353b08\n0x353b18"]
    BB65["Block 65\n0x353b6c\n0x353b6c"]
    BB66["Block 66\n0x353b70\n0x353b74"]
    BB67["Block 67\n0x353b78\n0x353b80"]
    BB68["Block 68\n0x353b1c\n0x353b28"]
    BB69["Block 69\n0x353b84\n0x353bb0"]
    BB70["Block 70\n0x353b2c\n0x353b64"]
    BB71["Block 71\n0x353bb4\n0x353bb4"]
    BB72["Block 72\n0x353bb8\n0x353bbc"]
    BB73["Block 73\n0x353bc0\n0x353bc4"]
    BB74["Block 74\n0x353b64\n0x353b64"]
    BB75["Block 75\n0x353bc8\n0x353bec"]
    BB76["Block 76\n0x353bf0\n0x353c20"]
    BB77["Block 77\n0x353c24\n0x353c48"]
    BB78["Block 78\n0x353c4c\n0x353c50"]
    BB79["Block 79\n0x353c54\n0x353c54"]
    BB80["Block 80\n0x353c58\n0x353c5c"]
    BB81["Block 81\n0x353c60\n0x353c70"]
    BB82["Block 82\n0x353c8c\n0x353c8c"]
    BB83["Block 83\n0x353c74\n0x353c78"]
    BB84["Block 84\n0x353c90\n0x353ccc"]
    BB85["Block 85\n0x353c7c\n0x353c84"]
    BB86["Block 86\n0x353d04\n0x353d18"]
    BB87["Block 87\n0x353cd0\n0x353cdc"]
    BB88["Block 88\n0x353ce0\n0x353d00"]
    BB89["Block 89\n0x353d04\n0x353d18"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB24
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB38
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB79
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB55
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB52
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB55
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB55
    BB51 -->|"branch true"| BB53
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB55
    BB54 -->|"branch false"| BB62
    BB54 -->|"branch true"| BB56
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB62
    BB56 -->|"branch false"| BB60
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB62
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB62
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB61
    BB60 -->|"branch false"| BB63
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB71
    BB63 -->|"branch false"| BB71
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB68
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB72
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB72
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB69
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB71
    BB70 -->|"fallthrough"| BB74
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB73
    BB72 -->|"branch false"| BB85
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB85
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB87
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB83
    BB82 -->|"fallthrough"| BB84
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"fallthrough"| BB87
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB89
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB88 -->|"fallthrough"| BB89
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x353578 | 0x3535b0 | 0 | 2 |
| 1 | 0x3535b4 | 0x3535b8 | 1 | 2 |
| 2 | 0x3535bc | 0x3535e0 | 2 | 2 |
| 3 | 0x3535e4 | 0x3535e8 | 1 | 2 |
| 4 | 0x3539ac | 0x3539b8 | 1 | 2 |
| 5 | 0x3539bc | 0x3539c8 | 2 | 1 |
| 6 | 0x3535ec | 0x353610 | 3 | 2 |
| 7 | 0x353614 | 0x353618 | 1 | 1 |
| 8 | 0x3539c8 | 0x3539c8 | 2 | 2 |
| 9 | 0x35361c | 0x353634 | 2 | 1 |
| 10 | 0x353638 | 0x35363c | 2 | 2 |
| 11 | 0x353640 | 0x353660 | 1 | 1 |
| 12 | 0x353664 | 0x353670 | 2 | 2 |
| 13 | 0x353674 | 0x353680 | 1 | 2 |
| 14 | 0x353684 | 0x35368c | 1 | 1 |
| 15 | 0x353690 | 0x3536ac | 2 | 1 |
| 16 | 0x3536b0 | 0x3536b0 | 2 | 2 |
| 17 | 0x353728 | 0x353750 | 1 | 2 |
| 18 | 0x3536b4 | 0x3536b4 | 1 | 2 |
| 19 | 0x3536b8 | 0x3536b8 | 2 | 2 |
| 20 | 0x353754 | 0x353778 | 2 | 2 |
| 21 | 0x3536bc | 0x3536bc | 2 | 2 |
| 22 | 0x3536c0 | 0x3536c8 | 1 | 2 |
| 23 | 0x3536cc | 0x353720 | 2 | 1 |
| 24 | 0x35377c | 0x353780 | 3 | 1 |
| 25 | 0x353720 | 0x353720 | 2 | 2 |
| 26 | 0x353784 | 0x3537a4 | 1 | 1 |
| 27 | 0x3537a8 | 0x3537a8 | 2 | 2 |
| 28 | 0x3537ac | 0x3537cc | 1 | 1 |
| 29 | 0x3537d0 | 0x3537dc | 2 | 2 |
| 30 | 0x3537e0 | 0x3537e8 | 1 | 2 |
| 31 | 0x3537ec | 0x3537ec | 1 | 2 |
| 32 | 0x3537f0 | 0x353818 | 2 | 1 |
| 33 | 0x35381c | 0x353824 | 3 | 2 |
| 34 | 0x353828 | 0x353828 | 1 | 2 |
| 35 | 0x35382c | 0x353830 | 1 | 2 |
| 36 | 0x353834 | 0x353838 | 2 | 2 |
| 37 | 0x35383c | 0x353860 | 1 | 1 |
| 38 | 0x353864 | 0x353868 | 4 | 2 |
| 39 | 0x35386c | 0x353878 | 1 | 2 |
| 40 | 0x35387c | 0x353888 | 1 | 2 |
| 41 | 0x35388c | 0x3538a4 | 1 | 1 |
| 42 | 0x3538a8 | 0x3538b4 | 3 | 2 |
| 43 | 0x3538b8 | 0x3538c4 | 1 | 2 |
| 44 | 0x3538c8 | 0x3538e0 | 1 | 1 |
| 45 | 0x3538e4 | 0x3538e4 | 3 | 2 |
| 46 | 0x3538e8 | 0x3538f0 | 1 | 2 |
| 47 | 0x3538f4 | 0x35391c | 2 | 1 |
| 48 | 0x353920 | 0x353924 | 2 | 2 |
| 49 | 0x353928 | 0x353938 | 1 | 2 |
| 50 | 0x3539d0 | 0x3539d0 | 1 | 2 |
| 51 | 0x3539d4 | 0x3539d8 | 1 | 2 |
| 52 | 0x35393c | 0x35393c | 1 | 2 |
| 53 | 0x3539dc | 0x353a48 | 2 | 1 |
| 54 | 0x353940 | 0x3539a4 | 1 | 2 |
| 55 | 0x353a4c | 0x353a50 | 4 | 2 |
| 56 | 0x353a54 | 0x353a64 | 2 | 2 |
| 57 | 0x353ab8 | 0x353ab8 | 1 | 2 |
| 58 | 0x353abc | 0x353ac0 | 1 | 2 |
| 59 | 0x353ac4 | 0x353acc | 1 | 1 |
| 60 | 0x353a68 | 0x353a74 | 1 | 2 |
| 61 | 0x353ad0 | 0x353afc | 2 | 1 |
| 62 | 0x353b00 | 0x353b04 | 5 | 2 |
| 63 | 0x353a78 | 0x353ab0 | 1 | 2 |
| 64 | 0x353b08 | 0x353b18 | 2 | 2 |
| 65 | 0x353b6c | 0x353b6c | 1 | 2 |
| 66 | 0x353b70 | 0x353b74 | 1 | 2 |
| 67 | 0x353b78 | 0x353b80 | 1 | 1 |
| 68 | 0x353b1c | 0x353b28 | 1 | 2 |
| 69 | 0x353b84 | 0x353bb0 | 2 | 1 |
| 70 | 0x353b2c | 0x353b64 | 1 | 1 |
| 71 | 0x353bb4 | 0x353bb4 | 3 | 2 |
| 72 | 0x353bb8 | 0x353bbc | 3 | 2 |
| 73 | 0x353bc0 | 0x353bc4 | 2 | 1 |
| 74 | 0x353b64 | 0x353b64 | 2 | 2 |
| 75 | 0x353bc8 | 0x353bec | 1 | 1 |
| 76 | 0x353bf0 | 0x353c20 | 2 | 2 |
| 77 | 0x353c24 | 0x353c48 | 1 | 1 |
| 78 | 0x353c4c | 0x353c50 | 2 | 1 |
| 79 | 0x353c54 | 0x353c54 | 2 | 2 |
| 80 | 0x353c58 | 0x353c5c | 1 | 2 |
| 81 | 0x353c60 | 0x353c70 | 1 | 2 |
| 82 | 0x353c8c | 0x353c8c | 1 | 1 |
| 83 | 0x353c74 | 0x353c78 | 1 | 1 |
| 84 | 0x353c90 | 0x353ccc | 2 | 1 |
| 85 | 0x353c7c | 0x353c84 | 2 | 2 |
| 86 | 0x353d04 | 0x353d18 | 1 | 0 |
| 87 | 0x353cd0 | 0x353cdc | 3 | 2 |
| 88 | 0x353ce0 | 0x353d00 | 1 | 1 |
| 89 | 0x353d04 | 0x353d18 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 92 | **Edges:** 153

```mermaid
flowchart TD
    BB0["Block 0\n0x353578\n0x3535b3"]
    BB1["Block 1\n0x3535b4\n0x3535bb"]
    BB2["Block 2\n0x3535bc\n0x3535e3"]
    BB3["Block 3\n0x3535e4\n0x3535eb"]
    BB4["Block 4\n0x3535ec\n0x353613"]
    BB5["Block 5\n0x353614\n0x35361b"]
    BB6["Block 6\n0x35361c\n0x353637"]
    BB7["Block 7\n0x353638\n0x35363f"]
    BB8["Block 8\n0x353640\n0x353663"]
    BB9["Block 9\n0x353664\n0x353673"]
    BB10["Block 10\n0x353674\n0x353683"]
    BB11["Block 11\n0x353684\n0x35368f"]
    BB12["Block 12\n0x353690\n0x3536af"]
    BB13["Block 13\n0x3536b0\n0x3536b3"]
    BB14["Block 14\n0x3536b4\n0x3536b7"]
    BB15["Block 15\n0x3536b8\n0x3536bb"]
    BB16["Block 16\n0x3536bc\n0x3536bf"]
    BB17["Block 17\n0x3536c0\n0x3536cb"]
    BB18["Block 18\n0x3536cc\n0x353723"]
    BB19["Block 19\n0x353724\n0x353727"]
    BB20["Block 20\n0x353728\n0x353753"]
    BB21["Block 21\n0x353754\n0x35377b"]
    BB22["Block 22\n0x35377c\n0x353783"]
    BB23["Block 23\n0x353784\n0x3537a7"]
    BB24["Block 24\n0x3537a8\n0x3537ab"]
    BB25["Block 25\n0x3537ac\n0x3537cf"]
    BB26["Block 26\n0x3537d0\n0x3537df"]
    BB27["Block 27\n0x3537e0\n0x3537eb"]
    BB28["Block 28\n0x3537ec\n0x3537ef"]
    BB29["Block 29\n0x3537f0\n0x35381b"]
    BB30["Block 30\n0x35381c\n0x353827"]
    BB31["Block 31\n0x353828\n0x35382b"]
    BB32["Block 32\n0x35382c\n0x353833"]
    BB33["Block 33\n0x353834\n0x35383b"]
    BB34["Block 34\n0x35383c\n0x353863"]
    BB35["Block 35\n0x353864\n0x35386b"]
    BB36["Block 36\n0x35386c\n0x35387b"]
    BB37["Block 37\n0x35387c\n0x35388b"]
    BB38["Block 38\n0x35388c\n0x3538a7"]
    BB39["Block 39\n0x3538a8\n0x3538b7"]
    BB40["Block 40\n0x3538b8\n0x3538c7"]
    BB41["Block 41\n0x3538c8\n0x3538e3"]
    BB42["Block 42\n0x3538e4\n0x3538e7"]
    BB43["Block 43\n0x3538e8\n0x3538f3"]
    BB44["Block 44\n0x3538f4\n0x35391f"]
    BB45["Block 45\n0x353920\n0x353927"]
    BB46["Block 46\n0x353928\n0x35393b"]
    BB47["Block 47\n0x35393c\n0x35393f"]
    BB48["Block 48\n0x353940\n0x3539a7"]
    BB49["Block 49\n0x3539a8\n0x3539ab"]
    BB50["Block 50\n0x3539ac\n0x3539bb"]
    BB51["Block 51\n0x3539bc\n0x3539cb"]
    BB52["Block 52\n0x3539cc\n0x3539cf"]
    BB53["Block 53\n0x3539d0\n0x3539d3"]
    BB54["Block 54\n0x3539d4\n0x3539db"]
    BB55["Block 55\n0x3539dc\n0x353a4b"]
    BB56["Block 56\n0x353a4c\n0x353a53"]
    BB57["Block 57\n0x353a54\n0x353a67"]
    BB58["Block 58\n0x353a68\n0x353a77"]
    BB59["Block 59\n0x353a78\n0x353ab3"]
    BB60["Block 60\n0x353ab4\n0x353ab7"]
    BB61["Block 61\n0x353ab8\n0x353abb"]
    BB62["Block 62\n0x353abc\n0x353ac3"]
    BB63["Block 63\n0x353ac4\n0x353acf"]
    BB64["Block 64\n0x353ad0\n0x353aff"]
    BB65["Block 65\n0x353b00\n0x353b07"]
    BB66["Block 66\n0x353b08\n0x353b1b"]
    BB67["Block 67\n0x353b1c\n0x353b2b"]
    BB68["Block 68\n0x353b2c\n0x353b67"]
    BB69["Block 69\n0x353b68\n0x353b6b"]
    BB70["Block 70\n0x353b6c\n0x353b6f"]
    BB71["Block 71\n0x353b70\n0x353b77"]
    BB72["Block 72\n0x353b78\n0x353b83"]
    BB73["Block 73\n0x353b84\n0x353bb3"]
    BB74["Block 74\n0x353bb4\n0x353bb7"]
    BB75["Block 75\n0x353bb8\n0x353bbf"]
    BB76["Block 76\n0x353bc0\n0x353bc7"]
    BB77["Block 77\n0x353bc8\n0x353bef"]
    BB78["Block 78\n0x353bf0\n0x353c23"]
    BB79["Block 79\n0x353c24\n0x353c4b"]
    BB80["Block 80\n0x353c4c\n0x353c53"]
    BB81["Block 81\n0x353c54\n0x353c57"]
    BB82["Block 82\n0x353c58\n0x353c5f"]
    BB83["Block 83\n0x353c60\n0x353c73"]
    BB84["Block 84\n0x353c74\n0x353c7b"]
    BB85["Block 85\n0x353c7c\n0x353c87"]
    BB86["Block 86\n0x353c88\n0x353c8b"]
    BB87["Block 87\n0x353c8c\n0x353c8f"]
    BB88["Block 88\n0x353c90\n0x353ccf"]
    BB89["Block 89\n0x353cd0\n0x353cdf"]
    BB90["Block 90\n0x353ce0\n0x353d03"]
    BB91["Block 91\n0x353d04\n0x353d1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB50
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB51
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB24
    BB20 -->|"CONDITIONAL JUMP"| BB15
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB16
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB35
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB81
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB56
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB53
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB55
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB57
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB65
    BB50 -->|"CONDITIONAL JUMP"| BB4
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB6
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB7
    BB53 -->|"CONDITIONAL JUMP"| BB56
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB65
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB61
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB64
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB66
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB74
    BB61 -->|"CONDITIONAL JUMP"| BB65
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB65
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB74
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB70
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB73
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB77
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB78
    BB70 -->|"CONDITIONAL JUMP"| BB75
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB75
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB76
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB85
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB78
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB80
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB85
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB89
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB87
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"UNCONDITIONAL JUMP"| BB88
    BB85 -->|"CONDITIONAL JUMP"| BB89
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"UNCONDITIONAL JUMP"| BB91
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB91
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"FALL THROUGH"| BB91
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x353578 | 0x3535b3 | 15 |
| 1 | 0x3535b4 | 0x3535bb | 2 |
| 2 | 0x3535bc | 0x3535e3 | 10 |
| 3 | 0x3535e4 | 0x3535eb | 2 |
| 4 | 0x3535ec | 0x353613 | 10 |
| 5 | 0x353614 | 0x35361b | 2 |
| 6 | 0x35361c | 0x353637 | 7 |
| 7 | 0x353638 | 0x35363f | 2 |
| 8 | 0x353640 | 0x353663 | 9 |
| 9 | 0x353664 | 0x353673 | 4 |
| 10 | 0x353674 | 0x353683 | 4 |
| 11 | 0x353684 | 0x35368f | 3 |
| 12 | 0x353690 | 0x3536af | 8 |
| 13 | 0x3536b0 | 0x3536b3 | 1 |
| 14 | 0x3536b4 | 0x3536b7 | 1 |
| 15 | 0x3536b8 | 0x3536bb | 1 |
| 16 | 0x3536bc | 0x3536bf | 1 |
| 17 | 0x3536c0 | 0x3536cb | 3 |
| 18 | 0x3536cc | 0x353723 | 22 |
| 19 | 0x353724 | 0x353727 | 1 |
| 20 | 0x353728 | 0x353753 | 11 |
| 21 | 0x353754 | 0x35377b | 10 |
| 22 | 0x35377c | 0x353783 | 2 |
| 23 | 0x353784 | 0x3537a7 | 9 |
| 24 | 0x3537a8 | 0x3537ab | 1 |
| 25 | 0x3537ac | 0x3537cf | 9 |
| 26 | 0x3537d0 | 0x3537df | 4 |
| 27 | 0x3537e0 | 0x3537eb | 3 |
| 28 | 0x3537ec | 0x3537ef | 1 |
| 29 | 0x3537f0 | 0x35381b | 11 |
| 30 | 0x35381c | 0x353827 | 3 |
| 31 | 0x353828 | 0x35382b | 1 |
| 32 | 0x35382c | 0x353833 | 2 |
| 33 | 0x353834 | 0x35383b | 2 |
| 34 | 0x35383c | 0x353863 | 10 |
| 35 | 0x353864 | 0x35386b | 2 |
| 36 | 0x35386c | 0x35387b | 4 |
| 37 | 0x35387c | 0x35388b | 4 |
| 38 | 0x35388c | 0x3538a7 | 7 |
| 39 | 0x3538a8 | 0x3538b7 | 4 |
| 40 | 0x3538b8 | 0x3538c7 | 4 |
| 41 | 0x3538c8 | 0x3538e3 | 7 |
| 42 | 0x3538e4 | 0x3538e7 | 1 |
| 43 | 0x3538e8 | 0x3538f3 | 3 |
| 44 | 0x3538f4 | 0x35391f | 11 |
| 45 | 0x353920 | 0x353927 | 2 |
| 46 | 0x353928 | 0x35393b | 5 |
| 47 | 0x35393c | 0x35393f | 1 |
| 48 | 0x353940 | 0x3539a7 | 26 |
| 49 | 0x3539a8 | 0x3539ab | 1 |
| 50 | 0x3539ac | 0x3539bb | 4 |
| 51 | 0x3539bc | 0x3539cb | 4 |
| 52 | 0x3539cc | 0x3539cf | 1 |
| 53 | 0x3539d0 | 0x3539d3 | 1 |
| 54 | 0x3539d4 | 0x3539db | 2 |
| 55 | 0x3539dc | 0x353a4b | 28 |
| 56 | 0x353a4c | 0x353a53 | 2 |
| 57 | 0x353a54 | 0x353a67 | 5 |
| 58 | 0x353a68 | 0x353a77 | 4 |
| 59 | 0x353a78 | 0x353ab3 | 15 |
| 60 | 0x353ab4 | 0x353ab7 | 1 |
| 61 | 0x353ab8 | 0x353abb | 1 |
| 62 | 0x353abc | 0x353ac3 | 2 |
| 63 | 0x353ac4 | 0x353acf | 3 |
| 64 | 0x353ad0 | 0x353aff | 12 |
| 65 | 0x353b00 | 0x353b07 | 2 |
| 66 | 0x353b08 | 0x353b1b | 5 |
| 67 | 0x353b1c | 0x353b2b | 4 |
| 68 | 0x353b2c | 0x353b67 | 15 |
| 69 | 0x353b68 | 0x353b6b | 1 |
| 70 | 0x353b6c | 0x353b6f | 1 |
| 71 | 0x353b70 | 0x353b77 | 2 |
| 72 | 0x353b78 | 0x353b83 | 3 |
| 73 | 0x353b84 | 0x353bb3 | 12 |
| 74 | 0x353bb4 | 0x353bb7 | 1 |
| 75 | 0x353bb8 | 0x353bbf | 2 |
| 76 | 0x353bc0 | 0x353bc7 | 2 |
| 77 | 0x353bc8 | 0x353bef | 10 |
| 78 | 0x353bf0 | 0x353c23 | 13 |
| 79 | 0x353c24 | 0x353c4b | 10 |
| 80 | 0x353c4c | 0x353c53 | 2 |
| 81 | 0x353c54 | 0x353c57 | 1 |
| 82 | 0x353c58 | 0x353c5f | 2 |
| 83 | 0x353c60 | 0x353c73 | 5 |
| 84 | 0x353c74 | 0x353c7b | 2 |
| 85 | 0x353c7c | 0x353c87 | 3 |
| 86 | 0x353c88 | 0x353c8b | 1 |
| 87 | 0x353c8c | 0x353c8f | 1 |
| 88 | 0x353c90 | 0x353ccf | 16 |
| 89 | 0x353cd0 | 0x353cdf | 4 |
| 90 | 0x353ce0 | 0x353d03 | 9 |
| 91 | 0x353d04 | 0x353d1b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |
| 0 | 6 |
| 6 | 7 |
| 0 | 8 |
| 0 | 9 |
| 0 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 12 | 16 |
| 16 | 17 |
| 16 | 18 |
| 16 | 19 |
| 16 | 20 |
| 16 | 21 |
| 21 | 22 |
| 21 | 23 |
| 16 | 24 |
| 16 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 29 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 33 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 39 | 42 |
| 42 | 43 |
| 43 | 44 |
| 42 | 45 |
| 45 | 46 |
| 45 | 47 |
| 45 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 49 | 52 |
| 49 | 53 |
| 52 | 54 |
| 48 | 55 |
| 48 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 56 | 60 |
| 56 | 61 |
| 48 | 62 |
| 60 | 63 |
| 48 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 64 | 68 |
| 64 | 69 |
| 68 | 70 |
| 48 | 71 |
| 48 | 72 |
| 48 | 73 |
| 48 | 74 |
| 74 | 75 |
| 74 | 76 |
| 76 | 77 |
| 76 | 78 |
| 38 | 79 |
| 79 | 80 |
| 80 | 81 |
| 81 | 82 |
| 81 | 83 |
| 81 | 84 |
| 38 | 85 |
| 38 | 87 |
| 87 | 88 |
| 38 | 89 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | isNewSelection | bool |
| parameter | this | EmuShader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322a90, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x323030, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x322e80, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x320130, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x31a470, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x320e10, 8) |
| call_arg | callee: (ram, 0x31f0d0, 8) |
| call_arg | callee: (register, 0x40b0, 8) |
| call_arg | callee: (ram, 0x323fd0, 8) |
| call_arg | callee: (register, 0x40b0, 8) |
| call_arg | callee: (ram, 0x32b2c0, 8) |
| call_arg | callee: (ram, 0x31c4a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x327cc0, 8) |
| call_arg | callee: (ram, 0x32fbb0, 8) |
| call_arg | callee: (register, 0x40b0, 8) |
| call_arg | callee: (ram, 0x3285c0, 8) |
| call_arg | callee: (ram, 0x3208c0, 8) |
| call_arg | callee: (ram, 0x32a6d0, 8) |

## Call Graph

```mermaid
flowchart LR
    Select["Select"]
    AssignShader_caller["AssignShader"]
    AssignShader_caller --> Select
    emu_ShaderListCompile_caller["emu_ShaderListCompile"]
    emu_ShaderListCompile_caller --> Select
    GetCurrentObjectMatrix_callee["GetCurrentObjectMatrix"]
    Select -->|"call"| GetCurrentObjectMatrix_callee
    None_callee[""]
    Select --->|"indirect"| None_callee
    GetCurrentViewMatrix_callee["GetCurrentViewMatrix"]
    Select -->|"call"| GetCurrentViewMatrix_callee
    None_callee[""]
    Select --->|"indirect"| None_callee
    GetCurrentProjectionMatrix_callee["GetCurrentProjectionMatrix"]
    Select -->|"call"| GetCurrentProjectionMatrix_callee
    None_callee[""]
    Select --->|"indirect"| None_callee
    GetCurrentTextureMatrix_callee["GetCurrentTextureMatrix"]
    Select -->|"call"| GetCurrentTextureMatrix_callee
    None_callee[""]
    Select --->|"indirect"| None_callee
    emu_GetEnvMapCoefficient_callee["emu_GetEnvMapCoefficient"]
    Select -->|"call"| emu_GetEnvMapCoefficient_callee
    None_callee[""]
    Select --->|"indirect"| None_callee
    emu_DistanceFogIsDirty_callee["emu_DistanceFogIsDirty"]
    Select -->|"call"| emu_DistanceFogIsDirty_callee
    emu_DistanceFogGetParameters_callee["emu_DistanceFogGetParameters"]
    Select -->|"call"| emu_DistanceFogGetParameters_callee
    None_callee[""]
    Select --->|"indirect"| None_callee
    emu_DistanceFogGetColor_callee["emu_DistanceFogGetColor"]
    Select -->|"call"| emu_DistanceFogGetColor_callee
    None_callee[""]
    Select --->|"indirect"| None_callee
    emu_DistanceFogSetDirty_callee["emu_DistanceFogSetDirty"]
    Select -->|"call"| emu_DistanceFogSetDirty_callee
    GetAlphaModulate_callee["GetAlphaModulate"]
    Select -->|"call"| GetAlphaModulate_callee
    None_callee[""]
    Select --->|"indirect"| None_callee
    None_callee[""]
    Select --->|"indirect"| None_callee
    None_callee[""]
    Select --->|"indirect"| None_callee
    None_callee[""]
    Select --->|"indirect"| None_callee
    emu_CameraPositionIsDirty_callee["emu_CameraPositionIsDirty"]
    Select -->|"call"| emu_CameraPositionIsDirty_callee
    emu_GetCameraPosition_callee["emu_GetCameraPosition"]
    Select -->|"call"| emu_GetCameraPosition_callee
    None_callee[""]
    Select --->|"indirect"| None_callee
    emu_CameraPositionSetDirty_callee["emu_CameraPositionSetDirty"]
    Select -->|"call"| emu_CameraPositionSetDirty_callee
    emu_InternalSkinMatricesDirty_callee["emu_InternalSkinMatricesDirty"]
    Select -->|"call"| emu_InternalSkinMatricesDirty_callee
    emu_InternalSkinGetVectorCount_callee["emu_InternalSkinGetVectorCount"]
    Select -->|"call"| emu_InternalSkinGetVectorCount_callee
    emu_InternalSkinGetVectorCount_callee["emu_InternalSkinGetVectorCount"]
    Select -->|"call"| emu_InternalSkinGetVectorCount_callee
    emu_InternalSkinGetMatrices_callee["emu_InternalSkinGetMatrices"]
    Select -->|"call"| emu_InternalSkinGetMatrices_callee
    None_callee[""]
    Select --->|"indirect"| None_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    Select -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    Select -->|"call"| __cxa_guard_release_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    Select -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    Select -->|"call"| __cxa_guard_release_callee
    GetAmbientLightDirty_callee["GetAmbientLightDirty"]
    Select -->|"call"| GetAmbientLightDirty_callee
    GetAmbientLightColor_callee["GetAmbientLightColor"]
    Select -->|"call"| GetAmbientLightColor_callee
    None_callee[""]
    Select --->|"indirect"| None_callee
    GetAmbientLightDirty_callee["GetAmbientLightDirty"]
    Select -->|"call"| GetAmbientLightDirty_callee
    GetLightByType_callee["GetLightByType"]
    Select -->|"call"| GetLightByType_callee
    None_callee[""]
    Select --->|"indirect"| None_callee
    None_callee[""]
    Select --->|"indirect"| None_callee
    None_callee[""]
    Select --->|"indirect"| None_callee
    GetCurrentViewMatrix_callee["GetCurrentViewMatrix"]
    Select -->|"call"| GetCurrentViewMatrix_callee
    GetCurrentProjectionMatrix_callee["GetCurrentProjectionMatrix"]
    Select -->|"call"| GetCurrentProjectionMatrix_callee
    None_callee[""]
    Select --->|"indirect"| None_callee
    None_callee[""]
    Select --->|"indirect"| None_callee
    None_callee[""]
    Select --->|"indirect"| None_callee
    GetLightByType_callee["GetLightByType"]
    Select -->|"call"| GetLightByType_callee
    None_callee[""]
    Select --->|"indirect"| None_callee
    None_callee[""]
    Select --->|"indirect"| None_callee
    None_callee[""]
    Select --->|"indirect"| None_callee
    None_callee[""]
    Select --->|"indirect"| None_callee
    GetLightByType_callee["GetLightByType"]
    Select -->|"call"| GetLightByType_callee
    None_callee[""]
    Select --->|"indirect"| None_callee
    None_callee[""]
    Select --->|"indirect"| None_callee
    None_callee[""]
    Select --->|"indirect"| None_callee
    None_callee[""]
    Select --->|"indirect"| None_callee
    GetMaterialDirty_callee["GetMaterialDirty"]
    Select -->|"call"| GetMaterialDirty_callee
    GetMaterialParameter_callee["GetMaterialParameter"]
    Select -->|"call"| GetMaterialParameter_callee
    None_callee[""]
    Select --->|"indirect"| None_callee
    GetMaterialParameter_callee["GetMaterialParameter"]
    Select -->|"call"| GetMaterialParameter_callee
    None_callee[""]
    Select --->|"indirect"| None_callee
    GetMaterialParameter_callee["GetMaterialParameter"]
    Select -->|"call"| GetMaterialParameter_callee
    None_callee[""]
    Select --->|"indirect"| None_callee
    SetMaterialDirty_callee["SetMaterialDirty"]
    Select -->|"call"| SetMaterialDirty_callee
    GetGlobalColorDirty_callee["GetGlobalColorDirty"]
    Select -->|"call"| GetGlobalColorDirty_callee
    GetAlphaModulate_callee["GetAlphaModulate"]
    Select -->|"call"| GetAlphaModulate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AssignShader` | `EmuShader` | `0x352d60` |
| `emu_ShaderListCompile` | `—` | `0x354060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCurrentObjectMatrix` | `—` | `0x322a90` | `0x3535a8` | No | Yes | GetCurrentObjectMatrix |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3535d0` | Yes | No |  |
| `GetCurrentViewMatrix` | `—` | `0x323030` | `0x3535d8` | No | Yes | GetCurrentViewMatrix |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x353600` | Yes | No |  |
| `GetCurrentProjectionMatrix` | `—` | `0x322e80` | `0x353608` | No | Yes | GetCurrentProjectionMatrix |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x353630` | Yes | No |  |
| `GetCurrentTextureMatrix` | `—` | `0x320130` | `0x353640` | No | Yes | GetCurrentTextureMatrix |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x35365c` | Yes | No |  |
| `emu_GetEnvMapCoefficient` | `—` | `0x31a470` | `0x353674` | No | Yes | emu_GetEnvMapCoefficient |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3536a8` | Yes | No |  |
| `emu_DistanceFogIsDirty` | `—` | `0x320e10` | `0x3536c0` | No | Yes | emu_DistanceFogIsDirty |
| `emu_DistanceFogGetParameters` | `—` | `0x31f0d0` | `0x3536d8` | No | Yes | emu_DistanceFogGetParameters |
| `(register, 0x40b0, 8)` | `—` | `(register, 0x40b0, 8)` | `0x3536ec` | Yes | No |  |
| `emu_DistanceFogGetColor` | `—` | `0x323fd0` | `0x3536fc` | No | Yes | emu_DistanceFogGetColor |
| `(register, 0x40b0, 8)` | `—` | `(register, 0x40b0, 8)` | `0x353710` | Yes | No |  |
| `emu_DistanceFogSetDirty` | `—` | `0x32b2c0` | `0x353718` | No | Yes | emu_DistanceFogSetDirty |
| `GetAlphaModulate` | `—` | `0x31c4a0` | `0x353728` | No | Yes | GetAlphaModulate |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x353748` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x353770` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3537a0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3537c8` | Yes | No |  |
| `emu_CameraPositionIsDirty` | `—` | `0x327cc0` | `0x3537e0` | No | Yes | emu_CameraPositionIsDirty |
| `emu_GetCameraPosition` | `—` | `0x32fbb0` | `0x3537fc` | No | Yes | emu_GetCameraPosition |
| `(register, 0x40b0, 8)` | `—` | `(register, 0x40b0, 8)` | `0x353810` | Yes | No |  |
| `emu_CameraPositionSetDirty` | `—` | `0x3285c0` | `0x353818` | No | Yes | emu_CameraPositionSetDirty |
| `emu_InternalSkinMatricesDirty` | `—` | `0x3208c0` | `0x35382c` | No | Yes | emu_InternalSkinMatricesDirty |
| `emu_InternalSkinGetVectorCount` | `—` | `0x32a6d0` | `0x353834` | No | Yes | emu_InternalSkinGetVectorCount |
| `emu_InternalSkinGetVectorCount` | `—` | `0x32a6d0` | `0x353848` | No | Yes | emu_InternalSkinGetVectorCount |
| `emu_InternalSkinGetMatrices` | `—` | `0x31ece0` | `0x353850` | No | Yes | emu_InternalSkinGetMatrices |
| `(register, 0x40b8, 8)` | `—` | `(register, 0x40b8, 8)` | `0x353860` | Yes | No |  |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x353884` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x3538a4` | No | Yes | __cxa_guard_release |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x3538c0` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x3538e0` | No | Yes | __cxa_guard_release |
| `GetAmbientLightDirty` | `—` | `0x329730` | `0x3538e8` | No | Yes | GetAmbientLightDirty |
| `GetAmbientLightColor` | `—` | `0x32a2b0` | `0x353900` | No | Yes | GetAmbientLightColor |
| `(register, 0x40b0, 8)` | `—` | `(register, 0x40b0, 8)` | `0x353914` | Yes | No |  |
| `GetAmbientLightDirty` | `—` | `0x329730` | `0x353918` | No | Yes | GetAmbientLightDirty |
| `GetLightByType` | `—` | `0x31d2c0` | `0x353930` | No | Yes | GetLightByType |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x35395c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x353980` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x35399c` | Yes | No |  |
| `GetCurrentViewMatrix` | `—` | `0x323030` | `0x3539ac` | No | Yes | GetCurrentViewMatrix |
| `GetCurrentProjectionMatrix` | `—` | `0x322e80` | `0x3539bc` | No | Yes | GetCurrentProjectionMatrix |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x353a0c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x353a28` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x353a44` | Yes | No |  |
| `GetLightByType` | `—` | `0x31d2c0` | `0x353a5c` | No | Yes | GetLightByType |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x353a88` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x353aa8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x353adc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x353af8` | Yes | No |  |
| `GetLightByType` | `—` | `0x31d2c0` | `0x353b10` | No | Yes | GetLightByType |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x353b3c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x353b5c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x353b90` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x353bac` | Yes | No |  |
| `GetMaterialDirty` | `—` | `0x32b950` | `0x353bb8` | No | Yes | GetMaterialDirty |
| `GetMaterialParameter` | `—` | `0x3211c0` | `0x353bd8` | No | Yes | GetMaterialParameter |
| `(register, 0x40b0, 8)` | `—` | `(register, 0x40b0, 8)` | `0x353bec` | Yes | No |  |
| `GetMaterialParameter` | `—` | `0x3211c0` | `0x353c00` | No | Yes | GetMaterialParameter |
| `(register, 0x40b0, 8)` | `—` | `(register, 0x40b0, 8)` | `0x353c14` | Yes | No |  |
| `GetMaterialParameter` | `—` | `0x3211c0` | `0x353c34` | No | Yes | GetMaterialParameter |
| `(register, 0x40b0, 8)` | `—` | `(register, 0x40b0, 8)` | `0x353c48` | Yes | No |  |
| `SetMaterialDirty` | `—` | `0x324720` | `0x353c50` | No | Yes | SetMaterialDirty |
| `GetGlobalColorDirty` | `—` | `0x31d7b0` | `0x353c7c` | No | Yes | GetGlobalColorDirty |
| `GetAlphaModulate` | `—` | `0x31c4a0` | `0x353c8c` | No | Yes | GetAlphaModulate |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x353cb0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x353ccc` | Yes | No |  |
| `GetGlobalColor` | `—` | `0x3274a0` | `0x353cec` | No | Yes | GetGlobalColor |
| `(register, 0x40a0, 8)` | `—` | `(register, 0x40a0, 8)` | `0x353cf8` | Yes | No |  |
| `GetGlobalColorDirty` | `—` | `0x31d7b0` | `0x353cfc` | No | Yes | GetGlobalColorDirty |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867938` | — | — | INDIRECTION | No | Yes |
| `0x88b098` | — | — | DATA | No | Yes |
| `0x353190` | EmuShader::AssignShader | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3531a0` | EmuShader::AssignShader | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3541d4` | emu_ShaderListCompile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3530c8` | EmuShader::AssignShader | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `EmuShader`

```mermaid
classDiagram
    class EmuShader {
        RQShader * shader
        bool ownsShader
        uint programFlags
        uint pCodeHash
        uint vCodeHash
        EmuShader()
        RecompileShaders()
        ~EmuShader()
        AssignShader()
        AssignShader()
    }
    note "No inheritance relations found"
```

