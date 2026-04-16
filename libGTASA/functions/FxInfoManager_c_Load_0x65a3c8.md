# Function: `Load`

> **Qualified Name:** `FxInfoManager_c::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65a3c8` |
| **Signature** | `void Load(FxInfoManager_c * this, u_native fileId, int32 version)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoManager_c` |
| **Class** | `FxInfoManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 621 |
| **Body Range** | `0x65a3c8` .. `0x65ad7b` |

## Function Metadata

**Comment:**

fxLoad.cpp:516
DWARF DIE: c25374
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Load(FxInfoManager_c * this, u_native fileId, int32 version)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65a3c8
 * Qualified namespace: FxInfoManager_c
 * Class / struct (namespace): FxInfoManager_c
 * Signature: void Load(FxInfoManager_c * this, u_native fileId, int32 version)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ReadLine @ 0x31a710 | (global)
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: GetMem @ 0x319440 | FxMemoryPool_c
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: AddFxInfo @ 0x31dd10 | FxInfoManager_c
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: FxInfo_c * | FxInfo_c
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: ushort | ushort
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: FxInfoManager_c * | FxInfoManager_c
 */

/* fxLoad.cpp:516
   DWARF DIE: c25374
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Load(FxInfoManager_c * this, u_native fileId, int32 version) */

void __thiscall FxInfoManager_c::Load(FxInfoManager_c *this,u_native fileId,int32 version)

{
  ushort uVar1;
  long lVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  FxInfo_c **ppFVar6;
  FxInfo_c *pFVar7;
  int32 type;
  long lVar8;
  char cVar9;
  long lVar10;
  int local_1ec;
  char acStack_1e8 [128];
  char acStack_168 [264];
  
                    /* Unresolved local var: char[256] lineBuff@[DW_OP_breg31(sp): +152]
                       Unresolved local var: char[128] charBuff@[DW_OP_breg31(sp): +24]
                       Unresolved local var: int32 i@[???] */
  lVar2 = tpidr_el0;
  lVar8 = *(long *)(lVar2 + 0x28);
  ReadLine(fileId,acStack_168,0x100);
  ReadLine(fileId,acStack_168,0x100);
  sscanf(acStack_168,"%s %d",acStack_1e8,&this->m_numFxInfos);
  this->m_movementOffset = -1;
  this->m_renderOffset = -1;
  ppFVar6 = (FxInfo_c **)FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,this->m_numFxInfos << 3,4);
  iVar4 = this->m_numFxInfos;
  this->m_fxInfoPtrs = ppFVar6;
  if (0 < iVar4) {
    lVar10 = 0;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 timeMode@[???] */
      local_1ec = 1;
      ReadLine(fileId,acStack_168,0x100);
      sscanf(acStack_168,"%s",acStack_1e8);
      iVar4 = strcmp(acStack_1e8,"FX_INFO_EMRATE_DATA:");
      if (iVar4 == 0) {
        type = 0x1001;
LAB_0065ac7c:
        pFVar7 = AddFxInfo(this,type);
        this->m_fxInfoPtrs[lVar10] = pFVar7;
        (*this->m_fxInfoPtrs[lVar10]->_vptr_FxInfo_c[2])
                  (this->m_fxInfoPtrs[lVar10],fileId,(ulong)(uint)version);
        bVar3 = ReadLine(fileId,acStack_168,0x100);
        ppFVar6 = (FxInfo_c **)(ulong)bVar3;
      }
      else {
        iVar4 = strcmp(acStack_1e8,"FX_INFO_EMSIZE_DATA:");
        if (iVar4 == 0) {
          type = 0x1004;
          goto LAB_0065ac7c;
        }
        iVar4 = strcmp(acStack_1e8,"FX_INFO_EMSPEED_DATA:");
        if (iVar4 == 0) {
          type = 0x1008;
          goto LAB_0065ac7c;
        }
        iVar4 = strcmp(acStack_1e8,"FX_INFO_EMDIR_DATA:");
        if (iVar4 == 0) {
          type = 0x1010;
          goto LAB_0065ac7c;
        }
        iVar4 = strcmp(acStack_1e8,"FX_INFO_EMANGLE_DATA:");
        if (iVar4 == 0) {
          type = 0x1020;
          goto LAB_0065ac7c;
        }
        iVar4 = strcmp(acStack_1e8,"FX_INFO_EMLIFE_DATA:");
        if (iVar4 == 0) {
          type = 0x1040;
          goto LAB_0065ac7c;
        }
        iVar4 = strcmp(acStack_1e8,"FX_INFO_EMPOS_DATA:");
        if (iVar4 == 0) {
          type = 0x1080;
          goto LAB_0065ac7c;
        }
        iVar4 = strcmp(acStack_1e8,"FX_INFO_EMWEATHER_DATA:");
        if (iVar4 == 0) {
          type = 0x1100;
          goto LAB_0065ac7c;
        }
        iVar4 = strcmp(acStack_1e8,"FX_INFO_EMROTATION_DATA:");
        if (iVar4 == 0) {
          type = 0x1200;
          goto LAB_0065ac7c;
        }
        iVar4 = strcmp(acStack_1e8,"FX_INFO_NOISE_DATA:");
        if (iVar4 == 0) {
          if (0 < version) {
            ReadLine(fileId,acStack_168,0x100);
            sscanf(acStack_168,"%s %d",acStack_1e8,&local_1ec);
          }
          type = 0x2001;
          goto LAB_0065ac7c;
        }
        iVar4 = strcmp(acStack_1e8,"FX_INFO_FORCE_DATA:");
        if (iVar4 == 0) {
          if (0 < version) {
            ReadLine(fileId,acStack_168,0x100);
            sscanf(acStack_168,"%s %d",acStack_1e8,&local_1ec);
          }
          type = 0x2002;
          goto LAB_0065ac7c;
        }
        iVar4 = strcmp(acStack_1e8,"FX_INFO_FRICTION_DATA:");
        if (iVar4 == 0) {
          if (0 < version) {
            ReadLine(fileId,acStack_168,0x100);
            sscanf(acStack_168,"%s %d",acStack_1e8,&local_1ec);
          }
          type = 0x2004;
          goto LAB_0065ac7c;
        }
        iVar4 = strcmp(acStack_1e8,"FX_INFO_ATTRACTPT_DATA:");
        if (iVar4 == 0) {
          if (0 < version) {
            ReadLine(fileId,acStack_168,0x100);
            sscanf(acStack_168,"%s %d",acStack_1e8,&local_1ec);
          }
          type = 0x2008;
          goto LAB_0065ac7c;
        }
        iVar4 = strcmp(acStack_1e8,"FX_INFO_ATTRACTLINE_DATA:");
        if (iVar4 == 0) {
          if (0 < version) {
            ReadLine(fileId,acStack_168,0x100);
            sscanf(acStack_168,"%s %d",acStack_1e8,&local_1ec);
          }
          type = 0x2010;
          goto LAB_0065ac7c;
        }
        iVar4 = strcmp(acStack_1e8,"FX_INFO_GROUNDCOLLIDE_DATA:");
        if (iVar4 == 0) {
          if (0 < version) {
            ReadLine(fileId,acStack_168,0x100);
            sscanf(acStack_168,"%s %d",acStack_1e8,&local_1ec);
          }
          type = 0x2020;
          goto LAB_0065ac7c;
        }
        iVar4 = strcmp(acStack_1e8,"FX_INFO_WIND_DATA:");
        if (iVar4 == 0) {
          if (0 < version) {
            ReadLine(fileId,acStack_168,0x100);
            sscanf(acStack_168,"%s %d",acStack_1e8,&local_1ec);
          }
          type = 0x2040;
          goto LAB_0065ac7c;
        }
        iVar4 = strcmp(acStack_1e8,"FX_INFO_JITTER_DATA:");
        if (iVar4 == 0) {
          if (0 < version) {
            ReadLine(fileId,acStack_168,0x100);
            sscanf(acStack_168,"%s %d",acStack_1e8,&local_1ec);
          }
          type = 0x2080;
          goto LAB_0065ac7c;
        }
        iVar4 = strcmp(acStack_1e8,"FX_INFO_ROTSPEED_DATA:");
        if (iVar4 == 0) {
          if (0 < version) {
            ReadLine(fileId,acStack_168,0x100);
            sscanf(acStack_168,"%s %d",acStack_1e8,&local_1ec);
          }
          type = 0x2100;
          goto LAB_0065ac7c;
        }
        iVar4 = strcmp(acStack_1e8,"FX_INFO_FLOAT_DATA:");
        if (iVar4 == 0) {
          if (0 < version) {
            ReadLine(fileId,acStack_168,0x100);
            sscanf(acStack_168,"%s %d",acStack_1e8,&local_1ec);
          }
          type = 0x2200;
          goto LAB_0065ac7c;
        }
        iVar4 = strcmp(acStack_1e8,"FX_INFO_UNDERWATER_DATA:");
        if (iVar4 == 0) {
          if (0 < version) {
            ReadLine(fileId,acStack_168,0x100);
            sscanf(acStack_168,"%s %d",acStack_1e8,&local_1ec);
          }
          type = 0x2400;
          goto LAB_0065ac7c;
        }
        iVar4 = strcmp(acStack_1e8,"FX_INFO_COLOUR_DATA:");
        if (iVar4 == 0) {
          if (0 < version) {
            ReadLine(fileId,acStack_168,0x100);
            sscanf(acStack_168,"%s %d",acStack_1e8,&local_1ec);
          }
          type = 0x4001;
          goto LAB_0065ac7c;
        }
        iVar4 = strcmp(acStack_1e8,"FX_INFO_SIZE_DATA:");
        if (iVar4 == 0) {
          if (0 < version) {
            ReadLine(fileId,acStack_168,0x100);
            sscanf(acStack_168,"%s %d",acStack_1e8,&local_1ec);
          }
          type = 0x4002;
          goto LAB_0065ac7c;
        }
        iVar4 = strcmp(acStack_1e8,"FX_INFO_SPRITERECT_DATA:");
        if (iVar4 == 0) {
          if (0 < version) {
            ReadLine(fileId,acStack_168,0x100);
            sscanf(acStack_168,"%s %d",acStack_1e8,&local_1ec);
          }
          type = 0x4004;
          goto LAB_0065ac7c;
        }
        iVar4 = strcmp(acStack_1e8,"FX_INFO_HEATHAZE_DATA:");
        if (iVar4 == 0) {
          if (0 < version) {
            ReadLine(fileId,acStack_168,0x100);
            sscanf(acStack_168,"%s %d",acStack_1e8,&local_1ec);
          }
          type = 0x4008;
          goto LAB_0065ac7c;
        }
        iVar4 = strcmp(acStack_1e8,"FX_INFO_TRAIL_DATA:");
        if (iVar4 == 0) {
          if (0 < version) {
            ReadLine(fileId,acStack_168,0x100);
            sscanf(acStack_168,"%s %d",acStack_1e8,&local_1ec);
          }
          type = 0x4010;
          goto LAB_0065ac7c;
        }
        iVar4 = strcmp(acStack_1e8,"FX_INFO_FLAT_DATA:");
        if (iVar4 == 0) {
          if (0 < version) {
            ReadLine(fileId,acStack_168,0x100);
            sscanf(acStack_168,"%s %d",acStack_1e8,&local_1ec);
          }
          type = 0x4020;
          goto LAB_0065ac7c;
        }
        iVar4 = strcmp(acStack_1e8,"FX_INFO_DIR_DATA:");
        if (iVar4 == 0) {
          if (0 < version) {
            ReadLine(fileId,acStack_168,0x100);
            sscanf(acStack_168,"%s %d",acStack_1e8,&local_1ec);
          }
          type = 0x4040;
          goto LAB_0065ac7c;
        }
        iVar4 = strcmp(acStack_1e8,"FX_INFO_ANIMTEX_DATA:");
        if (iVar4 == 0) {
          if (0 < version) {
            ReadLine(fileId,acStack_168,0x100);
            sscanf(acStack_168,"%s %d",acStack_1e8,&local_1ec);
          }
          type = 0x4080;
          goto LAB_0065ac7c;
        }
        iVar4 = strcmp(acStack_1e8,"FX_INFO_COLOURRANGE_DATA:");
        if (iVar4 == 0) {
          if (0 < version) {
            ReadLine(fileId,acStack_168,0x100);
            sscanf(acStack_168,"%s %d",acStack_1e8,&local_1ec);
          }
          type = 0x4100;
          goto LAB_0065ac7c;
        }
        iVar4 = strcmp(acStack_1e8,"FX_INFO_SELFLIT_DATA:");
        if (iVar4 == 0) {
          if (0 < version) {
            ReadLine(fileId,acStack_168,0x100);
            sscanf(acStack_168,"%s %d",acStack_1e8,&local_1ec);
          }
          type = 0x4200;
          goto LAB_0065ac7c;
        }
        iVar4 = strcmp(acStack_1e8,"FX_INFO_COLOURBRIGHT_DATA:");
        if (iVar4 == 0) {
          if (0 < version) {
            ReadLine(fileId,acStack_168,0x100);
            sscanf(acStack_168,"%s %d",acStack_1e8,&local_1ec);
          }
          type = 0x4400;
          goto LAB_0065ac7c;
        }
        uVar5 = strcmp(acStack_1e8,"FX_INFO_SMOKE_DATA:");
        ppFVar6 = (FxInfo_c **)(ulong)uVar5;
        if (uVar5 == 0) {
          if (0 < version) {
            ReadLine(fileId,acStack_168,0x100);
            sscanf(acStack_168,"%s %d",acStack_1e8,&local_1ec);
          }
          type = 0x8001;
          goto LAB_0065ac7c;
        }
      }
      this->m_fxInfoPtrs[lVar10]->m_timeModeParticle = (bool8)local_1ec;
      uVar1 = this->m_fxInfoPtrs[lVar10]->m_type;
      if ((uVar1 >> 0xc & 1) == 0) {
        if ((uVar1 >> 0xd & 1) == 0) {
          if (((uVar1 & 0xc000) != 0) && (this->m_renderOffset == -1)) {
            this->m_renderOffset = (int8)lVar10;
          }
        }
        else if (this->m_movementOffset == -1) {
          this->m_movementOffset = (int8)lVar10;
        }
      }
      iVar4 = this->m_numFxInfos;
      lVar10 = lVar10 + 1;
    } while (lVar10 < iVar4);
  }
  cVar9 = this->m_renderOffset;
  if (this->m_renderOffset == -1) {
    this->m_renderOffset = (char)iVar4;
    cVar9 = (char)iVar4;
  }
  if (this->m_movementOffset == -1) {
    this->m_movementOffset = cVar9;
  }
  if (*(long *)(lVar2 + 0x28) != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(ppFVar6);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65a3e8` | **CALLOTHER** | `(unique, 0x10000318, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x65a3ec` | **INT_ADD** | `(unique, 0x10000b7d, 8)` | `(unique, 0x10000318, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x65a3ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x65a3ec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000b7d, 8)` | Type cast without changing bit representation |
| 4 | `0x65a3f4` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x10000b85, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x65a3f4` | **CAST** | `(unique, 0x10000b85, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 6 | `0x65a400` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x65a410` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 8 | `0x65a410` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x65a414` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x65a420` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 11 | `0x65a420` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x65a42c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x65a430` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x65a438` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100003f2, 8), (u...` | Direct function call |
| 15 | `0x65a438` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x65a438` | **COPY** | `(unique, 0x100003f2, 8)` | `(const, 0x857df1, 8)` | Direct copy/assignment of a value |
| 17 | `0x65a438` | **PTRSUB** | `(unique, 0x10000b89, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x65a43c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000069a, 8)` | Load value from memory address |
| 19 | `0x65a43c` | **PTRSUB** | `(unique, 0x1000069a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x65a444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b6b, 8), (const, 0xff, 1)` | Store value to memory address |
| 21 | `0x65a444` | **PTRSUB** | `(unique, 0x10000b6b, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x65a444` | **PTRSUB** | `(unique, 0x10000b73, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x65a444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b73, 8), (const, 0xff, 1)` | Store value to memory address |
| 24 | `0x65a44c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Left bit shift |
| 25 | `0x65a45c` | **CALL** | `(unique, 0x10000b91, 8)` | `(ram, 0x319440, 8), (unique, 0x10000672, 8), (unique, 0x4fd00, 4), (c...` | Direct function call |
| 26 | `0x65a45c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x65a45c` | **PTRSUB** | `(unique, 0x1000066a, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x65a45c` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(unique, 0x1000066a, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x65a45c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b91, 8)` | Type cast without changing bit representation |
| 30 | `0x65a460` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006b2, 8)` | Load value from memory address |
| 31 | `0x65a460` | **PTRSUB** | `(unique, 0x100006b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x65a464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 33 | `0x65a464` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x65a46c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 35 | `0x65a46c` | **CBRANCH** | `` | `(ram, 0x65ad24, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 36 | `0x65a480` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x65a498` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x65a498` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x65a4a4` | **COPY** | `(stack, 0xfffffffffffffe14, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 40 | `0x65a4a8` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 41 | `0x65a4a8` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x65a4ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x65a4b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x65a4b8` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100003e2, 8), (u...` | Direct function call |
| 45 | `0x65a4b8` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x65a4b8` | **COPY** | `(unique, 0x100003e2, 8)` | `(const, 0x8362cc, 8)` | Direct copy/assignment of a value |
| 47 | `0x65a4bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x65a4c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x1000056a, 8)` | Direct function call |
| 49 | `0x65a4c4` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x65a4c4` | **COPY** | `(unique, 0x1000056a, 8)` | `(const, 0x85934a, 8)` | Direct copy/assignment of a value |
| 51 | `0x65a4c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 52 | `0x65a4c8` | **CBRANCH** | `` | `(ram, 0x65a768, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x65a4cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x65a4d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000572, 8)` | Direct function call |
| 55 | `0x65a4d4` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x65a4d4` | **COPY** | `(unique, 0x10000572, 8)` | `(const, 0x85935f, 8)` | Direct copy/assignment of a value |
| 57 | `0x65a4d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 58 | `0x65a4d8` | **CBRANCH** | `` | `(ram, 0x65a770, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 59 | `0x65a4dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x65a4e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x1000057a, 8)` | Direct function call |
| 61 | `0x65a4e4` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x65a4e4` | **COPY** | `(unique, 0x1000057a, 8)` | `(const, 0x859374, 8)` | Direct copy/assignment of a value |
| 63 | `0x65a4e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 64 | `0x65a4e8` | **CBRANCH** | `` | `(ram, 0x65a778, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 65 | `0x65a4f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x65a4f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000582, 8)` | Direct function call |
| 67 | `0x65a4f8` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x65a4f8` | **COPY** | `(unique, 0x10000582, 8)` | `(const, 0x85938a, 8)` | Direct copy/assignment of a value |
| 69 | `0x65a4fc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 70 | `0x65a4fc` | **CBRANCH** | `` | `(ram, 0x65a780, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x65a504` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x65a50c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x1000058a, 8)` | Direct function call |
| 73 | `0x65a50c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x65a50c` | **COPY** | `(unique, 0x1000058a, 8)` | `(const, 0x85939e, 8)` | Direct copy/assignment of a value |
| 75 | `0x65a510` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 76 | `0x65a510` | **CBRANCH** | `` | `(ram, 0x65a788, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 77 | `0x65a518` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x65a520` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000592, 8)` | Direct function call |
| 79 | `0x65a520` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x65a520` | **COPY** | `(unique, 0x10000592, 8)` | `(const, 0x8593b4, 8)` | Direct copy/assignment of a value |
| 81 | `0x65a524` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 82 | `0x65a524` | **CBRANCH** | `` | `(ram, 0x65a790, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 83 | `0x65a52c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x65a534` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x1000059a, 8)` | Direct function call |
| 85 | `0x65a534` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x65a534` | **COPY** | `(unique, 0x1000059a, 8)` | `(const, 0x8593c9, 8)` | Direct copy/assignment of a value |
| 87 | `0x65a538` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 88 | `0x65a538` | **CBRANCH** | `` | `(ram, 0x65a798, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 89 | `0x65a540` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x65a548` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100005a2, 8)` | Direct function call |
| 91 | `0x65a548` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x65a548` | **COPY** | `(unique, 0x100005a2, 8)` | `(const, 0x8593dd, 8)` | Direct copy/assignment of a value |
| 93 | `0x65a54c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 94 | `0x65a54c` | **CBRANCH** | `` | `(ram, 0x65a7a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 95 | `0x65a554` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x65a55c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100005aa, 8)` | Direct function call |
| 97 | `0x65a55c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x65a55c` | **COPY** | `(unique, 0x100005aa, 8)` | `(const, 0x8593f5, 8)` | Direct copy/assignment of a value |
| 99 | `0x65a560` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 100 | `0x65a560` | **CBRANCH** | `` | `(ram, 0x65a7a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 101 | `0x65a568` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x65a570` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100005b2, 8)` | Direct function call |
| 103 | `0x65a570` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x65a570` | **COPY** | `(unique, 0x100005b2, 8)` | `(const, 0x85940e, 8)` | Direct copy/assignment of a value |
| 105 | `0x65a574` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 106 | `0x65a574` | **CBRANCH** | `` | `(ram, 0x65a7b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 107 | `0x65a57c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x65a584` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100005ba, 8)` | Direct function call |
| 109 | `0x65a584` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x65a584` | **COPY** | `(unique, 0x100005ba, 8)` | `(const, 0x859422, 8)` | Direct copy/assignment of a value |
| 111 | `0x65a588` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 112 | `0x65a588` | **CBRANCH** | `` | `(ram, 0x65a7e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 113 | `0x65a590` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x65a598` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100005c2, 8)` | Direct function call |
| 115 | `0x65a598` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x65a598` | **COPY** | `(unique, 0x100005c2, 8)` | `(const, 0x859436, 8)` | Direct copy/assignment of a value |
| 117 | `0x65a59c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 118 | `0x65a59c` | **CBRANCH** | `` | `(ram, 0x65a820, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 119 | `0x65a5a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x65a5ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100005ca, 8)` | Direct function call |
| 121 | `0x65a5ac` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x65a5ac` | **COPY** | `(unique, 0x100005ca, 8)` | `(const, 0x85944d, 8)` | Direct copy/assignment of a value |
| 123 | `0x65a5b0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 124 | `0x65a5b0` | **CBRANCH** | `` | `(ram, 0x65a858, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 125 | `0x65a5b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x65a5c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100005d2, 8)` | Direct function call |
| 127 | `0x65a5c0` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x65a5c0` | **COPY** | `(unique, 0x100005d2, 8)` | `(const, 0x859465, 8)` | Direct copy/assignment of a value |
| 129 | `0x65a5c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 130 | `0x65a5c4` | **CBRANCH** | `` | `(ram, 0x65a890, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 131 | `0x65a5cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x65a5d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100005da, 8)` | Direct function call |
| 133 | `0x65a5d4` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x65a5d4` | **COPY** | `(unique, 0x100005da, 8)` | `(const, 0x85947f, 8)` | Direct copy/assignment of a value |
| 135 | `0x65a5d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 136 | `0x65a5d8` | **CBRANCH** | `` | `(ram, 0x65a8c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 137 | `0x65a5e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x65a5e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100005e2, 8)` | Direct function call |
| 139 | `0x65a5e8` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x65a5e8` | **COPY** | `(unique, 0x100005e2, 8)` | `(const, 0x85949b, 8)` | Direct copy/assignment of a value |
| 141 | `0x65a5ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 142 | `0x65a5ec` | **CBRANCH** | `` | `(ram, 0x65a900, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 143 | `0x65a5f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x65a5fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100005ea, 8)` | Direct function call |
| 145 | `0x65a5fc` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x65a5fc` | **COPY** | `(unique, 0x100005ea, 8)` | `(const, 0x8594ae, 8)` | Direct copy/assignment of a value |
| 147 | `0x65a600` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 148 | `0x65a600` | **CBRANCH** | `` | `(ram, 0x65a938, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 149 | `0x65a608` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x65a610` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100005f2, 8)` | Direct function call |
| 151 | `0x65a610` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x65a610` | **COPY** | `(unique, 0x100005f2, 8)` | `(const, 0x8594c3, 8)` | Direct copy/assignment of a value |
| 153 | `0x65a614` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 154 | `0x65a614` | **CBRANCH** | `` | `(ram, 0x65a970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 155 | `0x65a61c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x65a624` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100005fa, 8)` | Direct function call |
| 157 | `0x65a624` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x65a624` | **COPY** | `(unique, 0x100005fa, 8)` | `(const, 0x8594da, 8)` | Direct copy/assignment of a value |
| 159 | `0x65a628` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 160 | `0x65a628` | **CBRANCH** | `` | `(ram, 0x65a9a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 161 | `0x65a630` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x65a638` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000602, 8)` | Direct function call |
| 163 | `0x65a638` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x65a638` | **COPY** | `(unique, 0x10000602, 8)` | `(const, 0x8594ee, 8)` | Direct copy/assignment of a value |
| 165 | `0x65a63c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 166 | `0x65a63c` | **CBRANCH** | `` | `(ram, 0x65a9e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 167 | `0x65a644` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x65a64c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x1000060a, 8)` | Direct function call |
| 169 | `0x65a64c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x65a64c` | **COPY** | `(unique, 0x1000060a, 8)` | `(const, 0x859507, 8)` | Direct copy/assignment of a value |
| 171 | `0x65a650` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 172 | `0x65a650` | **CBRANCH** | `` | `(ram, 0x65aa18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 173 | `0x65a658` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x65a660` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000612, 8)` | Direct function call |
| 175 | `0x65a660` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x65a660` | **COPY** | `(unique, 0x10000612, 8)` | `(const, 0x85951c, 8)` | Direct copy/assignment of a value |
| 177 | `0x65a664` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 178 | `0x65a664` | **CBRANCH** | `` | `(ram, 0x65aa50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 179 | `0x65a66c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x65a674` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x1000061a, 8)` | Direct function call |
| 181 | `0x65a674` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x65a674` | **COPY** | `(unique, 0x1000061a, 8)` | `(const, 0x85952f, 8)` | Direct copy/assignment of a value |
| 183 | `0x65a678` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 184 | `0x65a678` | **CBRANCH** | `` | `(ram, 0x65aa88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 185 | `0x65a680` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x65a688` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000622, 8)` | Direct function call |
| 187 | `0x65a688` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x65a688` | **COPY** | `(unique, 0x10000622, 8)` | `(const, 0x859548, 8)` | Direct copy/assignment of a value |
| 189 | `0x65a68c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 190 | `0x65a68c` | **CBRANCH** | `` | `(ram, 0x65aac0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 191 | `0x65a694` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x65a69c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x1000062a, 8)` | Direct function call |
| 193 | `0x65a69c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x65a69c` | **COPY** | `(unique, 0x1000062a, 8)` | `(const, 0x85955f, 8)` | Direct copy/assignment of a value |
| 195 | `0x65a6a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 196 | `0x65a6a0` | **CBRANCH** | `` | `(ram, 0x65aaf8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 197 | `0x65a6a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x65a6b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000632, 8)` | Direct function call |
| 199 | `0x65a6b0` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x65a6b0` | **COPY** | `(unique, 0x10000632, 8)` | `(const, 0x859573, 8)` | Direct copy/assignment of a value |
| 201 | `0x65a6b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 202 | `0x65a6b4` | **CBRANCH** | `` | `(ram, 0x65ab30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 203 | `0x65a6bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x65a6c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x1000063a, 8)` | Direct function call |
| 205 | `0x65a6c4` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x65a6c4` | **COPY** | `(unique, 0x1000063a, 8)` | `(const, 0x859586, 8)` | Direct copy/assignment of a value |
| 207 | `0x65a6c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 208 | `0x65a6c8` | **CBRANCH** | `` | `(ram, 0x65ab68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 209 | `0x65a6d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x65a6d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000642, 8)` | Direct function call |
| 211 | `0x65a6d8` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x65a6d8` | **COPY** | `(unique, 0x10000642, 8)` | `(const, 0x859598, 8)` | Direct copy/assignment of a value |
| 213 | `0x65a6dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 214 | `0x65a6dc` | **CBRANCH** | `` | `(ram, 0x65aba0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 215 | `0x65a6e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x65a6ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x1000064a, 8)` | Direct function call |
| 217 | `0x65a6ec` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x65a6ec` | **COPY** | `(unique, 0x1000064a, 8)` | `(const, 0x8595ae, 8)` | Direct copy/assignment of a value |
| 219 | `0x65a6f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 220 | `0x65a6f0` | **CBRANCH** | `` | `(ram, 0x65abd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 221 | `0x65a6f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x65a700` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000652, 8)` | Direct function call |
| 223 | `0x65a700` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x65a700` | **COPY** | `(unique, 0x10000652, 8)` | `(const, 0x8595c8, 8)` | Direct copy/assignment of a value |
| 225 | `0x65a704` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 226 | `0x65a704` | **CBRANCH** | `` | `(ram, 0x65ac10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 227 | `0x65a70c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x65a714` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x1000065a, 8)` | Direct function call |
| 229 | `0x65a714` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x65a714` | **COPY** | `(unique, 0x1000065a, 8)` | `(const, 0x8595de, 8)` | Direct copy/assignment of a value |
| 231 | `0x65a718` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 232 | `0x65a718` | **CBRANCH** | `` | `(ram, 0x65ac48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 233 | `0x65a720` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x65a728` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000662, 8)` | Direct function call |
| 235 | `0x65a728` | **INT_ZEXT** | `(unique, 0x10000b99, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 236 | `0x65a728` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x65a728` | **COPY** | `(unique, 0x10000662, 8)` | `(const, 0x8595f9, 8)` | Direct copy/assignment of a value |
| 238 | `0x65a728` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b99, 8)` | Type cast without changing bit representation |
| 239 | `0x65a72c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 240 | `0x65a72c` | **CBRANCH** | `` | `(ram, 0x65acbc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 241 | `0x65a734` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 242 | `0x65a734` | **CBRANCH** | `` | `(ram, 0x65a760, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 243 | `0x65a738` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x65a744` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 245 | `0x65a744` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x65a74c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x65a750` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x65a754` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe14, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x65a75c` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000402, 8), (u...` | Direct function call |
| 250 | `0x65a75c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x65a75c` | **COPY** | `(unique, 0x10000402, 8)` | `(const, 0x857df1, 8)` | Direct copy/assignment of a value |
| 252 | `0x65a760` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x8001, 4)` | Direct copy/assignment of a value |
| 253 | `0x65a760` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x65a764` | **BRANCH** | `` | `(ram, 0x65ac7c, 1)` | Unconditional jump to target address |
| 255 | `0x65a768` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1001, 4)` | Direct copy/assignment of a value |
| 256 | `0x65a76c` | **BRANCH** | `` | `(ram, 0x65ac7c, 1)` | Unconditional jump to target address |
| 257 | `0x65a770` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1004, 4)` | Direct copy/assignment of a value |
| 258 | `0x65a774` | **BRANCH** | `` | `(ram, 0x65ac7c, 1)` | Unconditional jump to target address |
| 259 | `0x65a778` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1008, 4)` | Direct copy/assignment of a value |
| 260 | `0x65a77c` | **BRANCH** | `` | `(ram, 0x65ac7c, 1)` | Unconditional jump to target address |
| 261 | `0x65a780` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1010, 4)` | Direct copy/assignment of a value |
| 262 | `0x65a784` | **BRANCH** | `` | `(ram, 0x65ac7c, 1)` | Unconditional jump to target address |
| 263 | `0x65a788` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1020, 4)` | Direct copy/assignment of a value |
| 264 | `0x65a78c` | **BRANCH** | `` | `(ram, 0x65ac7c, 1)` | Unconditional jump to target address |
| 265 | `0x65a790` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1040, 4)` | Direct copy/assignment of a value |
| 266 | `0x65a794` | **BRANCH** | `` | `(ram, 0x65ac7c, 1)` | Unconditional jump to target address |
| 267 | `0x65a798` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1080, 4)` | Direct copy/assignment of a value |
| 268 | `0x65a79c` | **BRANCH** | `` | `(ram, 0x65ac7c, 1)` | Unconditional jump to target address |
| 269 | `0x65a7a0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1100, 4)` | Direct copy/assignment of a value |
| 270 | `0x65a7a4` | **BRANCH** | `` | `(ram, 0x65ac7c, 1)` | Unconditional jump to target address |
| 271 | `0x65a7a8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1200, 4)` | Direct copy/assignment of a value |
| 272 | `0x65a7ac` | **BRANCH** | `` | `(ram, 0x65ac7c, 1)` | Unconditional jump to target address |
| 273 | `0x65a7b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 274 | `0x65a7b4` | **CBRANCH** | `` | `(ram, 0x65a7e0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 275 | `0x65a7b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x65a7c4` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 277 | `0x65a7c4` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x65a7cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x65a7d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x65a7d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe14, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x65a7dc` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000412, 8), (u...` | Direct function call |
| 282 | `0x65a7dc` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x65a7dc` | **COPY** | `(unique, 0x10000412, 8)` | `(const, 0x857df1, 8)` | Direct copy/assignment of a value |
| 284 | `0x65a7e0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2001, 4)` | Direct copy/assignment of a value |
| 285 | `0x65a7e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x65a7e4` | **BRANCH** | `` | `(ram, 0x65ac7c, 1)` | Unconditional jump to target address |
| 287 | `0x65a7ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 288 | `0x65a7ec` | **CBRANCH** | `` | `(ram, 0x65a818, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 289 | `0x65a7f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x65a7fc` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 291 | `0x65a7fc` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x65a804` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x65a808` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x65a80c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe14, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x65a814` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000422, 8), (u...` | Direct function call |
| 296 | `0x65a814` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x65a814` | **COPY** | `(unique, 0x10000422, 8)` | `(const, 0x857df1, 8)` | Direct copy/assignment of a value |
| 298 | `0x65a818` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2002, 4)` | Direct copy/assignment of a value |
| 299 | `0x65a818` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x65a81c` | **BRANCH** | `` | `(ram, 0x65ac7c, 1)` | Unconditional jump to target address |
| 301 | `0x65a824` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 302 | `0x65a824` | **CBRANCH** | `` | `(ram, 0x65a850, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 303 | `0x65a828` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x65a834` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 305 | `0x65a834` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x65a83c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x65a840` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x65a844` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe14, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x65a84c` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000432, 8), (u...` | Direct function call |
| 310 | `0x65a84c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x65a84c` | **COPY** | `(unique, 0x10000432, 8)` | `(const, 0x857df1, 8)` | Direct copy/assignment of a value |
| 312 | `0x65a850` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2004, 4)` | Direct copy/assignment of a value |
| 313 | `0x65a850` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x65a854` | **BRANCH** | `` | `(ram, 0x65ac7c, 1)` | Unconditional jump to target address |
| 315 | `0x65a85c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 316 | `0x65a85c` | **CBRANCH** | `` | `(ram, 0x65a888, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 317 | `0x65a860` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x65a86c` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 319 | `0x65a86c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x65a874` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x65a878` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x65a87c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe14, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x65a884` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000442, 8), (u...` | Direct function call |
| 324 | `0x65a884` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x65a884` | **COPY** | `(unique, 0x10000442, 8)` | `(const, 0x857df1, 8)` | Direct copy/assignment of a value |
| 326 | `0x65a888` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2008, 4)` | Direct copy/assignment of a value |
| 327 | `0x65a888` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x65a88c` | **BRANCH** | `` | `(ram, 0x65ac7c, 1)` | Unconditional jump to target address |
| 329 | `0x65a894` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 330 | `0x65a894` | **CBRANCH** | `` | `(ram, 0x65a8c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 331 | `0x65a898` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x65a8a4` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 333 | `0x65a8a4` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x65a8ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x65a8b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x65a8b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe14, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x65a8bc` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000452, 8), (u...` | Direct function call |
| 338 | `0x65a8bc` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x65a8bc` | **COPY** | `(unique, 0x10000452, 8)` | `(const, 0x857df1, 8)` | Direct copy/assignment of a value |
| 340 | `0x65a8c0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2010, 4)` | Direct copy/assignment of a value |
| 341 | `0x65a8c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x65a8c4` | **BRANCH** | `` | `(ram, 0x65ac7c, 1)` | Unconditional jump to target address |
| 343 | `0x65a8cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 344 | `0x65a8cc` | **CBRANCH** | `` | `(ram, 0x65a8f8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 345 | `0x65a8d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x65a8dc` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 347 | `0x65a8dc` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x65a8e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x65a8e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x65a8ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe14, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x65a8f4` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000462, 8), (u...` | Direct function call |
| 352 | `0x65a8f4` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x65a8f4` | **COPY** | `(unique, 0x10000462, 8)` | `(const, 0x857df1, 8)` | Direct copy/assignment of a value |
| 354 | `0x65a8f8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2020, 4)` | Direct copy/assignment of a value |
| 355 | `0x65a8f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x65a8fc` | **BRANCH** | `` | `(ram, 0x65ac7c, 1)` | Unconditional jump to target address |
| 357 | `0x65a904` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 358 | `0x65a904` | **CBRANCH** | `` | `(ram, 0x65a930, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 359 | `0x65a908` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x65a914` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 361 | `0x65a914` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x65a91c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x65a920` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x65a924` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe14, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x65a92c` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000472, 8), (u...` | Direct function call |
| 366 | `0x65a92c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x65a92c` | **COPY** | `(unique, 0x10000472, 8)` | `(const, 0x857df1, 8)` | Direct copy/assignment of a value |
| 368 | `0x65a930` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2040, 4)` | Direct copy/assignment of a value |
| 369 | `0x65a930` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x65a934` | **BRANCH** | `` | `(ram, 0x65ac7c, 1)` | Unconditional jump to target address |
| 371 | `0x65a93c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 372 | `0x65a93c` | **CBRANCH** | `` | `(ram, 0x65a968, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 373 | `0x65a940` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x65a94c` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 375 | `0x65a94c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x65a954` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x65a958` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x65a95c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe14, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x65a964` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000482, 8), (u...` | Direct function call |
| 380 | `0x65a964` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x65a964` | **COPY** | `(unique, 0x10000482, 8)` | `(const, 0x857df1, 8)` | Direct copy/assignment of a value |
| 382 | `0x65a968` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2080, 4)` | Direct copy/assignment of a value |
| 383 | `0x65a968` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x65a96c` | **BRANCH** | `` | `(ram, 0x65ac7c, 1)` | Unconditional jump to target address |
| 385 | `0x65a974` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 386 | `0x65a974` | **CBRANCH** | `` | `(ram, 0x65a9a0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 387 | `0x65a978` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x65a984` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 389 | `0x65a984` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x65a98c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x65a990` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x65a994` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe14, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x65a99c` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000492, 8), (u...` | Direct function call |
| 394 | `0x65a99c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x65a99c` | **COPY** | `(unique, 0x10000492, 8)` | `(const, 0x857df1, 8)` | Direct copy/assignment of a value |
| 396 | `0x65a9a0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2100, 4)` | Direct copy/assignment of a value |
| 397 | `0x65a9a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x65a9a4` | **BRANCH** | `` | `(ram, 0x65ac7c, 1)` | Unconditional jump to target address |
| 399 | `0x65a9ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 400 | `0x65a9ac` | **CBRANCH** | `` | `(ram, 0x65a9d8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 401 | `0x65a9b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x65a9bc` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 403 | `0x65a9bc` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x65a9c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x65a9c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x65a9cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe14, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x65a9d4` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100004a2, 8), (u...` | Direct function call |
| 408 | `0x65a9d4` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x65a9d4` | **COPY** | `(unique, 0x100004a2, 8)` | `(const, 0x857df1, 8)` | Direct copy/assignment of a value |
| 410 | `0x65a9d8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2200, 4)` | Direct copy/assignment of a value |
| 411 | `0x65a9d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x65a9dc` | **BRANCH** | `` | `(ram, 0x65ac7c, 1)` | Unconditional jump to target address |
| 413 | `0x65a9e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 414 | `0x65a9e4` | **CBRANCH** | `` | `(ram, 0x65aa10, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 415 | `0x65a9e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x65a9f4` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 417 | `0x65a9f4` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x65a9fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x65aa00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x65aa04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe14, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x65aa0c` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100004b2, 8), (u...` | Direct function call |
| 422 | `0x65aa0c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x65aa0c` | **COPY** | `(unique, 0x100004b2, 8)` | `(const, 0x857df1, 8)` | Direct copy/assignment of a value |
| 424 | `0x65aa10` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2400, 4)` | Direct copy/assignment of a value |
| 425 | `0x65aa10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x65aa14` | **BRANCH** | `` | `(ram, 0x65ac7c, 1)` | Unconditional jump to target address |
| 427 | `0x65aa1c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 428 | `0x65aa1c` | **CBRANCH** | `` | `(ram, 0x65aa48, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 429 | `0x65aa20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x65aa2c` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 431 | `0x65aa2c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x65aa34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x65aa38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x65aa3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe14, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x65aa44` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100004c2, 8), (u...` | Direct function call |
| 436 | `0x65aa44` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x65aa44` | **COPY** | `(unique, 0x100004c2, 8)` | `(const, 0x857df1, 8)` | Direct copy/assignment of a value |
| 438 | `0x65aa48` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4001, 4)` | Direct copy/assignment of a value |
| 439 | `0x65aa48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x65aa4c` | **BRANCH** | `` | `(ram, 0x65ac7c, 1)` | Unconditional jump to target address |
| 441 | `0x65aa54` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 442 | `0x65aa54` | **CBRANCH** | `` | `(ram, 0x65aa80, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 443 | `0x65aa58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x65aa64` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 445 | `0x65aa64` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x65aa6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x65aa70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x65aa74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe14, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x65aa7c` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100004d2, 8), (u...` | Direct function call |
| 450 | `0x65aa7c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x65aa7c` | **COPY** | `(unique, 0x100004d2, 8)` | `(const, 0x857df1, 8)` | Direct copy/assignment of a value |
| 452 | `0x65aa80` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4002, 4)` | Direct copy/assignment of a value |
| 453 | `0x65aa80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x65aa84` | **BRANCH** | `` | `(ram, 0x65ac7c, 1)` | Unconditional jump to target address |
| 455 | `0x65aa8c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 456 | `0x65aa8c` | **CBRANCH** | `` | `(ram, 0x65aab8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 457 | `0x65aa90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x65aa9c` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 459 | `0x65aa9c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x65aaa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x65aaa8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x65aaac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe14, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x65aab4` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100004e2, 8), (u...` | Direct function call |
| 464 | `0x65aab4` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x65aab4` | **COPY** | `(unique, 0x100004e2, 8)` | `(const, 0x857df1, 8)` | Direct copy/assignment of a value |
| 466 | `0x65aab8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4004, 4)` | Direct copy/assignment of a value |
| 467 | `0x65aab8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x65aabc` | **BRANCH** | `` | `(ram, 0x65ac7c, 1)` | Unconditional jump to target address |
| 469 | `0x65aac4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 470 | `0x65aac4` | **CBRANCH** | `` | `(ram, 0x65aaf0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 471 | `0x65aac8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x65aad4` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 473 | `0x65aad4` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x65aadc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x65aae0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x65aae4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe14, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x65aaec` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100004f2, 8), (u...` | Direct function call |
| 478 | `0x65aaec` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x65aaec` | **COPY** | `(unique, 0x100004f2, 8)` | `(const, 0x857df1, 8)` | Direct copy/assignment of a value |
| 480 | `0x65aaf0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4008, 4)` | Direct copy/assignment of a value |
| 481 | `0x65aaf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x65aaf4` | **BRANCH** | `` | `(ram, 0x65ac7c, 1)` | Unconditional jump to target address |
| 483 | `0x65aafc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 484 | `0x65aafc` | **CBRANCH** | `` | `(ram, 0x65ab28, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 485 | `0x65ab00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x65ab0c` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 487 | `0x65ab0c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x65ab14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x65ab18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x65ab1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe14, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x65ab24` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000502, 8), (u...` | Direct function call |
| 492 | `0x65ab24` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x65ab24` | **COPY** | `(unique, 0x10000502, 8)` | `(const, 0x857df1, 8)` | Direct copy/assignment of a value |
| 494 | `0x65ab28` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4010, 4)` | Direct copy/assignment of a value |
| 495 | `0x65ab28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x65ab2c` | **BRANCH** | `` | `(ram, 0x65ac7c, 1)` | Unconditional jump to target address |
| 497 | `0x65ab34` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 498 | `0x65ab34` | **CBRANCH** | `` | `(ram, 0x65ab60, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 499 | `0x65ab38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x65ab44` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 501 | `0x65ab44` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x65ab4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x65ab50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x65ab54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe14, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x65ab5c` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000512, 8), (u...` | Direct function call |
| 506 | `0x65ab5c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x65ab5c` | **COPY** | `(unique, 0x10000512, 8)` | `(const, 0x857df1, 8)` | Direct copy/assignment of a value |
| 508 | `0x65ab60` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4020, 4)` | Direct copy/assignment of a value |
| 509 | `0x65ab60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x65ab64` | **BRANCH** | `` | `(ram, 0x65ac7c, 1)` | Unconditional jump to target address |
| 511 | `0x65ab6c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 512 | `0x65ab6c` | **CBRANCH** | `` | `(ram, 0x65ab98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 513 | `0x65ab70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x65ab7c` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 515 | `0x65ab7c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x65ab84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x65ab88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x65ab8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe14, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x65ab94` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000522, 8), (u...` | Direct function call |
| 520 | `0x65ab94` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x65ab94` | **COPY** | `(unique, 0x10000522, 8)` | `(const, 0x857df1, 8)` | Direct copy/assignment of a value |
| 522 | `0x65ab98` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4040, 4)` | Direct copy/assignment of a value |
| 523 | `0x65ab98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x65ab9c` | **BRANCH** | `` | `(ram, 0x65ac7c, 1)` | Unconditional jump to target address |
| 525 | `0x65aba4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 526 | `0x65aba4` | **CBRANCH** | `` | `(ram, 0x65abd0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 527 | `0x65aba8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x65abb4` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 529 | `0x65abb4` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x65abbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x65abc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x65abc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe14, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x65abcc` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000532, 8), (u...` | Direct function call |
| 534 | `0x65abcc` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x65abcc` | **COPY** | `(unique, 0x10000532, 8)` | `(const, 0x857df1, 8)` | Direct copy/assignment of a value |
| 536 | `0x65abd0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4080, 4)` | Direct copy/assignment of a value |
| 537 | `0x65abd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x65abd4` | **BRANCH** | `` | `(ram, 0x65ac7c, 1)` | Unconditional jump to target address |
| 539 | `0x65abdc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 540 | `0x65abdc` | **CBRANCH** | `` | `(ram, 0x65ac08, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 541 | `0x65abe0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x65abec` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 543 | `0x65abec` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x65abf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x65abf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x65abfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe14, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x65ac04` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000542, 8), (u...` | Direct function call |
| 548 | `0x65ac04` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x65ac04` | **COPY** | `(unique, 0x10000542, 8)` | `(const, 0x857df1, 8)` | Direct copy/assignment of a value |
| 550 | `0x65ac08` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4100, 4)` | Direct copy/assignment of a value |
| 551 | `0x65ac08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x65ac0c` | **BRANCH** | `` | `(ram, 0x65ac7c, 1)` | Unconditional jump to target address |
| 553 | `0x65ac14` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 554 | `0x65ac14` | **CBRANCH** | `` | `(ram, 0x65ac40, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 555 | `0x65ac18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x65ac24` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 557 | `0x65ac24` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x65ac2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x65ac30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x65ac34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe14, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x65ac3c` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000552, 8), (u...` | Direct function call |
| 562 | `0x65ac3c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x65ac3c` | **COPY** | `(unique, 0x10000552, 8)` | `(const, 0x857df1, 8)` | Direct copy/assignment of a value |
| 564 | `0x65ac40` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4200, 4)` | Direct copy/assignment of a value |
| 565 | `0x65ac40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x65ac44` | **BRANCH** | `` | `(ram, 0x65ac7c, 1)` | Unconditional jump to target address |
| 567 | `0x65ac4c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 568 | `0x65ac4c` | **CBRANCH** | `` | `(ram, 0x65ac78, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 569 | `0x65ac50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x65ac5c` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 571 | `0x65ac5c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x65ac64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x65ac68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x65ac6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe14, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x65ac74` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000562, 8), (u...` | Direct function call |
| 576 | `0x65ac74` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x65ac74` | **COPY** | `(unique, 0x10000562, 8)` | `(const, 0x857df1, 8)` | Direct copy/assignment of a value |
| 578 | `0x65ac78` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4400, 4)` | Direct copy/assignment of a value |
| 579 | `0x65ac78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x65ac7c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x65ac7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x65ac80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31dd10, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 583 | `0x65ac80` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x65ac84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 585 | `0x65ac84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x65ac94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 587 | `0x65ac94` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 588 | `0x65ac98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 589 | `0x65ac98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x65ac9c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 591 | `0x65ac9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 592 | `0x65aca0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ada, 8)` | Load value from memory address |
| 593 | `0x65aca0` | **PTRSUB** | `(unique, 0x10000ada, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x65aca4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 595 | `0x65aca4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 596 | `0x65aca8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 597 | `0x65aca8` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x65acac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x65acb8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 600 | `0x65acb8` | **INT_ZEXT** | `(unique, 0x10000ba1, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 601 | `0x65acb8` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x65acb8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000ba1, 8)` | Type cast without changing bit representation |
| 603 | `0x65acbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 604 | `0x65acbc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x65acbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x65acbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x65acc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 608 | `0x65acc8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x65accc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 610 | `0x65accc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 611 | `0x65accc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x65acd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 613 | `0x65acd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x65acd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 615 | `0x65acd4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 616 | `0x65acd8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 617 | `0x65acd8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x65acdc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003be, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 619 | `0x65acdc` | **CBRANCH** | `` | `(ram, 0x65ad10, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 620 | `0x65acdc` | **INT_RIGHT** | `(unique, 0x100003bc, 2)` | `(unique, 0x4a500, 2), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 621 | `0x65acdc` | **INT_AND** | `(unique, 0x100003be, 2)` | `(unique, 0x100003bc, 2), (const, 0x1, 2)` | Bitwise AND |
| 622 | `0x65ace0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000039a, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 623 | `0x65ace0` | **CBRANCH** | `` | `(ram, 0x65ad00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 624 | `0x65ace0` | **INT_RIGHT** | `(unique, 0x10000398, 2)` | `(unique, 0x4a500, 2), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 625 | `0x65ace0` | **INT_AND** | `(unique, 0x1000039a, 2)` | `(unique, 0x10000398, 2), (const, 0x1, 2)` | Bitwise AND |
| 626 | `0x65ace0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 627 | `0x65ace4` | **INT_AND** | `(unique, 0x100003c0, 2)` | `(unique, 0x4a500, 2), (const, 0xc000, 2)` | Bitwise AND |
| 628 | `0x65ace8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100003c0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 629 | `0x65ace8` | **CBRANCH** | `` | `(ram, 0x65ad10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 630 | `0x65acec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 631 | `0x65acec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x65acf0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 633 | `0x65acf4` | **CBRANCH** | `` | `(ram, 0x65ad10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 634 | `0x65acf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 635 | `0x65acf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x65acfc` | **BRANCH** | `` | `(ram, 0x65ad10, 1)` | Unconditional jump to target address |
| 637 | `0x65ad00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 638 | `0x65ad00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x65ad04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 640 | `0x65ad08` | **CBRANCH** | `` | `(ram, 0x65ad10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 641 | `0x65ad0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 642 | `0x65ad0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x65ad10` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b3a, 8)` | Load value from memory address |
| 644 | `0x65ad10` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 645 | `0x65ad10` | **PTRSUB** | `(unique, 0x10000b3a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x65ad14` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 647 | `0x65ad1c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 648 | `0x65ad1c` | **CBRANCH** | `` | `(ram, 0x65a498, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 649 | `0x65ad24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 650 | `0x65ad24` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x65ad24` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x4cd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x65ad24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x65ad24` | **SUBPIECE** | `(register, 0x4040, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 654 | `0x65ad24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x65ad28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 656 | `0x65ad2c` | **CBRANCH** | `` | `(ram, 0x65ad38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 657 | `0x65ad2c` | **COPY** | `(unique, 0x10000b7b, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 658 | `0x65ad34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 659 | `0x65ad34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x65ad34` | **COPY** | `(unique, 0x10000b7c, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 661 | `0x65ad38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 662 | `0x65ad38` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x10000b7b, 1), (unique, 0x10000b7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x65ad38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x65ad3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 665 | `0x65ad40` | **CBRANCH** | `` | `(ram, 0x65ad48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 666 | `0x65ad44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1)` | Store value to memory address |
| 667 | `0x65ad44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x65ad48` | **INT_ADD** | `(unique, 0x10000ba9, 8)` | `(unique, 0x10000318, 8), (const, 0x28, 8)` | Integer addition |
| 669 | `0x65ad48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 670 | `0x65ad48` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000ba9, 8)` | Type cast without changing bit representation |
| 671 | `0x65ad50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 672 | `0x65ad54` | **CBRANCH** | `` | `(ram, 0x65ad78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 673 | `0x65ad74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 674 | `0x65ad78` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 8)` | Direct function call |
| 675 | `0x65ad78` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 676 | `0x65ad78` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INT_LEFT | Left bit shift |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| type | (register, 0x4008, 4) | ? | — | 856 | 5190 | 4334 |
| type | (register, 0x4008, 4) | ? | — | 5158 | 5190 | 32 |
| type | (register, 0x4008, 4) | ? | — | 5159 | 5190 | 31 |
| type | (register, 0x4008, 4) | ? | — | 5160 | 5190 | 30 |
| type | (register, 0x4008, 4) | ? | — | 5161 | 5190 | 29 |
| type | (register, 0x4008, 4) | ? | — | 5162 | 5190 | 28 |
| type | (register, 0x4008, 4) | ? | — | 5163 | 5190 | 27 |
| type | (register, 0x4008, 4) | ? | — | 5164 | 5190 | 26 |
| type | (register, 0x4008, 4) | ? | — | 5165 | 5190 | 25 |
| type | (register, 0x4008, 4) | ? | — | 5166 | 5190 | 24 |
| type | (register, 0x4008, 4) | ? | — | 5167 | 5190 | 23 |
| type | (register, 0x4008, 4) | ? | — | 5168 | 5190 | 22 |
| type | (register, 0x4008, 4) | ? | — | 5169 | 5190 | 21 |
| type | (register, 0x4008, 4) | ? | — | 5170 | 5190 | 20 |
| type | (register, 0x4008, 4) | ? | — | 5171 | 5190 | 19 |
| type | (register, 0x4008, 4) | ? | — | 5172 | 5190 | 18 |
| type | (register, 0x4008, 4) | ? | — | 5173 | 5190 | 17 |
| type | (register, 0x4008, 4) | ? | — | 5174 | 5190 | 16 |
| type | (register, 0x4008, 4) | ? | — | 5175 | 5190 | 15 |
| type | (register, 0x4008, 4) | ? | — | 5176 | 5190 | 14 |
| type | (register, 0x4008, 4) | ? | — | 5177 | 5190 | 13 |
| type | (register, 0x4008, 4) | ? | — | 5178 | 5190 | 12 |
| type | (register, 0x4008, 4) | ? | — | 5179 | 5190 | 11 |
| type | (register, 0x4008, 4) | ? | — | 5180 | 5190 | 10 |
| type | (register, 0x4008, 4) | ? | — | 5181 | 5190 | 9 |
| type | (register, 0x4008, 4) | ? | — | 5182 | 5190 | 8 |
| type | (register, 0x4008, 4) | ? | — | 5183 | 5190 | 7 |
| type | (register, 0x4008, 4) | ? | — | 5184 | 5190 | 6 |
| type | (register, 0x4008, 4) | ? | — | 5185 | 5190 | 5 |
| type | (register, 0x4008, 4) | ? | — | 5186 | 5190 | 4 |
| type | (register, 0x4008, 4) | ? | — | 5187 | 5190 | 3 |
| type | (register, 0x4008, 4) | ? | — | 5188 | 5190 | 2 |
| type | (register, 0x4008, 4) | ? | — | 5189 | 5190 | 1 |
| pFVar7 | (register, 0x4000, 8) | ? | — | 856 | 867 | 11 |
| ppFVar6 | (register, 0x4000, 8) | ? | — | 1077 | 4197 | 3120 |
| ppFVar6 | (register, 0x4000, 8) | ? | — | 134 | 7108 | 6974 |
| ppFVar6 | (register, 0x4000, 8) | ? | — | 4175 | 4197 | 22 |
| ppFVar6 | (register, 0x4000, 8) | ? | — | 4175 | 7109 | 2934 |
| ppFVar6 | (register, 0x4000, 8) | ? | — | 4175 | 7110 | 2935 |
| uVar5 | (register, 0x4000, 4) | ? | — | 795 | 4037 | 3242 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 956 | 5026 | 4070 |
| lVar10 | (register, 0x40d8, 8) | ? | — | 956 | 7087 | 6131 |
| lVar10 | (register, 0x40d8, 8) | ? | — | 151 | 5026 | 4875 |
| cVar9 | (unique, 0x10000b7b, 1) | ? | — | 6856 | 7103 | 247 |
| cVar9 | (unique, 0x10000b7c, 1) | ? | — | 6856 | 7104 | 248 |
| cVar9 | (register, 0x4048, 1) | ? | — | 1014 | 6856 | 5842 |
| lVar8 | (register, 0x4040, 8) | ? | — | 46 | 1023 | 977 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 131 | 5212 | 5081 |
| iVar4 | (unique, 0x4cd00, 4) | ? | — | 951 | 5212 | 4261 |
| iVar4 | (register, 0x4000, 4) | ? | — | 220 | 221 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 232 | 233 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 244 | 245 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 263 | 264 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 282 | 283 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 301 | 302 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 320 | 321 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 339 | 340 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 358 | 359 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 377 | 378 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 396 | 397 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 415 | 416 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 434 | 435 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 453 | 454 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 472 | 473 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 491 | 492 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 510 | 511 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 529 | 530 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 548 | 549 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 567 | 568 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 586 | 587 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 605 | 606 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 624 | 625 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 643 | 644 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 662 | 663 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 681 | 682 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 700 | 701 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 719 | 720 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 738 | 739 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 757 | 758 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 776 | 777 | 1 |
| iVar4 | (register, 0x4040, 4) | ? | — | 5212 | 6855 | 1643 |
| bVar3 | (register, 0x4000, 1) | ? | — | 892 | 3969 | 3077 |
| lVar2 | (unique, 0x10000318, 8) | ? | — | 45 | 2609 | 2564 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 915 | 5209 | 4294 |
| version | (register, 0x4010, 4) | ? | — | 808 | 7106 | 6298 |
| fileId | (register, 0x4008, 8) | ? | — | 69 | 2295 | 2226 |
| this | (register, 0x4000, 8) | ? | — | 856 | 7107 | 6251 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5328 | 5328 | 0 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5328 | 5329 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5329 | 5330 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5330 | 5331 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5331 | 5441 | 110 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 191 | 5332 | 5141 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5332 | 5333 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5333 | 5334 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5334 | 5417 | 83 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5335 | 5417 | 82 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5336 | 5417 | 81 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5337 | 5417 | 80 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5338 | 5417 | 79 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5339 | 5417 | 78 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5340 | 5417 | 77 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5341 | 5417 | 76 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5342 | 5417 | 75 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5343 | 5440 | 97 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5346 | 5439 | 93 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5349 | 5438 | 89 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5352 | 5437 | 85 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5355 | 5436 | 81 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5358 | 5435 | 77 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5361 | 5434 | 73 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5364 | 5433 | 69 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5367 | 5432 | 65 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5370 | 5431 | 61 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5373 | 5430 | 57 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5376 | 5429 | 53 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5379 | 5428 | 49 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5382 | 5427 | 45 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5385 | 5426 | 41 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5388 | 5425 | 37 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5391 | 5424 | 33 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5394 | 5423 | 29 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5397 | 5422 | 25 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5400 | 5421 | 21 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5403 | 5420 | 17 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5406 | 5418 | 12 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5409 | 5419 | 10 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5410 | 5411 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5411 | 5416 | 5 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5416 | 5417 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5344 | 5345 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5345 | 5440 | 95 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5417 | 5440 | 23 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5347 | 5348 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5348 | 5439 | 91 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5417 | 5439 | 22 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5350 | 5351 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5351 | 5438 | 87 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5417 | 5438 | 21 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5353 | 5354 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5354 | 5437 | 83 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5417 | 5437 | 20 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5356 | 5357 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5357 | 5436 | 79 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5417 | 5436 | 19 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5359 | 5360 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5360 | 5435 | 75 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5417 | 5435 | 18 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5362 | 5363 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5363 | 5434 | 71 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5417 | 5434 | 17 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5365 | 5366 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5366 | 5433 | 67 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5417 | 5433 | 16 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5368 | 5369 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5369 | 5432 | 63 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5417 | 5432 | 15 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5371 | 5372 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5372 | 5431 | 59 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5417 | 5431 | 14 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5374 | 5375 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5375 | 5430 | 55 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5417 | 5430 | 13 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5377 | 5378 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5378 | 5429 | 51 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5417 | 5429 | 12 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5380 | 5381 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5381 | 5428 | 47 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5417 | 5428 | 11 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5383 | 5384 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5384 | 5427 | 43 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5417 | 5427 | 10 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5386 | 5387 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5387 | 5426 | 39 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5417 | 5426 | 9 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5389 | 5390 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5390 | 5425 | 35 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5417 | 5425 | 8 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5392 | 5393 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5393 | 5424 | 31 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5417 | 5424 | 7 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5395 | 5396 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5396 | 5423 | 27 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5417 | 5423 | 6 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5398 | 5399 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5399 | 5422 | 23 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5417 | 5422 | 5 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5401 | 5402 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5402 | 5421 | 19 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5417 | 5421 | 4 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5404 | 5405 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5405 | 5420 | 15 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5417 | 5420 | 3 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5407 | 5408 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5408 | 5418 | 10 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5417 | 5418 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5412 | 5417 | 5 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5412 | 5413 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5413 | 5414 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5414 | 5419 | 5 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 2742 | 5441 | 2699 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5415 | 5441 | 26 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 5415 | 5415 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| version | typedef int32 sdword | 1 |
| fileId | typedef u_native ulong | 1 |
| this | FxInfoManager_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| type | (register, 0x4008, 4) | 0x65ac7c | CALL@0x65ac80 |
| ppFVar6 | (register, 0x4000, 8) | 0x65ad24 | CALL@0x65ad78 |
| ppFVar6 | (register, 0x4000, 8) | 0x65acbc | MULTIEQUAL@0x65ad24 |
| lVar10 | (register, 0x40d8, 8) | 0x65a498 | PTRADD@0x65ac94, PTRADD@0x65ac9c, PTRADD@0x65acc8, PTRADD@0x65acd4, SUBPIECE@0x65ace0, ... |
| cVar9 | (register, 0x4048, 1) | 0x65ad38 | STORE@0x65ad44 |
| iVar4 | (register, 0x4040, 4) | 0x65ad24 | SUBPIECE@0x65ad24 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | 0x65a760 | MULTIEQUAL@0x65ac7c |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | 0x65a7e0 | MULTIEQUAL@0x65ac7c |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | 0x65a818 | MULTIEQUAL@0x65ac7c |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | 0x65a850 | MULTIEQUAL@0x65ac7c |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | 0x65a888 | MULTIEQUAL@0x65ac7c |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | 0x65a8c0 | MULTIEQUAL@0x65ac7c |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | 0x65a8f8 | MULTIEQUAL@0x65ac7c |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | 0x65a930 | MULTIEQUAL@0x65ac7c |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | 0x65a968 | MULTIEQUAL@0x65ac7c |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | 0x65a9a0 | MULTIEQUAL@0x65ac7c |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | 0x65a9d8 | MULTIEQUAL@0x65ac7c |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | 0x65aa10 | MULTIEQUAL@0x65ac7c |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | 0x65aa48 | MULTIEQUAL@0x65ac7c |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | 0x65aa80 | MULTIEQUAL@0x65ac7c |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | 0x65aab8 | MULTIEQUAL@0x65ac7c |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | 0x65aaf0 | MULTIEQUAL@0x65ac7c |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | 0x65ab28 | MULTIEQUAL@0x65ac7c |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | 0x65ab60 | MULTIEQUAL@0x65ac7c |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | 0x65ab98 | MULTIEQUAL@0x65ac7c |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | 0x65abd0 | MULTIEQUAL@0x65ac7c |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | 0x65ac08 | MULTIEQUAL@0x65ac7c |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | 0x65ac40 | MULTIEQUAL@0x65ac7c |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | 0x65ac78 | MULTIEQUAL@0x65ac7c |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | 0x65ac7c | INDIRECT@0x65ac80 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | 0x65acbc | SUBPIECE@0x65accc, MULTIEQUAL@0x65ad24 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | 0x65ad24 | INDIRECT@0x65ad78 |

### SSA Def-Use Graph

Nodes: 203 | Edges: 539

## Decompiler AST

Nodes: 1483 | Edges: 1482

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65a3c8 | — |
| block_1 | BlockNode | B1 | 0x65a470 | — |
| block_2 | BlockNode | B2 | 0x65a498 | — |
| block_3 | BlockNode | B3 | 0x65a768 | — |
| block_4 | BlockNode | B4 | 0x65a4cc | — |
| block_5 | BlockNode | B5 | 0x65a770 | — |
| block_6 | BlockNode | B6 | 0x65a4dc | — |
| block_7 | BlockNode | B7 | 0x65a778 | — |
| block_8 | BlockNode | B8 | 0x65a4ec | — |
| block_9 | BlockNode | B9 | 0x65a780 | — |
| block_10 | BlockNode | B10 | 0x65a500 | — |
| block_11 | BlockNode | B11 | 0x65a788 | — |
| block_12 | BlockNode | B12 | 0x65a514 | — |
| block_13 | BlockNode | B13 | 0x65a790 | — |
| block_14 | BlockNode | B14 | 0x65a528 | — |
| block_15 | BlockNode | B15 | 0x65a798 | — |
| block_16 | BlockNode | B16 | 0x65a53c | — |
| block_17 | BlockNode | B17 | 0x65a7a0 | — |
| block_18 | BlockNode | B18 | 0x65a550 | — |
| block_19 | BlockNode | B19 | 0x65a7a8 | — |
| block_20 | BlockNode | B20 | 0x65a564 | — |
| block_21 | BlockNode | B21 | 0x65a7b0 | — |
| block_22 | BlockNode | B22 | 0x65a7b8 | — |
| block_23 | BlockNode | B23 | 0x65a7e0 | — |
| block_24 | BlockNode | B24 | 0x65a578 | — |
| block_25 | BlockNode | B25 | 0x65a7e8 | — |
| block_26 | BlockNode | B26 | 0x65a7f0 | — |
| block_27 | BlockNode | B27 | 0x65a818 | — |
| block_28 | BlockNode | B28 | 0x65a58c | — |
| block_29 | BlockNode | B29 | 0x65a820 | — |
| block_30 | BlockNode | B30 | 0x65a828 | — |
| block_31 | BlockNode | B31 | 0x65a850 | — |
| block_32 | BlockNode | B32 | 0x65a5a0 | — |
| block_33 | BlockNode | B33 | 0x65a858 | — |
| block_34 | BlockNode | B34 | 0x65a860 | — |
| block_35 | BlockNode | B35 | 0x65a888 | — |
| block_36 | BlockNode | B36 | 0x65a5b4 | — |
| block_37 | BlockNode | B37 | 0x65a890 | — |
| block_38 | BlockNode | B38 | 0x65a898 | — |
| block_39 | BlockNode | B39 | 0x65a8c0 | — |
| block_40 | BlockNode | B40 | 0x65a5c8 | — |
| block_41 | BlockNode | B41 | 0x65a8c8 | — |
| block_42 | BlockNode | B42 | 0x65a8d0 | — |
| block_43 | BlockNode | B43 | 0x65a8f8 | — |
| block_44 | BlockNode | B44 | 0x65a5dc | — |
| block_45 | BlockNode | B45 | 0x65a900 | — |
| block_46 | BlockNode | B46 | 0x65a908 | — |
| block_47 | BlockNode | B47 | 0x65a930 | — |
| block_48 | BlockNode | B48 | 0x65a5f0 | — |
| block_49 | BlockNode | B49 | 0x65a938 | — |
| block_50 | BlockNode | B50 | 0x65a940 | — |
| block_51 | BlockNode | B51 | 0x65a968 | — |
| block_52 | BlockNode | B52 | 0x65a604 | — |
| block_53 | BlockNode | B53 | 0x65a970 | — |
| block_54 | BlockNode | B54 | 0x65a978 | — |
| block_55 | BlockNode | B55 | 0x65a9a0 | — |
| block_56 | BlockNode | B56 | 0x65a618 | — |
| block_57 | BlockNode | B57 | 0x65a9a8 | — |
| block_58 | BlockNode | B58 | 0x65a9b0 | — |
| block_59 | BlockNode | B59 | 0x65a9d8 | — |
| block_60 | BlockNode | B60 | 0x65a62c | — |
| block_61 | BlockNode | B61 | 0x65a9e0 | — |
| block_62 | BlockNode | B62 | 0x65a9e8 | — |
| block_63 | BlockNode | B63 | 0x65aa10 | — |
| block_64 | BlockNode | B64 | 0x65a640 | — |
| block_65 | BlockNode | B65 | 0x65aa18 | — |
| block_66 | BlockNode | B66 | 0x65aa20 | — |
| block_67 | BlockNode | B67 | 0x65aa48 | — |
| block_68 | BlockNode | B68 | 0x65a654 | — |
| block_69 | BlockNode | B69 | 0x65aa50 | — |
| block_70 | BlockNode | B70 | 0x65aa58 | — |
| block_71 | BlockNode | B71 | 0x65aa80 | — |
| block_72 | BlockNode | B72 | 0x65a668 | — |
| block_73 | BlockNode | B73 | 0x65aa88 | — |
| block_74 | BlockNode | B74 | 0x65aa90 | — |
| block_75 | BlockNode | B75 | 0x65aab8 | — |
| block_76 | BlockNode | B76 | 0x65a67c | — |
| block_77 | BlockNode | B77 | 0x65aac0 | — |
| block_78 | BlockNode | B78 | 0x65aac8 | — |
| block_79 | BlockNode | B79 | 0x65aaf0 | — |
| block_80 | BlockNode | B80 | 0x65a690 | — |
| block_81 | BlockNode | B81 | 0x65aaf8 | — |
| block_82 | BlockNode | B82 | 0x65ab00 | — |
| block_83 | BlockNode | B83 | 0x65ab28 | — |
| block_84 | BlockNode | B84 | 0x65a6a4 | — |
| block_85 | BlockNode | B85 | 0x65ab30 | — |
| block_86 | BlockNode | B86 | 0x65ab38 | — |
| block_87 | BlockNode | B87 | 0x65ab60 | — |
| block_88 | BlockNode | B88 | 0x65a6b8 | — |
| block_89 | BlockNode | B89 | 0x65ab68 | — |
| block_90 | BlockNode | B90 | 0x65ab70 | — |
| block_91 | BlockNode | B91 | 0x65ab98 | — |
| block_92 | BlockNode | B92 | 0x65a6cc | — |
| block_93 | BlockNode | B93 | 0x65aba0 | — |
| block_94 | BlockNode | B94 | 0x65aba8 | — |
| block_95 | BlockNode | B95 | 0x65abd0 | — |
| block_96 | BlockNode | B96 | 0x65a6e0 | — |
| block_97 | BlockNode | B97 | 0x65abd8 | — |
| block_98 | BlockNode | B98 | 0x65abe0 | — |
| block_99 | BlockNode | B99 | 0x65ac08 | — |
| block_100 | BlockNode | B100 | 0x65a6f4 | — |
| block_101 | BlockNode | B101 | 0x65ac10 | — |
| block_102 | BlockNode | B102 | 0x65ac18 | — |
| block_103 | BlockNode | B103 | 0x65ac40 | — |
| block_104 | BlockNode | B104 | 0x65a708 | — |
| block_105 | BlockNode | B105 | 0x65ac48 | — |
| block_106 | BlockNode | B106 | 0x65ac50 | — |
| block_107 | BlockNode | B107 | 0x65ac78 | — |
| block_108 | BlockNode | B108 | 0x65a71c | — |
| block_109 | BlockNode | B109 | 0x65a730 | — |
| block_110 | BlockNode | B110 | 0x65a738 | — |
| block_111 | BlockNode | B111 | 0x65a760 | — |
| block_112 | BlockNode | B112 | 0x65ac7c | — |
| block_113 | BlockNode | B113 | 0x65acbc | — |
| block_114 | BlockNode | B114 | 0x65ace0 | — |
| block_115 | BlockNode | B115 | 0x65ad00 | — |
| block_116 | BlockNode | B116 | 0x65ad0c | — |
| block_117 | BlockNode | B117 | 0x65ace4 | — |
| block_118 | BlockNode | B118 | 0x65acec | — |
| block_119 | BlockNode | B119 | 0x65acf8 | — |
| block_120 | BlockNode | B120 | 0x65ad10 | — |
| block_121 | BlockNode | B121 | 0x65ad24 | — |
| block_122 | BlockNode | B122 | 0x65ad30 | — |
| block_123 | BlockNode | B123 | 0x65ad38 | — |
| block_124 | BlockNode | B124 | 0x65ad44 | — |
| block_125 | BlockNode | B125 | 0x65ad48 | — |
| block_126 | BlockNode | B126 | 0x65ad58 | — |
| block_127 | BlockNode | B127 | 0x65ad78 | — |
| stmt_0 | StmtNode | call | 0x65a3e8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000318, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x65a3ec | 1 |
| expr_3 | ExprNode | (unique, 0x10000b7d, 8) (unique, 0x10000318, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x65a3ec | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x65a3ec | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000b7d, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x65a3f4 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000b85, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x65a3f4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000b85, 4) (register, 0x4010, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x65a400 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_14 | StmtNode | call | 0x65a410 | 7 |
| expr_15 | ExprNode | None (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_16 | StmtNode | assignment | 0x65a410 | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x45, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x65a414 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_20 | StmtNode | call | 0x65a420 | 10 |
| expr_21 | ExprNode | None (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_22 | StmtNode | assignment | 0x65a420 | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x50, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x65a42c | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x65a430 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_28 | StmtNode | call | 0x65a438 | 14 |
| expr_29 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100003f2, 8), (uniq... | — | — |
| stmt_30 | StmtNode | assignment | 0x65a438 | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x69, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x65a438 | 16 |
| expr_33 | ExprNode | (unique, 0x100003f2, 8) (const, 0x857df1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x65a438 | 17 |
| expr_35 | ExprNode | (unique, 0x10000b89, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | load | 0x65a43c | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000069a, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x65a43c | 19 |
| expr_39 | ExprNode | (unique, 0x1000069a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | store | 0x65a444 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b6b, 8), (const, 0xff, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x65a444 | 21 |
| expr_43 | ExprNode | (unique, 0x10000b6b, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x65a444 | 22 |
| expr_45 | ExprNode | (unique, 0x10000b73, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_46 | StmtNode | store | 0x65a444 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b73, 8), (const, 0xff, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x65a44c | 24 |
| expr_49 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_50 | StmtNode | call | 0x65a45c | 25 |
| expr_51 | ExprNode | (unique, 0x10000b91, 8) (ram, 0x319440, 8), (unique, 0x10000672, 8), (unique,... | — | — |
| stmt_52 | StmtNode | assignment | 0x65a45c | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x81, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x65a45c | 27 |
| expr_55 | ExprNode | (unique, 0x1000066a, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x65a45c | 28 |
| expr_57 | ExprNode | (unique, 0x10000672, 8) (unique, 0x1000066a, 8), (const, 0x100, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x65a45c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (unique, 0x10000b91, 8) | — | — |
| stmt_60 | StmtNode | load | 0x65a460 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100006b2, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x65a460 | 31 |
| expr_63 | ExprNode | (unique, 0x100006b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | store | 0x65a464 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x65a464 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x65a46c | 34 |
| expr_69 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x65a46c | 35 |
| expr_71 | ExprNode | None (ram, 0x65ad24, 1), (unique, 0x2400, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x65a480 | 36 |
| expr_73 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x65a498 | 37 |
| expr_75 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x65a498 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x65a4a4 | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffffe14, 4) (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | call | 0x65a4a8 | 40 |
| expr_81 | ExprNode | None (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_82 | StmtNode | assignment | 0x65a4a8 | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0xc1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x65a4ac | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x65a4b0 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_88 | StmtNode | call | 0x65a4b8 | 44 |
| expr_89 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100003e2, 8), (uniq... | — | — |
| stmt_90 | StmtNode | assignment | 0x65a4b8 | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0xd2, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x65a4b8 | 46 |
| expr_93 | ExprNode | (unique, 0x100003e2, 8) (const, 0x8362cc, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x65a4bc | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_96 | StmtNode | call | 0x65a4c4 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_98 | StmtNode | assignment | 0x65a4c4 | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0xdc, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x65a4c4 | 50 |
| expr_101 | ExprNode | (unique, 0x1000056a, 8) (const, 0x85934a, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x65a4c8 | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x65a4c8 | 52 |
| expr_105 | ExprNode | None (ram, 0x65a768, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x65a4cc | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_108 | StmtNode | call | 0x65a4d4 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_110 | StmtNode | assignment | 0x65a4d4 | 55 |
| expr_111 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0xe8, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x65a4d4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000572, 8) (const, 0x85935f, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x65a4d8 | 57 |
| expr_115 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x65a4d8 | 58 |
| expr_117 | ExprNode | None (ram, 0x65a770, 1), (unique, 0x31500, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x65a4dc | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_120 | StmtNode | call | 0x65a4e4 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_122 | StmtNode | assignment | 0x65a4e4 | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0xf4, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x65a4e4 | 62 |
| expr_125 | ExprNode | (unique, 0x1000057a, 8) (const, 0x859374, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x65a4e8 | 63 |
| expr_127 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x65a4e8 | 64 |
| expr_129 | ExprNode | None (ram, 0x65a778, 1), (unique, 0x31500, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x65a4f0 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_132 | StmtNode | call | 0x65a4f8 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_134 | StmtNode | assignment | 0x65a4f8 | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x107, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x65a4f8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000582, 8) (const, 0x85938a, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x65a4fc | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x65a4fc | 70 |
| expr_141 | ExprNode | None (ram, 0x65a780, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x65a504 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_144 | StmtNode | call | 0x65a50c | 72 |
| expr_145 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_146 | StmtNode | assignment | 0x65a50c | 73 |
| expr_147 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x11a, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x65a50c | 74 |
| expr_149 | ExprNode | (unique, 0x1000058a, 8) (const, 0x85939e, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x65a510 | 75 |
| expr_151 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x65a510 | 76 |
| expr_153 | ExprNode | None (ram, 0x65a788, 1), (unique, 0x31500, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x65a518 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_156 | StmtNode | call | 0x65a520 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_158 | StmtNode | assignment | 0x65a520 | 79 |
| expr_159 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x12d, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x65a520 | 80 |
| expr_161 | ExprNode | (unique, 0x10000592, 8) (const, 0x8593b4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x65a524 | 81 |
| expr_163 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x65a524 | 82 |
| expr_165 | ExprNode | None (ram, 0x65a790, 1), (unique, 0x31500, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x65a52c | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_168 | StmtNode | call | 0x65a534 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_170 | StmtNode | assignment | 0x65a534 | 85 |
| expr_171 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x140, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x65a534 | 86 |
| expr_173 | ExprNode | (unique, 0x1000059a, 8) (const, 0x8593c9, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x65a538 | 87 |
| expr_175 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x65a538 | 88 |
| expr_177 | ExprNode | None (ram, 0x65a798, 1), (unique, 0x31500, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x65a540 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_180 | StmtNode | call | 0x65a548 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_182 | StmtNode | assignment | 0x65a548 | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x153, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x65a548 | 92 |
| expr_185 | ExprNode | (unique, 0x100005a2, 8) (const, 0x8593dd, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x65a54c | 93 |
| expr_187 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x65a54c | 94 |
| expr_189 | ExprNode | None (ram, 0x65a7a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x65a554 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_192 | StmtNode | call | 0x65a55c | 96 |
| expr_193 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_194 | StmtNode | assignment | 0x65a55c | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x166, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x65a55c | 98 |
| expr_197 | ExprNode | (unique, 0x100005aa, 8) (const, 0x8593f5, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x65a560 | 99 |
| expr_199 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x65a560 | 100 |
| expr_201 | ExprNode | None (ram, 0x65a7a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x65a568 | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_204 | StmtNode | call | 0x65a570 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_206 | StmtNode | assignment | 0x65a570 | 103 |
| expr_207 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x179, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x65a570 | 104 |
| expr_209 | ExprNode | (unique, 0x100005b2, 8) (const, 0x85940e, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x65a574 | 105 |
| expr_211 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x65a574 | 106 |
| expr_213 | ExprNode | None (ram, 0x65a7b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x65a57c | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_216 | StmtNode | call | 0x65a584 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_218 | StmtNode | assignment | 0x65a584 | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x18c, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x65a584 | 110 |
| expr_221 | ExprNode | (unique, 0x100005ba, 8) (const, 0x859422, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x65a588 | 111 |
| expr_223 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x65a588 | 112 |
| expr_225 | ExprNode | None (ram, 0x65a7e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x65a590 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_228 | StmtNode | call | 0x65a598 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_230 | StmtNode | assignment | 0x65a598 | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x19f, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x65a598 | 116 |
| expr_233 | ExprNode | (unique, 0x100005c2, 8) (const, 0x859436, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x65a59c | 117 |
| expr_235 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x65a59c | 118 |
| expr_237 | ExprNode | None (ram, 0x65a820, 1), (unique, 0x31500, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x65a5a4 | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_240 | StmtNode | call | 0x65a5ac | 120 |
| expr_241 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_242 | StmtNode | assignment | 0x65a5ac | 121 |
| expr_243 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x1b2, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x65a5ac | 122 |
| expr_245 | ExprNode | (unique, 0x100005ca, 8) (const, 0x85944d, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x65a5b0 | 123 |
| expr_247 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x65a5b0 | 124 |
| expr_249 | ExprNode | None (ram, 0x65a858, 1), (unique, 0x31500, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x65a5b8 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_252 | StmtNode | call | 0x65a5c0 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_254 | StmtNode | assignment | 0x65a5c0 | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x1c5, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x65a5c0 | 128 |
| expr_257 | ExprNode | (unique, 0x100005d2, 8) (const, 0x859465, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x65a5c4 | 129 |
| expr_259 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x65a5c4 | 130 |
| expr_261 | ExprNode | None (ram, 0x65a890, 1), (unique, 0x31500, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x65a5cc | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_264 | StmtNode | call | 0x65a5d4 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_266 | StmtNode | assignment | 0x65a5d4 | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x1d8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x65a5d4 | 134 |
| expr_269 | ExprNode | (unique, 0x100005da, 8) (const, 0x85947f, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x65a5d8 | 135 |
| expr_271 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x65a5d8 | 136 |
| expr_273 | ExprNode | None (ram, 0x65a8c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x65a5e0 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_276 | StmtNode | call | 0x65a5e8 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_278 | StmtNode | assignment | 0x65a5e8 | 139 |
| expr_279 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x1eb, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x65a5e8 | 140 |
| expr_281 | ExprNode | (unique, 0x100005e2, 8) (const, 0x85949b, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x65a5ec | 141 |
| expr_283 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x65a5ec | 142 |
| expr_285 | ExprNode | None (ram, 0x65a900, 1), (unique, 0x31500, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x65a5f4 | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_288 | StmtNode | call | 0x65a5fc | 144 |
| expr_289 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_290 | StmtNode | assignment | 0x65a5fc | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x1fe, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x65a5fc | 146 |
| expr_293 | ExprNode | (unique, 0x100005ea, 8) (const, 0x8594ae, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x65a600 | 147 |
| expr_295 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x65a600 | 148 |
| expr_297 | ExprNode | None (ram, 0x65a938, 1), (unique, 0x31500, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x65a608 | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_300 | StmtNode | call | 0x65a610 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_302 | StmtNode | assignment | 0x65a610 | 151 |
| expr_303 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x211, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x65a610 | 152 |
| expr_305 | ExprNode | (unique, 0x100005f2, 8) (const, 0x8594c3, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x65a614 | 153 |
| expr_307 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x65a614 | 154 |
| expr_309 | ExprNode | None (ram, 0x65a970, 1), (unique, 0x31500, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x65a61c | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_312 | StmtNode | call | 0x65a624 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_314 | StmtNode | assignment | 0x65a624 | 157 |
| expr_315 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x224, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x65a624 | 158 |
| expr_317 | ExprNode | (unique, 0x100005fa, 8) (const, 0x8594da, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x65a628 | 159 |
| expr_319 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x65a628 | 160 |
| expr_321 | ExprNode | None (ram, 0x65a9a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x65a630 | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_324 | StmtNode | call | 0x65a638 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_326 | StmtNode | assignment | 0x65a638 | 163 |
| expr_327 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x237, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x65a638 | 164 |
| expr_329 | ExprNode | (unique, 0x10000602, 8) (const, 0x8594ee, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x65a63c | 165 |
| expr_331 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x65a63c | 166 |
| expr_333 | ExprNode | None (ram, 0x65a9e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x65a644 | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_336 | StmtNode | call | 0x65a64c | 168 |
| expr_337 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_338 | StmtNode | assignment | 0x65a64c | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x24a, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x65a64c | 170 |
| expr_341 | ExprNode | (unique, 0x1000060a, 8) (const, 0x859507, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x65a650 | 171 |
| expr_343 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x65a650 | 172 |
| expr_345 | ExprNode | None (ram, 0x65aa18, 1), (unique, 0x31500, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x65a658 | 173 |
| expr_347 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_348 | StmtNode | call | 0x65a660 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_350 | StmtNode | assignment | 0x65a660 | 175 |
| expr_351 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x25d, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x65a660 | 176 |
| expr_353 | ExprNode | (unique, 0x10000612, 8) (const, 0x85951c, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x65a664 | 177 |
| expr_355 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x65a664 | 178 |
| expr_357 | ExprNode | None (ram, 0x65aa50, 1), (unique, 0x31500, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x65a66c | 179 |
| expr_359 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_360 | StmtNode | call | 0x65a674 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_362 | StmtNode | assignment | 0x65a674 | 181 |
| expr_363 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x270, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x65a674 | 182 |
| expr_365 | ExprNode | (unique, 0x1000061a, 8) (const, 0x85952f, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x65a678 | 183 |
| expr_367 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x65a678 | 184 |
| expr_369 | ExprNode | None (ram, 0x65aa88, 1), (unique, 0x31500, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x65a680 | 185 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x65a3e8 | (unique, 0x10000318, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000318, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x65a3ec | (unique, 0x10000b7d, 8) = (unique, 0x10000318, 8) + (const, 0x28, 8) | (unique, 0x10000b7d, 8) | (unique, 0x10000318, 8), (const, 0x28, 8) | exact |
| 2 | 0x65a3ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x65a3ec | (unique, 0xc200, 8) = cast((unique, 0x10000b7d, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b7d, 8) | inferred |
| 4 | 0x65a3f4 | (register, 0x40a0, 8) = int_zext((unique, 0x10000b85, 4)) | (register, 0x40a0, 8) | (unique, 0x10000b85, 4) | inferred |
| 5 | 0x65a3f4 | (unique, 0x10000b85, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000b85, 4) | (register, 0x4010, 4) | inferred |
| 6 | 0x65a400 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 7 | 0x65a410 | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 8 | 0x65a410 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x45, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x45, 4) | inferred |
| 9 | 0x65a414 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 10 | 0x65a420 | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 11 | 0x65a420 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x50, 4) | inferred |
| 12 | 0x65a42c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 13 | 0x65a430 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 14 | 0x65a438 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x100003f2, 8), (unique, 0x23700, 8), (unique, 0x10000b89, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100003f2, 8), ... | inferred |
| 15 | 0x65a438 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x69, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x69, 4) | inferred |
| 16 | 0x65a438 | (unique, 0x100003f2, 8) = copy((const, 0x857df1, 8)) | (unique, 0x100003f2, 8) | (const, 0x857df1, 8) | inferred |
| 17 | 0x65a438 | (unique, 0x10000b89, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000b89, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 18 | 0x65a43c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000069a, 8) | exact |
| 19 | 0x65a43c | (unique, 0x1000069a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000069a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x65a444 | *((unique, 0x10000b6b, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000b6b, 8), (const, 0xff, 1) | exact |
| 21 | 0x65a444 | (unique, 0x10000b6b, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000b6b, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 22 | 0x65a444 | (unique, 0x10000b73, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0x10000b73, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 23 | 0x65a444 | *((unique, 0x10000b73, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000b73, 8), (const, 0xff, 1) | exact |
| 24 | 0x65a44c | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 25 | 0x65a45c | (unique, 0x10000b91, 8) = (ram, 0x319440, 8)((unique, 0x10000672, 8), (unique, 0x4fd00, 4), (const, 0x4, 4)) | (unique, 0x10000b91, 8) | (ram, 0x319440, 8), (unique, 0x10000672, 8), (unique, 0x4fd00, 4), ... | inferred |
| 26 | 0x65a45c | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x81, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x81, 4) | inferred |
| 27 | 0x65a45c | (unique, 0x1000066a, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000066a, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 28 | 0x65a45c | (unique, 0x10000672, 8) = ptrsub((unique, 0x1000066a, 8), (const, 0x100, 8)) | (unique, 0x10000672, 8) | (unique, 0x1000066a, 8), (const, 0x100, 8) | inferred |
| 29 | 0x65a45c | (register, 0x4000, 8) = cast((unique, 0x10000b91, 8)) | (register, 0x4000, 8) | (unique, 0x10000b91, 8) | inferred |
| 30 | 0x65a460 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100006b2, 8) | exact |
| 31 | 0x65a460 | (unique, 0x100006b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x65a464 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 33 | 0x65a464 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 34 | 0x65a46c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 35 | 0x65a46c | if ((unique, 0x2400, 1)) goto (ram, 0x65ad24, 1) |  | (ram, 0x65ad24, 1), (unique, 0x2400, 1) | inferred |
| 36 | 0x65a480 | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x65a498 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x65a498 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 39 | 0x65a4a4 | (stack, 0xfffffffffffffe14, 4) = copy((const, 0x1, 4)) | (stack, 0xfffffffffffffe14, 4) | (const, 0x1, 4) | inferred |
| 40 | 0x65a4a8 | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 41 | 0x65a4a8 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0xc1, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0xc1, 4) | inferred |
| 42 | 0x65a4ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 43 | 0x65a4b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 44 | 0x65a4b8 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x100003e2, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100003e2, 8), ... | inferred |
| 45 | 0x65a4b8 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0xd2, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0xd2, 4) | inferred |
| 46 | 0x65a4b8 | (unique, 0x100003e2, 8) = copy((const, 0x8362cc, 8)) | (unique, 0x100003e2, 8) | (const, 0x8362cc, 8) | inferred |
| 47 | 0x65a4bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 48 | 0x65a4c4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x1000056a, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x1000056a, 8) | inferred |
| 49 | 0x65a4c4 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0xdc, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0xdc, 4) | inferred |
| 50 | 0x65a4c4 | (unique, 0x1000056a, 8) = copy((const, 0x85934a, 8)) | (unique, 0x1000056a, 8) | (const, 0x85934a, 8) | inferred |
| 51 | 0x65a4c8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 52 | 0x65a4c8 | if ((unique, 0x31500, 1)) goto (ram, 0x65a768, 1) |  | (ram, 0x65a768, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x65a4cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 54 | 0x65a4d4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x10000572, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000572, 8) | inferred |
| 55 | 0x65a4d4 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0xe8, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0xe8, 4) | inferred |
| 56 | 0x65a4d4 | (unique, 0x10000572, 8) = copy((const, 0x85935f, 8)) | (unique, 0x10000572, 8) | (const, 0x85935f, 8) | inferred |
| 57 | 0x65a4d8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 58 | 0x65a4d8 | if ((unique, 0x31500, 1)) goto (ram, 0x65a770, 1) |  | (ram, 0x65a770, 1), (unique, 0x31500, 1) | inferred |
| 59 | 0x65a4dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 60 | 0x65a4e4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x1000057a, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x1000057a, 8) | inferred |
| 61 | 0x65a4e4 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0xf4, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0xf4, 4) | inferred |
| 62 | 0x65a4e4 | (unique, 0x1000057a, 8) = copy((const, 0x859374, 8)) | (unique, 0x1000057a, 8) | (const, 0x859374, 8) | inferred |
| 63 | 0x65a4e8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 64 | 0x65a4e8 | if ((unique, 0x31500, 1)) goto (ram, 0x65a778, 1) |  | (ram, 0x65a778, 1), (unique, 0x31500, 1) | inferred |
| 65 | 0x65a4f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 66 | 0x65a4f8 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x10000582, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000582, 8) | inferred |
| 67 | 0x65a4f8 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x107, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x107, 4) | inferred |
| 68 | 0x65a4f8 | (unique, 0x10000582, 8) = copy((const, 0x85938a, 8)) | (unique, 0x10000582, 8) | (const, 0x85938a, 8) | inferred |
| 69 | 0x65a4fc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 70 | 0x65a4fc | if ((unique, 0x31500, 1)) goto (ram, 0x65a780, 1) |  | (ram, 0x65a780, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x65a504 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 72 | 0x65a50c | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x1000058a, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x1000058a, 8) | inferred |
| 73 | 0x65a50c | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x11a, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x11a, 4) | inferred |
| 74 | 0x65a50c | (unique, 0x1000058a, 8) = copy((const, 0x85939e, 8)) | (unique, 0x1000058a, 8) | (const, 0x85939e, 8) | inferred |
| 75 | 0x65a510 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 76 | 0x65a510 | if ((unique, 0x31500, 1)) goto (ram, 0x65a788, 1) |  | (ram, 0x65a788, 1), (unique, 0x31500, 1) | inferred |
| 77 | 0x65a518 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 78 | 0x65a520 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x10000592, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000592, 8) | inferred |
| 79 | 0x65a520 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x12d, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x12d, 4) | inferred |
| 80 | 0x65a520 | (unique, 0x10000592, 8) = copy((const, 0x8593b4, 8)) | (unique, 0x10000592, 8) | (const, 0x8593b4, 8) | inferred |
| 81 | 0x65a524 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 82 | 0x65a524 | if ((unique, 0x31500, 1)) goto (ram, 0x65a790, 1) |  | (ram, 0x65a790, 1), (unique, 0x31500, 1) | inferred |
| 83 | 0x65a52c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 84 | 0x65a534 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x1000059a, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x1000059a, 8) | inferred |
| 85 | 0x65a534 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x140, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x140, 4) | inferred |
| 86 | 0x65a534 | (unique, 0x1000059a, 8) = copy((const, 0x8593c9, 8)) | (unique, 0x1000059a, 8) | (const, 0x8593c9, 8) | inferred |
| 87 | 0x65a538 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 88 | 0x65a538 | if ((unique, 0x31500, 1)) goto (ram, 0x65a798, 1) |  | (ram, 0x65a798, 1), (unique, 0x31500, 1) | inferred |
| 89 | 0x65a540 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 90 | 0x65a548 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x100005a2, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100005a2, 8) | inferred |
| 91 | 0x65a548 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x153, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x153, 4) | inferred |
| 92 | 0x65a548 | (unique, 0x100005a2, 8) = copy((const, 0x8593dd, 8)) | (unique, 0x100005a2, 8) | (const, 0x8593dd, 8) | inferred |
| 93 | 0x65a54c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 94 | 0x65a54c | if ((unique, 0x31500, 1)) goto (ram, 0x65a7a0, 1) |  | (ram, 0x65a7a0, 1), (unique, 0x31500, 1) | inferred |
| 95 | 0x65a554 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 96 | 0x65a55c | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x100005aa, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100005aa, 8) | inferred |
| 97 | 0x65a55c | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x166, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x166, 4) | inferred |
| 98 | 0x65a55c | (unique, 0x100005aa, 8) = copy((const, 0x8593f5, 8)) | (unique, 0x100005aa, 8) | (const, 0x8593f5, 8) | inferred |
| 99 | 0x65a560 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 100 | 0x65a560 | if ((unique, 0x31500, 1)) goto (ram, 0x65a7a8, 1) |  | (ram, 0x65a7a8, 1), (unique, 0x31500, 1) | inferred |
| 101 | 0x65a568 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 102 | 0x65a570 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x100005b2, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100005b2, 8) | inferred |
| 103 | 0x65a570 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x179, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x179, 4) | inferred |
| 104 | 0x65a570 | (unique, 0x100005b2, 8) = copy((const, 0x85940e, 8)) | (unique, 0x100005b2, 8) | (const, 0x85940e, 8) | inferred |
| 105 | 0x65a574 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 106 | 0x65a574 | if ((unique, 0x31500, 1)) goto (ram, 0x65a7b0, 1) |  | (ram, 0x65a7b0, 1), (unique, 0x31500, 1) | inferred |
| 107 | 0x65a57c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 108 | 0x65a584 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x100005ba, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100005ba, 8) | inferred |
| 109 | 0x65a584 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x18c, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x18c, 4) | inferred |
| 110 | 0x65a584 | (unique, 0x100005ba, 8) = copy((const, 0x859422, 8)) | (unique, 0x100005ba, 8) | (const, 0x859422, 8) | inferred |
| 111 | 0x65a588 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 112 | 0x65a588 | if ((unique, 0x31500, 1)) goto (ram, 0x65a7e8, 1) |  | (ram, 0x65a7e8, 1), (unique, 0x31500, 1) | inferred |
| 113 | 0x65a590 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 114 | 0x65a598 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x100005c2, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100005c2, 8) | inferred |
| 115 | 0x65a598 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x19f, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x19f, 4) | inferred |
| 116 | 0x65a598 | (unique, 0x100005c2, 8) = copy((const, 0x859436, 8)) | (unique, 0x100005c2, 8) | (const, 0x859436, 8) | inferred |
| 117 | 0x65a59c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 118 | 0x65a59c | if ((unique, 0x31500, 1)) goto (ram, 0x65a820, 1) |  | (ram, 0x65a820, 1), (unique, 0x31500, 1) | inferred |
| 119 | 0x65a5a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 120 | 0x65a5ac | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x100005ca, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100005ca, 8) | inferred |
| 121 | 0x65a5ac | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x1b2, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x1b2, 4) | inferred |
| 122 | 0x65a5ac | (unique, 0x100005ca, 8) = copy((const, 0x85944d, 8)) | (unique, 0x100005ca, 8) | (const, 0x85944d, 8) | inferred |
| 123 | 0x65a5b0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 124 | 0x65a5b0 | if ((unique, 0x31500, 1)) goto (ram, 0x65a858, 1) |  | (ram, 0x65a858, 1), (unique, 0x31500, 1) | inferred |
| 125 | 0x65a5b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 126 | 0x65a5c0 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x100005d2, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100005d2, 8) | inferred |
| 127 | 0x65a5c0 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x1c5, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x1c5, 4) | inferred |
| 128 | 0x65a5c0 | (unique, 0x100005d2, 8) = copy((const, 0x859465, 8)) | (unique, 0x100005d2, 8) | (const, 0x859465, 8) | inferred |
| 129 | 0x65a5c4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 130 | 0x65a5c4 | if ((unique, 0x31500, 1)) goto (ram, 0x65a890, 1) |  | (ram, 0x65a890, 1), (unique, 0x31500, 1) | inferred |
| 131 | 0x65a5cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 132 | 0x65a5d4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x100005da, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100005da, 8) | inferred |
| 133 | 0x65a5d4 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x1d8, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x1d8, 4) | inferred |
| 134 | 0x65a5d4 | (unique, 0x100005da, 8) = copy((const, 0x85947f, 8)) | (unique, 0x100005da, 8) | (const, 0x85947f, 8) | inferred |
| 135 | 0x65a5d8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 136 | 0x65a5d8 | if ((unique, 0x31500, 1)) goto (ram, 0x65a8c8, 1) |  | (ram, 0x65a8c8, 1), (unique, 0x31500, 1) | inferred |
| 137 | 0x65a5e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 138 | 0x65a5e8 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x100005e2, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100005e2, 8) | inferred |
| 139 | 0x65a5e8 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x1eb, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x1eb, 4) | inferred |
| 140 | 0x65a5e8 | (unique, 0x100005e2, 8) = copy((const, 0x85949b, 8)) | (unique, 0x100005e2, 8) | (const, 0x85949b, 8) | inferred |
| 141 | 0x65a5ec | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 142 | 0x65a5ec | if ((unique, 0x31500, 1)) goto (ram, 0x65a900, 1) |  | (ram, 0x65a900, 1), (unique, 0x31500, 1) | inferred |
| 143 | 0x65a5f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 144 | 0x65a5fc | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x100005ea, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100005ea, 8) | inferred |
| 145 | 0x65a5fc | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x1fe, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x1fe, 4) | inferred |
| 146 | 0x65a5fc | (unique, 0x100005ea, 8) = copy((const, 0x8594ae, 8)) | (unique, 0x100005ea, 8) | (const, 0x8594ae, 8) | inferred |
| 147 | 0x65a600 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 148 | 0x65a600 | if ((unique, 0x31500, 1)) goto (ram, 0x65a938, 1) |  | (ram, 0x65a938, 1), (unique, 0x31500, 1) | inferred |
| 149 | 0x65a608 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 150 | 0x65a610 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x100005f2, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100005f2, 8) | inferred |
| 151 | 0x65a610 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x211, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x211, 4) | inferred |
| 152 | 0x65a610 | (unique, 0x100005f2, 8) = copy((const, 0x8594c3, 8)) | (unique, 0x100005f2, 8) | (const, 0x8594c3, 8) | inferred |
| 153 | 0x65a614 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 154 | 0x65a614 | if ((unique, 0x31500, 1)) goto (ram, 0x65a970, 1) |  | (ram, 0x65a970, 1), (unique, 0x31500, 1) | inferred |
| 155 | 0x65a61c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 156 | 0x65a624 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x100005fa, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100005fa, 8) | inferred |
| 157 | 0x65a624 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x224, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x224, 4) | inferred |
| 158 | 0x65a624 | (unique, 0x100005fa, 8) = copy((const, 0x8594da, 8)) | (unique, 0x100005fa, 8) | (const, 0x8594da, 8) | inferred |
| 159 | 0x65a628 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 160 | 0x65a628 | if ((unique, 0x31500, 1)) goto (ram, 0x65a9a8, 1) |  | (ram, 0x65a9a8, 1), (unique, 0x31500, 1) | inferred |
| 161 | 0x65a630 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 162 | 0x65a638 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x10000602, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000602, 8) | inferred |
| 163 | 0x65a638 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x237, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x237, 4) | inferred |
| 164 | 0x65a638 | (unique, 0x10000602, 8) = copy((const, 0x8594ee, 8)) | (unique, 0x10000602, 8) | (const, 0x8594ee, 8) | inferred |
| 165 | 0x65a63c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 166 | 0x65a63c | if ((unique, 0x31500, 1)) goto (ram, 0x65a9e0, 1) |  | (ram, 0x65a9e0, 1), (unique, 0x31500, 1) | inferred |
| 167 | 0x65a644 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 168 | 0x65a64c | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x1000060a, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x1000060a, 8) | inferred |
| 169 | 0x65a64c | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x24a, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x24a, 4) | inferred |
| 170 | 0x65a64c | (unique, 0x1000060a, 8) = copy((const, 0x859507, 8)) | (unique, 0x1000060a, 8) | (const, 0x859507, 8) | inferred |
| 171 | 0x65a650 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 172 | 0x65a650 | if ((unique, 0x31500, 1)) goto (ram, 0x65aa18, 1) |  | (ram, 0x65aa18, 1), (unique, 0x31500, 1) | inferred |
| 173 | 0x65a658 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 174 | 0x65a660 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x10000612, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000612, 8) | inferred |
| 175 | 0x65a660 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x25d, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x25d, 4) | inferred |
| 176 | 0x65a660 | (unique, 0x10000612, 8) = copy((const, 0x85951c, 8)) | (unique, 0x10000612, 8) | (const, 0x85951c, 8) | inferred |
| 177 | 0x65a664 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 178 | 0x65a664 | if ((unique, 0x31500, 1)) goto (ram, 0x65aa50, 1) |  | (ram, 0x65aa50, 1), (unique, 0x31500, 1) | inferred |
| 179 | 0x65a66c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 180 | 0x65a674 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x1000061a, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x1000061a, 8) | inferred |
| 181 | 0x65a674 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x270, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x270, 4) | inferred |
| 182 | 0x65a674 | (unique, 0x1000061a, 8) = copy((const, 0x85952f, 8)) | (unique, 0x1000061a, 8) | (const, 0x85952f, 8) | inferred |
| 183 | 0x65a678 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 184 | 0x65a678 | if ((unique, 0x31500, 1)) goto (ram, 0x65aa88, 1) |  | (ram, 0x65aa88, 1), (unique, 0x31500, 1) | inferred |
| 185 | 0x65a680 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 186 | 0x65a688 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x10000622, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000622, 8) | inferred |
| 187 | 0x65a688 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x283, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x283, 4) | inferred |
| 188 | 0x65a688 | (unique, 0x10000622, 8) = copy((const, 0x859548, 8)) | (unique, 0x10000622, 8) | (const, 0x859548, 8) | inferred |
| 189 | 0x65a68c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 190 | 0x65a68c | if ((unique, 0x31500, 1)) goto (ram, 0x65aac0, 1) |  | (ram, 0x65aac0, 1), (unique, 0x31500, 1) | inferred |
| 191 | 0x65a694 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 192 | 0x65a69c | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x1000062a, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x1000062a, 8) | inferred |
| 193 | 0x65a69c | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x296, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x296, 4) | inferred |
| 194 | 0x65a69c | (unique, 0x1000062a, 8) = copy((const, 0x85955f, 8)) | (unique, 0x1000062a, 8) | (const, 0x85955f, 8) | inferred |
| 195 | 0x65a6a0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 196 | 0x65a6a0 | if ((unique, 0x31500, 1)) goto (ram, 0x65aaf8, 1) |  | (ram, 0x65aaf8, 1), (unique, 0x31500, 1) | inferred |
| 197 | 0x65a6a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 198 | 0x65a6b0 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x10000632, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000632, 8) | inferred |
| 199 | 0x65a6b0 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x2a9, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x2a9, 4) | inferred |
| 200 | 0x65a6b0 | (unique, 0x10000632, 8) = copy((const, 0x859573, 8)) | (unique, 0x10000632, 8) | (const, 0x859573, 8) | inferred |
| 201 | 0x65a6b4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 202 | 0x65a6b4 | if ((unique, 0x31500, 1)) goto (ram, 0x65ab30, 1) |  | (ram, 0x65ab30, 1), (unique, 0x31500, 1) | inferred |
| 203 | 0x65a6bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 204 | 0x65a6c4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x1000063a, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x1000063a, 8) | inferred |
| 205 | 0x65a6c4 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x2bc, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x2bc, 4) | inferred |
| 206 | 0x65a6c4 | (unique, 0x1000063a, 8) = copy((const, 0x859586, 8)) | (unique, 0x1000063a, 8) | (const, 0x859586, 8) | inferred |
| 207 | 0x65a6c8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 208 | 0x65a6c8 | if ((unique, 0x31500, 1)) goto (ram, 0x65ab68, 1) |  | (ram, 0x65ab68, 1), (unique, 0x31500, 1) | inferred |
| 209 | 0x65a6d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 210 | 0x65a6d8 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x10000642, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000642, 8) | inferred |
| 211 | 0x65a6d8 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x2cf, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x2cf, 4) | inferred |
| 212 | 0x65a6d8 | (unique, 0x10000642, 8) = copy((const, 0x859598, 8)) | (unique, 0x10000642, 8) | (const, 0x859598, 8) | inferred |
| 213 | 0x65a6dc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 214 | 0x65a6dc | if ((unique, 0x31500, 1)) goto (ram, 0x65aba0, 1) |  | (ram, 0x65aba0, 1), (unique, 0x31500, 1) | inferred |
| 215 | 0x65a6e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 216 | 0x65a6ec | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x1000064a, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x1000064a, 8) | inferred |
| 217 | 0x65a6ec | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x2e2, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x2e2, 4) | inferred |
| 218 | 0x65a6ec | (unique, 0x1000064a, 8) = copy((const, 0x8595ae, 8)) | (unique, 0x1000064a, 8) | (const, 0x8595ae, 8) | inferred |
| 219 | 0x65a6f0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 220 | 0x65a6f0 | if ((unique, 0x31500, 1)) goto (ram, 0x65abd8, 1) |  | (ram, 0x65abd8, 1), (unique, 0x31500, 1) | inferred |
| 221 | 0x65a6f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 222 | 0x65a700 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x10000652, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000652, 8) | inferred |
| 223 | 0x65a700 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x2f5, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x2f5, 4) | inferred |
| 224 | 0x65a700 | (unique, 0x10000652, 8) = copy((const, 0x8595c8, 8)) | (unique, 0x10000652, 8) | (const, 0x8595c8, 8) | inferred |
| 225 | 0x65a704 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 226 | 0x65a704 | if ((unique, 0x31500, 1)) goto (ram, 0x65ac10, 1) |  | (ram, 0x65ac10, 1), (unique, 0x31500, 1) | inferred |
| 227 | 0x65a70c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 228 | 0x65a714 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x1000065a, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x1000065a, 8) | inferred |
| 229 | 0x65a714 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x308, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x308, 4) | inferred |
| 230 | 0x65a714 | (unique, 0x1000065a, 8) = copy((const, 0x8595de, 8)) | (unique, 0x1000065a, 8) | (const, 0x8595de, 8) | inferred |
| 231 | 0x65a718 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 232 | 0x65a718 | if ((unique, 0x31500, 1)) goto (ram, 0x65ac48, 1) |  | (ram, 0x65ac48, 1), (unique, 0x31500, 1) | inferred |
| 233 | 0x65a720 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 234 | 0x65a728 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x10000662, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000662, 8) | inferred |
| 235 | 0x65a728 | (unique, 0x10000b99, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000b99, 8) | (register, 0x4000, 4) | inferred |
| 236 | 0x65a728 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x31b, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x31b, 4) | inferred |
| 237 | 0x65a728 | (unique, 0x10000662, 8) = copy((const, 0x8595f9, 8)) | (unique, 0x10000662, 8) | (const, 0x8595f9, 8) | inferred |
| 238 | 0x65a728 | (register, 0x4000, 8) = cast((unique, 0x10000b99, 8)) | (register, 0x4000, 8) | (unique, 0x10000b99, 8) | inferred |
| 239 | 0x65a72c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 240 | 0x65a72c | if ((unique, 0x31300, 1)) goto (ram, 0x65acbc, 1) |  | (ram, 0x65acbc, 1), (unique, 0x31300, 1) | inferred |
| 241 | 0x65a734 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 242 | 0x65a734 | if ((unique, 0x2400, 1)) goto (ram, 0x65a760, 1) |  | (ram, 0x65a760, 1), (unique, 0x2400, 1) | inferred |
| 243 | 0x65a738 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 244 | 0x65a744 | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 245 | 0x65a744 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x334, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x334, 4) | inferred |
| 246 | 0x65a74c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 247 | 0x65a750 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 248 | 0x65a754 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe14, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe14, 8) | inferred |
| 249 | 0x65a75c | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x10000402, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000402, 8), ... | inferred |
| 250 | 0x65a75c | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x353, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x353, 4) | inferred |
| 251 | 0x65a75c | (unique, 0x10000402, 8) = copy((const, 0x857df1, 8)) | (unique, 0x10000402, 8) | (const, 0x857df1, 8) | inferred |
| 252 | 0x65a760 | (register, 0x4008, 4) = copy((const, 0x8001, 4)) | (register, 0x4008, 4) | (const, 0x8001, 4) | inferred |
| 253 | 0x65a760 | (stack, 0xfffffffffffffe14, 4) = phi((stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4) | inferred |
| 254 | 0x65a764 | branch((ram, 0x65ac7c, 1)) |  | (ram, 0x65ac7c, 1) | inferred |
| 255 | 0x65a768 | (register, 0x4008, 4) = copy((const, 0x1001, 4)) | (register, 0x4008, 4) | (const, 0x1001, 4) | inferred |
| 256 | 0x65a76c | branch((ram, 0x65ac7c, 1)) |  | (ram, 0x65ac7c, 1) | inferred |
| 257 | 0x65a770 | (register, 0x4008, 4) = copy((const, 0x1004, 4)) | (register, 0x4008, 4) | (const, 0x1004, 4) | inferred |
| 258 | 0x65a774 | branch((ram, 0x65ac7c, 1)) |  | (ram, 0x65ac7c, 1) | inferred |
| 259 | 0x65a778 | (register, 0x4008, 4) = copy((const, 0x1008, 4)) | (register, 0x4008, 4) | (const, 0x1008, 4) | inferred |
| 260 | 0x65a77c | branch((ram, 0x65ac7c, 1)) |  | (ram, 0x65ac7c, 1) | inferred |
| 261 | 0x65a780 | (register, 0x4008, 4) = copy((const, 0x1010, 4)) | (register, 0x4008, 4) | (const, 0x1010, 4) | inferred |
| 262 | 0x65a784 | branch((ram, 0x65ac7c, 1)) |  | (ram, 0x65ac7c, 1) | inferred |
| 263 | 0x65a788 | (register, 0x4008, 4) = copy((const, 0x1020, 4)) | (register, 0x4008, 4) | (const, 0x1020, 4) | inferred |
| 264 | 0x65a78c | branch((ram, 0x65ac7c, 1)) |  | (ram, 0x65ac7c, 1) | inferred |
| 265 | 0x65a790 | (register, 0x4008, 4) = copy((const, 0x1040, 4)) | (register, 0x4008, 4) | (const, 0x1040, 4) | inferred |
| 266 | 0x65a794 | branch((ram, 0x65ac7c, 1)) |  | (ram, 0x65ac7c, 1) | inferred |
| 267 | 0x65a798 | (register, 0x4008, 4) = copy((const, 0x1080, 4)) | (register, 0x4008, 4) | (const, 0x1080, 4) | inferred |
| 268 | 0x65a79c | branch((ram, 0x65ac7c, 1)) |  | (ram, 0x65ac7c, 1) | inferred |
| 269 | 0x65a7a0 | (register, 0x4008, 4) = copy((const, 0x1100, 4)) | (register, 0x4008, 4) | (const, 0x1100, 4) | inferred |
| 270 | 0x65a7a4 | branch((ram, 0x65ac7c, 1)) |  | (ram, 0x65ac7c, 1) | inferred |
| 271 | 0x65a7a8 | (register, 0x4008, 4) = copy((const, 0x1200, 4)) | (register, 0x4008, 4) | (const, 0x1200, 4) | inferred |
| 272 | 0x65a7ac | branch((ram, 0x65ac7c, 1)) |  | (ram, 0x65ac7c, 1) | inferred |
| 273 | 0x65a7b4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 274 | 0x65a7b4 | if ((unique, 0x2400, 1)) goto (ram, 0x65a7e0, 1) |  | (ram, 0x65a7e0, 1), (unique, 0x2400, 1) | inferred |
| 275 | 0x65a7b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 276 | 0x65a7c4 | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 277 | 0x65a7c4 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x8f7, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x8f7, 4) | inferred |
| 278 | 0x65a7cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 279 | 0x65a7d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 280 | 0x65a7d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe14, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe14, 8) | inferred |
| 281 | 0x65a7dc | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x10000412, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000412, 8), ... | inferred |
| 282 | 0x65a7dc | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x916, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x916, 4) | inferred |
| 283 | 0x65a7dc | (unique, 0x10000412, 8) = copy((const, 0x857df1, 8)) | (unique, 0x10000412, 8) | (const, 0x857df1, 8) | inferred |
| 284 | 0x65a7e0 | (register, 0x4008, 4) = copy((const, 0x2001, 4)) | (register, 0x4008, 4) | (const, 0x2001, 4) | inferred |
| 285 | 0x65a7e0 | (stack, 0xfffffffffffffe14, 4) = phi((stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4) | inferred |
| 286 | 0x65a7e4 | branch((ram, 0x65ac7c, 1)) |  | (ram, 0x65ac7c, 1) | inferred |
| 287 | 0x65a7ec | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 288 | 0x65a7ec | if ((unique, 0x2400, 1)) goto (ram, 0x65a818, 1) |  | (ram, 0x65a818, 1), (unique, 0x2400, 1) | inferred |
| 289 | 0x65a7f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 290 | 0x65a7fc | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 291 | 0x65a7fc | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x8bf, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x8bf, 4) | inferred |
| 292 | 0x65a804 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 293 | 0x65a808 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 294 | 0x65a80c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe14, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe14, 8) | inferred |
| 295 | 0x65a814 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x10000422, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000422, 8), ... | inferred |
| 296 | 0x65a814 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x8de, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x8de, 4) | inferred |
| 297 | 0x65a814 | (unique, 0x10000422, 8) = copy((const, 0x857df1, 8)) | (unique, 0x10000422, 8) | (const, 0x857df1, 8) | inferred |
| 298 | 0x65a818 | (register, 0x4008, 4) = copy((const, 0x2002, 4)) | (register, 0x4008, 4) | (const, 0x2002, 4) | inferred |
| 299 | 0x65a818 | (stack, 0xfffffffffffffe14, 4) = phi((stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4) | inferred |
| 300 | 0x65a81c | branch((ram, 0x65ac7c, 1)) |  | (ram, 0x65ac7c, 1) | inferred |
| 301 | 0x65a824 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 302 | 0x65a824 | if ((unique, 0x2400, 1)) goto (ram, 0x65a850, 1) |  | (ram, 0x65a850, 1), (unique, 0x2400, 1) | inferred |
| 303 | 0x65a828 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 304 | 0x65a834 | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 305 | 0x65a834 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x887, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x887, 4) | inferred |
| 306 | 0x65a83c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 307 | 0x65a840 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 308 | 0x65a844 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe14, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe14, 8) | inferred |
| 309 | 0x65a84c | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x10000432, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000432, 8), ... | inferred |
| 310 | 0x65a84c | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x8a6, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x8a6, 4) | inferred |
| 311 | 0x65a84c | (unique, 0x10000432, 8) = copy((const, 0x857df1, 8)) | (unique, 0x10000432, 8) | (const, 0x857df1, 8) | inferred |
| 312 | 0x65a850 | (register, 0x4008, 4) = copy((const, 0x2004, 4)) | (register, 0x4008, 4) | (const, 0x2004, 4) | inferred |
| 313 | 0x65a850 | (stack, 0xfffffffffffffe14, 4) = phi((stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4) | inferred |
| 314 | 0x65a854 | branch((ram, 0x65ac7c, 1)) |  | (ram, 0x65ac7c, 1) | inferred |
| 315 | 0x65a85c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 316 | 0x65a85c | if ((unique, 0x2400, 1)) goto (ram, 0x65a888, 1) |  | (ram, 0x65a888, 1), (unique, 0x2400, 1) | inferred |
| 317 | 0x65a860 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 318 | 0x65a86c | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 319 | 0x65a86c | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x84f, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x84f, 4) | inferred |
| 320 | 0x65a874 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 321 | 0x65a878 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 322 | 0x65a87c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe14, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe14, 8) | inferred |
| 323 | 0x65a884 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x10000442, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000442, 8), ... | inferred |
| 324 | 0x65a884 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x86e, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x86e, 4) | inferred |
| 325 | 0x65a884 | (unique, 0x10000442, 8) = copy((const, 0x857df1, 8)) | (unique, 0x10000442, 8) | (const, 0x857df1, 8) | inferred |
| 326 | 0x65a888 | (register, 0x4008, 4) = copy((const, 0x2008, 4)) | (register, 0x4008, 4) | (const, 0x2008, 4) | inferred |
| 327 | 0x65a888 | (stack, 0xfffffffffffffe14, 4) = phi((stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4) | inferred |
| 328 | 0x65a88c | branch((ram, 0x65ac7c, 1)) |  | (ram, 0x65ac7c, 1) | inferred |
| 329 | 0x65a894 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 330 | 0x65a894 | if ((unique, 0x2400, 1)) goto (ram, 0x65a8c0, 1) |  | (ram, 0x65a8c0, 1), (unique, 0x2400, 1) | inferred |
| 331 | 0x65a898 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 332 | 0x65a8a4 | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 333 | 0x65a8a4 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x817, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x817, 4) | inferred |
| 334 | 0x65a8ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 335 | 0x65a8b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 336 | 0x65a8b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe14, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe14, 8) | inferred |
| 337 | 0x65a8bc | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x10000452, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000452, 8), ... | inferred |
| 338 | 0x65a8bc | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x836, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x836, 4) | inferred |
| 339 | 0x65a8bc | (unique, 0x10000452, 8) = copy((const, 0x857df1, 8)) | (unique, 0x10000452, 8) | (const, 0x857df1, 8) | inferred |
| 340 | 0x65a8c0 | (register, 0x4008, 4) = copy((const, 0x2010, 4)) | (register, 0x4008, 4) | (const, 0x2010, 4) | inferred |
| 341 | 0x65a8c0 | (stack, 0xfffffffffffffe14, 4) = phi((stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4) | inferred |
| 342 | 0x65a8c4 | branch((ram, 0x65ac7c, 1)) |  | (ram, 0x65ac7c, 1) | inferred |
| 343 | 0x65a8cc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 344 | 0x65a8cc | if ((unique, 0x2400, 1)) goto (ram, 0x65a8f8, 1) |  | (ram, 0x65a8f8, 1), (unique, 0x2400, 1) | inferred |
| 345 | 0x65a8d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 346 | 0x65a8dc | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 347 | 0x65a8dc | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x7df, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x7df, 4) | inferred |
| 348 | 0x65a8e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 349 | 0x65a8e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 350 | 0x65a8ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe14, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe14, 8) | inferred |
| 351 | 0x65a8f4 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x10000462, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000462, 8), ... | inferred |
| 352 | 0x65a8f4 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x7fe, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x7fe, 4) | inferred |
| 353 | 0x65a8f4 | (unique, 0x10000462, 8) = copy((const, 0x857df1, 8)) | (unique, 0x10000462, 8) | (const, 0x857df1, 8) | inferred |
| 354 | 0x65a8f8 | (register, 0x4008, 4) = copy((const, 0x2020, 4)) | (register, 0x4008, 4) | (const, 0x2020, 4) | inferred |
| 355 | 0x65a8f8 | (stack, 0xfffffffffffffe14, 4) = phi((stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4) | inferred |
| 356 | 0x65a8fc | branch((ram, 0x65ac7c, 1)) |  | (ram, 0x65ac7c, 1) | inferred |
| 357 | 0x65a904 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 358 | 0x65a904 | if ((unique, 0x2400, 1)) goto (ram, 0x65a930, 1) |  | (ram, 0x65a930, 1), (unique, 0x2400, 1) | inferred |
| 359 | 0x65a908 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 360 | 0x65a914 | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 361 | 0x65a914 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x7a7, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x7a7, 4) | inferred |
| 362 | 0x65a91c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 363 | 0x65a920 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 364 | 0x65a924 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe14, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe14, 8) | inferred |
| 365 | 0x65a92c | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x10000472, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000472, 8), ... | inferred |
| 366 | 0x65a92c | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x7c6, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x7c6, 4) | inferred |
| 367 | 0x65a92c | (unique, 0x10000472, 8) = copy((const, 0x857df1, 8)) | (unique, 0x10000472, 8) | (const, 0x857df1, 8) | inferred |
| 368 | 0x65a930 | (register, 0x4008, 4) = copy((const, 0x2040, 4)) | (register, 0x4008, 4) | (const, 0x2040, 4) | inferred |
| 369 | 0x65a930 | (stack, 0xfffffffffffffe14, 4) = phi((stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4) | inferred |
| 370 | 0x65a934 | branch((ram, 0x65ac7c, 1)) |  | (ram, 0x65ac7c, 1) | inferred |
| 371 | 0x65a93c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 372 | 0x65a93c | if ((unique, 0x2400, 1)) goto (ram, 0x65a968, 1) |  | (ram, 0x65a968, 1), (unique, 0x2400, 1) | inferred |
| 373 | 0x65a940 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 374 | 0x65a94c | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 375 | 0x65a94c | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x76f, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x76f, 4) | inferred |
| 376 | 0x65a954 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 377 | 0x65a958 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 378 | 0x65a95c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe14, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe14, 8) | inferred |
| 379 | 0x65a964 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x10000482, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000482, 8), ... | inferred |
| 380 | 0x65a964 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x78e, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x78e, 4) | inferred |
| 381 | 0x65a964 | (unique, 0x10000482, 8) = copy((const, 0x857df1, 8)) | (unique, 0x10000482, 8) | (const, 0x857df1, 8) | inferred |
| 382 | 0x65a968 | (register, 0x4008, 4) = copy((const, 0x2080, 4)) | (register, 0x4008, 4) | (const, 0x2080, 4) | inferred |
| 383 | 0x65a968 | (stack, 0xfffffffffffffe14, 4) = phi((stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4) | inferred |
| 384 | 0x65a96c | branch((ram, 0x65ac7c, 1)) |  | (ram, 0x65ac7c, 1) | inferred |
| 385 | 0x65a974 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 386 | 0x65a974 | if ((unique, 0x2400, 1)) goto (ram, 0x65a9a0, 1) |  | (ram, 0x65a9a0, 1), (unique, 0x2400, 1) | inferred |
| 387 | 0x65a978 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 388 | 0x65a984 | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 389 | 0x65a984 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x737, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x737, 4) | inferred |
| 390 | 0x65a98c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 391 | 0x65a990 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 392 | 0x65a994 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe14, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe14, 8) | inferred |
| 393 | 0x65a99c | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x10000492, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000492, 8), ... | inferred |
| 394 | 0x65a99c | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x756, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x756, 4) | inferred |
| 395 | 0x65a99c | (unique, 0x10000492, 8) = copy((const, 0x857df1, 8)) | (unique, 0x10000492, 8) | (const, 0x857df1, 8) | inferred |
| 396 | 0x65a9a0 | (register, 0x4008, 4) = copy((const, 0x2100, 4)) | (register, 0x4008, 4) | (const, 0x2100, 4) | inferred |
| 397 | 0x65a9a0 | (stack, 0xfffffffffffffe14, 4) = phi((stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4) | inferred |
| 398 | 0x65a9a4 | branch((ram, 0x65ac7c, 1)) |  | (ram, 0x65ac7c, 1) | inferred |
| 399 | 0x65a9ac | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 400 | 0x65a9ac | if ((unique, 0x2400, 1)) goto (ram, 0x65a9d8, 1) |  | (ram, 0x65a9d8, 1), (unique, 0x2400, 1) | inferred |
| 401 | 0x65a9b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 402 | 0x65a9bc | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 403 | 0x65a9bc | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x6ff, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x6ff, 4) | inferred |
| 404 | 0x65a9c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 405 | 0x65a9c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 406 | 0x65a9cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe14, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe14, 8) | inferred |
| 407 | 0x65a9d4 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x100004a2, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100004a2, 8), ... | inferred |
| 408 | 0x65a9d4 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x71e, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x71e, 4) | inferred |
| 409 | 0x65a9d4 | (unique, 0x100004a2, 8) = copy((const, 0x857df1, 8)) | (unique, 0x100004a2, 8) | (const, 0x857df1, 8) | inferred |
| 410 | 0x65a9d8 | (register, 0x4008, 4) = copy((const, 0x2200, 4)) | (register, 0x4008, 4) | (const, 0x2200, 4) | inferred |
| 411 | 0x65a9d8 | (stack, 0xfffffffffffffe14, 4) = phi((stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4) | inferred |
| 412 | 0x65a9dc | branch((ram, 0x65ac7c, 1)) |  | (ram, 0x65ac7c, 1) | inferred |
| 413 | 0x65a9e4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 414 | 0x65a9e4 | if ((unique, 0x2400, 1)) goto (ram, 0x65aa10, 1) |  | (ram, 0x65aa10, 1), (unique, 0x2400, 1) | inferred |
| 415 | 0x65a9e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 416 | 0x65a9f4 | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 417 | 0x65a9f4 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x6c7, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x6c7, 4) | inferred |
| 418 | 0x65a9fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 419 | 0x65aa00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 420 | 0x65aa04 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe14, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe14, 8) | inferred |
| 421 | 0x65aa0c | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x100004b2, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100004b2, 8), ... | inferred |
| 422 | 0x65aa0c | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x6e6, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x6e6, 4) | inferred |
| 423 | 0x65aa0c | (unique, 0x100004b2, 8) = copy((const, 0x857df1, 8)) | (unique, 0x100004b2, 8) | (const, 0x857df1, 8) | inferred |
| 424 | 0x65aa10 | (register, 0x4008, 4) = copy((const, 0x2400, 4)) | (register, 0x4008, 4) | (const, 0x2400, 4) | inferred |
| 425 | 0x65aa10 | (stack, 0xfffffffffffffe14, 4) = phi((stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4) | inferred |
| 426 | 0x65aa14 | branch((ram, 0x65ac7c, 1)) |  | (ram, 0x65ac7c, 1) | inferred |
| 427 | 0x65aa1c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 428 | 0x65aa1c | if ((unique, 0x2400, 1)) goto (ram, 0x65aa48, 1) |  | (ram, 0x65aa48, 1), (unique, 0x2400, 1) | inferred |
| 429 | 0x65aa20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 430 | 0x65aa2c | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 431 | 0x65aa2c | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x68f, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x68f, 4) | inferred |
| 432 | 0x65aa34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 433 | 0x65aa38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 434 | 0x65aa3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe14, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe14, 8) | inferred |
| 435 | 0x65aa44 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x100004c2, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100004c2, 8), ... | inferred |
| 436 | 0x65aa44 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x6ae, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x6ae, 4) | inferred |
| 437 | 0x65aa44 | (unique, 0x100004c2, 8) = copy((const, 0x857df1, 8)) | (unique, 0x100004c2, 8) | (const, 0x857df1, 8) | inferred |
| 438 | 0x65aa48 | (register, 0x4008, 4) = copy((const, 0x4001, 4)) | (register, 0x4008, 4) | (const, 0x4001, 4) | inferred |
| 439 | 0x65aa48 | (stack, 0xfffffffffffffe14, 4) = phi((stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4) | inferred |
| 440 | 0x65aa4c | branch((ram, 0x65ac7c, 1)) |  | (ram, 0x65ac7c, 1) | inferred |
| 441 | 0x65aa54 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 442 | 0x65aa54 | if ((unique, 0x2400, 1)) goto (ram, 0x65aa80, 1) |  | (ram, 0x65aa80, 1), (unique, 0x2400, 1) | inferred |
| 443 | 0x65aa58 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 444 | 0x65aa64 | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 445 | 0x65aa64 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x657, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x657, 4) | inferred |
| 446 | 0x65aa6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 447 | 0x65aa70 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 448 | 0x65aa74 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe14, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe14, 8) | inferred |
| 449 | 0x65aa7c | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x100004d2, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100004d2, 8), ... | inferred |
| 450 | 0x65aa7c | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x676, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x676, 4) | inferred |
| 451 | 0x65aa7c | (unique, 0x100004d2, 8) = copy((const, 0x857df1, 8)) | (unique, 0x100004d2, 8) | (const, 0x857df1, 8) | inferred |
| 452 | 0x65aa80 | (register, 0x4008, 4) = copy((const, 0x4002, 4)) | (register, 0x4008, 4) | (const, 0x4002, 4) | inferred |
| 453 | 0x65aa80 | (stack, 0xfffffffffffffe14, 4) = phi((stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4) | inferred |
| 454 | 0x65aa84 | branch((ram, 0x65ac7c, 1)) |  | (ram, 0x65ac7c, 1) | inferred |
| 455 | 0x65aa8c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 456 | 0x65aa8c | if ((unique, 0x2400, 1)) goto (ram, 0x65aab8, 1) |  | (ram, 0x65aab8, 1), (unique, 0x2400, 1) | inferred |
| 457 | 0x65aa90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 458 | 0x65aa9c | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 459 | 0x65aa9c | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x61f, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x61f, 4) | inferred |
| 460 | 0x65aaa4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 461 | 0x65aaa8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 462 | 0x65aaac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe14, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe14, 8) | inferred |
| 463 | 0x65aab4 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x100004e2, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100004e2, 8), ... | inferred |
| 464 | 0x65aab4 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x63e, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x63e, 4) | inferred |
| 465 | 0x65aab4 | (unique, 0x100004e2, 8) = copy((const, 0x857df1, 8)) | (unique, 0x100004e2, 8) | (const, 0x857df1, 8) | inferred |
| 466 | 0x65aab8 | (register, 0x4008, 4) = copy((const, 0x4004, 4)) | (register, 0x4008, 4) | (const, 0x4004, 4) | inferred |
| 467 | 0x65aab8 | (stack, 0xfffffffffffffe14, 4) = phi((stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4) | inferred |
| 468 | 0x65aabc | branch((ram, 0x65ac7c, 1)) |  | (ram, 0x65ac7c, 1) | inferred |
| 469 | 0x65aac4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 470 | 0x65aac4 | if ((unique, 0x2400, 1)) goto (ram, 0x65aaf0, 1) |  | (ram, 0x65aaf0, 1), (unique, 0x2400, 1) | inferred |
| 471 | 0x65aac8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 472 | 0x65aad4 | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 473 | 0x65aad4 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x5e7, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x5e7, 4) | inferred |
| 474 | 0x65aadc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 475 | 0x65aae0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 476 | 0x65aae4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe14, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe14, 8) | inferred |
| 477 | 0x65aaec | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x100004f2, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100004f2, 8), ... | inferred |
| 478 | 0x65aaec | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x606, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x606, 4) | inferred |
| 479 | 0x65aaec | (unique, 0x100004f2, 8) = copy((const, 0x857df1, 8)) | (unique, 0x100004f2, 8) | (const, 0x857df1, 8) | inferred |
| 480 | 0x65aaf0 | (register, 0x4008, 4) = copy((const, 0x4008, 4)) | (register, 0x4008, 4) | (const, 0x4008, 4) | inferred |
| 481 | 0x65aaf0 | (stack, 0xfffffffffffffe14, 4) = phi((stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4) | inferred |
| 482 | 0x65aaf4 | branch((ram, 0x65ac7c, 1)) |  | (ram, 0x65ac7c, 1) | inferred |
| 483 | 0x65aafc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 484 | 0x65aafc | if ((unique, 0x2400, 1)) goto (ram, 0x65ab28, 1) |  | (ram, 0x65ab28, 1), (unique, 0x2400, 1) | inferred |
| 485 | 0x65ab00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 486 | 0x65ab0c | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 487 | 0x65ab0c | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x5af, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x5af, 4) | inferred |
| 488 | 0x65ab14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 489 | 0x65ab18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 490 | 0x65ab1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe14, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe14, 8) | inferred |
| 491 | 0x65ab24 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x10000502, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000502, 8), ... | inferred |
| 492 | 0x65ab24 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x5ce, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x5ce, 4) | inferred |
| 493 | 0x65ab24 | (unique, 0x10000502, 8) = copy((const, 0x857df1, 8)) | (unique, 0x10000502, 8) | (const, 0x857df1, 8) | inferred |
| 494 | 0x65ab28 | (register, 0x4008, 4) = copy((const, 0x4010, 4)) | (register, 0x4008, 4) | (const, 0x4010, 4) | inferred |
| 495 | 0x65ab28 | (stack, 0xfffffffffffffe14, 4) = phi((stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4) | inferred |
| 496 | 0x65ab2c | branch((ram, 0x65ac7c, 1)) |  | (ram, 0x65ac7c, 1) | inferred |
| 497 | 0x65ab34 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 498 | 0x65ab34 | if ((unique, 0x2400, 1)) goto (ram, 0x65ab60, 1) |  | (ram, 0x65ab60, 1), (unique, 0x2400, 1) | inferred |
| 499 | 0x65ab38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -504 | local_1f8 | undefined8 | local | 0 | 0 | 0 |
| -492 | local_1ec | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 128 | **Edges:** 191

```mermaid
flowchart TD
    BB0["Block 0\n0x65a3c8\n0x65a46c"]
    BB1["Block 1\n0x65a470\n0x65a494"]
    BB2["Block 2\n0x65a498\n0x65a4c8"]
    BB3["Block 3\n0x65a768\n0x65a76c"]
    BB4["Block 4\n0x65a4cc\n0x65a4d8"]
    BB5["Block 5\n0x65a770\n0x65a774"]
    BB6["Block 6\n0x65a4dc\n0x65a4e8"]
    BB7["Block 7\n0x65a778\n0x65a77c"]
    BB8["Block 8\n0x65a4ec\n0x65a4fc"]
    BB9["Block 9\n0x65a780\n0x65a784"]
    BB10["Block 10\n0x65a500\n0x65a510"]
    BB11["Block 11\n0x65a788\n0x65a78c"]
    BB12["Block 12\n0x65a514\n0x65a524"]
    BB13["Block 13\n0x65a790\n0x65a794"]
    BB14["Block 14\n0x65a528\n0x65a538"]
    BB15["Block 15\n0x65a798\n0x65a79c"]
    BB16["Block 16\n0x65a53c\n0x65a54c"]
    BB17["Block 17\n0x65a7a0\n0x65a7a4"]
    BB18["Block 18\n0x65a550\n0x65a560"]
    BB19["Block 19\n0x65a7a8\n0x65a7ac"]
    BB20["Block 20\n0x65a564\n0x65a574"]
    BB21["Block 21\n0x65a7b0\n0x65a7b4"]
    BB22["Block 22\n0x65a7b8\n0x65a7dc"]
    BB23["Block 23\n0x65a7e0\n0x65a7e4"]
    BB24["Block 24\n0x65a578\n0x65a588"]
    BB25["Block 25\n0x65a7e8\n0x65a7ec"]
    BB26["Block 26\n0x65a7f0\n0x65a814"]
    BB27["Block 27\n0x65a818\n0x65a81c"]
    BB28["Block 28\n0x65a58c\n0x65a59c"]
    BB29["Block 29\n0x65a820\n0x65a824"]
    BB30["Block 30\n0x65a828\n0x65a84c"]
    BB31["Block 31\n0x65a850\n0x65a854"]
    BB32["Block 32\n0x65a5a0\n0x65a5b0"]
    BB33["Block 33\n0x65a858\n0x65a85c"]
    BB34["Block 34\n0x65a860\n0x65a884"]
    BB35["Block 35\n0x65a888\n0x65a88c"]
    BB36["Block 36\n0x65a5b4\n0x65a5c4"]
    BB37["Block 37\n0x65a890\n0x65a894"]
    BB38["Block 38\n0x65a898\n0x65a8bc"]
    BB39["Block 39\n0x65a8c0\n0x65a8c4"]
    BB40["Block 40\n0x65a5c8\n0x65a5d8"]
    BB41["Block 41\n0x65a8c8\n0x65a8cc"]
    BB42["Block 42\n0x65a8d0\n0x65a8f4"]
    BB43["Block 43\n0x65a8f8\n0x65a8fc"]
    BB44["Block 44\n0x65a5dc\n0x65a5ec"]
    BB45["Block 45\n0x65a900\n0x65a904"]
    BB46["Block 46\n0x65a908\n0x65a92c"]
    BB47["Block 47\n0x65a930\n0x65a934"]
    BB48["Block 48\n0x65a5f0\n0x65a600"]
    BB49["Block 49\n0x65a938\n0x65a93c"]
    BB50["Block 50\n0x65a940\n0x65a964"]
    BB51["Block 51\n0x65a968\n0x65a96c"]
    BB52["Block 52\n0x65a604\n0x65a614"]
    BB53["Block 53\n0x65a970\n0x65a974"]
    BB54["Block 54\n0x65a978\n0x65a99c"]
    BB55["Block 55\n0x65a9a0\n0x65a9a4"]
    BB56["Block 56\n0x65a618\n0x65a628"]
    BB57["Block 57\n0x65a9a8\n0x65a9ac"]
    BB58["Block 58\n0x65a9b0\n0x65a9d4"]
    BB59["Block 59\n0x65a9d8\n0x65a9dc"]
    BB60["Block 60\n0x65a62c\n0x65a63c"]
    BB61["Block 61\n0x65a9e0\n0x65a9e4"]
    BB62["Block 62\n0x65a9e8\n0x65aa0c"]
    BB63["Block 63\n0x65aa10\n0x65aa14"]
    BB64["Block 64\n0x65a640\n0x65a650"]
    BB65["Block 65\n0x65aa18\n0x65aa1c"]
    BB66["Block 66\n0x65aa20\n0x65aa44"]
    BB67["Block 67\n0x65aa48\n0x65aa4c"]
    BB68["Block 68\n0x65a654\n0x65a664"]
    BB69["Block 69\n0x65aa50\n0x65aa54"]
    BB70["Block 70\n0x65aa58\n0x65aa7c"]
    BB71["Block 71\n0x65aa80\n0x65aa84"]
    BB72["Block 72\n0x65a668\n0x65a678"]
    BB73["Block 73\n0x65aa88\n0x65aa8c"]
    BB74["Block 74\n0x65aa90\n0x65aab4"]
    BB75["Block 75\n0x65aab8\n0x65aabc"]
    BB76["Block 76\n0x65a67c\n0x65a68c"]
    BB77["Block 77\n0x65aac0\n0x65aac4"]
    BB78["Block 78\n0x65aac8\n0x65aaec"]
    BB79["Block 79\n0x65aaf0\n0x65aaf4"]
    BB80["Block 80\n0x65a690\n0x65a6a0"]
    BB81["Block 81\n0x65aaf8\n0x65aafc"]
    BB82["Block 82\n0x65ab00\n0x65ab24"]
    BB83["Block 83\n0x65ab28\n0x65ab2c"]
    BB84["Block 84\n0x65a6a4\n0x65a6b4"]
    BB85["Block 85\n0x65ab30\n0x65ab34"]
    BB86["Block 86\n0x65ab38\n0x65ab5c"]
    BB87["Block 87\n0x65ab60\n0x65ab64"]
    BB88["Block 88\n0x65a6b8\n0x65a6c8"]
    BB89["Block 89\n0x65ab68\n0x65ab6c"]
    BB90["Block 90\n0x65ab70\n0x65ab94"]
    BB91["Block 91\n0x65ab98\n0x65ab9c"]
    BB92["Block 92\n0x65a6cc\n0x65a6dc"]
    BB93["Block 93\n0x65aba0\n0x65aba4"]
    BB94["Block 94\n0x65aba8\n0x65abcc"]
    BB95["Block 95\n0x65abd0\n0x65abd4"]
    BB96["Block 96\n0x65a6e0\n0x65a6f0"]
    BB97["Block 97\n0x65abd8\n0x65abdc"]
    BB98["Block 98\n0x65abe0\n0x65ac04"]
    BB99["Block 99\n0x65ac08\n0x65ac0c"]
    BB100["Block 100\n0x65a6f4\n0x65a704"]
    BB101["Block 101\n0x65ac10\n0x65ac14"]
    BB102["Block 102\n0x65ac18\n0x65ac3c"]
    BB103["Block 103\n0x65ac40\n0x65ac44"]
    BB104["Block 104\n0x65a708\n0x65a718"]
    BB105["Block 105\n0x65ac48\n0x65ac4c"]
    BB106["Block 106\n0x65ac50\n0x65ac74"]
    BB107["Block 107\n0x65ac78\n0x65ac78"]
    BB108["Block 108\n0x65a71c\n0x65a72c"]
    BB109["Block 109\n0x65a730\n0x65a734"]
    BB110["Block 110\n0x65a738\n0x65a75c"]
    BB111["Block 111\n0x65a760\n0x65a764"]
    BB112["Block 112\n0x65ac7c\n0x65acb8"]
    BB113["Block 113\n0x65acbc\n0x65acdc"]
    BB114["Block 114\n0x65ace0\n0x65ace0"]
    BB115["Block 115\n0x65ad00\n0x65ad08"]
    BB116["Block 116\n0x65ad0c\n0x65ad0c"]
    BB117["Block 117\n0x65ace4\n0x65ace8"]
    BB118["Block 118\n0x65acec\n0x65acf4"]
    BB119["Block 119\n0x65acf8\n0x65acfc"]
    BB120["Block 120\n0x65ad10\n0x65ad1c"]
    BB121["Block 121\n0x65ad24\n0x65ad2c"]
    BB122["Block 122\n0x65ad30\n0x65ad34"]
    BB123["Block 123\n0x65ad38\n0x65ad40"]
    BB124["Block 124\n0x65ad44\n0x65ad44"]
    BB125["Block 125\n0x65ad48\n0x65ad54"]
    BB126["Block 126\n0x65ad58\n0x65ad74"]
    BB127["Block 127\n0x65ad78\n0x65ad78"]
    BB0 -->|"branch false"| BB121
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB112
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB112
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB112
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB112
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB112
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB112
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB112
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB112
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB112
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB112
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB112
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB112
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB112
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB112
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB112
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB112
    BB48 -->|"branch false"| BB52
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB112
    BB52 -->|"branch false"| BB56
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"fallthrough"| BB112
    BB56 -->|"branch false"| BB60
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"fallthrough"| BB112
    BB60 -->|"branch false"| BB64
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"fallthrough"| BB112
    BB64 -->|"branch false"| BB68
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"fallthrough"| BB112
    BB68 -->|"branch false"| BB72
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"fallthrough"| BB112
    BB72 -->|"branch false"| BB76
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"fallthrough"| BB112
    BB76 -->|"branch false"| BB80
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"fallthrough"| BB112
    BB80 -->|"branch false"| BB84
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"fallthrough"| BB112
    BB84 -->|"branch false"| BB88
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"fallthrough"| BB112
    BB88 -->|"branch false"| BB92
    BB88 -->|"branch true"| BB89
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB90
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"fallthrough"| BB112
    BB92 -->|"branch false"| BB96
    BB92 -->|"branch true"| BB93
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"fallthrough"| BB112
    BB96 -->|"branch false"| BB100
    BB96 -->|"branch true"| BB97
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB98
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"fallthrough"| BB112
    BB100 -->|"branch false"| BB104
    BB100 -->|"branch true"| BB101
    BB101 -->|"branch false"| BB103
    BB101 -->|"branch true"| BB102
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"fallthrough"| BB112
    BB104 -->|"branch false"| BB108
    BB104 -->|"branch true"| BB105
    BB105 -->|"branch false"| BB107
    BB105 -->|"branch true"| BB106
    BB106 -->|"fallthrough"| BB107
    BB107 -->|"fallthrough"| BB112
    BB108 -->|"branch false"| BB113
    BB108 -->|"branch true"| BB109
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB110
    BB110 -->|"fallthrough"| BB111
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"branch false"| BB120
    BB113 -->|"branch true"| BB114
    BB114 -->|"branch false"| BB115
    BB114 -->|"branch true"| BB117
    BB115 -->|"branch false"| BB120
    BB115 -->|"branch true"| BB116
    BB116 -->|"fallthrough"| BB120
    BB117 -->|"branch false"| BB120
    BB117 -->|"branch true"| BB118
    BB118 -->|"branch false"| BB120
    BB118 -->|"branch true"| BB119
    BB119 -->|"fallthrough"| BB120
    BB120 -->|"branch false"| BB121
    BB120 -->|"branch true"| BB2
    BB121 -->|"branch false"| BB123
    BB121 -->|"branch true"| BB122
    BB122 -->|"fallthrough"| BB123
    BB123 -->|"branch false"| BB125
    BB123 -->|"branch true"| BB124
    BB124 -->|"fallthrough"| BB125
    BB125 -->|"branch false"| BB126
    BB125 -->|"branch true"| BB127
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65a3c8 | 0x65a46c | 0 | 2 |
| 1 | 0x65a470 | 0x65a494 | 1 | 1 |
| 2 | 0x65a498 | 0x65a4c8 | 2 | 2 |
| 3 | 0x65a768 | 0x65a76c | 1 | 1 |
| 4 | 0x65a4cc | 0x65a4d8 | 1 | 2 |
| 5 | 0x65a770 | 0x65a774 | 1 | 1 |
| 6 | 0x65a4dc | 0x65a4e8 | 1 | 2 |
| 7 | 0x65a778 | 0x65a77c | 1 | 1 |
| 8 | 0x65a4ec | 0x65a4fc | 1 | 2 |
| 9 | 0x65a780 | 0x65a784 | 1 | 1 |
| 10 | 0x65a500 | 0x65a510 | 1 | 2 |
| 11 | 0x65a788 | 0x65a78c | 1 | 1 |
| 12 | 0x65a514 | 0x65a524 | 1 | 2 |
| 13 | 0x65a790 | 0x65a794 | 1 | 1 |
| 14 | 0x65a528 | 0x65a538 | 1 | 2 |
| 15 | 0x65a798 | 0x65a79c | 1 | 1 |
| 16 | 0x65a53c | 0x65a54c | 1 | 2 |
| 17 | 0x65a7a0 | 0x65a7a4 | 1 | 1 |
| 18 | 0x65a550 | 0x65a560 | 1 | 2 |
| 19 | 0x65a7a8 | 0x65a7ac | 1 | 1 |
| 20 | 0x65a564 | 0x65a574 | 1 | 2 |
| 21 | 0x65a7b0 | 0x65a7b4 | 1 | 2 |
| 22 | 0x65a7b8 | 0x65a7dc | 1 | 1 |
| 23 | 0x65a7e0 | 0x65a7e4 | 2 | 1 |
| 24 | 0x65a578 | 0x65a588 | 1 | 2 |
| 25 | 0x65a7e8 | 0x65a7ec | 1 | 2 |
| 26 | 0x65a7f0 | 0x65a814 | 1 | 1 |
| 27 | 0x65a818 | 0x65a81c | 2 | 1 |
| 28 | 0x65a58c | 0x65a59c | 1 | 2 |
| 29 | 0x65a820 | 0x65a824 | 1 | 2 |
| 30 | 0x65a828 | 0x65a84c | 1 | 1 |
| 31 | 0x65a850 | 0x65a854 | 2 | 1 |
| 32 | 0x65a5a0 | 0x65a5b0 | 1 | 2 |
| 33 | 0x65a858 | 0x65a85c | 1 | 2 |
| 34 | 0x65a860 | 0x65a884 | 1 | 1 |
| 35 | 0x65a888 | 0x65a88c | 2 | 1 |
| 36 | 0x65a5b4 | 0x65a5c4 | 1 | 2 |
| 37 | 0x65a890 | 0x65a894 | 1 | 2 |
| 38 | 0x65a898 | 0x65a8bc | 1 | 1 |
| 39 | 0x65a8c0 | 0x65a8c4 | 2 | 1 |
| 40 | 0x65a5c8 | 0x65a5d8 | 1 | 2 |
| 41 | 0x65a8c8 | 0x65a8cc | 1 | 2 |
| 42 | 0x65a8d0 | 0x65a8f4 | 1 | 1 |
| 43 | 0x65a8f8 | 0x65a8fc | 2 | 1 |
| 44 | 0x65a5dc | 0x65a5ec | 1 | 2 |
| 45 | 0x65a900 | 0x65a904 | 1 | 2 |
| 46 | 0x65a908 | 0x65a92c | 1 | 1 |
| 47 | 0x65a930 | 0x65a934 | 2 | 1 |
| 48 | 0x65a5f0 | 0x65a600 | 1 | 2 |
| 49 | 0x65a938 | 0x65a93c | 1 | 2 |
| 50 | 0x65a940 | 0x65a964 | 1 | 1 |
| 51 | 0x65a968 | 0x65a96c | 2 | 1 |
| 52 | 0x65a604 | 0x65a614 | 1 | 2 |
| 53 | 0x65a970 | 0x65a974 | 1 | 2 |
| 54 | 0x65a978 | 0x65a99c | 1 | 1 |
| 55 | 0x65a9a0 | 0x65a9a4 | 2 | 1 |
| 56 | 0x65a618 | 0x65a628 | 1 | 2 |
| 57 | 0x65a9a8 | 0x65a9ac | 1 | 2 |
| 58 | 0x65a9b0 | 0x65a9d4 | 1 | 1 |
| 59 | 0x65a9d8 | 0x65a9dc | 2 | 1 |
| 60 | 0x65a62c | 0x65a63c | 1 | 2 |
| 61 | 0x65a9e0 | 0x65a9e4 | 1 | 2 |
| 62 | 0x65a9e8 | 0x65aa0c | 1 | 1 |
| 63 | 0x65aa10 | 0x65aa14 | 2 | 1 |
| 64 | 0x65a640 | 0x65a650 | 1 | 2 |
| 65 | 0x65aa18 | 0x65aa1c | 1 | 2 |
| 66 | 0x65aa20 | 0x65aa44 | 1 | 1 |
| 67 | 0x65aa48 | 0x65aa4c | 2 | 1 |
| 68 | 0x65a654 | 0x65a664 | 1 | 2 |
| 69 | 0x65aa50 | 0x65aa54 | 1 | 2 |
| 70 | 0x65aa58 | 0x65aa7c | 1 | 1 |
| 71 | 0x65aa80 | 0x65aa84 | 2 | 1 |
| 72 | 0x65a668 | 0x65a678 | 1 | 2 |
| 73 | 0x65aa88 | 0x65aa8c | 1 | 2 |
| 74 | 0x65aa90 | 0x65aab4 | 1 | 1 |
| 75 | 0x65aab8 | 0x65aabc | 2 | 1 |
| 76 | 0x65a67c | 0x65a68c | 1 | 2 |
| 77 | 0x65aac0 | 0x65aac4 | 1 | 2 |
| 78 | 0x65aac8 | 0x65aaec | 1 | 1 |
| 79 | 0x65aaf0 | 0x65aaf4 | 2 | 1 |
| 80 | 0x65a690 | 0x65a6a0 | 1 | 2 |
| 81 | 0x65aaf8 | 0x65aafc | 1 | 2 |
| 82 | 0x65ab00 | 0x65ab24 | 1 | 1 |
| 83 | 0x65ab28 | 0x65ab2c | 2 | 1 |
| 84 | 0x65a6a4 | 0x65a6b4 | 1 | 2 |
| 85 | 0x65ab30 | 0x65ab34 | 1 | 2 |
| 86 | 0x65ab38 | 0x65ab5c | 1 | 1 |
| 87 | 0x65ab60 | 0x65ab64 | 2 | 1 |
| 88 | 0x65a6b8 | 0x65a6c8 | 1 | 2 |
| 89 | 0x65ab68 | 0x65ab6c | 1 | 2 |
| 90 | 0x65ab70 | 0x65ab94 | 1 | 1 |
| 91 | 0x65ab98 | 0x65ab9c | 2 | 1 |
| 92 | 0x65a6cc | 0x65a6dc | 1 | 2 |
| 93 | 0x65aba0 | 0x65aba4 | 1 | 2 |
| 94 | 0x65aba8 | 0x65abcc | 1 | 1 |
| 95 | 0x65abd0 | 0x65abd4 | 2 | 1 |
| 96 | 0x65a6e0 | 0x65a6f0 | 1 | 2 |
| 97 | 0x65abd8 | 0x65abdc | 1 | 2 |
| 98 | 0x65abe0 | 0x65ac04 | 1 | 1 |
| 99 | 0x65ac08 | 0x65ac0c | 2 | 1 |
| 100 | 0x65a6f4 | 0x65a704 | 1 | 2 |
| 101 | 0x65ac10 | 0x65ac14 | 1 | 2 |
| 102 | 0x65ac18 | 0x65ac3c | 1 | 1 |
| 103 | 0x65ac40 | 0x65ac44 | 2 | 1 |
| 104 | 0x65a708 | 0x65a718 | 1 | 2 |
| 105 | 0x65ac48 | 0x65ac4c | 1 | 2 |
| 106 | 0x65ac50 | 0x65ac74 | 1 | 1 |
| 107 | 0x65ac78 | 0x65ac78 | 2 | 1 |
| 108 | 0x65a71c | 0x65a72c | 1 | 2 |
| 109 | 0x65a730 | 0x65a734 | 1 | 2 |
| 110 | 0x65a738 | 0x65a75c | 1 | 1 |
| 111 | 0x65a760 | 0x65a764 | 2 | 1 |
| 112 | 0x65ac7c | 0x65acb8 | 32 | 1 |
| 113 | 0x65acbc | 0x65acdc | 2 | 2 |
| 114 | 0x65ace0 | 0x65ace0 | 1 | 2 |
| 115 | 0x65ad00 | 0x65ad08 | 1 | 2 |
| 116 | 0x65ad0c | 0x65ad0c | 1 | 1 |
| 117 | 0x65ace4 | 0x65ace8 | 1 | 2 |
| 118 | 0x65acec | 0x65acf4 | 1 | 2 |
| 119 | 0x65acf8 | 0x65acfc | 1 | 1 |
| 120 | 0x65ad10 | 0x65ad1c | 6 | 2 |
| 121 | 0x65ad24 | 0x65ad2c | 2 | 2 |
| 122 | 0x65ad30 | 0x65ad34 | 1 | 1 |
| 123 | 0x65ad38 | 0x65ad40 | 2 | 2 |
| 124 | 0x65ad44 | 0x65ad44 | 1 | 1 |
| 125 | 0x65ad48 | 0x65ad54 | 2 | 2 |
| 126 | 0x65ad58 | 0x65ad74 | 1 | 0 |
| 127 | 0x65ad78 | 0x65ad78 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 154 | **Edges:** 217

```mermaid
flowchart TD
    BB0["Block 0\n0x65a3c8\n0x65a437"]
    BB1["Block 1\n0x65a438\n0x65a46f"]
    BB2["Block 2\n0x65a470\n0x65a497"]
    BB3["Block 3\n0x65a498\n0x65a4b7"]
    BB4["Block 4\n0x65a4b8\n0x65a4cb"]
    BB5["Block 5\n0x65a4cc\n0x65a4db"]
    BB6["Block 6\n0x65a4dc\n0x65a4eb"]
    BB7["Block 7\n0x65a4ec\n0x65a4ff"]
    BB8["Block 8\n0x65a500\n0x65a513"]
    BB9["Block 9\n0x65a514\n0x65a527"]
    BB10["Block 10\n0x65a528\n0x65a53b"]
    BB11["Block 11\n0x65a53c\n0x65a54f"]
    BB12["Block 12\n0x65a550\n0x65a563"]
    BB13["Block 13\n0x65a564\n0x65a577"]
    BB14["Block 14\n0x65a578\n0x65a58b"]
    BB15["Block 15\n0x65a58c\n0x65a59f"]
    BB16["Block 16\n0x65a5a0\n0x65a5b3"]
    BB17["Block 17\n0x65a5b4\n0x65a5c7"]
    BB18["Block 18\n0x65a5c8\n0x65a5db"]
    BB19["Block 19\n0x65a5dc\n0x65a5ef"]
    BB20["Block 20\n0x65a5f0\n0x65a603"]
    BB21["Block 21\n0x65a604\n0x65a617"]
    BB22["Block 22\n0x65a618\n0x65a62b"]
    BB23["Block 23\n0x65a62c\n0x65a63f"]
    BB24["Block 24\n0x65a640\n0x65a653"]
    BB25["Block 25\n0x65a654\n0x65a667"]
    BB26["Block 26\n0x65a668\n0x65a67b"]
    BB27["Block 27\n0x65a67c\n0x65a68f"]
    BB28["Block 28\n0x65a690\n0x65a6a3"]
    BB29["Block 29\n0x65a6a4\n0x65a6b7"]
    BB30["Block 30\n0x65a6b8\n0x65a6cb"]
    BB31["Block 31\n0x65a6cc\n0x65a6df"]
    BB32["Block 32\n0x65a6e0\n0x65a6f3"]
    BB33["Block 33\n0x65a6f4\n0x65a707"]
    BB34["Block 34\n0x65a708\n0x65a71b"]
    BB35["Block 35\n0x65a71c\n0x65a72f"]
    BB36["Block 36\n0x65a730\n0x65a737"]
    BB37["Block 37\n0x65a738\n0x65a75b"]
    BB38["Block 38\n0x65a75c\n0x65a75f"]
    BB39["Block 39\n0x65a760\n0x65a767"]
    BB40["Block 40\n0x65a768\n0x65a76f"]
    BB41["Block 41\n0x65a770\n0x65a777"]
    BB42["Block 42\n0x65a778\n0x65a77f"]
    BB43["Block 43\n0x65a780\n0x65a787"]
    BB44["Block 44\n0x65a788\n0x65a78f"]
    BB45["Block 45\n0x65a790\n0x65a797"]
    BB46["Block 46\n0x65a798\n0x65a79f"]
    BB47["Block 47\n0x65a7a0\n0x65a7a7"]
    BB48["Block 48\n0x65a7a8\n0x65a7af"]
    BB49["Block 49\n0x65a7b0\n0x65a7b7"]
    BB50["Block 50\n0x65a7b8\n0x65a7db"]
    BB51["Block 51\n0x65a7dc\n0x65a7df"]
    BB52["Block 52\n0x65a7e0\n0x65a7e7"]
    BB53["Block 53\n0x65a7e8\n0x65a7ef"]
    BB54["Block 54\n0x65a7f0\n0x65a813"]
    BB55["Block 55\n0x65a814\n0x65a817"]
    BB56["Block 56\n0x65a818\n0x65a81f"]
    BB57["Block 57\n0x65a820\n0x65a827"]
    BB58["Block 58\n0x65a828\n0x65a84b"]
    BB59["Block 59\n0x65a84c\n0x65a84f"]
    BB60["Block 60\n0x65a850\n0x65a857"]
    BB61["Block 61\n0x65a858\n0x65a85f"]
    BB62["Block 62\n0x65a860\n0x65a883"]
    BB63["Block 63\n0x65a884\n0x65a887"]
    BB64["Block 64\n0x65a888\n0x65a88f"]
    BB65["Block 65\n0x65a890\n0x65a897"]
    BB66["Block 66\n0x65a898\n0x65a8bb"]
    BB67["Block 67\n0x65a8bc\n0x65a8bf"]
    BB68["Block 68\n0x65a8c0\n0x65a8c7"]
    BB69["Block 69\n0x65a8c8\n0x65a8cf"]
    BB70["Block 70\n0x65a8d0\n0x65a8f3"]
    BB71["Block 71\n0x65a8f4\n0x65a8f7"]
    BB72["Block 72\n0x65a8f8\n0x65a8ff"]
    BB73["Block 73\n0x65a900\n0x65a907"]
    BB74["Block 74\n0x65a908\n0x65a92b"]
    BB75["Block 75\n0x65a92c\n0x65a92f"]
    BB76["Block 76\n0x65a930\n0x65a937"]
    BB77["Block 77\n0x65a938\n0x65a93f"]
    BB78["Block 78\n0x65a940\n0x65a963"]
    BB79["Block 79\n0x65a964\n0x65a967"]
    BB80["Block 80\n0x65a968\n0x65a96f"]
    BB81["Block 81\n0x65a970\n0x65a977"]
    BB82["Block 82\n0x65a978\n0x65a99b"]
    BB83["Block 83\n0x65a99c\n0x65a99f"]
    BB84["Block 84\n0x65a9a0\n0x65a9a7"]
    BB85["Block 85\n0x65a9a8\n0x65a9af"]
    BB86["Block 86\n0x65a9b0\n0x65a9d3"]
    BB87["Block 87\n0x65a9d4\n0x65a9d7"]
    BB88["Block 88\n0x65a9d8\n0x65a9df"]
    BB89["Block 89\n0x65a9e0\n0x65a9e7"]
    BB90["Block 90\n0x65a9e8\n0x65aa0b"]
    BB91["Block 91\n0x65aa0c\n0x65aa0f"]
    BB92["Block 92\n0x65aa10\n0x65aa17"]
    BB93["Block 93\n0x65aa18\n0x65aa1f"]
    BB94["Block 94\n0x65aa20\n0x65aa43"]
    BB95["Block 95\n0x65aa44\n0x65aa47"]
    BB96["Block 96\n0x65aa48\n0x65aa4f"]
    BB97["Block 97\n0x65aa50\n0x65aa57"]
    BB98["Block 98\n0x65aa58\n0x65aa7b"]
    BB99["Block 99\n0x65aa7c\n0x65aa7f"]
    BB100["Block 100\n0x65aa80\n0x65aa87"]
    BB101["Block 101\n0x65aa88\n0x65aa8f"]
    BB102["Block 102\n0x65aa90\n0x65aab3"]
    BB103["Block 103\n0x65aab4\n0x65aab7"]
    BB104["Block 104\n0x65aab8\n0x65aabf"]
    BB105["Block 105\n0x65aac0\n0x65aac7"]
    BB106["Block 106\n0x65aac8\n0x65aaeb"]
    BB107["Block 107\n0x65aaec\n0x65aaef"]
    BB108["Block 108\n0x65aaf0\n0x65aaf7"]
    BB109["Block 109\n0x65aaf8\n0x65aaff"]
    BB110["Block 110\n0x65ab00\n0x65ab23"]
    BB111["Block 111\n0x65ab24\n0x65ab27"]
    BB112["Block 112\n0x65ab28\n0x65ab2f"]
    BB113["Block 113\n0x65ab30\n0x65ab37"]
    BB114["Block 114\n0x65ab38\n0x65ab5b"]
    BB115["Block 115\n0x65ab5c\n0x65ab5f"]
    BB116["Block 116\n0x65ab60\n0x65ab67"]
    BB117["Block 117\n0x65ab68\n0x65ab6f"]
    BB118["Block 118\n0x65ab70\n0x65ab93"]
    BB119["Block 119\n0x65ab94\n0x65ab97"]
    BB120["Block 120\n0x65ab98\n0x65ab9f"]
    BB121["Block 121\n0x65aba0\n0x65aba7"]
    BB122["Block 122\n0x65aba8\n0x65abcb"]
    BB123["Block 123\n0x65abcc\n0x65abcf"]
    BB124["Block 124\n0x65abd0\n0x65abd7"]
    BB125["Block 125\n0x65abd8\n0x65abdf"]
    BB126["Block 126\n0x65abe0\n0x65ac03"]
    BB127["Block 127\n0x65ac04\n0x65ac07"]
    BB128["Block 128\n0x65ac08\n0x65ac0f"]
    BB129["Block 129\n0x65ac10\n0x65ac17"]
    BB130["Block 130\n0x65ac18\n0x65ac3b"]
    BB131["Block 131\n0x65ac3c\n0x65ac3f"]
    BB132["Block 132\n0x65ac40\n0x65ac47"]
    BB133["Block 133\n0x65ac48\n0x65ac4f"]
    BB134["Block 134\n0x65ac50\n0x65ac73"]
    BB135["Block 135\n0x65ac74\n0x65ac77"]
    BB136["Block 136\n0x65ac78\n0x65ac7b"]
    BB137["Block 137\n0x65ac7c\n0x65acbb"]
    BB138["Block 138\n0x65acbc\n0x65acdf"]
    BB139["Block 139\n0x65ace0\n0x65ace3"]
    BB140["Block 140\n0x65ace4\n0x65aceb"]
    BB141["Block 141\n0x65acec\n0x65acf7"]
    BB142["Block 142\n0x65acf8\n0x65acff"]
    BB143["Block 143\n0x65ad00\n0x65ad0b"]
    BB144["Block 144\n0x65ad0c\n0x65ad0f"]
    BB145["Block 145\n0x65ad10\n0x65ad1f"]
    BB146["Block 146\n0x65ad20\n0x65ad23"]
    BB147["Block 147\n0x65ad24\n0x65ad2f"]
    BB148["Block 148\n0x65ad30\n0x65ad37"]
    BB149["Block 149\n0x65ad38\n0x65ad43"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB147
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB40
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB41
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB42
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB43
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB44
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB45
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB46
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB47
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB48
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB49
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB53
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB57
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB61
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB65
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB69
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB73
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB77
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB81
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB85
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB89
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB93
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB97
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB101
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB105
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB109
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB113
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB117
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB121
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB125
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB129
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB133
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB138
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB137
    BB40 -->|"UNCONDITIONAL JUMP"| BB137
    BB41 -->|"UNCONDITIONAL JUMP"| BB137
    BB42 -->|"UNCONDITIONAL JUMP"| BB137
    BB43 -->|"UNCONDITIONAL JUMP"| BB137
    BB44 -->|"UNCONDITIONAL JUMP"| BB137
    BB45 -->|"UNCONDITIONAL JUMP"| BB137
    BB46 -->|"UNCONDITIONAL JUMP"| BB137
    BB47 -->|"UNCONDITIONAL JUMP"| BB137
    BB48 -->|"UNCONDITIONAL JUMP"| BB137
    BB49 -->|"CONDITIONAL JUMP"| BB52
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB137
    BB53 -->|"CONDITIONAL JUMP"| BB56
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB137
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB137
    BB61 -->|"CONDITIONAL JUMP"| BB64
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB137
    BB65 -->|"CONDITIONAL JUMP"| BB68
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB137
    BB69 -->|"CONDITIONAL JUMP"| BB72
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB137
    BB73 -->|"CONDITIONAL JUMP"| BB76
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"UNCONDITIONAL JUMP"| BB137
    BB77 -->|"CONDITIONAL JUMP"| BB80
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"UNCONDITIONAL JUMP"| BB137
    BB81 -->|"CONDITIONAL JUMP"| BB84
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"UNCONDITIONAL JUMP"| BB137
    BB85 -->|"CONDITIONAL JUMP"| BB88
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"UNCONDITIONAL JUMP"| BB137
    BB89 -->|"CONDITIONAL JUMP"| BB92
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"UNCONDITIONAL JUMP"| BB137
    BB93 -->|"CONDITIONAL JUMP"| BB96
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"UNCONDITIONAL JUMP"| BB137
    BB97 -->|"CONDITIONAL JUMP"| BB100
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"UNCONDITIONAL JUMP"| BB137
    BB101 -->|"CONDITIONAL JUMP"| BB104
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"UNCONDITIONAL JUMP"| BB137
    BB105 -->|"CONDITIONAL JUMP"| BB108
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"UNCONDITIONAL JUMP"| BB137
    BB109 -->|"CONDITIONAL JUMP"| BB112
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"UNCONDITIONAL JUMP"| BB137
    BB113 -->|"CONDITIONAL JUMP"| BB116
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"UNCONDITIONAL JUMP"| BB137
    BB117 -->|"CONDITIONAL JUMP"| BB120
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"UNCONDITIONAL JUMP"| BB137
    BB121 -->|"CONDITIONAL JUMP"| BB124
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"UNCONDITIONAL JUMP"| BB137
    BB125 -->|"CONDITIONAL JUMP"| BB128
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"UNCONDITIONAL JUMP"| BB137
    BB129 -->|"CONDITIONAL JUMP"| BB132
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"UNCONDITIONAL JUMP"| BB137
    BB133 -->|"CONDITIONAL JUMP"| BB136
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"FALL THROUGH"| BB135
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"CONDITIONAL JUMP"| BB145
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"CONDITIONAL JUMP"| BB143
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"CONDITIONAL JUMP"| BB145
    BB140 -->|"FALL THROUGH"| BB141
    BB141 -->|"CONDITIONAL JUMP"| BB145
    BB141 -->|"FALL THROUGH"| BB142
    BB142 -->|"UNCONDITIONAL JUMP"| BB145
    BB143 -->|"CONDITIONAL JUMP"| BB145
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"FALL THROUGH"| BB145
    BB145 -->|"CONDITIONAL JUMP"| BB3
    BB145 -->|"FALL THROUGH"| BB146
    BB146 -->|"FALL THROUGH"| BB147
    BB147 -->|"CONDITIONAL JUMP"| BB149
    BB147 -->|"FALL THROUGH"| BB148
    BB148 -->|"FALL THROUGH"| BB149
    MORE["... 4 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x65a3c8 | 0x65a437 | 28 |
| 1 | 0x65a438 | 0x65a46f | 14 |
| 2 | 0x65a470 | 0x65a497 | 10 |
| 3 | 0x65a498 | 0x65a4b7 | 8 |
| 4 | 0x65a4b8 | 0x65a4cb | 5 |
| 5 | 0x65a4cc | 0x65a4db | 4 |
| 6 | 0x65a4dc | 0x65a4eb | 4 |
| 7 | 0x65a4ec | 0x65a4ff | 5 |
| 8 | 0x65a500 | 0x65a513 | 5 |
| 9 | 0x65a514 | 0x65a527 | 5 |
| 10 | 0x65a528 | 0x65a53b | 5 |
| 11 | 0x65a53c | 0x65a54f | 5 |
| 12 | 0x65a550 | 0x65a563 | 5 |
| 13 | 0x65a564 | 0x65a577 | 5 |
| 14 | 0x65a578 | 0x65a58b | 5 |
| 15 | 0x65a58c | 0x65a59f | 5 |
| 16 | 0x65a5a0 | 0x65a5b3 | 5 |
| 17 | 0x65a5b4 | 0x65a5c7 | 5 |
| 18 | 0x65a5c8 | 0x65a5db | 5 |
| 19 | 0x65a5dc | 0x65a5ef | 5 |
| 20 | 0x65a5f0 | 0x65a603 | 5 |
| 21 | 0x65a604 | 0x65a617 | 5 |
| 22 | 0x65a618 | 0x65a62b | 5 |
| 23 | 0x65a62c | 0x65a63f | 5 |
| 24 | 0x65a640 | 0x65a653 | 5 |
| 25 | 0x65a654 | 0x65a667 | 5 |
| 26 | 0x65a668 | 0x65a67b | 5 |
| 27 | 0x65a67c | 0x65a68f | 5 |
| 28 | 0x65a690 | 0x65a6a3 | 5 |
| 29 | 0x65a6a4 | 0x65a6b7 | 5 |
| 30 | 0x65a6b8 | 0x65a6cb | 5 |
| 31 | 0x65a6cc | 0x65a6df | 5 |
| 32 | 0x65a6e0 | 0x65a6f3 | 5 |
| 33 | 0x65a6f4 | 0x65a707 | 5 |
| 34 | 0x65a708 | 0x65a71b | 5 |
| 35 | 0x65a71c | 0x65a72f | 5 |
| 36 | 0x65a730 | 0x65a737 | 2 |
| 37 | 0x65a738 | 0x65a75b | 9 |
| 38 | 0x65a75c | 0x65a75f | 1 |
| 39 | 0x65a760 | 0x65a767 | 2 |
| 40 | 0x65a768 | 0x65a76f | 2 |
| 41 | 0x65a770 | 0x65a777 | 2 |
| 42 | 0x65a778 | 0x65a77f | 2 |
| 43 | 0x65a780 | 0x65a787 | 2 |
| 44 | 0x65a788 | 0x65a78f | 2 |
| 45 | 0x65a790 | 0x65a797 | 2 |
| 46 | 0x65a798 | 0x65a79f | 2 |
| 47 | 0x65a7a0 | 0x65a7a7 | 2 |
| 48 | 0x65a7a8 | 0x65a7af | 2 |
| 49 | 0x65a7b0 | 0x65a7b7 | 2 |
| 50 | 0x65a7b8 | 0x65a7db | 9 |
| 51 | 0x65a7dc | 0x65a7df | 1 |
| 52 | 0x65a7e0 | 0x65a7e7 | 2 |
| 53 | 0x65a7e8 | 0x65a7ef | 2 |
| 54 | 0x65a7f0 | 0x65a813 | 9 |
| 55 | 0x65a814 | 0x65a817 | 1 |
| 56 | 0x65a818 | 0x65a81f | 2 |
| 57 | 0x65a820 | 0x65a827 | 2 |
| 58 | 0x65a828 | 0x65a84b | 9 |
| 59 | 0x65a84c | 0x65a84f | 1 |
| 60 | 0x65a850 | 0x65a857 | 2 |
| 61 | 0x65a858 | 0x65a85f | 2 |
| 62 | 0x65a860 | 0x65a883 | 9 |
| 63 | 0x65a884 | 0x65a887 | 1 |
| 64 | 0x65a888 | 0x65a88f | 2 |
| 65 | 0x65a890 | 0x65a897 | 2 |
| 66 | 0x65a898 | 0x65a8bb | 9 |
| 67 | 0x65a8bc | 0x65a8bf | 1 |
| 68 | 0x65a8c0 | 0x65a8c7 | 2 |
| 69 | 0x65a8c8 | 0x65a8cf | 2 |
| 70 | 0x65a8d0 | 0x65a8f3 | 9 |
| 71 | 0x65a8f4 | 0x65a8f7 | 1 |
| 72 | 0x65a8f8 | 0x65a8ff | 2 |
| 73 | 0x65a900 | 0x65a907 | 2 |
| 74 | 0x65a908 | 0x65a92b | 9 |
| 75 | 0x65a92c | 0x65a92f | 1 |
| 76 | 0x65a930 | 0x65a937 | 2 |
| 77 | 0x65a938 | 0x65a93f | 2 |
| 78 | 0x65a940 | 0x65a963 | 9 |
| 79 | 0x65a964 | 0x65a967 | 1 |
| 80 | 0x65a968 | 0x65a96f | 2 |
| 81 | 0x65a970 | 0x65a977 | 2 |
| 82 | 0x65a978 | 0x65a99b | 9 |
| 83 | 0x65a99c | 0x65a99f | 1 |
| 84 | 0x65a9a0 | 0x65a9a7 | 2 |
| 85 | 0x65a9a8 | 0x65a9af | 2 |
| 86 | 0x65a9b0 | 0x65a9d3 | 9 |
| 87 | 0x65a9d4 | 0x65a9d7 | 1 |
| 88 | 0x65a9d8 | 0x65a9df | 2 |
| 89 | 0x65a9e0 | 0x65a9e7 | 2 |
| 90 | 0x65a9e8 | 0x65aa0b | 9 |
| 91 | 0x65aa0c | 0x65aa0f | 1 |
| 92 | 0x65aa10 | 0x65aa17 | 2 |
| 93 | 0x65aa18 | 0x65aa1f | 2 |
| 94 | 0x65aa20 | 0x65aa43 | 9 |
| 95 | 0x65aa44 | 0x65aa47 | 1 |
| 96 | 0x65aa48 | 0x65aa4f | 2 |
| 97 | 0x65aa50 | 0x65aa57 | 2 |
| 98 | 0x65aa58 | 0x65aa7b | 9 |
| 99 | 0x65aa7c | 0x65aa7f | 1 |
| 100 | 0x65aa80 | 0x65aa87 | 2 |
| 101 | 0x65aa88 | 0x65aa8f | 2 |
| 102 | 0x65aa90 | 0x65aab3 | 9 |
| 103 | 0x65aab4 | 0x65aab7 | 1 |
| 104 | 0x65aab8 | 0x65aabf | 2 |
| 105 | 0x65aac0 | 0x65aac7 | 2 |
| 106 | 0x65aac8 | 0x65aaeb | 9 |
| 107 | 0x65aaec | 0x65aaef | 1 |
| 108 | 0x65aaf0 | 0x65aaf7 | 2 |
| 109 | 0x65aaf8 | 0x65aaff | 2 |
| 110 | 0x65ab00 | 0x65ab23 | 9 |
| 111 | 0x65ab24 | 0x65ab27 | 1 |
| 112 | 0x65ab28 | 0x65ab2f | 2 |
| 113 | 0x65ab30 | 0x65ab37 | 2 |
| 114 | 0x65ab38 | 0x65ab5b | 9 |
| 115 | 0x65ab5c | 0x65ab5f | 1 |
| 116 | 0x65ab60 | 0x65ab67 | 2 |
| 117 | 0x65ab68 | 0x65ab6f | 2 |
| 118 | 0x65ab70 | 0x65ab93 | 9 |
| 119 | 0x65ab94 | 0x65ab97 | 1 |
| 120 | 0x65ab98 | 0x65ab9f | 2 |
| 121 | 0x65aba0 | 0x65aba7 | 2 |
| 122 | 0x65aba8 | 0x65abcb | 9 |
| 123 | 0x65abcc | 0x65abcf | 1 |
| 124 | 0x65abd0 | 0x65abd7 | 2 |
| 125 | 0x65abd8 | 0x65abdf | 2 |
| 126 | 0x65abe0 | 0x65ac03 | 9 |
| 127 | 0x65ac04 | 0x65ac07 | 1 |
| 128 | 0x65ac08 | 0x65ac0f | 2 |
| 129 | 0x65ac10 | 0x65ac17 | 2 |
| 130 | 0x65ac18 | 0x65ac3b | 9 |
| 131 | 0x65ac3c | 0x65ac3f | 1 |
| 132 | 0x65ac40 | 0x65ac47 | 2 |
| 133 | 0x65ac48 | 0x65ac4f | 2 |
| 134 | 0x65ac50 | 0x65ac73 | 9 |
| 135 | 0x65ac74 | 0x65ac77 | 1 |
| 136 | 0x65ac78 | 0x65ac7b | 1 |
| 137 | 0x65ac7c | 0x65acbb | 16 |
| 138 | 0x65acbc | 0x65acdf | 9 |
| 139 | 0x65ace0 | 0x65ace3 | 1 |
| 140 | 0x65ace4 | 0x65aceb | 2 |
| 141 | 0x65acec | 0x65acf7 | 3 |
| 142 | 0x65acf8 | 0x65acff | 2 |
| 143 | 0x65ad00 | 0x65ad0b | 3 |
| 144 | 0x65ad0c | 0x65ad0f | 1 |
| 145 | 0x65ad10 | 0x65ad1f | 4 |
| 146 | 0x65ad20 | 0x65ad23 | 1 |
| 147 | 0x65ad24 | 0x65ad2f | 3 |
| 148 | 0x65ad30 | 0x65ad37 | 2 |
| 149 | 0x65ad38 | 0x65ad43 | 3 |
| 150 | 0x65ad44 | 0x65ad47 | 1 |
| 151 | 0x65ad48 | 0x65ad57 | 4 |
| 152 | 0x65ad58 | 0x65ad77 | 8 |
| 153 | 0x65ad78 | 0x65ad7b | 1 |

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
| 21 | 22 |
| 21 | 23 |
| 20 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 24 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 28 | 32 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 32 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 36 | 40 |
| 40 | 41 |
| 41 | 42 |
| 41 | 43 |
| 40 | 44 |
| 44 | 45 |
| 45 | 46 |
| 45 | 47 |
| 44 | 48 |
| 48 | 49 |
| 49 | 50 |
| 49 | 51 |
| 48 | 52 |
| 52 | 53 |
| 53 | 54 |
| 53 | 55 |
| 52 | 56 |
| 56 | 57 |
| 57 | 58 |
| 57 | 59 |
| 56 | 60 |
| 60 | 61 |
| 61 | 62 |
| 61 | 63 |
| 60 | 64 |
| 64 | 65 |
| 65 | 66 |
| 65 | 67 |
| 64 | 68 |
| 68 | 69 |
| 69 | 70 |
| 69 | 71 |
| 68 | 72 |
| 72 | 73 |
| 73 | 74 |
| 73 | 75 |
| 72 | 76 |
| 76 | 77 |
| 77 | 78 |
| 77 | 79 |
| 76 | 80 |
| 80 | 81 |
| 81 | 82 |
| 81 | 83 |
| 80 | 84 |
| 84 | 85 |
| 85 | 86 |
| 85 | 87 |
| 84 | 88 |
| 88 | 89 |
| 89 | 90 |
| 89 | 91 |
| 88 | 92 |
| 92 | 93 |
| 93 | 94 |
| 93 | 95 |
| 92 | 96 |
| 96 | 97 |
| 97 | 98 |
| 97 | 99 |
| 96 | 100 |
| 100 | 101 |
| 101 | 102 |
| 101 | 103 |
| 100 | 104 |
| 104 | 105 |
| 105 | 106 |
| 105 | 107 |
| 104 | 108 |
| 108 | 109 |
| 109 | 110 |
| 109 | 111 |
| 2 | 112 |
| 2 | 113 |
| 113 | 114 |
| 114 | 115 |
| 115 | 116 |
| 114 | 117 |
| 117 | 118 |
| 118 | 119 |
| 113 | 120 |
| 0 | 121 |
| 121 | 122 |
| 121 | 123 |
| 123 | 124 |
| 123 | 125 |
| 125 | 126 |
| 125 | 127 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | version | typedef int32 sdword |
| parameter | fileId | typedef u_native ulong |
| parameter | this | FxInfoManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31a710, 8) |
| call_arg | callee: (ram, 0x31a710, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| global_write | addr: (unique, 0x10000b6b, 8) |
| global_write | addr: (unique, 0x10000b73, 8) |
| call_arg | callee: (ram, 0x319440, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31a710, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_caller["Load"]
    Load_caller --> Load
    None_callee[""]
    Load -->|"call"| None_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    Load -->|"call"| sscanf_callee
    GetMem_callee["GetMem"]
    Load -->|"call"| GetMem_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    Load -->|"call"| sscanf_callee
    strcmp_callee["strcmp"]
    Load -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    Load -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    Load -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    Load -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    Load -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    Load -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    Load -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    Load -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    Load -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    Load -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    Load -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    Load -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    Load -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    Load -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    Load -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    Load -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    Load -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    Load -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    Load -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    Load -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    Load -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    Load -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    Load -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    Load -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    Load -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    Load -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    Load -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    Load -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    Load -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    Load -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    Load -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    Load -->|"call"| strcmp_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    Load -->|"call"| sscanf_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    Load -->|"call"| sscanf_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    Load -->|"call"| sscanf_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    Load -->|"call"| sscanf_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    Load -->|"call"| sscanf_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    Load -->|"call"| sscanf_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    Load -->|"call"| sscanf_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    Load -->|"call"| sscanf_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    Load -->|"call"| sscanf_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    Load -->|"call"| sscanf_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    Load -->|"call"| sscanf_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    Load -->|"call"| sscanf_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    Load -->|"call"| sscanf_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    Load -->|"call"| sscanf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `FxPrimBP_c` | `0x659fb8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x65a3e8` | No | No |  |
| `ReadLine` | `—` | `0x31a710` | `0x65a410` | No | Yes | ReadLine |
| `ReadLine` | `—` | `0x31a710` | `0x65a420` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65a438` | No | Yes | sscanf |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x65a45c` | No | Yes | GetMem |
| `ReadLine` | `—` | `0x31a710` | `0x65a4a8` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65a4b8` | No | Yes | sscanf |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65a4c4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65a4d4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65a4e4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65a4f8` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65a50c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65a520` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65a534` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65a548` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65a55c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65a570` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65a584` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65a598` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65a5ac` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65a5c0` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65a5d4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65a5e8` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65a5fc` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65a610` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65a624` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65a638` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65a64c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65a660` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65a674` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65a688` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65a69c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65a6b0` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65a6c4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65a6d8` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65a6ec` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65a700` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65a714` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65a728` | No | Yes | strcmp |
| `ReadLine` | `—` | `0x31a710` | `0x65a744` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65a75c` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65a7c4` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65a7dc` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65a7fc` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65a814` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65a834` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65a84c` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65a86c` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65a884` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65a8a4` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65a8bc` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65a8dc` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65a8f4` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65a914` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65a92c` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65a94c` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65a964` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65a984` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65a99c` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65a9bc` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65a9d4` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65a9f4` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65aa0c` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65aa2c` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65aa44` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65aa64` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65aa7c` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65aa9c` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65aab4` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65aad4` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65aaec` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65ab0c` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65ab24` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65ab44` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65ab5c` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65ab7c` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65ab94` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65abb4` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65abcc` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65abec` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65ac04` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65ac24` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65ac3c` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65ac5c` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65ac74` | No | Yes | sscanf |
| `AddFxInfo` | `FxInfoManager_c` | `0x31dd10` | `0x65ac80` | No | Yes | AddFxInfo |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x65aca8` | Yes | No |  |
| `ReadLine` | `—` | `0x31a710` | `0x65acb8` | No | Yes | ReadLine |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x65ad78` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b5f0` | — | — | INDIRECTION | No | Yes |
| `0x8dc648` | — | — | DATA | No | Yes |
| `0x65a390` | FxPrimBP_c::Load | FxPrimBP_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | FxInfoManager_c::Load | FxInfoManager_c | WRITE | Yes | Yes |

## Class Context: `FxInfoManager_c`

```mermaid
classDiagram
    class FxInfoManager_c {
        int32 m_numFxInfos
        FxInfo_c * * m_fxInfoPtrs
        int8 m_movementOffset
        int8 m_renderOffset
        ProcessRenderInfo()
        ProcessMovementInfo()
        AddFxInfo()
        ~FxInfoManager_c()
        ProcessEmissionInfo()
    }
    note "No inheritance relations found"
```

