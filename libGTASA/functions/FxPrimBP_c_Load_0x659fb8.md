# Function: `Load`

> **Qualified Name:** `FxPrimBP_c::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x659fb8` |
| **Signature** | `bool8 Load(FxPrimBP_c * this, u_native fileId, int32 version, FxName32_t * textureInfo)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `FxPrimBP_c` |
| **Class** | `FxPrimBP_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 260 |
| **Body Range** | `0x659fb8` .. `0x65a3c7` |

## Function Metadata

**Comment:**

fxLoad.cpp:413
DWARF DIE: c25180
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 Load(FxPrimBP_c * this, u_native fileId, int32 version, FxName32_t * textureInfo)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x659fb8
 * Qualified namespace: FxPrimBP_c
 * Class / struct (namespace): FxPrimBP_c
 * Signature: bool8 Load(FxPrimBP_c * this, u_native fileId, int32 version, FxName32_t * textureInfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ReadLine @ 0x31a710 | (global)
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: GetMem @ 0x319440 | FxMemoryPool_c
 * CALLEE: Load @ 0x65a3c8 | FxInfoManager_c
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: int16 * | int16
 * TYPE: bool8[4] | bool8[4
 * TYPE: FxPrimBP_c * | FxPrimBP_c
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: FxName32_t * | FxName32_t
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* fxLoad.cpp:413
   DWARF DIE: c25180
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 Load(FxPrimBP_c * this, u_native fileId, int32 version,
   FxName32_t * textureInfo) */

bool8 __thiscall
FxPrimBP_c::Load(FxPrimBP_c *this,u_native fileId,int32 version,FxName32_t *textureInfo)

{
  long lVar1;
  int16 *piVar2;
  long lVar3;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  bool8 local_1dc [4];
  char acStack_1d8 [128];
  char acStack_158 [264];
  
                    /* Unresolved local var: char[256] lineBuff@[DW_OP_breg31(sp): +248]
                       Unresolved local var: char[128] charBuff@[DW_OP_breg31(sp): +120]
                       Unresolved local var: float[12] matTemp@[DW_OP_breg31(sp): +68]
                       Unresolved local var: int32 intVar@[???] */
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  ReadLine(fileId,acStack_158,0x100);
  sscanf(acStack_158,"%s",acStack_1d8);
  ReadLine(fileId,acStack_158,0x100);
  sscanf(acStack_158,"%s %s",acStack_1d8,acStack_1d8);
  ReadLine(fileId,acStack_158,0x100);
  sscanf(acStack_158,"%s %f %f %f %f %f %f %f %f %f %f %f %f",acStack_1d8,(double *)&local_20c,
         (double *)&local_208,(double *)&local_204,(double *)&local_200,(double *)&local_1fc,
         (double *)&local_1f8,(double *)&local_1f4,(double *)&local_1f0,(double *)&local_1ec,
         (double *)&local_1e8,(double *)&local_1e4,(double *)&local_1e0);
  if (((((local_20c == 1.0) && (local_208 == 0.0)) && (local_204 == 0.0)) &&
      ((((local_200 == 0.0 && (local_1fc == 1.0)) &&
        ((local_1f8 == 0.0 && ((local_1f4 == 0.0 && (local_1f0 == 0.0)))))) && (local_1ec == 1.0))))
     && (((local_1e8 == 0.0 && (local_1e4 == 0.0)) && (local_1e0 == 0.0)))) {
    this->m_matVals_i16 = (int16 *)0x0;
  }
  else {
    piVar2 = (int16 *)FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,0x18,2);
    this->m_matVals_i16 = piVar2;
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
    *piVar2 = (int16)(int)(local_20c * 32767.0);
    this->m_matVals_i16[1] = (int16)(int)(local_208 * 32767.0);
    this->m_matVals_i16[2] = (int16)(int)(local_204 * 32767.0);
    this->m_matVals_i16[3] = (int16)(int)(local_200 * 32767.0);
    this->m_matVals_i16[4] = (int16)(int)(local_1fc * 32767.0);
    this->m_matVals_i16[5] = (int16)(int)(local_1f8 * 32767.0);
    this->m_matVals_i16[6] = (int16)(int)(local_1f4 * 32767.0);
    this->m_matVals_i16[7] = (int16)(int)(local_1f0 * 32767.0);
    this->m_matVals_i16[8] = (int16)(int)(local_1ec * 32767.0);
    this->m_matVals_i16[9] = (int16)(int)(local_1e8 * 32767.0);
    this->m_matVals_i16[10] = (int16)(int)(local_1e4 * 32767.0);
    this->m_matVals_i16[0xb] = (int16)(int)(local_1e0 * 32767.0);
  }
  ReadLine(fileId,acStack_158,0x100);
  sscanf(acStack_158,"%s %s",acStack_1d8,textureInfo->txt);
  if (0x65 < version) {
    ReadLine(fileId,acStack_158,0x100);
    sscanf(acStack_158,"%s %s",acStack_1d8,textureInfo[1].txt);
    ReadLine(fileId,acStack_158,0x100);
    sscanf(acStack_158,"%s %s",acStack_1d8,textureInfo[2].txt);
    ReadLine(fileId,acStack_158,0x100);
    sscanf(acStack_158,"%s %s",acStack_1d8,textureInfo[3].txt);
  }
  ReadLine(fileId,acStack_158,0x100);
  sscanf(acStack_158,"%s %d",acStack_1d8,(int *)local_1dc);
  this->m_alphaOn = local_1dc[0];
  ReadLine(fileId,acStack_158,0x100);
  sscanf(acStack_158,"%s %d",acStack_1d8,(int *)local_1dc);
  this->m_srcBlendId = local_1dc[0];
  ReadLine(fileId,acStack_158,0x100);
  sscanf(acStack_158,"%s %d",acStack_1d8,(int *)local_1dc);
  this->m_dstBlendId = local_1dc[0];
  FxInfoManager_c::Load(&this->m_fxInfoMan,fileId,version);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return '\x01';
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x659fd4` | **CALLOTHER** | `(unique, 0x10000136, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x659fd8` | **INT_ADD** | `(unique, 0x100005d2, 8)` | `(unique, 0x10000136, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x659fd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x659fd8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100005d2, 8)` | Type cast without changing bit representation |
| 4 | `0x659fec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x65a000` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 6 | `0x65a000` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x65a000` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x65a000` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x65a000` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x65a000` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x65a000` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x65a000` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x65a000` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x65a000` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x65a000` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x65a000` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x65a000` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x65a000` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x65a00c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x65a010` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe28, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x65a014` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100002b4, 8), (u...` | Direct function call |
| 22 | `0x65a014` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x65a014` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x65a014` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x65a014` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x65a014` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x65a014` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x65a014` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x65a014` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x65a014` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x65a014` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x65a014` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x65a014` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x65a014` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x65a014` | **COPY** | `(unique, 0x100002b4, 8)` | `(const, 0x8362cc, 8)` | Direct copy/assignment of a value |
| 36 | `0x65a018` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x65a024` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 38 | `0x65a024` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x65a024` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x65a024` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x65a024` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x65a024` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x65a024` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x65a024` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x65a024` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x65a024` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x65a024` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x65a024` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x65a024` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x65a024` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x65a030` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x65a034` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe28, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x65a038` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe28, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x65a03c` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100002c4, 8), (u...` | Direct function call |
| 55 | `0x65a03c` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x65a03c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x65a03c` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x65a03c` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x65a03c` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x65a03c` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x65a03c` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x65a03c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x65a03c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x65a03c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x65a03c` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x65a03c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x65a03c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x65a03c` | **COPY** | `(unique, 0x100002c4, 8)` | `(const, 0x857b9d, 8)` | Direct copy/assignment of a value |
| 69 | `0x65a040` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x65a04c` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 71 | `0x65a04c` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x65a04c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x65a04c` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x65a04c` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x65a04c` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x65a04c` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x65a04c` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x65a04c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x65a04c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x65a04c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x65a04c` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x65a04c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x65a04c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x65a058` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x65a05c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdfc, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x65a060` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe00, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x65a064` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe04, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x65a068` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe08, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x65a06c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe0c, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x65a070` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe10, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x65a074` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe14, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x65a078` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x65a07c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe1c, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x65a080` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe20, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x65a088` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x65a08c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe28, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x65a090` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x65a0a4` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x1000033c, 8), (u...` | Direct function call |
| 99 | `0x65a0a4` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x65a0a4` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x65a0a4` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x65a0a4` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x65a0a4` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x65a0a4` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x65a0a4` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x65a0a4` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x65a0a4` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x65a0a4` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x65a0a4` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x65a0a4` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x65a0a4` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x65a0a4` | **COPY** | `(unique, 0x1000033c, 8)` | `(const, 0x859323, 8)` | Direct copy/assignment of a value |
| 113 | `0x65a0a4` | **CAST** | `(unique, 0x100005da, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 114 | `0x65a0a4` | **CAST** | `(unique, 0x100005e2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 115 | `0x65a0a4` | **CAST** | `(unique, 0x100005ea, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 116 | `0x65a0a4` | **CAST** | `(unique, 0x100005f2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 117 | `0x65a0a4` | **CAST** | `(unique, 0x100005fa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 118 | `0x65a0a4` | **CAST** | `(unique, 0x10000602, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 119 | `0x65a0a4` | **CAST** | `(unique, 0x1000060a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 120 | `0x65a0a4` | **CAST** | `(unique, 0x10000612, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 121 | `0x65a0a4` | **CAST** | `(unique, 0x1000061a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 122 | `0x65a0a4` | **CAST** | `(unique, 0x10000622, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 123 | `0x65a0a4` | **CAST** | `(unique, 0x1000062a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 124 | `0x65a0a4` | **CAST** | `(unique, 0x10000632, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 125 | `0x65a0b0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 126 | `0x65a0b4` | **CBRANCH** | `` | `(ram, 0x65a144, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 127 | `0x65a0bc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 128 | `0x65a0c0` | **CBRANCH** | `` | `(ram, 0x65a144, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 129 | `0x65a0c8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 130 | `0x65a0cc` | **CBRANCH** | `` | `(ram, 0x65a144, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 131 | `0x65a0d4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 132 | `0x65a0d8` | **CBRANCH** | `` | `(ram, 0x65a144, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 133 | `0x65a0e0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 134 | `0x65a0e4` | **CBRANCH** | `` | `(ram, 0x65a144, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 135 | `0x65a0ec` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 136 | `0x65a0f0` | **CBRANCH** | `` | `(ram, 0x65a144, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 137 | `0x65a0f8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 138 | `0x65a0fc` | **CBRANCH** | `` | `(ram, 0x65a144, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 139 | `0x65a104` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 140 | `0x65a108` | **CBRANCH** | `` | `(ram, 0x65a144, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 141 | `0x65a110` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 142 | `0x65a114` | **CBRANCH** | `` | `(ram, 0x65a144, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 143 | `0x65a11c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 144 | `0x65a120` | **CBRANCH** | `` | `(ram, 0x65a144, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 145 | `0x65a128` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 146 | `0x65a12c` | **CBRANCH** | `` | `(ram, 0x65a144, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 147 | `0x65a134` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 148 | `0x65a138` | **CBRANCH** | `` | `(ram, 0x65a144, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 149 | `0x65a13c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 150 | `0x65a13c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x65a140` | **BRANCH** | `` | `(ram, 0x65a254, 1)` | Unconditional jump to target address |
| 152 | `0x65a158` | **CALL** | `(unique, 0x1000063a, 8)` | `(ram, 0x319440, 8), (unique, 0x1000034c, 8), (const, 0x18, 4), (const...` | Direct function call |
| 153 | `0x65a158` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x65a158` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x65a158` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x65a158` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x65a158` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x65a158` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x65a158` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x65a158` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x65a158` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x65a158` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x65a158` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x65a158` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x65a158` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x65a158` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x65a158` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(unique, 0x10000344, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x65a158` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000063a, 8)` | Type cast without changing bit representation |
| 169 | `0x65a15c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 170 | `0x65a15c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x65a16c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| 172 | `0x65a170` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 173 | `0x65a174` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 174 | `0x65a174` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 175 | `0x65a17c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x65a17c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x65a180` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| 178 | `0x65a184` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 179 | `0x65a188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 180 | `0x65a188` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 181 | `0x65a188` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x65a190` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 183 | `0x65a190` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x65a194` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| 185 | `0x65a198` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 186 | `0x65a19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 187 | `0x65a19c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 188 | `0x65a19c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x65a1a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x65a1a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x65a1a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| 192 | `0x65a1ac` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 193 | `0x65a1b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 194 | `0x65a1b0` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 195 | `0x65a1b0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x65a1b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 197 | `0x65a1b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x65a1bc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| 199 | `0x65a1c0` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 200 | `0x65a1c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 201 | `0x65a1c4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 202 | `0x65a1c4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x65a1cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 204 | `0x65a1cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x65a1d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| 206 | `0x65a1d4` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 207 | `0x65a1d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 208 | `0x65a1d8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 209 | `0x65a1d8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x65a1e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 211 | `0x65a1e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x65a1e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| 213 | `0x65a1e8` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 214 | `0x65a1ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 215 | `0x65a1ec` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 216 | `0x65a1ec` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x65a1f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 218 | `0x65a1f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x65a1f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| 220 | `0x65a1fc` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 221 | `0x65a200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 222 | `0x65a200` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 223 | `0x65a200` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x65a208` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 225 | `0x65a208` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x65a20c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| 227 | `0x65a210` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 228 | `0x65a214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 229 | `0x65a214` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 230 | `0x65a214` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x65a21c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 232 | `0x65a21c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x65a220` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| 234 | `0x65a224` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 235 | `0x65a228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 236 | `0x65a228` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 237 | `0x65a228` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x65a230` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 239 | `0x65a230` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x65a234` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| 241 | `0x65a238` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 242 | `0x65a23c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 243 | `0x65a23c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 244 | `0x65a23c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x65a244` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 246 | `0x65a244` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x65a248` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| 248 | `0x65a24c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 249 | `0x65a250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 250 | `0x65a250` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 251 | `0x65a250` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x65a254` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (stack, 0xfffffffffffffe24, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x65a254` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x65a260` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 255 | `0x65a260` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x65a26c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x65a270` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe28, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x65a278` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100002d4, 8), (u...` | Direct function call |
| 259 | `0x65a278` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x65a278` | **COPY** | `(unique, 0x100002d4, 8)` | `(const, 0x857b9d, 8)` | Direct copy/assignment of a value |
| 261 | `0x65a278` | **PTRSUB** | `(unique, 0x10000642, 8)` | `(register, 0x4018, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 262 | `0x65a280` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x65, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 263 | `0x65a280` | **CBRANCH** | `` | `(ram, 0x65a2f8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 264 | `0x65a284` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x65a290` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 266 | `0x65a290` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x65a29c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x65a2a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x65a2a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe28, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x65a2ac` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100002e4, 8), (u...` | Direct function call |
| 271 | `0x65a2ac` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x65a2ac` | **COPY** | `(unique, 0x100002e4, 8)` | `(const, 0x857b9d, 8)` | Direct copy/assignment of a value |
| 273 | `0x65a2ac` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 274 | `0x65a2b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x65a2bc` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 276 | `0x65a2bc` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x65a2c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x65a2c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x65a2c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe28, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x65a2d0` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100002f4, 8), (u...` | Direct function call |
| 281 | `0x65a2d0` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x65a2d0` | **COPY** | `(unique, 0x100002f4, 8)` | `(const, 0x857b9d, 8)` | Direct copy/assignment of a value |
| 283 | `0x65a2d0` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 284 | `0x65a2d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x65a2e0` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 286 | `0x65a2e0` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x65a2e4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4018, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x65a2e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x65a2ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe28, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x65a2f4` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000304, 8), (u...` | Direct function call |
| 291 | `0x65a2f4` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x65a2f4` | **COPY** | `(unique, 0x10000304, 8)` | `(const, 0x857b9d, 8)` | Direct copy/assignment of a value |
| 293 | `0x65a2f4` | **PTRSUB** | `(unique, 0x1000065a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 294 | `0x65a2f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (stack, 0xfffffffffffffe24, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x65a2f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x65a304` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 297 | `0x65a304` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x65a310` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x65a314` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe28, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x65a318` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe24, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x65a320` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000314, 8), (u...` | Direct function call |
| 302 | `0x65a320` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x65a320` | **COPY** | `(unique, 0x10000314, 8)` | `(const, 0x857df1, 8)` | Direct copy/assignment of a value |
| 304 | `0x65a320` | **CAST** | `(unique, 0x10000662, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 305 | `0x65a328` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x65a334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xfffffffffffffe24, 1)` | Store value to memory address |
| 307 | `0x65a334` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x65a338` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 309 | `0x65a338` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x65a33c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x65a340` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe28, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x65a344` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe24, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x65a34c` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000324, 8), (u...` | Direct function call |
| 314 | `0x65a34c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x65a34c` | **COPY** | `(unique, 0x10000324, 8)` | `(const, 0x857df1, 8)` | Direct copy/assignment of a value |
| 316 | `0x65a34c` | **CAST** | `(unique, 0x1000066a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 317 | `0x65a354` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x65a360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xfffffffffffffe24, 1)` | Store value to memory address |
| 319 | `0x65a360` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x65a364` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 321 | `0x65a364` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x65a368` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x65a36c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe28, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x65a370` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe24, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x65a378` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000334, 8), (u...` | Direct function call |
| 326 | `0x65a378` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x65a378` | **COPY** | `(unique, 0x10000334, 8)` | `(const, 0x857df1, 8)` | Direct copy/assignment of a value |
| 328 | `0x65a378` | **CAST** | `(unique, 0x10000672, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 329 | `0x65a380` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x65a38c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xfffffffffffffe24, 1)` | Store value to memory address |
| 331 | `0x65a38c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x65a390` | **CALL** | `` | `(ram, 0x65a3c8, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 333 | `0x65a394` | **INT_ADD** | `(unique, 0x1000067a, 8)` | `(unique, 0x10000136, 8), (const, 0x28, 8)` | Integer addition |
| 334 | `0x65a394` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 335 | `0x65a394` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000067a, 8)` | Type cast without changing bit representation |
| 336 | `0x65a39c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 337 | `0x65a3a0` | **CBRANCH** | `` | `(ram, 0x65a3c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 338 | `0x65a3c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 339 | `0x65a3c0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 340 | `0x65a3c4` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 341 | `0x65a3c4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (register, 0x4040, 8) | ? | — | 40 | 846 | 806 |
| local_1f4 | (stack, 0xfffffffffffffe0c, 4) | ? | — | 2778 | 2778 | 0 |
| local_1f4 | (stack, 0xfffffffffffffe0c, 4) | ? | — | 2778 | 2779 | 1 |
| local_1f4 | (stack, 0xfffffffffffffe0c, 4) | ? | — | 2779 | 2780 | 1 |
| local_1f4 | (stack, 0xfffffffffffffe0c, 4) | ? | — | 2780 | 2781 | 1 |
| local_1f4 | (stack, 0xfffffffffffffe0c, 4) | ? | — | 2781 | 2782 | 1 |
| local_1f4 | (stack, 0xfffffffffffffe0c, 4) | ? | — | 2782 | 2783 | 1 |
| local_1f4 | (stack, 0xfffffffffffffe0c, 4) | ? | — | 2355 | 2784 | 429 |
| local_1f4 | (stack, 0xfffffffffffffe0c, 4) | ? | — | 1037 | 2784 | 1747 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 2803 | 2803 | 0 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 2803 | 2804 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 2804 | 2805 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 2805 | 2806 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 2806 | 2807 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 2807 | 2808 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 2360 | 2809 | 449 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1055 | 2809 | 1754 |
| lVar1 | (unique, 0x10000136, 8) | ? | — | 39 | 1216 | 1177 |
| local_1fc | (stack, 0xfffffffffffffe04, 4) | ? | — | 2728 | 2728 | 0 |
| local_1fc | (stack, 0xfffffffffffffe04, 4) | ? | — | 2728 | 2729 | 1 |
| local_1fc | (stack, 0xfffffffffffffe04, 4) | ? | — | 2729 | 2730 | 1 |
| local_1fc | (stack, 0xfffffffffffffe04, 4) | ? | — | 2730 | 2731 | 1 |
| local_1fc | (stack, 0xfffffffffffffe04, 4) | ? | — | 2731 | 2732 | 1 |
| local_1fc | (stack, 0xfffffffffffffe04, 4) | ? | — | 2732 | 2733 | 1 |
| local_1fc | (stack, 0xfffffffffffffe04, 4) | ? | — | 2345 | 2734 | 389 |
| local_1fc | (stack, 0xfffffffffffffe04, 4) | ? | — | 1001 | 2734 | 1733 |
| local_1f8 | (stack, 0xfffffffffffffe08, 4) | ? | — | 2753 | 2753 | 0 |
| local_1f8 | (stack, 0xfffffffffffffe08, 4) | ? | — | 2753 | 2754 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe08, 4) | ? | — | 2754 | 2755 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe08, 4) | ? | — | 2755 | 2756 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe08, 4) | ? | — | 2756 | 2757 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe08, 4) | ? | — | 2757 | 2758 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe08, 4) | ? | — | 2350 | 2759 | 409 |
| local_1f8 | (stack, 0xfffffffffffffe08, 4) | ? | — | 1019 | 2759 | 1740 |
| piVar2 | (register, 0x4000, 8) | ? | — | 915 | 3398 | 2483 |
| local_1e4 | (stack, 0xfffffffffffffe1c, 4) | ? | — | 2878 | 2878 | 0 |
| local_1e4 | (stack, 0xfffffffffffffe1c, 4) | ? | — | 2878 | 2879 | 1 |
| local_1e4 | (stack, 0xfffffffffffffe1c, 4) | ? | — | 2879 | 2880 | 1 |
| local_1e4 | (stack, 0xfffffffffffffe1c, 4) | ? | — | 2880 | 2881 | 1 |
| local_1e4 | (stack, 0xfffffffffffffe1c, 4) | ? | — | 2881 | 2882 | 1 |
| local_1e4 | (stack, 0xfffffffffffffe1c, 4) | ? | — | 2882 | 2883 | 1 |
| local_1e4 | (stack, 0xfffffffffffffe1c, 4) | ? | — | 2375 | 2884 | 509 |
| local_1e4 | (stack, 0xfffffffffffffe1c, 4) | ? | — | 1109 | 2884 | 1775 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2903 | 2903 | 0 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2903 | 2904 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2904 | 2905 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2905 | 2906 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2906 | 2907 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2907 | 2908 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2380 | 2909 | 529 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 1127 | 2909 | 1782 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 2828 | 2828 | 0 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 2828 | 2829 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 2829 | 2830 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 2830 | 2831 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 2831 | 2832 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 2832 | 2833 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 2365 | 2834 | 469 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1073 | 2834 | 1761 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 2853 | 2853 | 0 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 2853 | 2854 | 1 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 2854 | 2855 | 1 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 2855 | 2856 | 1 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 2856 | 2857 | 1 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 2857 | 2858 | 1 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 2370 | 2859 | 489 |
| local_1e8 | (stack, 0xfffffffffffffe18, 4) | ? | — | 1091 | 2859 | 1768 |
| local_1dc | (stack, 0xfffffffffffffe24, 1) | ? | — | 3272 | 3272 | 0 |
| local_1dc | (stack, 0xfffffffffffffe24, 1) | ? | — | 3270 | 3272 | 2 |
| local_1dc | (stack, 0xfffffffffffffe24, 1) | ? | — | 3268 | 3270 | 2 |
| local_1dc | (stack, 0xfffffffffffffe24, 1) | ? | — | 3266 | 3268 | 2 |
| local_1dc | (stack, 0xfffffffffffffe24, 1) | ? | — | 3264 | 3266 | 2 |
| local_1dc | (stack, 0xfffffffffffffe24, 1) | ? | — | 3262 | 3264 | 2 |
| local_1dc | (stack, 0xfffffffffffffe24, 1) | ? | — | 3259 | 3262 | 3 |
| local_1dc | (stack, 0xfffffffffffffe24, 1) | ? | — | 3259 | 3260 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 1) | ? | — | 3256 | 3259 | 3 |
| local_1dc | (stack, 0xfffffffffffffe24, 1) | ? | — | 3254 | 3256 | 2 |
| local_1dc | (stack, 0xfffffffffffffe24, 1) | ? | — | 3241 | 3254 | 13 |
| local_1dc | (stack, 0xfffffffffffffe24, 1) | ? | — | 3251 | 3252 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 1) | ? | — | 3249 | 3251 | 2 |
| local_1dc | (stack, 0xfffffffffffffe24, 1) | ? | — | 3247 | 3249 | 2 |
| local_1dc | (stack, 0xfffffffffffffe24, 1) | ? | — | 3245 | 3247 | 2 |
| local_1dc | (stack, 0xfffffffffffffe24, 1) | ? | — | 3243 | 3245 | 2 |
| local_1dc | (stack, 0xfffffffffffffe24, 1) | ? | — | 3241 | 3243 | 2 |
| local_1dc | (stack, 0xfffffffffffffe24, 1) | ? | — | 3238 | 3241 | 3 |
| local_1dc | (stack, 0xfffffffffffffe24, 1) | ? | — | 3236 | 3238 | 2 |
| local_1dc | (stack, 0xfffffffffffffe24, 1) | ? | — | 753 | 3236 | 2483 |
| local_1dc | (stack, 0xfffffffffffffe24, 1) | ? | — | 3233 | 3234 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 1) | ? | — | 794 | 3233 | 2439 |
| local_1dc | (stack, 0xfffffffffffffe24, 1) | ? | — | 3230 | 3231 | 1 |
| local_1dc | (stack, 0xfffffffffffffe24, 1) | ? | — | 835 | 3230 | 2395 |
| this | (register, 0x4000, 8) | ? | — | 3315 | 3370 | 55 |
| fileId | (register, 0x4008, 8) | ? | — | 64 | 837 | 773 |
| textureInfo | (register, 0x4018, 8) | ? | — | 3344 | 3399 | 55 |
| version | (register, 0x4010, 4) | ? | — | 581 | 837 | 256 |
| local_204 | (stack, 0xfffffffffffffdfc, 4) | ? | — | 2678 | 2678 | 0 |
| local_204 | (stack, 0xfffffffffffffdfc, 4) | ? | — | 2678 | 2679 | 1 |
| local_204 | (stack, 0xfffffffffffffdfc, 4) | ? | — | 2679 | 2680 | 1 |
| local_204 | (stack, 0xfffffffffffffdfc, 4) | ? | — | 2680 | 2681 | 1 |
| local_204 | (stack, 0xfffffffffffffdfc, 4) | ? | — | 2681 | 2682 | 1 |
| local_204 | (stack, 0xfffffffffffffdfc, 4) | ? | — | 2682 | 2683 | 1 |
| local_204 | (stack, 0xfffffffffffffdfc, 4) | ? | — | 2335 | 2684 | 349 |
| local_204 | (stack, 0xfffffffffffffdfc, 4) | ? | — | 965 | 2684 | 1719 |
| local_200 | (stack, 0xfffffffffffffe00, 4) | ? | — | 2703 | 2703 | 0 |
| local_200 | (stack, 0xfffffffffffffe00, 4) | ? | — | 2703 | 2704 | 1 |
| local_200 | (stack, 0xfffffffffffffe00, 4) | ? | — | 2704 | 2705 | 1 |
| local_200 | (stack, 0xfffffffffffffe00, 4) | ? | — | 2705 | 2706 | 1 |
| local_200 | (stack, 0xfffffffffffffe00, 4) | ? | — | 2706 | 2707 | 1 |
| local_200 | (stack, 0xfffffffffffffe00, 4) | ? | — | 2707 | 2708 | 1 |
| local_200 | (stack, 0xfffffffffffffe00, 4) | ? | — | 2340 | 2709 | 369 |
| local_200 | (stack, 0xfffffffffffffe00, 4) | ? | — | 983 | 2709 | 1726 |
| local_20c | (stack, 0xfffffffffffffdf4, 4) | ? | — | 2628 | 2628 | 0 |
| local_20c | (stack, 0xfffffffffffffdf4, 4) | ? | — | 2628 | 2629 | 1 |
| local_20c | (stack, 0xfffffffffffffdf4, 4) | ? | — | 2629 | 2630 | 1 |
| local_20c | (stack, 0xfffffffffffffdf4, 4) | ? | — | 2630 | 2631 | 1 |
| local_20c | (stack, 0xfffffffffffffdf4, 4) | ? | — | 2631 | 2632 | 1 |
| local_20c | (stack, 0xfffffffffffffdf4, 4) | ? | — | 2632 | 2633 | 1 |
| local_20c | (stack, 0xfffffffffffffdf4, 4) | ? | — | 2325 | 2634 | 309 |
| local_20c | (stack, 0xfffffffffffffdf4, 4) | ? | — | 929 | 2634 | 1705 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 2653 | 2653 | 0 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 2653 | 2654 | 1 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 2654 | 2655 | 1 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 2655 | 2656 | 1 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 2656 | 2657 | 1 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 2657 | 2658 | 1 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 2330 | 2659 | 329 |
| local_208 | (stack, 0xfffffffffffffdf8, 4) | ? | — | 947 | 2659 | 1712 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxPrimBP_c * | 1 |
| fileId | typedef u_native ulong | 1 |
| textureInfo | FxName32_t * | 1 |
| version | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_1dc | (stack, 0xfffffffffffffe24, 1) | 0x65a254 | INDIRECT@0x65a260 |
| local_1dc | (stack, 0xfffffffffffffe24, 1) | 0x65a2f8 | INDIRECT@0x65a304 |

### SSA Def-Use Graph

Nodes: 127 | Edges: 285

## Decompiler AST

Nodes: 704 | Edges: 703

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x659fb8 | — |
| block_1 | BlockNode | B1 | 0x65a0b8 | — |
| block_2 | BlockNode | B2 | 0x65a0c4 | — |
| block_3 | BlockNode | B3 | 0x65a0d0 | — |
| block_4 | BlockNode | B4 | 0x65a0dc | — |
| block_5 | BlockNode | B5 | 0x65a0e8 | — |
| block_6 | BlockNode | B6 | 0x65a0f4 | — |
| block_7 | BlockNode | B7 | 0x65a100 | — |
| block_8 | BlockNode | B8 | 0x65a10c | — |
| block_9 | BlockNode | B9 | 0x65a118 | — |
| block_10 | BlockNode | B10 | 0x65a124 | — |
| block_11 | BlockNode | B11 | 0x65a130 | — |
| block_12 | BlockNode | B12 | 0x65a13c | — |
| block_13 | BlockNode | B13 | 0x65a144 | — |
| block_14 | BlockNode | B14 | 0x65a254 | — |
| block_15 | BlockNode | B15 | 0x65a284 | — |
| block_16 | BlockNode | B16 | 0x65a2f8 | — |
| block_17 | BlockNode | B17 | 0x65a3c4 | — |
| block_18 | BlockNode | B18 | 0x65a3a4 | — |
| stmt_0 | StmtNode | call | 0x659fd4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000136, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x659fd8 | 1 |
| expr_3 | ExprNode | (unique, 0x100005d2, 8) (unique, 0x10000136, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x659fd8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x659fd8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005d2, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x659fec | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x65a000 | 5 |
| expr_11 | ExprNode | None (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_12 | StmtNode | assignment | 0x65a000 | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffdf4, 4) (stack, 0xfffffffffffffdf4, 4), (const, 0x40, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x65a000 | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffdf8, 4) (stack, 0xfffffffffffffdf8, 4), (const, 0x40, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x65a000 | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffdfc, 4) (stack, 0xfffffffffffffdfc, 4), (const, 0x40, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x65a000 | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffe00, 4) (stack, 0xfffffffffffffe00, 4), (const, 0x40, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x65a000 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffe04, 4) (stack, 0xfffffffffffffe04, 4), (const, 0x40, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x65a000 | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffe08, 4) (stack, 0xfffffffffffffe08, 4), (const, 0x40, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x65a000 | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffe0c, 4) (stack, 0xfffffffffffffe0c, 4), (const, 0x40, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x65a000 | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x40, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x65a000 | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x40, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x65a000 | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffe18, 4) (stack, 0xfffffffffffffe18, 4), (const, 0x40, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x65a000 | 16 |
| expr_33 | ExprNode | (stack, 0xfffffffffffffe1c, 4) (stack, 0xfffffffffffffe1c, 4), (const, 0x40, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x65a000 | 17 |
| expr_35 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (const, 0x40, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x65a000 | 18 |
| expr_37 | ExprNode | (stack, 0xfffffffffffffe24, 1) (stack, 0xfffffffffffffe24, 1), (const, 0x40, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x65a00c | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x65a010 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe28, 8) | — | — |
| stmt_42 | StmtNode | call | 0x65a014 | 21 |
| expr_43 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100002b4, 8), (uniq... | — | — |
| stmt_44 | StmtNode | assignment | 0x65a014 | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffdf4, 4) (stack, 0xfffffffffffffdf4, 4), (const, 0x58, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x65a014 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffdf8, 4) (stack, 0xfffffffffffffdf8, 4), (const, 0x58, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x65a014 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffdfc, 4) (stack, 0xfffffffffffffdfc, 4), (const, 0x58, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x65a014 | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffe00, 4) (stack, 0xfffffffffffffe00, 4), (const, 0x58, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x65a014 | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffe04, 4) (stack, 0xfffffffffffffe04, 4), (const, 0x58, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x65a014 | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffe08, 4) (stack, 0xfffffffffffffe08, 4), (const, 0x58, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x65a014 | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffe0c, 4) (stack, 0xfffffffffffffe0c, 4), (const, 0x58, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x65a014 | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x58, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x65a014 | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x58, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x65a014 | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffe18, 4) (stack, 0xfffffffffffffe18, 4), (const, 0x58, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x65a014 | 32 |
| expr_65 | ExprNode | (stack, 0xfffffffffffffe1c, 4) (stack, 0xfffffffffffffe1c, 4), (const, 0x58, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x65a014 | 33 |
| expr_67 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (const, 0x58, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x65a014 | 34 |
| expr_69 | ExprNode | (stack, 0xfffffffffffffe24, 1) (stack, 0xfffffffffffffe24, 1), (const, 0x58, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x65a014 | 35 |
| expr_71 | ExprNode | (unique, 0x100002b4, 8) (const, 0x8362cc, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x65a018 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x65a024 | 37 |
| expr_75 | ExprNode | None (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_76 | StmtNode | assignment | 0x65a024 | 38 |
| expr_77 | ExprNode | (stack, 0xfffffffffffffdf4, 4) (stack, 0xfffffffffffffdf4, 4), (const, 0x63, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x65a024 | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffffdf8, 4) (stack, 0xfffffffffffffdf8, 4), (const, 0x63, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x65a024 | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffdfc, 4) (stack, 0xfffffffffffffdfc, 4), (const, 0x63, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x65a024 | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffe00, 4) (stack, 0xfffffffffffffe00, 4), (const, 0x63, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x65a024 | 42 |
| expr_85 | ExprNode | (stack, 0xfffffffffffffe04, 4) (stack, 0xfffffffffffffe04, 4), (const, 0x63, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x65a024 | 43 |
| expr_87 | ExprNode | (stack, 0xfffffffffffffe08, 4) (stack, 0xfffffffffffffe08, 4), (const, 0x63, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x65a024 | 44 |
| expr_89 | ExprNode | (stack, 0xfffffffffffffe0c, 4) (stack, 0xfffffffffffffe0c, 4), (const, 0x63, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x65a024 | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x63, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x65a024 | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x63, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x65a024 | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffe18, 4) (stack, 0xfffffffffffffe18, 4), (const, 0x63, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x65a024 | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffe1c, 4) (stack, 0xfffffffffffffe1c, 4), (const, 0x63, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x65a024 | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (const, 0x63, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x65a024 | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffe24, 1) (stack, 0xfffffffffffffe24, 1), (const, 0x63, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x65a030 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x65a034 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe28, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x65a038 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe28, 8) | — | — |
| stmt_108 | StmtNode | call | 0x65a03c | 54 |
| expr_109 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100002c4, 8), (uniq... | — | — |
| stmt_110 | StmtNode | assignment | 0x65a03c | 55 |
| expr_111 | ExprNode | (stack, 0xfffffffffffffdf4, 4) (stack, 0xfffffffffffffdf4, 4), (const, 0x82, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x65a03c | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffffdf8, 4) (stack, 0xfffffffffffffdf8, 4), (const, 0x82, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x65a03c | 57 |
| expr_115 | ExprNode | (stack, 0xfffffffffffffdfc, 4) (stack, 0xfffffffffffffdfc, 4), (const, 0x82, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x65a03c | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffe00, 4) (stack, 0xfffffffffffffe00, 4), (const, 0x82, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x65a03c | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffe04, 4) (stack, 0xfffffffffffffe04, 4), (const, 0x82, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x65a03c | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffe08, 4) (stack, 0xfffffffffffffe08, 4), (const, 0x82, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x65a03c | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffe0c, 4) (stack, 0xfffffffffffffe0c, 4), (const, 0x82, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x65a03c | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x82, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x65a03c | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x82, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x65a03c | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffe18, 4) (stack, 0xfffffffffffffe18, 4), (const, 0x82, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x65a03c | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffe1c, 4) (stack, 0xfffffffffffffe1c, 4), (const, 0x82, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x65a03c | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (const, 0x82, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x65a03c | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffe24, 1) (stack, 0xfffffffffffffe24, 1), (const, 0x82, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x65a03c | 68 |
| expr_137 | ExprNode | (unique, 0x100002c4, 8) (const, 0x857b9d, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x65a040 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | — | — |
| stmt_140 | StmtNode | call | 0x65a04c | 70 |
| expr_141 | ExprNode | None (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_142 | StmtNode | assignment | 0x65a04c | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffffdf4, 4) (stack, 0xfffffffffffffdf4, 4), (const, 0x8d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x65a04c | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffffdf8, 4) (stack, 0xfffffffffffffdf8, 4), (const, 0x8d, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x65a04c | 73 |
| expr_147 | ExprNode | (stack, 0xfffffffffffffdfc, 4) (stack, 0xfffffffffffffdfc, 4), (const, 0x8d, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x65a04c | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffe00, 4) (stack, 0xfffffffffffffe00, 4), (const, 0x8d, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x65a04c | 75 |
| expr_151 | ExprNode | (stack, 0xfffffffffffffe04, 4) (stack, 0xfffffffffffffe04, 4), (const, 0x8d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x65a04c | 76 |
| expr_153 | ExprNode | (stack, 0xfffffffffffffe08, 4) (stack, 0xfffffffffffffe08, 4), (const, 0x8d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x65a04c | 77 |
| expr_155 | ExprNode | (stack, 0xfffffffffffffe0c, 4) (stack, 0xfffffffffffffe0c, 4), (const, 0x8d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x65a04c | 78 |
| expr_157 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x8d, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x65a04c | 79 |
| expr_159 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x8d, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x65a04c | 80 |
| expr_161 | ExprNode | (stack, 0xfffffffffffffe18, 4) (stack, 0xfffffffffffffe18, 4), (const, 0x8d, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x65a04c | 81 |
| expr_163 | ExprNode | (stack, 0xfffffffffffffe1c, 4) (stack, 0xfffffffffffffe1c, 4), (const, 0x8d, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x65a04c | 82 |
| expr_165 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (const, 0x8d, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x65a04c | 83 |
| expr_167 | ExprNode | (stack, 0xfffffffffffffe24, 1) (stack, 0xfffffffffffffe24, 1), (const, 0x8d, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x65a058 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffdf8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x65a05c | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffdfc, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x65a060 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x65a064 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe04, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x65a068 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe08, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x65a06c | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe0c, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x65a070 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x65a074 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe14, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x65a078 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x65a07c | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe1c, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x65a080 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe20, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x65a088 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x65a08c | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe28, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x65a090 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffdf4, 8) | — | — |
| stmt_196 | StmtNode | call | 0x65a0a4 | 98 |
| expr_197 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x1000033c, 8), (uniq... | — | — |
| stmt_198 | StmtNode | assignment | 0x65a0a4 | 99 |
| expr_199 | ExprNode | (stack, 0xfffffffffffffdf4, 4) (stack, 0xfffffffffffffdf4, 4), (const, 0x114, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x65a0a4 | 100 |
| expr_201 | ExprNode | (stack, 0xfffffffffffffdf8, 4) (stack, 0xfffffffffffffdf8, 4), (const, 0x114, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x65a0a4 | 101 |
| expr_203 | ExprNode | (stack, 0xfffffffffffffdfc, 4) (stack, 0xfffffffffffffdfc, 4), (const, 0x114, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x65a0a4 | 102 |
| expr_205 | ExprNode | (stack, 0xfffffffffffffe00, 4) (stack, 0xfffffffffffffe00, 4), (const, 0x114, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x65a0a4 | 103 |
| expr_207 | ExprNode | (stack, 0xfffffffffffffe04, 4) (stack, 0xfffffffffffffe04, 4), (const, 0x114, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x65a0a4 | 104 |
| expr_209 | ExprNode | (stack, 0xfffffffffffffe08, 4) (stack, 0xfffffffffffffe08, 4), (const, 0x114, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x65a0a4 | 105 |
| expr_211 | ExprNode | (stack, 0xfffffffffffffe0c, 4) (stack, 0xfffffffffffffe0c, 4), (const, 0x114, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x65a0a4 | 106 |
| expr_213 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x114, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x65a0a4 | 107 |
| expr_215 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x114, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x65a0a4 | 108 |
| expr_217 | ExprNode | (stack, 0xfffffffffffffe18, 4) (stack, 0xfffffffffffffe18, 4), (const, 0x114, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x65a0a4 | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffffe1c, 4) (stack, 0xfffffffffffffe1c, 4), (const, 0x114, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x65a0a4 | 110 |
| expr_221 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (const, 0x114, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x65a0a4 | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffe24, 1) (stack, 0xfffffffffffffe24, 1), (const, 0x114, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x65a0a4 | 112 |
| expr_225 | ExprNode | (unique, 0x1000033c, 8) (const, 0x859323, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x65a0a4 | 113 |
| expr_227 | ExprNode | (unique, 0x100005da, 8) (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x65a0a4 | 114 |
| expr_229 | ExprNode | (unique, 0x100005e2, 8) (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x65a0a4 | 115 |
| expr_231 | ExprNode | (unique, 0x100005ea, 8) (unique, 0x23700, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x65a0a4 | 116 |
| expr_233 | ExprNode | (unique, 0x100005f2, 8) (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x65a0a4 | 117 |
| expr_235 | ExprNode | (unique, 0x100005fa, 8) (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x65a0a4 | 118 |
| expr_237 | ExprNode | (unique, 0x10000602, 8) (unique, 0x23700, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x65a0a4 | 119 |
| expr_239 | ExprNode | (unique, 0x1000060a, 8) (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x65a0a4 | 120 |
| expr_241 | ExprNode | (unique, 0x10000612, 8) (unique, 0x23700, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x65a0a4 | 121 |
| expr_243 | ExprNode | (unique, 0x1000061a, 8) (unique, 0x23700, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x65a0a4 | 122 |
| expr_245 | ExprNode | (unique, 0x10000622, 8) (unique, 0x23700, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x65a0a4 | 123 |
| expr_247 | ExprNode | (unique, 0x1000062a, 8) (unique, 0x23700, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x65a0a4 | 124 |
| expr_249 | ExprNode | (unique, 0x10000632, 8) (unique, 0x23700, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x65a0b0 | 125 |
| expr_251 | ExprNode | (register, 0x101, 1) (stack, 0xfffffffffffffdf4, 4), (const, 0x3f800000, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x65a0b4 | 126 |
| expr_253 | ExprNode | None (ram, 0x65a144, 1), (register, 0x101, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x65a0bc | 127 |
| expr_255 | ExprNode | (register, 0x101, 1) (stack, 0xfffffffffffffdf8, 4), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x65a0c0 | 128 |
| expr_257 | ExprNode | None (ram, 0x65a144, 1), (register, 0x101, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x65a0c8 | 129 |
| expr_259 | ExprNode | (register, 0x101, 1) (stack, 0xfffffffffffffdfc, 4), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x65a0cc | 130 |
| expr_261 | ExprNode | None (ram, 0x65a144, 1), (register, 0x101, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x65a0d4 | 131 |
| expr_263 | ExprNode | (register, 0x101, 1) (stack, 0xfffffffffffffe00, 4), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x65a0d8 | 132 |
| expr_265 | ExprNode | None (ram, 0x65a144, 1), (register, 0x101, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x65a0e0 | 133 |
| expr_267 | ExprNode | (register, 0x101, 1) (stack, 0xfffffffffffffe04, 4), (const, 0x3f800000, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x65a0e4 | 134 |
| expr_269 | ExprNode | None (ram, 0x65a144, 1), (register, 0x101, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x65a0ec | 135 |
| expr_271 | ExprNode | (register, 0x101, 1) (stack, 0xfffffffffffffe08, 4), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x65a0f0 | 136 |
| expr_273 | ExprNode | None (ram, 0x65a144, 1), (register, 0x101, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x65a0f8 | 137 |
| expr_275 | ExprNode | (register, 0x101, 1) (stack, 0xfffffffffffffe0c, 4), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x65a0fc | 138 |
| expr_277 | ExprNode | None (ram, 0x65a144, 1), (register, 0x101, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x65a104 | 139 |
| expr_279 | ExprNode | (register, 0x101, 1) (stack, 0xfffffffffffffe10, 4), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x65a108 | 140 |
| expr_281 | ExprNode | None (ram, 0x65a144, 1), (register, 0x101, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x65a110 | 141 |
| expr_283 | ExprNode | (register, 0x101, 1) (stack, 0xfffffffffffffe14, 4), (const, 0x3f800000, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x65a114 | 142 |
| expr_285 | ExprNode | None (ram, 0x65a144, 1), (register, 0x101, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x65a11c | 143 |
| expr_287 | ExprNode | (register, 0x101, 1) (stack, 0xfffffffffffffe18, 4), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x65a120 | 144 |
| expr_289 | ExprNode | None (ram, 0x65a144, 1), (register, 0x101, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x65a128 | 145 |
| expr_291 | ExprNode | (register, 0x101, 1) (stack, 0xfffffffffffffe1c, 4), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x65a12c | 146 |
| expr_293 | ExprNode | None (ram, 0x65a144, 1), (register, 0x101, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x65a134 | 147 |
| expr_295 | ExprNode | (register, 0x101, 1) (stack, 0xfffffffffffffe20, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x65a138 | 148 |
| expr_297 | ExprNode | None (ram, 0x65a144, 1), (register, 0x101, 1) | — | — |
| stmt_298 | StmtNode | store | 0x65a13c | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x65a13c | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x65a140 | 151 |
| expr_303 | ExprNode | None (ram, 0x65a254, 1) | — | — |
| stmt_304 | StmtNode | call | 0x65a158 | 152 |
| expr_305 | ExprNode | (unique, 0x1000063a, 8) (ram, 0x319440, 8), (unique, 0x1000034c, 8), (const, ... | — | — |
| stmt_306 | StmtNode | assignment | 0x65a158 | 153 |
| expr_307 | ExprNode | (stack, 0xfffffffffffffdf4, 4) (stack, 0xfffffffffffffdf4, 4), (const, 0x391, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x65a158 | 154 |
| expr_309 | ExprNode | (stack, 0xfffffffffffffdf8, 4) (stack, 0xfffffffffffffdf8, 4), (const, 0x391, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x65a158 | 155 |
| expr_311 | ExprNode | (stack, 0xfffffffffffffdfc, 4) (stack, 0xfffffffffffffdfc, 4), (const, 0x391, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x65a158 | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffe00, 4) (stack, 0xfffffffffffffe00, 4), (const, 0x391, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x65a158 | 157 |
| expr_315 | ExprNode | (stack, 0xfffffffffffffe04, 4) (stack, 0xfffffffffffffe04, 4), (const, 0x391, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x65a158 | 158 |
| expr_317 | ExprNode | (stack, 0xfffffffffffffe08, 4) (stack, 0xfffffffffffffe08, 4), (const, 0x391, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x65a158 | 159 |
| expr_319 | ExprNode | (stack, 0xfffffffffffffe0c, 4) (stack, 0xfffffffffffffe0c, 4), (const, 0x391, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x65a158 | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x391, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x65a158 | 161 |
| expr_323 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x391, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x65a158 | 162 |
| expr_325 | ExprNode | (stack, 0xfffffffffffffe18, 4) (stack, 0xfffffffffffffe18, 4), (const, 0x391, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x65a158 | 163 |
| expr_327 | ExprNode | (stack, 0xfffffffffffffe1c, 4) (stack, 0xfffffffffffffe1c, 4), (const, 0x391, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x65a158 | 164 |
| expr_329 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (const, 0x391, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x65a158 | 165 |
| expr_331 | ExprNode | (stack, 0xfffffffffffffe24, 1) (stack, 0xfffffffffffffe24, 1), (const, 0x391, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x65a158 | 166 |
| expr_333 | ExprNode | (unique, 0x10000344, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x65a158 | 167 |
| expr_335 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x10000344, 8), (const, 0x100, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x65a158 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 8) (unique, 0x1000063a, 8) | — | — |
| stmt_338 | StmtNode | store | 0x65a15c | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x65a15c | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x65a16c | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (stack, 0xfffffffffffffdf4, 4), (const, 0x46fffe00, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x65a170 | 172 |
| expr_345 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_346 | StmtNode | store | 0x65a174 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_348 | StmtNode | assignment | 0x65a174 | 174 |
| expr_349 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | load | 0x65a17c | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x65a17c | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x65a180 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (stack, 0xfffffffffffffdf8, 4), (const, 0x46fffe00, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x65a184 | 178 |
| expr_357 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_358 | StmtNode | store | 0x65a188 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_360 | StmtNode | assignment | 0x65a188 | 180 |
| expr_361 | ExprNode | (unique, 0x74a00, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x65a188 | 181 |
| expr_363 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_364 | StmtNode | load | 0x65a190 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x65a190 | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x65a194 | 184 |
| expr_369 | ExprNode | (register, 0x5000, 4) (stack, 0xfffffffffffffdfc, 4), (const, 0x46fffe00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x65a198 | 185 |
| expr_371 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_372 | StmtNode | store | 0x65a19c | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_374 | StmtNode | assignment | 0x65a19c | 187 |
| expr_375 | ExprNode | (unique, 0x74a00, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x65a19c | 188 |
| expr_377 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_378 | StmtNode | load | 0x65a1a4 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x65a1a4 | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x65a1a8 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (stack, 0xfffffffffffffe00, 4), (const, 0x46fffe00, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x65a1ac | 192 |
| expr_385 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_386 | StmtNode | store | 0x65a1b0 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_388 | StmtNode | assignment | 0x65a1b0 | 194 |
| expr_389 | ExprNode | (unique, 0x74a00, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x65a1b0 | 195 |
| expr_391 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_392 | StmtNode | load | 0x65a1b8 | 196 |
| expr_393 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x65a1b8 | 197 |
| expr_395 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x65a1bc | 198 |
| expr_397 | ExprNode | (register, 0x5000, 4) (stack, 0xfffffffffffffe04, 4), (const, 0x46fffe00, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x65a1c0 | 199 |
| expr_399 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_400 | StmtNode | store | 0x65a1c4 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_402 | StmtNode | assignment | 0x65a1c4 | 201 |
| expr_403 | ExprNode | (unique, 0x74a00, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x65a1c4 | 202 |
| expr_405 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_406 | StmtNode | load | 0x65a1cc | 203 |
| expr_407 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x65a1cc | 204 |
| expr_409 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x65a1d0 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (stack, 0xfffffffffffffe08, 4), (const, 0x46fffe00, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x65a1d4 | 206 |
| expr_413 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_414 | StmtNode | store | 0x65a1d8 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_416 | StmtNode | assignment | 0x65a1d8 | 208 |
| expr_417 | ExprNode | (unique, 0x74a00, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x65a1d8 | 209 |
| expr_419 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x2, 8) | — | — |
| stmt_420 | StmtNode | load | 0x65a1e0 | 210 |
| expr_421 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x65a1e0 | 211 |
| expr_423 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x65a1e4 | 212 |
| expr_425 | ExprNode | (register, 0x5000, 4) (stack, 0xfffffffffffffe0c, 4), (const, 0x46fffe00, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x65a1e8 | 213 |
| expr_427 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_428 | StmtNode | store | 0x65a1ec | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_430 | StmtNode | assignment | 0x65a1ec | 215 |
| expr_431 | ExprNode | (unique, 0x74a00, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x65a1ec | 216 |
| expr_433 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x2, 8) | — | — |
| stmt_434 | StmtNode | load | 0x65a1f4 | 217 |
| expr_435 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x65a1f4 | 218 |
| expr_437 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x65a1f8 | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x46fffe00, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x65a1fc | 220 |
| expr_441 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_442 | StmtNode | store | 0x65a200 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_444 | StmtNode | assignment | 0x65a200 | 222 |
| expr_445 | ExprNode | (unique, 0x74a00, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x65a200 | 223 |
| expr_447 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x2, 8) | — | — |
| stmt_448 | StmtNode | load | 0x65a208 | 224 |
| expr_449 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x65a208 | 225 |
| expr_451 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x65a20c | 226 |
| expr_453 | ExprNode | (register, 0x5000, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x46fffe00, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x65a210 | 227 |
| expr_455 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_456 | StmtNode | store | 0x65a214 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_458 | StmtNode | assignment | 0x65a214 | 229 |
| expr_459 | ExprNode | (unique, 0x74a00, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x65a214 | 230 |
| expr_461 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x2, 8) | — | — |
| stmt_462 | StmtNode | load | 0x65a21c | 231 |
| expr_463 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x65a21c | 232 |
| expr_465 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x65a220 | 233 |
| expr_467 | ExprNode | (register, 0x5000, 4) (stack, 0xfffffffffffffe18, 4), (const, 0x46fffe00, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x65a224 | 234 |
| expr_469 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_470 | StmtNode | store | 0x65a228 | 235 |
| expr_471 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_472 | StmtNode | assignment | 0x65a228 | 236 |
| expr_473 | ExprNode | (unique, 0x74a00, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x65a228 | 237 |
| expr_475 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x2, 8) | — | — |
| stmt_476 | StmtNode | load | 0x65a230 | 238 |
| expr_477 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x65a230 | 239 |
| expr_479 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x659fd4 | (unique, 0x10000136, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000136, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x659fd8 | (unique, 0x100005d2, 8) = (unique, 0x10000136, 8) + (const, 0x28, 8) | (unique, 0x100005d2, 8) | (unique, 0x10000136, 8), (const, 0x28, 8) | exact |
| 2 | 0x659fd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x659fd8 | (unique, 0xc200, 8) = cast((unique, 0x100005d2, 8)) | (unique, 0xc200, 8) | (unique, 0x100005d2, 8) | inferred |
| 4 | 0x659fec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 5 | 0x65a000 | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 6 | 0x65a000 | (stack, 0xfffffffffffffdf4, 4) = indirect((stack, 0xfffffffffffffdf4, 4), (const, 0x40, 4)) | (stack, 0xfffffffffffffdf4, 4) | (stack, 0xfffffffffffffdf4, 4), (const, 0x40, 4) | inferred |
| 7 | 0x65a000 | (stack, 0xfffffffffffffdf8, 4) = indirect((stack, 0xfffffffffffffdf8, 4), (const, 0x40, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (const, 0x40, 4) | inferred |
| 8 | 0x65a000 | (stack, 0xfffffffffffffdfc, 4) = indirect((stack, 0xfffffffffffffdfc, 4), (const, 0x40, 4)) | (stack, 0xfffffffffffffdfc, 4) | (stack, 0xfffffffffffffdfc, 4), (const, 0x40, 4) | inferred |
| 9 | 0x65a000 | (stack, 0xfffffffffffffe00, 4) = indirect((stack, 0xfffffffffffffe00, 4), (const, 0x40, 4)) | (stack, 0xfffffffffffffe00, 4) | (stack, 0xfffffffffffffe00, 4), (const, 0x40, 4) | inferred |
| 10 | 0x65a000 | (stack, 0xfffffffffffffe04, 4) = indirect((stack, 0xfffffffffffffe04, 4), (const, 0x40, 4)) | (stack, 0xfffffffffffffe04, 4) | (stack, 0xfffffffffffffe04, 4), (const, 0x40, 4) | inferred |
| 11 | 0x65a000 | (stack, 0xfffffffffffffe08, 4) = indirect((stack, 0xfffffffffffffe08, 4), (const, 0x40, 4)) | (stack, 0xfffffffffffffe08, 4) | (stack, 0xfffffffffffffe08, 4), (const, 0x40, 4) | inferred |
| 12 | 0x65a000 | (stack, 0xfffffffffffffe0c, 4) = indirect((stack, 0xfffffffffffffe0c, 4), (const, 0x40, 4)) | (stack, 0xfffffffffffffe0c, 4) | (stack, 0xfffffffffffffe0c, 4), (const, 0x40, 4) | inferred |
| 13 | 0x65a000 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x40, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x40, 4) | inferred |
| 14 | 0x65a000 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x40, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x40, 4) | inferred |
| 15 | 0x65a000 | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0x40, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0x40, 4) | inferred |
| 16 | 0x65a000 | (stack, 0xfffffffffffffe1c, 4) = indirect((stack, 0xfffffffffffffe1c, 4), (const, 0x40, 4)) | (stack, 0xfffffffffffffe1c, 4) | (stack, 0xfffffffffffffe1c, 4), (const, 0x40, 4) | inferred |
| 17 | 0x65a000 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0x40, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x40, 4) | inferred |
| 18 | 0x65a000 | (stack, 0xfffffffffffffe24, 1) = indirect((stack, 0xfffffffffffffe24, 1), (const, 0x40, 4)) | (stack, 0xfffffffffffffe24, 1) | (stack, 0xfffffffffffffe24, 1), (const, 0x40, 4) | inferred |
| 19 | 0x65a00c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 20 | 0x65a010 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe28, 8) | inferred |
| 21 | 0x65a014 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x100002b4, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100002b4, 8), ... | inferred |
| 22 | 0x65a014 | (stack, 0xfffffffffffffdf4, 4) = indirect((stack, 0xfffffffffffffdf4, 4), (const, 0x58, 4)) | (stack, 0xfffffffffffffdf4, 4) | (stack, 0xfffffffffffffdf4, 4), (const, 0x58, 4) | inferred |
| 23 | 0x65a014 | (stack, 0xfffffffffffffdf8, 4) = indirect((stack, 0xfffffffffffffdf8, 4), (const, 0x58, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (const, 0x58, 4) | inferred |
| 24 | 0x65a014 | (stack, 0xfffffffffffffdfc, 4) = indirect((stack, 0xfffffffffffffdfc, 4), (const, 0x58, 4)) | (stack, 0xfffffffffffffdfc, 4) | (stack, 0xfffffffffffffdfc, 4), (const, 0x58, 4) | inferred |
| 25 | 0x65a014 | (stack, 0xfffffffffffffe00, 4) = indirect((stack, 0xfffffffffffffe00, 4), (const, 0x58, 4)) | (stack, 0xfffffffffffffe00, 4) | (stack, 0xfffffffffffffe00, 4), (const, 0x58, 4) | inferred |
| 26 | 0x65a014 | (stack, 0xfffffffffffffe04, 4) = indirect((stack, 0xfffffffffffffe04, 4), (const, 0x58, 4)) | (stack, 0xfffffffffffffe04, 4) | (stack, 0xfffffffffffffe04, 4), (const, 0x58, 4) | inferred |
| 27 | 0x65a014 | (stack, 0xfffffffffffffe08, 4) = indirect((stack, 0xfffffffffffffe08, 4), (const, 0x58, 4)) | (stack, 0xfffffffffffffe08, 4) | (stack, 0xfffffffffffffe08, 4), (const, 0x58, 4) | inferred |
| 28 | 0x65a014 | (stack, 0xfffffffffffffe0c, 4) = indirect((stack, 0xfffffffffffffe0c, 4), (const, 0x58, 4)) | (stack, 0xfffffffffffffe0c, 4) | (stack, 0xfffffffffffffe0c, 4), (const, 0x58, 4) | inferred |
| 29 | 0x65a014 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x58, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x58, 4) | inferred |
| 30 | 0x65a014 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x58, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x58, 4) | inferred |
| 31 | 0x65a014 | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0x58, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0x58, 4) | inferred |
| 32 | 0x65a014 | (stack, 0xfffffffffffffe1c, 4) = indirect((stack, 0xfffffffffffffe1c, 4), (const, 0x58, 4)) | (stack, 0xfffffffffffffe1c, 4) | (stack, 0xfffffffffffffe1c, 4), (const, 0x58, 4) | inferred |
| 33 | 0x65a014 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0x58, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x58, 4) | inferred |
| 34 | 0x65a014 | (stack, 0xfffffffffffffe24, 1) = indirect((stack, 0xfffffffffffffe24, 1), (const, 0x58, 4)) | (stack, 0xfffffffffffffe24, 1) | (stack, 0xfffffffffffffe24, 1), (const, 0x58, 4) | inferred |
| 35 | 0x65a014 | (unique, 0x100002b4, 8) = copy((const, 0x8362cc, 8)) | (unique, 0x100002b4, 8) | (const, 0x8362cc, 8) | inferred |
| 36 | 0x65a018 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 37 | 0x65a024 | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 38 | 0x65a024 | (stack, 0xfffffffffffffdf4, 4) = indirect((stack, 0xfffffffffffffdf4, 4), (const, 0x63, 4)) | (stack, 0xfffffffffffffdf4, 4) | (stack, 0xfffffffffffffdf4, 4), (const, 0x63, 4) | inferred |
| 39 | 0x65a024 | (stack, 0xfffffffffffffdf8, 4) = indirect((stack, 0xfffffffffffffdf8, 4), (const, 0x63, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (const, 0x63, 4) | inferred |
| 40 | 0x65a024 | (stack, 0xfffffffffffffdfc, 4) = indirect((stack, 0xfffffffffffffdfc, 4), (const, 0x63, 4)) | (stack, 0xfffffffffffffdfc, 4) | (stack, 0xfffffffffffffdfc, 4), (const, 0x63, 4) | inferred |
| 41 | 0x65a024 | (stack, 0xfffffffffffffe00, 4) = indirect((stack, 0xfffffffffffffe00, 4), (const, 0x63, 4)) | (stack, 0xfffffffffffffe00, 4) | (stack, 0xfffffffffffffe00, 4), (const, 0x63, 4) | inferred |
| 42 | 0x65a024 | (stack, 0xfffffffffffffe04, 4) = indirect((stack, 0xfffffffffffffe04, 4), (const, 0x63, 4)) | (stack, 0xfffffffffffffe04, 4) | (stack, 0xfffffffffffffe04, 4), (const, 0x63, 4) | inferred |
| 43 | 0x65a024 | (stack, 0xfffffffffffffe08, 4) = indirect((stack, 0xfffffffffffffe08, 4), (const, 0x63, 4)) | (stack, 0xfffffffffffffe08, 4) | (stack, 0xfffffffffffffe08, 4), (const, 0x63, 4) | inferred |
| 44 | 0x65a024 | (stack, 0xfffffffffffffe0c, 4) = indirect((stack, 0xfffffffffffffe0c, 4), (const, 0x63, 4)) | (stack, 0xfffffffffffffe0c, 4) | (stack, 0xfffffffffffffe0c, 4), (const, 0x63, 4) | inferred |
| 45 | 0x65a024 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x63, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x63, 4) | inferred |
| 46 | 0x65a024 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x63, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x63, 4) | inferred |
| 47 | 0x65a024 | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0x63, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0x63, 4) | inferred |
| 48 | 0x65a024 | (stack, 0xfffffffffffffe1c, 4) = indirect((stack, 0xfffffffffffffe1c, 4), (const, 0x63, 4)) | (stack, 0xfffffffffffffe1c, 4) | (stack, 0xfffffffffffffe1c, 4), (const, 0x63, 4) | inferred |
| 49 | 0x65a024 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0x63, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x63, 4) | inferred |
| 50 | 0x65a024 | (stack, 0xfffffffffffffe24, 1) = indirect((stack, 0xfffffffffffffe24, 1), (const, 0x63, 4)) | (stack, 0xfffffffffffffe24, 1) | (stack, 0xfffffffffffffe24, 1), (const, 0x63, 4) | inferred |
| 51 | 0x65a030 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 52 | 0x65a034 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe28, 8) | inferred |
| 53 | 0x65a038 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe28, 8) | inferred |
| 54 | 0x65a03c | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x100002c4, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100002c4, 8), ... | inferred |
| 55 | 0x65a03c | (stack, 0xfffffffffffffdf4, 4) = indirect((stack, 0xfffffffffffffdf4, 4), (const, 0x82, 4)) | (stack, 0xfffffffffffffdf4, 4) | (stack, 0xfffffffffffffdf4, 4), (const, 0x82, 4) | inferred |
| 56 | 0x65a03c | (stack, 0xfffffffffffffdf8, 4) = indirect((stack, 0xfffffffffffffdf8, 4), (const, 0x82, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (const, 0x82, 4) | inferred |
| 57 | 0x65a03c | (stack, 0xfffffffffffffdfc, 4) = indirect((stack, 0xfffffffffffffdfc, 4), (const, 0x82, 4)) | (stack, 0xfffffffffffffdfc, 4) | (stack, 0xfffffffffffffdfc, 4), (const, 0x82, 4) | inferred |
| 58 | 0x65a03c | (stack, 0xfffffffffffffe00, 4) = indirect((stack, 0xfffffffffffffe00, 4), (const, 0x82, 4)) | (stack, 0xfffffffffffffe00, 4) | (stack, 0xfffffffffffffe00, 4), (const, 0x82, 4) | inferred |
| 59 | 0x65a03c | (stack, 0xfffffffffffffe04, 4) = indirect((stack, 0xfffffffffffffe04, 4), (const, 0x82, 4)) | (stack, 0xfffffffffffffe04, 4) | (stack, 0xfffffffffffffe04, 4), (const, 0x82, 4) | inferred |
| 60 | 0x65a03c | (stack, 0xfffffffffffffe08, 4) = indirect((stack, 0xfffffffffffffe08, 4), (const, 0x82, 4)) | (stack, 0xfffffffffffffe08, 4) | (stack, 0xfffffffffffffe08, 4), (const, 0x82, 4) | inferred |
| 61 | 0x65a03c | (stack, 0xfffffffffffffe0c, 4) = indirect((stack, 0xfffffffffffffe0c, 4), (const, 0x82, 4)) | (stack, 0xfffffffffffffe0c, 4) | (stack, 0xfffffffffffffe0c, 4), (const, 0x82, 4) | inferred |
| 62 | 0x65a03c | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x82, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x82, 4) | inferred |
| 63 | 0x65a03c | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x82, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x82, 4) | inferred |
| 64 | 0x65a03c | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0x82, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0x82, 4) | inferred |
| 65 | 0x65a03c | (stack, 0xfffffffffffffe1c, 4) = indirect((stack, 0xfffffffffffffe1c, 4), (const, 0x82, 4)) | (stack, 0xfffffffffffffe1c, 4) | (stack, 0xfffffffffffffe1c, 4), (const, 0x82, 4) | inferred |
| 66 | 0x65a03c | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0x82, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x82, 4) | inferred |
| 67 | 0x65a03c | (stack, 0xfffffffffffffe24, 1) = indirect((stack, 0xfffffffffffffe24, 1), (const, 0x82, 4)) | (stack, 0xfffffffffffffe24, 1) | (stack, 0xfffffffffffffe24, 1), (const, 0x82, 4) | inferred |
| 68 | 0x65a03c | (unique, 0x100002c4, 8) = copy((const, 0x857b9d, 8)) | (unique, 0x100002c4, 8) | (const, 0x857b9d, 8) | inferred |
| 69 | 0x65a040 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 70 | 0x65a04c | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 71 | 0x65a04c | (stack, 0xfffffffffffffdf4, 4) = indirect((stack, 0xfffffffffffffdf4, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffdf4, 4) | (stack, 0xfffffffffffffdf4, 4), (const, 0x8d, 4) | inferred |
| 72 | 0x65a04c | (stack, 0xfffffffffffffdf8, 4) = indirect((stack, 0xfffffffffffffdf8, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (const, 0x8d, 4) | inferred |
| 73 | 0x65a04c | (stack, 0xfffffffffffffdfc, 4) = indirect((stack, 0xfffffffffffffdfc, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffdfc, 4) | (stack, 0xfffffffffffffdfc, 4), (const, 0x8d, 4) | inferred |
| 74 | 0x65a04c | (stack, 0xfffffffffffffe00, 4) = indirect((stack, 0xfffffffffffffe00, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe00, 4) | (stack, 0xfffffffffffffe00, 4), (const, 0x8d, 4) | inferred |
| 75 | 0x65a04c | (stack, 0xfffffffffffffe04, 4) = indirect((stack, 0xfffffffffffffe04, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe04, 4) | (stack, 0xfffffffffffffe04, 4), (const, 0x8d, 4) | inferred |
| 76 | 0x65a04c | (stack, 0xfffffffffffffe08, 4) = indirect((stack, 0xfffffffffffffe08, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe08, 4) | (stack, 0xfffffffffffffe08, 4), (const, 0x8d, 4) | inferred |
| 77 | 0x65a04c | (stack, 0xfffffffffffffe0c, 4) = indirect((stack, 0xfffffffffffffe0c, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe0c, 4) | (stack, 0xfffffffffffffe0c, 4), (const, 0x8d, 4) | inferred |
| 78 | 0x65a04c | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x8d, 4) | inferred |
| 79 | 0x65a04c | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x8d, 4) | inferred |
| 80 | 0x65a04c | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0x8d, 4) | inferred |
| 81 | 0x65a04c | (stack, 0xfffffffffffffe1c, 4) = indirect((stack, 0xfffffffffffffe1c, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe1c, 4) | (stack, 0xfffffffffffffe1c, 4), (const, 0x8d, 4) | inferred |
| 82 | 0x65a04c | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x8d, 4) | inferred |
| 83 | 0x65a04c | (stack, 0xfffffffffffffe24, 1) = indirect((stack, 0xfffffffffffffe24, 1), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe24, 1) | (stack, 0xfffffffffffffe24, 1), (const, 0x8d, 4) | inferred |
| 84 | 0x65a058 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdf8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdf8, 8) | inferred |
| 85 | 0x65a05c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdfc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdfc, 8) | inferred |
| 86 | 0x65a060 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe00, 8) | inferred |
| 87 | 0x65a064 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe04, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe04, 8) | inferred |
| 88 | 0x65a068 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe08, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe08, 8) | inferred |
| 89 | 0x65a06c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe0c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe0c, 8) | inferred |
| 90 | 0x65a070 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe10, 8) | inferred |
| 91 | 0x65a074 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe14, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe14, 8) | inferred |
| 92 | 0x65a078 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 93 | 0x65a07c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe1c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe1c, 8) | inferred |
| 94 | 0x65a080 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe20, 8) | inferred |
| 95 | 0x65a088 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 96 | 0x65a08c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe28, 8) | inferred |
| 97 | 0x65a090 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdf4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdf4, 8) | inferred |
| 98 | 0x65a0a4 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x1000033c, 8), (unique, 0x23700, 8), (unique, 0x100005da, 8), (unique, 0x100005e2, 8), (unique, 0x100005ea, 8), (unique, 0x100005f2, 8), (unique, 0x100005fa, 8), (unique, 0x10000602, 8), (unique, 0x1000060a, 8), (unique, 0x10000612, 8), (unique, 0x1000061a, 8), (unique, 0x10000622, 8), (unique, 0x1000062a, 8), (unique, 0x10000632, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x1000033c, 8), ... | inferred |
| 99 | 0x65a0a4 | (stack, 0xfffffffffffffdf4, 4) = indirect((stack, 0xfffffffffffffdf4, 4), (const, 0x114, 4)) | (stack, 0xfffffffffffffdf4, 4) | (stack, 0xfffffffffffffdf4, 4), (const, 0x114, 4) | inferred |
| 100 | 0x65a0a4 | (stack, 0xfffffffffffffdf8, 4) = indirect((stack, 0xfffffffffffffdf8, 4), (const, 0x114, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (const, 0x114, 4) | inferred |
| 101 | 0x65a0a4 | (stack, 0xfffffffffffffdfc, 4) = indirect((stack, 0xfffffffffffffdfc, 4), (const, 0x114, 4)) | (stack, 0xfffffffffffffdfc, 4) | (stack, 0xfffffffffffffdfc, 4), (const, 0x114, 4) | inferred |
| 102 | 0x65a0a4 | (stack, 0xfffffffffffffe00, 4) = indirect((stack, 0xfffffffffffffe00, 4), (const, 0x114, 4)) | (stack, 0xfffffffffffffe00, 4) | (stack, 0xfffffffffffffe00, 4), (const, 0x114, 4) | inferred |
| 103 | 0x65a0a4 | (stack, 0xfffffffffffffe04, 4) = indirect((stack, 0xfffffffffffffe04, 4), (const, 0x114, 4)) | (stack, 0xfffffffffffffe04, 4) | (stack, 0xfffffffffffffe04, 4), (const, 0x114, 4) | inferred |
| 104 | 0x65a0a4 | (stack, 0xfffffffffffffe08, 4) = indirect((stack, 0xfffffffffffffe08, 4), (const, 0x114, 4)) | (stack, 0xfffffffffffffe08, 4) | (stack, 0xfffffffffffffe08, 4), (const, 0x114, 4) | inferred |
| 105 | 0x65a0a4 | (stack, 0xfffffffffffffe0c, 4) = indirect((stack, 0xfffffffffffffe0c, 4), (const, 0x114, 4)) | (stack, 0xfffffffffffffe0c, 4) | (stack, 0xfffffffffffffe0c, 4), (const, 0x114, 4) | inferred |
| 106 | 0x65a0a4 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x114, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x114, 4) | inferred |
| 107 | 0x65a0a4 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x114, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x114, 4) | inferred |
| 108 | 0x65a0a4 | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0x114, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0x114, 4) | inferred |
| 109 | 0x65a0a4 | (stack, 0xfffffffffffffe1c, 4) = indirect((stack, 0xfffffffffffffe1c, 4), (const, 0x114, 4)) | (stack, 0xfffffffffffffe1c, 4) | (stack, 0xfffffffffffffe1c, 4), (const, 0x114, 4) | inferred |
| 110 | 0x65a0a4 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0x114, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x114, 4) | inferred |
| 111 | 0x65a0a4 | (stack, 0xfffffffffffffe24, 1) = indirect((stack, 0xfffffffffffffe24, 1), (const, 0x114, 4)) | (stack, 0xfffffffffffffe24, 1) | (stack, 0xfffffffffffffe24, 1), (const, 0x114, 4) | inferred |
| 112 | 0x65a0a4 | (unique, 0x1000033c, 8) = copy((const, 0x859323, 8)) | (unique, 0x1000033c, 8) | (const, 0x859323, 8) | inferred |
| 113 | 0x65a0a4 | (unique, 0x100005da, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005da, 8) | (unique, 0x23700, 8) | inferred |
| 114 | 0x65a0a4 | (unique, 0x100005e2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005e2, 8) | (unique, 0x23700, 8) | inferred |
| 115 | 0x65a0a4 | (unique, 0x100005ea, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005ea, 8) | (unique, 0x23700, 8) | inferred |
| 116 | 0x65a0a4 | (unique, 0x100005f2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005f2, 8) | (unique, 0x23700, 8) | inferred |
| 117 | 0x65a0a4 | (unique, 0x100005fa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005fa, 8) | (unique, 0x23700, 8) | inferred |
| 118 | 0x65a0a4 | (unique, 0x10000602, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000602, 8) | (unique, 0x23700, 8) | inferred |
| 119 | 0x65a0a4 | (unique, 0x1000060a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000060a, 8) | (unique, 0x23700, 8) | inferred |
| 120 | 0x65a0a4 | (unique, 0x10000612, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000612, 8) | (unique, 0x23700, 8) | inferred |
| 121 | 0x65a0a4 | (unique, 0x1000061a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000061a, 8) | (unique, 0x23700, 8) | inferred |
| 122 | 0x65a0a4 | (unique, 0x10000622, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000622, 8) | (unique, 0x23700, 8) | inferred |
| 123 | 0x65a0a4 | (unique, 0x1000062a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000062a, 8) | (unique, 0x23700, 8) | inferred |
| 124 | 0x65a0a4 | (unique, 0x10000632, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000632, 8) | (unique, 0x23700, 8) | inferred |
| 125 | 0x65a0b0 | (register, 0x101, 1) = float_equal((stack, 0xfffffffffffffdf4, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (stack, 0xfffffffffffffdf4, 4), (const, 0x3f800000, 4) | inferred |
| 126 | 0x65a0b4 | if ((register, 0x101, 1)) goto (ram, 0x65a144, 1) |  | (ram, 0x65a144, 1), (register, 0x101, 1) | inferred |
| 127 | 0x65a0bc | (register, 0x101, 1) = float_equal((stack, 0xfffffffffffffdf8, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xfffffffffffffdf8, 4), (const, 0x0, 4) | inferred |
| 128 | 0x65a0c0 | if ((register, 0x101, 1)) goto (ram, 0x65a144, 1) |  | (ram, 0x65a144, 1), (register, 0x101, 1) | inferred |
| 129 | 0x65a0c8 | (register, 0x101, 1) = float_equal((stack, 0xfffffffffffffdfc, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xfffffffffffffdfc, 4), (const, 0x0, 4) | inferred |
| 130 | 0x65a0cc | if ((register, 0x101, 1)) goto (ram, 0x65a144, 1) |  | (ram, 0x65a144, 1), (register, 0x101, 1) | inferred |
| 131 | 0x65a0d4 | (register, 0x101, 1) = float_equal((stack, 0xfffffffffffffe00, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xfffffffffffffe00, 4), (const, 0x0, 4) | inferred |
| 132 | 0x65a0d8 | if ((register, 0x101, 1)) goto (ram, 0x65a144, 1) |  | (ram, 0x65a144, 1), (register, 0x101, 1) | inferred |
| 133 | 0x65a0e0 | (register, 0x101, 1) = float_equal((stack, 0xfffffffffffffe04, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (stack, 0xfffffffffffffe04, 4), (const, 0x3f800000, 4) | inferred |
| 134 | 0x65a0e4 | if ((register, 0x101, 1)) goto (ram, 0x65a144, 1) |  | (ram, 0x65a144, 1), (register, 0x101, 1) | inferred |
| 135 | 0x65a0ec | (register, 0x101, 1) = float_equal((stack, 0xfffffffffffffe08, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xfffffffffffffe08, 4), (const, 0x0, 4) | inferred |
| 136 | 0x65a0f0 | if ((register, 0x101, 1)) goto (ram, 0x65a144, 1) |  | (ram, 0x65a144, 1), (register, 0x101, 1) | inferred |
| 137 | 0x65a0f8 | (register, 0x101, 1) = float_equal((stack, 0xfffffffffffffe0c, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xfffffffffffffe0c, 4), (const, 0x0, 4) | inferred |
| 138 | 0x65a0fc | if ((register, 0x101, 1)) goto (ram, 0x65a144, 1) |  | (ram, 0x65a144, 1), (register, 0x101, 1) | inferred |
| 139 | 0x65a104 | (register, 0x101, 1) = float_equal((stack, 0xfffffffffffffe10, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xfffffffffffffe10, 4), (const, 0x0, 4) | inferred |
| 140 | 0x65a108 | if ((register, 0x101, 1)) goto (ram, 0x65a144, 1) |  | (ram, 0x65a144, 1), (register, 0x101, 1) | inferred |
| 141 | 0x65a110 | (register, 0x101, 1) = float_equal((stack, 0xfffffffffffffe14, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (stack, 0xfffffffffffffe14, 4), (const, 0x3f800000, 4) | inferred |
| 142 | 0x65a114 | if ((register, 0x101, 1)) goto (ram, 0x65a144, 1) |  | (ram, 0x65a144, 1), (register, 0x101, 1) | inferred |
| 143 | 0x65a11c | (register, 0x101, 1) = float_equal((stack, 0xfffffffffffffe18, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xfffffffffffffe18, 4), (const, 0x0, 4) | inferred |
| 144 | 0x65a120 | if ((register, 0x101, 1)) goto (ram, 0x65a144, 1) |  | (ram, 0x65a144, 1), (register, 0x101, 1) | inferred |
| 145 | 0x65a128 | (register, 0x101, 1) = float_equal((stack, 0xfffffffffffffe1c, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xfffffffffffffe1c, 4), (const, 0x0, 4) | inferred |
| 146 | 0x65a12c | if ((register, 0x101, 1)) goto (ram, 0x65a144, 1) |  | (ram, 0x65a144, 1), (register, 0x101, 1) | inferred |
| 147 | 0x65a134 | (register, 0x101, 1) = float_equal((stack, 0xfffffffffffffe20, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xfffffffffffffe20, 4), (const, 0x0, 4) | inferred |
| 148 | 0x65a138 | if ((register, 0x101, 1)) goto (ram, 0x65a144, 1) |  | (ram, 0x65a144, 1), (register, 0x101, 1) | inferred |
| 149 | 0x65a13c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 150 | 0x65a13c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 151 | 0x65a140 | branch((ram, 0x65a254, 1)) |  | (ram, 0x65a254, 1) | inferred |
| 152 | 0x65a158 | (unique, 0x1000063a, 8) = (ram, 0x319440, 8)((unique, 0x1000034c, 8), (const, 0x18, 4), (const, 0x2, 4)) | (unique, 0x1000063a, 8) | (ram, 0x319440, 8), (unique, 0x1000034c, 8), (const, 0x18, 4), (con... | inferred |
| 153 | 0x65a158 | (stack, 0xfffffffffffffdf4, 4) = indirect((stack, 0xfffffffffffffdf4, 4), (const, 0x391, 4)) | (stack, 0xfffffffffffffdf4, 4) | (stack, 0xfffffffffffffdf4, 4), (const, 0x391, 4) | inferred |
| 154 | 0x65a158 | (stack, 0xfffffffffffffdf8, 4) = indirect((stack, 0xfffffffffffffdf8, 4), (const, 0x391, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (const, 0x391, 4) | inferred |
| 155 | 0x65a158 | (stack, 0xfffffffffffffdfc, 4) = indirect((stack, 0xfffffffffffffdfc, 4), (const, 0x391, 4)) | (stack, 0xfffffffffffffdfc, 4) | (stack, 0xfffffffffffffdfc, 4), (const, 0x391, 4) | inferred |
| 156 | 0x65a158 | (stack, 0xfffffffffffffe00, 4) = indirect((stack, 0xfffffffffffffe00, 4), (const, 0x391, 4)) | (stack, 0xfffffffffffffe00, 4) | (stack, 0xfffffffffffffe00, 4), (const, 0x391, 4) | inferred |
| 157 | 0x65a158 | (stack, 0xfffffffffffffe04, 4) = indirect((stack, 0xfffffffffffffe04, 4), (const, 0x391, 4)) | (stack, 0xfffffffffffffe04, 4) | (stack, 0xfffffffffffffe04, 4), (const, 0x391, 4) | inferred |
| 158 | 0x65a158 | (stack, 0xfffffffffffffe08, 4) = indirect((stack, 0xfffffffffffffe08, 4), (const, 0x391, 4)) | (stack, 0xfffffffffffffe08, 4) | (stack, 0xfffffffffffffe08, 4), (const, 0x391, 4) | inferred |
| 159 | 0x65a158 | (stack, 0xfffffffffffffe0c, 4) = indirect((stack, 0xfffffffffffffe0c, 4), (const, 0x391, 4)) | (stack, 0xfffffffffffffe0c, 4) | (stack, 0xfffffffffffffe0c, 4), (const, 0x391, 4) | inferred |
| 160 | 0x65a158 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x391, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x391, 4) | inferred |
| 161 | 0x65a158 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x391, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x391, 4) | inferred |
| 162 | 0x65a158 | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0x391, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0x391, 4) | inferred |
| 163 | 0x65a158 | (stack, 0xfffffffffffffe1c, 4) = indirect((stack, 0xfffffffffffffe1c, 4), (const, 0x391, 4)) | (stack, 0xfffffffffffffe1c, 4) | (stack, 0xfffffffffffffe1c, 4), (const, 0x391, 4) | inferred |
| 164 | 0x65a158 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0x391, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x391, 4) | inferred |
| 165 | 0x65a158 | (stack, 0xfffffffffffffe24, 1) = indirect((stack, 0xfffffffffffffe24, 1), (const, 0x391, 4)) | (stack, 0xfffffffffffffe24, 1) | (stack, 0xfffffffffffffe24, 1), (const, 0x391, 4) | inferred |
| 166 | 0x65a158 | (unique, 0x10000344, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000344, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 167 | 0x65a158 | (unique, 0x1000034c, 8) = ptrsub((unique, 0x10000344, 8), (const, 0x100, 8)) | (unique, 0x1000034c, 8) | (unique, 0x10000344, 8), (const, 0x100, 8) | inferred |
| 168 | 0x65a158 | (register, 0x4000, 8) = cast((unique, 0x1000063a, 8)) | (register, 0x4000, 8) | (unique, 0x1000063a, 8) | inferred |
| 169 | 0x65a15c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 170 | 0x65a15c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 171 | 0x65a16c | (register, 0x5000, 4) = float_mult((stack, 0xfffffffffffffdf4, 4), (const, 0x46fffe00, 4)) | (register, 0x5000, 4) | (stack, 0xfffffffffffffdf4, 4), (const, 0x46fffe00, 4) | inferred |
| 172 | 0x65a170 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 173 | 0x65a174 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 174 | 0x65a174 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 175 | 0x65a17c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x65a17c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 177 | 0x65a180 | (register, 0x5000, 4) = float_mult((stack, 0xfffffffffffffdf8, 4), (const, 0x46fffe00, 4)) | (register, 0x5000, 4) | (stack, 0xfffffffffffffdf8, 4), (const, 0x46fffe00, 4) | inferred |
| 178 | 0x65a184 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 179 | 0x65a188 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 180 | 0x65a188 | (unique, 0x74a00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 181 | 0x65a188 | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 182 | 0x65a190 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 183 | 0x65a190 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 184 | 0x65a194 | (register, 0x5000, 4) = float_mult((stack, 0xfffffffffffffdfc, 4), (const, 0x46fffe00, 4)) | (register, 0x5000, 4) | (stack, 0xfffffffffffffdfc, 4), (const, 0x46fffe00, 4) | inferred |
| 185 | 0x65a198 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 186 | 0x65a19c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 187 | 0x65a19c | (unique, 0x74a00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 188 | 0x65a19c | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 189 | 0x65a1a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x65a1a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 191 | 0x65a1a8 | (register, 0x5000, 4) = float_mult((stack, 0xfffffffffffffe00, 4), (const, 0x46fffe00, 4)) | (register, 0x5000, 4) | (stack, 0xfffffffffffffe00, 4), (const, 0x46fffe00, 4) | inferred |
| 192 | 0x65a1ac | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 193 | 0x65a1b0 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 194 | 0x65a1b0 | (unique, 0x74a00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 195 | 0x65a1b0 | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 196 | 0x65a1b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 197 | 0x65a1b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 198 | 0x65a1bc | (register, 0x5000, 4) = float_mult((stack, 0xfffffffffffffe04, 4), (const, 0x46fffe00, 4)) | (register, 0x5000, 4) | (stack, 0xfffffffffffffe04, 4), (const, 0x46fffe00, 4) | inferred |
| 199 | 0x65a1c0 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 200 | 0x65a1c4 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 201 | 0x65a1c4 | (unique, 0x74a00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 202 | 0x65a1c4 | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 203 | 0x65a1cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 204 | 0x65a1cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 205 | 0x65a1d0 | (register, 0x5000, 4) = float_mult((stack, 0xfffffffffffffe08, 4), (const, 0x46fffe00, 4)) | (register, 0x5000, 4) | (stack, 0xfffffffffffffe08, 4), (const, 0x46fffe00, 4) | inferred |
| 206 | 0x65a1d4 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 207 | 0x65a1d8 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 208 | 0x65a1d8 | (unique, 0x74a00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 209 | 0x65a1d8 | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 210 | 0x65a1e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 211 | 0x65a1e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 212 | 0x65a1e4 | (register, 0x5000, 4) = float_mult((stack, 0xfffffffffffffe0c, 4), (const, 0x46fffe00, 4)) | (register, 0x5000, 4) | (stack, 0xfffffffffffffe0c, 4), (const, 0x46fffe00, 4) | inferred |
| 213 | 0x65a1e8 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 214 | 0x65a1ec | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 215 | 0x65a1ec | (unique, 0x74a00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 216 | 0x65a1ec | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 217 | 0x65a1f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 218 | 0x65a1f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 219 | 0x65a1f8 | (register, 0x5000, 4) = float_mult((stack, 0xfffffffffffffe10, 4), (const, 0x46fffe00, 4)) | (register, 0x5000, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x46fffe00, 4) | inferred |
| 220 | 0x65a1fc | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 221 | 0x65a200 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 222 | 0x65a200 | (unique, 0x74a00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 223 | 0x65a200 | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x2, 8) | inferred |
| 224 | 0x65a208 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 225 | 0x65a208 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 226 | 0x65a20c | (register, 0x5000, 4) = float_mult((stack, 0xfffffffffffffe14, 4), (const, 0x46fffe00, 4)) | (register, 0x5000, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x46fffe00, 4) | inferred |
| 227 | 0x65a210 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 228 | 0x65a214 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 229 | 0x65a214 | (unique, 0x74a00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 230 | 0x65a214 | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 231 | 0x65a21c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 232 | 0x65a21c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 233 | 0x65a220 | (register, 0x5000, 4) = float_mult((stack, 0xfffffffffffffe18, 4), (const, 0x46fffe00, 4)) | (register, 0x5000, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0x46fffe00, 4) | inferred |
| 234 | 0x65a224 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 235 | 0x65a228 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 236 | 0x65a228 | (unique, 0x74a00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 237 | 0x65a228 | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x2, 8) | inferred |
| 238 | 0x65a230 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 239 | 0x65a230 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 240 | 0x65a234 | (register, 0x5000, 4) = float_mult((stack, 0xfffffffffffffe1c, 4), (const, 0x46fffe00, 4)) | (register, 0x5000, 4) | (stack, 0xfffffffffffffe1c, 4), (const, 0x46fffe00, 4) | inferred |
| 241 | 0x65a238 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 242 | 0x65a23c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 243 | 0x65a23c | (unique, 0x74a00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 244 | 0x65a23c | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x2, 8) | inferred |
| 245 | 0x65a244 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 246 | 0x65a244 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 247 | 0x65a248 | (register, 0x5000, 4) = float_mult((stack, 0xfffffffffffffe20, 4), (const, 0x46fffe00, 4)) | (register, 0x5000, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x46fffe00, 4) | inferred |
| 248 | 0x65a24c | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 249 | 0x65a250 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 250 | 0x65a250 | (unique, 0x74a00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 251 | 0x65a250 | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x2, 8) | inferred |
| 252 | 0x65a254 | (stack, 0xfffffffffffffe24, 1) = phi((stack, 0xfffffffffffffe24, 1), (stack, 0xfffffffffffffe24, 1)) | (stack, 0xfffffffffffffe24, 1) | (stack, 0xfffffffffffffe24, 1), (stack, 0xfffffffffffffe24, 1) | inferred |
| 253 | 0x65a254 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 254 | 0x65a260 | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 255 | 0x65a260 | (stack, 0xfffffffffffffe24, 1) = indirect((stack, 0xfffffffffffffe24, 1), (const, 0x221, 4)) | (stack, 0xfffffffffffffe24, 1) | (stack, 0xfffffffffffffe24, 1), (const, 0x221, 4) | inferred |
| 256 | 0x65a26c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 257 | 0x65a270 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe28, 8) | inferred |
| 258 | 0x65a278 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x100002d4, 8), (unique, 0x23700, 8), (unique, 0x10000642, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100002d4, 8), ... | inferred |
| 259 | 0x65a278 | (stack, 0xfffffffffffffe24, 1) = indirect((stack, 0xfffffffffffffe24, 1), (const, 0x23a, 4)) | (stack, 0xfffffffffffffe24, 1) | (stack, 0xfffffffffffffe24, 1), (const, 0x23a, 4) | inferred |
| 260 | 0x65a278 | (unique, 0x100002d4, 8) = copy((const, 0x857b9d, 8)) | (unique, 0x100002d4, 8) | (const, 0x857b9d, 8) | inferred |
| 261 | 0x65a278 | (unique, 0x10000642, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 4)) | (unique, 0x10000642, 8) | (register, 0x4018, 8), (const, 0x0, 4) | inferred |
| 262 | 0x65a280 | (unique, 0x2400, 1) = int_sless((const, 0x65, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x65, 4), (register, 0x4010, 4) | inferred |
| 263 | 0x65a280 | if ((unique, 0x2400, 1)) goto (ram, 0x65a2f8, 1) |  | (ram, 0x65a2f8, 1), (unique, 0x2400, 1) | inferred |
| 264 | 0x65a284 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 265 | 0x65a290 | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 266 | 0x65a290 | (stack, 0xfffffffffffffe24, 1) = indirect((stack, 0xfffffffffffffe24, 1), (const, 0x251, 4)) | (stack, 0xfffffffffffffe24, 1) | (stack, 0xfffffffffffffe24, 1), (const, 0x251, 4) | inferred |
| 267 | 0x65a29c | (unique, 0x23700, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 268 | 0x65a2a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 269 | 0x65a2a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe28, 8) | inferred |
| 270 | 0x65a2ac | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x100002e4, 8), (unique, 0x23700, 8), (unique, 0x1000064a, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100002e4, 8), ... | inferred |
| 271 | 0x65a2ac | (stack, 0xfffffffffffffe24, 1) = indirect((stack, 0xfffffffffffffe24, 1), (const, 0x271, 4)) | (stack, 0xfffffffffffffe24, 1) | (stack, 0xfffffffffffffe24, 1), (const, 0x271, 4) | inferred |
| 272 | 0x65a2ac | (unique, 0x100002e4, 8) = copy((const, 0x857b9d, 8)) | (unique, 0x100002e4, 8) | (const, 0x857b9d, 8) | inferred |
| 273 | 0x65a2ac | (unique, 0x1000064a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000064a, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 274 | 0x65a2b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 275 | 0x65a2bc | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 276 | 0x65a2bc | (stack, 0xfffffffffffffe24, 1) = indirect((stack, 0xfffffffffffffe24, 1), (const, 0x27c, 4)) | (stack, 0xfffffffffffffe24, 1) | (stack, 0xfffffffffffffe24, 1), (const, 0x27c, 4) | inferred |
| 277 | 0x65a2c0 | (unique, 0x23700, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 278 | 0x65a2c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 279 | 0x65a2c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe28, 8) | inferred |
| 280 | 0x65a2d0 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x100002f4, 8), (unique, 0x23700, 8), (unique, 0x10000652, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100002f4, 8), ... | inferred |
| 281 | 0x65a2d0 | (stack, 0xfffffffffffffe24, 1) = indirect((stack, 0xfffffffffffffe24, 1), (const, 0x294, 4)) | (stack, 0xfffffffffffffe24, 1) | (stack, 0xfffffffffffffe24, 1), (const, 0x294, 4) | inferred |
| 282 | 0x65a2d0 | (unique, 0x100002f4, 8) = copy((const, 0x857b9d, 8)) | (unique, 0x100002f4, 8) | (const, 0x857b9d, 8) | inferred |
| 283 | 0x65a2d0 | (unique, 0x10000652, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000652, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 284 | 0x65a2d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 285 | 0x65a2e0 | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 286 | 0x65a2e0 | (stack, 0xfffffffffffffe24, 1) = indirect((stack, 0xfffffffffffffe24, 1), (const, 0x29f, 4)) | (stack, 0xfffffffffffffe24, 1) | (stack, 0xfffffffffffffe24, 1), (const, 0x29f, 4) | inferred |
| 287 | 0x65a2e4 | (unique, 0x23700, 8) = ptradd((register, 0x4018, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4018, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 288 | 0x65a2e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 289 | 0x65a2ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe28, 8) | inferred |
| 290 | 0x65a2f4 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x10000304, 8), (unique, 0x23700, 8), (unique, 0x1000065a, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000304, 8), ... | inferred |
| 291 | 0x65a2f4 | (stack, 0xfffffffffffffe24, 1) = indirect((stack, 0xfffffffffffffe24, 1), (const, 0x2b7, 4)) | (stack, 0xfffffffffffffe24, 1) | (stack, 0xfffffffffffffe24, 1), (const, 0x2b7, 4) | inferred |
| 292 | 0x65a2f4 | (unique, 0x10000304, 8) = copy((const, 0x857b9d, 8)) | (unique, 0x10000304, 8) | (const, 0x857b9d, 8) | inferred |
| 293 | 0x65a2f4 | (unique, 0x1000065a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000065a, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 294 | 0x65a2f8 | (stack, 0xfffffffffffffe24, 1) = phi((stack, 0xfffffffffffffe24, 1), (stack, 0xfffffffffffffe24, 1)) | (stack, 0xfffffffffffffe24, 1) | (stack, 0xfffffffffffffe24, 1), (stack, 0xfffffffffffffe24, 1) | inferred |
| 295 | 0x65a2f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 296 | 0x65a304 | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 297 | 0x65a304 | (stack, 0xfffffffffffffe24, 1) = indirect((stack, 0xfffffffffffffe24, 1), (const, 0x2c2, 4)) | (stack, 0xfffffffffffffe24, 1) | (stack, 0xfffffffffffffe24, 1), (const, 0x2c2, 4) | inferred |
| 298 | 0x65a310 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 299 | 0x65a314 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe28, 8) | inferred |
| 300 | 0x65a318 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe24, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe24, 8) | inferred |
| 301 | 0x65a320 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x10000314, 8), (unique, 0x23700, 8), (unique, 0x10000662, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000314, 8), ... | inferred |
| 302 | 0x65a320 | (stack, 0xfffffffffffffe24, 1) = indirect((stack, 0xfffffffffffffe24, 1), (const, 0x2e2, 4)) | (stack, 0xfffffffffffffe24, 1) | (stack, 0xfffffffffffffe24, 1), (const, 0x2e2, 4) | inferred |
| 303 | 0x65a320 | (unique, 0x10000314, 8) = copy((const, 0x857df1, 8)) | (unique, 0x10000314, 8) | (const, 0x857df1, 8) | inferred |
| 304 | 0x65a320 | (unique, 0x10000662, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000662, 8) | (unique, 0x23700, 8) | inferred |
| 305 | 0x65a328 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 306 | 0x65a334 | *((unique, 0xbc00, 8)) = (stack, 0xfffffffffffffe24, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xfffffffffffffe24, 1) | exact |
| 307 | 0x65a334 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb, 8) | inferred |
| 308 | 0x65a338 | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 309 | 0x65a338 | (stack, 0xfffffffffffffe24, 1) = indirect((stack, 0xfffffffffffffe24, 1), (const, 0x2f3, 4)) | (stack, 0xfffffffffffffe24, 1) | (stack, 0xfffffffffffffe24, 1), (const, 0x2f3, 4) | inferred |
| 310 | 0x65a33c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 311 | 0x65a340 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe28, 8) | inferred |
| 312 | 0x65a344 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe24, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe24, 8) | inferred |
| 313 | 0x65a34c | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x10000324, 8), (unique, 0x23700, 8), (unique, 0x1000066a, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000324, 8), ... | inferred |
| 314 | 0x65a34c | (stack, 0xfffffffffffffe24, 1) = indirect((stack, 0xfffffffffffffe24, 1), (const, 0x30b, 4)) | (stack, 0xfffffffffffffe24, 1) | (stack, 0xfffffffffffffe24, 1), (const, 0x30b, 4) | inferred |
| 315 | 0x65a34c | (unique, 0x10000324, 8) = copy((const, 0x857df1, 8)) | (unique, 0x10000324, 8) | (const, 0x857df1, 8) | inferred |
| 316 | 0x65a34c | (unique, 0x1000066a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000066a, 8) | (unique, 0x23700, 8) | inferred |
| 317 | 0x65a354 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 318 | 0x65a360 | *((unique, 0xbc00, 8)) = (stack, 0xfffffffffffffe24, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xfffffffffffffe24, 1) | exact |
| 319 | 0x65a360 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x9, 8) | inferred |
| 320 | 0x65a364 | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 321 | 0x65a364 | (stack, 0xfffffffffffffe24, 1) = indirect((stack, 0xfffffffffffffe24, 1), (const, 0x31c, 4)) | (stack, 0xfffffffffffffe24, 1) | (stack, 0xfffffffffffffe24, 1), (const, 0x31c, 4) | inferred |
| 322 | 0x65a368 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 323 | 0x65a36c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe28, 8) | inferred |
| 324 | 0x65a370 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe24, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe24, 8) | inferred |
| 325 | 0x65a378 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x10000334, 8), (unique, 0x23700, 8), (unique, 0x10000672, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000334, 8), ... | inferred |
| 326 | 0x65a378 | (stack, 0xfffffffffffffe24, 1) = indirect((stack, 0xfffffffffffffe24, 1), (const, 0x334, 4)) | (stack, 0xfffffffffffffe24, 1) | (stack, 0xfffffffffffffe24, 1), (const, 0x334, 4) | inferred |
| 327 | 0x65a378 | (unique, 0x10000334, 8) = copy((const, 0x857df1, 8)) | (unique, 0x10000334, 8) | (const, 0x857df1, 8) | inferred |
| 328 | 0x65a378 | (unique, 0x10000672, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000672, 8) | (unique, 0x23700, 8) | inferred |
| 329 | 0x65a380 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 330 | 0x65a38c | *((unique, 0xbc00, 8)) = (stack, 0xfffffffffffffe24, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xfffffffffffffe24, 1) | exact |
| 331 | 0x65a38c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 332 | 0x65a390 | (ram, 0x65a3c8, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x65a3c8, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 333 | 0x65a394 | (unique, 0x1000067a, 8) = (unique, 0x10000136, 8) + (const, 0x28, 8) | (unique, 0x1000067a, 8) | (unique, 0x10000136, 8), (const, 0x28, 8) | exact |
| 334 | 0x65a394 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 335 | 0x65a394 | (unique, 0xc200, 8) = cast((unique, 0x1000067a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000067a, 8) | inferred |
| 336 | 0x65a39c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 337 | 0x65a3a0 | if ((register, 0x108, 1)) goto (ram, 0x65a3c4, 1) |  | (ram, 0x65a3c4, 1), (register, 0x108, 1) | inferred |
| 338 | 0x65a3c0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 339 | 0x65a3c0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 340 | 0x65a3c4 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 341 | 0x65a3c4 | return  |  | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -592 | local_250 | undefined8 | local | 0 | 0 | 0 |
| -584 | local_248 | undefined8 | local | 0 | 0 | 0 |
| -568 | local_238 | undefined8 | local | 0 | 0 | 0 |
| -552 | local_228 | undefined8 | local | 0 | 0 | 0 |
| -536 | local_218 | undefined8 | local | 0 | 0 | 0 |
| -524 | local_20c | undefined4 | local | 0 | 0 | 0 |
| -520 | local_208 | undefined4 | local | 0 | 0 | 0 |
| -516 | local_204 | undefined4 | local | 0 | 0 | 0 |
| -512 | local_200 | undefined4 | local | 0 | 0 | 0 |
| -508 | local_1fc | undefined4 | local | 0 | 0 | 0 |
| -504 | local_1f8 | undefined4 | local | 0 | 0 | 0 |
| -500 | local_1f4 | undefined4 | local | 0 | 0 | 0 |
| -496 | local_1f0 | undefined4 | local | 0 | 0 | 0 |
| -492 | local_1ec | undefined4 | local | 0 | 0 | 0 |
| -488 | local_1e8 | undefined4 | local | 0 | 0 | 0 |
| -484 | local_1e4 | undefined4 | local | 0 | 0 | 0 |
| -480 | local_1e0 | undefined4 | local | 0 | 0 | 0 |
| -476 | local_1dc | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x659fb8\n0x65a0b4"]
    BB1["Block 1\n0x65a0b8\n0x65a0c0"]
    BB2["Block 2\n0x65a0c4\n0x65a0cc"]
    BB3["Block 3\n0x65a0d0\n0x65a0d8"]
    BB4["Block 4\n0x65a0dc\n0x65a0e4"]
    BB5["Block 5\n0x65a0e8\n0x65a0f0"]
    BB6["Block 6\n0x65a0f4\n0x65a0fc"]
    BB7["Block 7\n0x65a100\n0x65a108"]
    BB8["Block 8\n0x65a10c\n0x65a114"]
    BB9["Block 9\n0x65a118\n0x65a120"]
    BB10["Block 10\n0x65a124\n0x65a12c"]
    BB11["Block 11\n0x65a130\n0x65a138"]
    BB12["Block 12\n0x65a13c\n0x65a140"]
    BB13["Block 13\n0x65a144\n0x65a250"]
    BB14["Block 14\n0x65a254\n0x65a280"]
    BB15["Block 15\n0x65a284\n0x65a2f4"]
    BB16["Block 16\n0x65a2f8\n0x65a3a0"]
    BB17["Block 17\n0x65a3c4\n0x65a3c4"]
    BB18["Block 18\n0x65a3a4\n0x65a3c0"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x659fb8 | 0x65a0b4 | 0 | 2 |
| 1 | 0x65a0b8 | 0x65a0c0 | 1 | 2 |
| 2 | 0x65a0c4 | 0x65a0cc | 1 | 2 |
| 3 | 0x65a0d0 | 0x65a0d8 | 1 | 2 |
| 4 | 0x65a0dc | 0x65a0e4 | 1 | 2 |
| 5 | 0x65a0e8 | 0x65a0f0 | 1 | 2 |
| 6 | 0x65a0f4 | 0x65a0fc | 1 | 2 |
| 7 | 0x65a100 | 0x65a108 | 1 | 2 |
| 8 | 0x65a10c | 0x65a114 | 1 | 2 |
| 9 | 0x65a118 | 0x65a120 | 1 | 2 |
| 10 | 0x65a124 | 0x65a12c | 1 | 2 |
| 11 | 0x65a130 | 0x65a138 | 1 | 2 |
| 12 | 0x65a13c | 0x65a140 | 1 | 1 |
| 13 | 0x65a144 | 0x65a250 | 12 | 1 |
| 14 | 0x65a254 | 0x65a280 | 2 | 2 |
| 15 | 0x65a284 | 0x65a2f4 | 1 | 1 |
| 16 | 0x65a2f8 | 0x65a3a0 | 2 | 2 |
| 17 | 0x65a3c4 | 0x65a3c4 | 1 | 0 |
| 18 | 0x65a3a4 | 0x65a3c0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x659fb8\n0x65a013"]
    BB1["Block 1\n0x65a014\n0x65a03b"]
    BB2["Block 2\n0x65a03c\n0x65a0a3"]
    BB3["Block 3\n0x65a0a4\n0x65a0b7"]
    BB4["Block 4\n0x65a0b8\n0x65a0c3"]
    BB5["Block 5\n0x65a0c4\n0x65a0cf"]
    BB6["Block 6\n0x65a0d0\n0x65a0db"]
    BB7["Block 7\n0x65a0dc\n0x65a0e7"]
    BB8["Block 8\n0x65a0e8\n0x65a0f3"]
    BB9["Block 9\n0x65a0f4\n0x65a0ff"]
    BB10["Block 10\n0x65a100\n0x65a10b"]
    BB11["Block 11\n0x65a10c\n0x65a117"]
    BB12["Block 12\n0x65a118\n0x65a123"]
    BB13["Block 13\n0x65a124\n0x65a12f"]
    BB14["Block 14\n0x65a130\n0x65a13b"]
    BB15["Block 15\n0x65a13c\n0x65a143"]
    BB16["Block 16\n0x65a144\n0x65a253"]
    BB17["Block 17\n0x65a254\n0x65a277"]
    BB18["Block 18\n0x65a278\n0x65a283"]
    BB19["Block 19\n0x65a284\n0x65a2ab"]
    BB20["Block 20\n0x65a2ac\n0x65a2cf"]
    BB21["Block 21\n0x65a2d0\n0x65a2f3"]
    BB22["Block 22\n0x65a2f4\n0x65a2f7"]
    BB23["Block 23\n0x65a2f8\n0x65a31f"]
    BB24["Block 24\n0x65a320\n0x65a34b"]
    BB25["Block 25\n0x65a34c\n0x65a377"]
    BB26["Block 26\n0x65a378\n0x65a3a3"]
    BB27["Block 27\n0x65a3a4\n0x65a3c3"]
    BB28["Block 28\n0x65a3c4\n0x65a3c7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x659fb8 | 0x65a013 | 23 |
| 1 | 0x65a014 | 0x65a03b | 10 |
| 2 | 0x65a03c | 0x65a0a3 | 26 |
| 3 | 0x65a0a4 | 0x65a0b7 | 5 |
| 4 | 0x65a0b8 | 0x65a0c3 | 3 |
| 5 | 0x65a0c4 | 0x65a0cf | 3 |
| 6 | 0x65a0d0 | 0x65a0db | 3 |
| 7 | 0x65a0dc | 0x65a0e7 | 3 |
| 8 | 0x65a0e8 | 0x65a0f3 | 3 |
| 9 | 0x65a0f4 | 0x65a0ff | 3 |
| 10 | 0x65a100 | 0x65a10b | 3 |
| 11 | 0x65a10c | 0x65a117 | 3 |
| 12 | 0x65a118 | 0x65a123 | 3 |
| 13 | 0x65a124 | 0x65a12f | 3 |
| 14 | 0x65a130 | 0x65a13b | 3 |
| 15 | 0x65a13c | 0x65a143 | 2 |
| 16 | 0x65a144 | 0x65a253 | 68 |
| 17 | 0x65a254 | 0x65a277 | 9 |
| 18 | 0x65a278 | 0x65a283 | 3 |
| 19 | 0x65a284 | 0x65a2ab | 10 |
| 20 | 0x65a2ac | 0x65a2cf | 9 |
| 21 | 0x65a2d0 | 0x65a2f3 | 9 |
| 22 | 0x65a2f4 | 0x65a2f7 | 1 |
| 23 | 0x65a2f8 | 0x65a31f | 10 |
| 24 | 0x65a320 | 0x65a34b | 11 |
| 25 | 0x65a34c | 0x65a377 | 11 |
| 26 | 0x65a378 | 0x65a3a3 | 11 |
| 27 | 0x65a3a4 | 0x65a3c3 | 8 |
| 28 | 0x65a3c4 | 0x65a3c7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 0 | 13 |
| 0 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxPrimBP_c * |
| parameter | fileId | typedef u_native ulong |
| parameter | textureInfo | FxName32_t * |
| parameter | version | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31a710, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x31a710, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x31a710, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x319440, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31a710, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x31a710, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x31a710, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x31a710, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |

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
    GetMem_callee["GetMem"]
    Load -->|"call"| GetMem_callee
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
    Load_callee["Load"]
    Load -->|"call"| Load_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    Load -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `FxEmitterBP_c` | `0x659eec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x659fd4` | No | No |  |
| `ReadLine` | `—` | `0x31a710` | `0x65a000` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65a014` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65a024` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65a03c` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65a04c` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65a0a4` | No | Yes | sscanf |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x65a158` | No | Yes | GetMem |
| `ReadLine` | `—` | `0x31a710` | `0x65a260` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65a278` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65a290` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65a2ac` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65a2bc` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65a2d0` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65a2e0` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65a2f4` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65a304` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65a320` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65a338` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65a34c` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65a364` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65a378` | No | Yes | sscanf |
| `Load` | `FxInfoManager_c` | `0x65a3c8` | `0x65a390` | No | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x65a3c4` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b5e8` | — | — | INDIRECTION | No | Yes |
| `0x8dc618` | — | — | DATA | No | Yes |
| `0x659f1c` | FxEmitterBP_c::Load | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | FxPrimBP_c::Load | FxPrimBP_c | WRITE | Yes | Yes |

## Class Context: `FxPrimBP_c`

```mermaid
classDiagram
    class FxPrimBP_c {
        _func_int * * _vptr$FxPrimBP_c
        int8 m_type
        int8 m_srcBlendId
        int8 m_dstBlendId
        bool8 m_alphaOn
        GetRWMatrix()
        FxPrimBP_c()
        ~FxPrimBP_c()
        FxPrimBP_c()
        ~FxPrimBP_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cac0`
