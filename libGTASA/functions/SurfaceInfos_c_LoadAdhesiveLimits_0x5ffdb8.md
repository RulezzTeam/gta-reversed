# Function: `LoadAdhesiveLimits`

> **Qualified Name:** `SurfaceInfos_c::LoadAdhesiveLimits`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ffdb8` |
| **Signature** | `void LoadAdhesiveLimits(SurfaceInfos_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `SurfaceInfos_c` |
| **Class** | `SurfaceInfos_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 113 |
| **Body Range** | `0x5ffdb8` .. `0x5fff7b` |

## Function Metadata

**Comment:**

SurfaceTable.cpp:83
DWARF DIE: aa1be7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void LoadAdhesiveLimits(SurfaceInfos_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ffdb8
 * Qualified namespace: SurfaceInfos_c
 * Class / struct (namespace): SurfaceInfos_c
 * Signature: void LoadAdhesiveLimits(SurfaceInfos_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: SetDir @ 0x319540 | CFileMgr
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: LoadLine @ 0x329ed0 | CFileLoader
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: byte * | byte
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: SurfaceInfos_c * | SurfaceInfos_c
 */

/* SurfaceTable.cpp:83
   DWARF DIE: aa1be7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void LoadAdhesiveLimits(SurfaceInfos_c * this) */

void __thiscall SurfaceInfos_c::LoadAdhesiveLimits(SurfaceInfos_c *this)

{
  long lVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  int32 iVar5;
  u_native fid;
  byte *param0;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  float local_16c;
  char acStack_168 [264];
  
                    /* Unresolved local var: int32 j@[???]
                       Unresolved local var: u_native fid@[???]
                       Unresolved local var: char * pLine@[???] */
  lVar4 = tpidr_el0;
  lVar6 = *(long *)(lVar4 + 0x28);
  CFileMgr::SetDir("");
  fid = CFileMgr::OpenFile("data\\surface.dat","rb");
  param0 = (byte *)CFileLoader::LoadLine(fid);
  if (param0 != (byte *)0x0) {
    lVar9 = 0;
    lVar8 = 1;
    do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: char[256] surfacename@[DW_OP_breg31(sp): +40] */
      while ((*param0 != 0x3b && (*param0 != 0))) {
        sscanf((char *)param0,"%s",acStack_168);
        for (; (*param0 != 0x20 && (*param0 != 9)); param0 = param0 + 1) {
        }
        lVar7 = 0;
        do {
          for (; (*param0 == 0x20 || (*param0 == 9)); param0 = param0 + 1) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: float fAdhesiveLimit@[???] */
          }
          local_16c = 0.0;
          bVar2 = *param0;
          if (bVar2 == 0x2d) goto LAB_005ffedc;
          sscanf((char *)param0,"%f",(double *)&local_16c);
          while( true ) {
            bVar2 = *param0;
LAB_005ffedc:
            if ((bVar2 < 0x21) && ((1L << ((ulong)bVar2 & 0x3f) & 0x100000201U) != 0)) break;
            param0 = param0 + 1;
          }
          lVar1 = lVar7 + lVar9 * 6;
          lVar3 = lVar7 * 6;
          lVar7 = lVar7 + 1;
          this->m_adhesiveLimitTable[lVar1] = local_16c;
          this->m_adhesiveLimitTable[lVar9 + lVar3] = local_16c;
        } while (lVar7 != lVar8);
        lVar9 = lVar9 + 1;
        param0 = (byte *)CFileLoader::LoadLine(fid);
        lVar8 = lVar8 + 1;
        if (param0 == (byte *)0x0) goto LAB_005fff40;
      }
      param0 = (byte *)CFileLoader::LoadLine(fid);
    } while (param0 != (byte *)0x0);
  }
LAB_005fff40:
  iVar5 = CFileMgr::CloseFile(fid);
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar5);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ffdd8` | **CALLOTHER** | `(unique, 0x10000051, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x5ffddc` | **INT_ADD** | `(unique, 0x10000111, 8)` | `(unique, 0x10000051, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x5ffddc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x5ffddc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000111, 8)` | Type cast without changing bit representation |
| 4 | `0x5ffdf4` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x100000b4, 8)` | Direct function call |
| 5 | `0x5ffdf4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5ffdf4` | **COPY** | `(unique, 0x100000b4, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 7 | `0x5ffe08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x100000ac, 8), (unique, 0x100000a4, 8)` | Direct function call |
| 8 | `0x5ffe08` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5ffe08` | **COPY** | `(unique, 0x100000a4, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 10 | `0x5ffe08` | **COPY** | `(unique, 0x100000ac, 8)` | `(const, 0x851ebb, 8)` | Direct copy/assignment of a value |
| 11 | `0x5ffe10` | **CALL** | `(unique, 0x10000119, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x5ffe10` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5ffe10` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000119, 8)` | Type cast without changing bit representation |
| 14 | `0x5ffe18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x5ffe18` | **CBRANCH** | `` | `(ram, 0x5fff40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5ffe20` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x5ffe30` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 18 | `0x5ffe34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 19 | `0x5ffe34` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5ffe34` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x5ffe34` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x5ffe34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x5ffe38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3b, 1)` | Integer inequality comparison (!=) |
| 24 | `0x5ffe3c` | **CBRANCH** | `` | `(ram, 0x5ffe44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5ffe40` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x5ffe40` | **CBRANCH** | `` | `(ram, 0x5ffe58, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5ffe48` | **CALL** | `(unique, 0x10000121, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 28 | `0x5ffe48` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5ffe48` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000121, 8)` | Type cast without changing bit representation |
| 30 | `0x5ffe50` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x5ffe50` | **CBRANCH** | `` | `(ram, 0x5ffe34, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5ffe5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5ffe68` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x10000129, 8), (unique, 0x1000009c, 8),...` | Direct function call |
| 34 | `0x5ffe68` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5ffe68` | **COPY** | `(unique, 0x1000009c, 8)` | `(const, 0x8362cc, 8)` | Direct copy/assignment of a value |
| 36 | `0x5ffe68` | **CAST** | `(unique, 0x10000129, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 37 | `0x5ffe6c` | **BRANCH** | `` | `(ram, 0x5ffe74, 1)` | Unconditional jump to target address |
| 38 | `0x5ffe70` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x5ffe74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 40 | `0x5ffe74` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5ffe78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x20, 1)` | Integer inequality comparison (!=) |
| 42 | `0x5ffe7c` | **CBRANCH** | `` | `(ram, 0x5ffe88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5ffe80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x9, 1)` | Integer inequality comparison (!=) |
| 44 | `0x5ffe84` | **CBRANCH** | `` | `(ram, 0x5ffe70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5ffe90` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 46 | `0x5ffe94` | **INT_MULT** | `(register, 0x40b8, 8)` | `(register, 0x40d0, 8), (const, 0x6, 8)` | Integer multiplication |
| 47 | `0x5ffe98` | **BRANCH** | `` | `(ram, 0x5ffea0, 1)` | Unconditional jump to target address |
| 48 | `0x5ffe9c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x5ffea0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 50 | `0x5ffea0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5ffea0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5ffea4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| 53 | `0x5ffea8` | **CBRANCH** | `` | `(ram, 0x5ffe9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x5ffeac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| 55 | `0x5ffeb0` | **CBRANCH** | `` | `(ram, 0x5ffe9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x5ffeb4` | **COPY** | `(stack, 0xfffffffffffffe94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x5ffeb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 58 | `0x5ffeb8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 59 | `0x5ffebc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2d, 1)` | Integer equality comparison (==) |
| 60 | `0x5ffec0` | **CBRANCH** | `` | `(ram, 0x5ffedc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x5ffec8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe94, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5ffed4` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x10000131, 8), (unique, 0x100000c4, 8),...` | Direct function call |
| 63 | `0x5ffed4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5ffed4` | **COPY** | `(unique, 0x100000c4, 8)` | `(const, 0x859ea9, 8)` | Direct copy/assignment of a value |
| 65 | `0x5ffed4` | **CAST** | `(unique, 0x10000131, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 66 | `0x5ffed4` | **CAST** | `(unique, 0x10000139, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 67 | `0x5ffed8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 68 | `0x5ffed8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x5ffed8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5ffedc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5ffedc` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5ffedc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5ffee4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x21, 1)` | Unsigned integer less-than (<) |
| 74 | `0x5ffee4` | **CBRANCH** | `` | `(ram, 0x5fff18, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 75 | `0x5ffee8` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 76 | `0x5ffee8` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 77 | `0x5ffeec` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x100000201, 8)` | Bitwise AND |
| 78 | `0x5ffef0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x5ffef0` | **CBRANCH** | `` | `(ram, 0x5fff18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x5ffef8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40c0, 8), (register, 0x40b8, 8)` | Integer addition |
| 81 | `0x5ffefc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x40c0, 8), (const, 0x6, 8)` | Integer multiplication |
| 82 | `0x5ffefc` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x40d0, 8), (unique, 0x51700, 8)` | Integer addition |
| 83 | `0x5fff00` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 84 | `0x5fff04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x40c8, 8)` | Integer inequality comparison (!=) |
| 85 | `0x5fff08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xfffffffffffffe94, 4)` | Store value to memory address |
| 86 | `0x5fff08` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5fff08` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000dc, 8), (unique, 0x24100, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x5fff0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xfffffffffffffe94, 4)` | Store value to memory address |
| 89 | `0x5fff0c` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5fff0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ec, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x5fff10` | **CBRANCH** | `` | `(ram, 0x5ffea0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x5fff18` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x5fff1c` | **BRANCH** | `` | `(ram, 0x5ffed8, 1)` | Unconditional jump to target address |
| 94 | `0x5fff24` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 95 | `0x5fff28` | **CALL** | `(unique, 0x10000141, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 96 | `0x5fff28` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5fff28` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000141, 8)` | Type cast without changing bit representation |
| 98 | `0x5fff34` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 99 | `0x5fff3c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 100 | `0x5fff3c` | **CBRANCH** | `` | `(ram, 0x5ffe34, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 101 | `0x5fff40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x5fff44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 103 | `0x5fff44` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5fff48` | **INT_ADD** | `(unique, 0x10000149, 8)` | `(unique, 0x10000051, 8), (const, 0x28, 8)` | Integer addition |
| 105 | `0x5fff48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x5fff48` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000149, 8)` | Type cast without changing bit representation |
| 107 | `0x5fff50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 108 | `0x5fff54` | **CBRANCH** | `` | `(ram, 0x5fff78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x5fff74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 110 | `0x5fff78` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 111 | `0x5fff78` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 112 | `0x5fff78` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_MULT | Integer multiplication |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 893 | 893 | 0 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 893 | 894 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 894 | 895 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 895 | 903 | 8 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 896 | 903 | 7 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 899 | 903 | 4 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 896 | 896 | 0 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 275 | 905 | 630 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 897 | 904 | 7 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 904 | 905 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 364 | 905 | 541 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 898 | 903 | 5 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 900 | 902 | 2 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 900 | 901 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 901 | 901 | 0 |
| lVar6 | (register, 0x4040, 8) | ? | — | 46 | 134 | 88 |
| param0 | (unique, 0x23700, 8) | ? | — | 406 | 832 | 426 |
| param0 | (unique, 0x23700, 8) | ? | — | 414 | 834 | 420 |
| param0 | (unique, 0x23700, 8) | ? | — | 421 | 835 | 414 |
| param0 | (register, 0x4000, 8) | ? | — | 89 | 1106 | 1017 |
| param0 | (register, 0x4000, 8) | ? | — | 120 | 1107 | 987 |
| param0 | (register, 0x4000, 8) | ? | — | 401 | 1111 | 710 |
| param0 | (register, 0x40b0, 8) | ? | — | 406 | 834 | 428 |
| param0 | (register, 0x40b0, 8) | ? | — | 309 | 833 | 524 |
| param0 | (register, 0x40b0, 8) | ? | — | 249 | 1109 | 860 |
| param0 | (register, 0x40b0, 8) | ? | — | 210 | 835 | 625 |
| param0 | (register, 0x40b0, 8) | ? | — | 101 | 1108 | 1007 |
| fid | (register, 0x4000, 8) | ? | — | 84 | 383 | 299 |
| iVar5 | (register, 0x4000, 4) | ? | — | 125 | 187 | 62 |
| lVar4 | (unique, 0x10000051, 8) | ? | — | 45 | 446 | 401 |
| lVar3 | (unique, 0x51700, 8) | ? | — | 341 | 342 | 1 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 278 | 859 | 581 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 277 | 859 | 582 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 309 | 859 | 550 |
| lVar1 | (unique, 0x24100, 8) | ? | — | 337 | 1103 | 766 |
| this | (register, 0x4000, 8) | ? | — | 1094 | 1096 | 2 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 378 | 844 | 466 |
| lVar9 | (register, 0x40d0, 8) | ? | — | 246 | 844 | 598 |
| lVar9 | (register, 0x40d0, 8) | ? | — | 92 | 844 | 752 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 390 | 842 | 452 |
| lVar8 | (register, 0x40c8, 8) | ? | — | 354 | 842 | 488 |
| lVar8 | (register, 0x40c8, 8) | ? | — | 99 | 842 | 743 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 346 | 840 | 494 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 337 | 840 | 503 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 245 | 840 | 595 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | SurfaceInfos_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x5ffe34 | INDIRECT@0x5ffe48, INDIRECT@0x5ffe68 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x5ffed8 | MULTIEQUAL@0x5ffedc |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x5ffedc | MULTIEQUAL@0x5ffed8, STORE@0x5fff08, STORE@0x5fff0c, INDIRECT@0x5fff28 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x5fff40 | INDIRECT@0x5fff44 |
| param0 | (register, 0x40b0, 8) | 0x5ffedc | MULTIEQUAL@0x5ffea0, PTRADD@0x5fff18 |
| param0 | (register, 0x40b0, 8) | 0x5ffed8 | LOAD@0x5ffed8, MULTIEQUAL@0x5ffedc |
| param0 | (register, 0x40b0, 8) | 0x5ffea0 | LOAD@0x5ffea0, PTRADD@0x5ffe9c, LOAD@0x5ffeb8, CAST@0x5ffed4, MULTIEQUAL@0x5ffed8, MULT... |
| param0 | (register, 0x40b0, 8) | 0x5ffe74 | LOAD@0x5ffe74, PTRADD@0x5ffe70, MULTIEQUAL@0x5ffea0 |
| param0 | (register, 0x40b0, 8) | 0x5ffe34 | LOAD@0x5ffe34, CAST@0x5ffe68, MULTIEQUAL@0x5ffe74 |
| bVar2 | (unique, 0x4a100, 1) | 0x5ffedc | INT_ZEXT@0x5ffeb8, INT_LESS@0x5ffee4 |
| lVar9 | (register, 0x40d0, 8) | 0x5ffe34 | MULTIEQUAL@0x5ffe34, INT_MULT@0x5ffe94, INT_ADD@0x5ffefc, INT_ADD@0x5fff24 |
| lVar8 | (register, 0x40c8, 8) | 0x5ffe34 | MULTIEQUAL@0x5ffe34, INT_NOTEQUAL@0x5fff04, INT_ADD@0x5fff34 |
| lVar7 | (register, 0x40c0, 8) | 0x5ffea0 | MULTIEQUAL@0x5ffea0, INT_ADD@0x5ffef8, INT_MULT@0x5ffefc, INT_ADD@0x5fff00 |

### SSA Def-Use Graph

Nodes: 45 | Edges: 124

## Decompiler AST

Nodes: 251 | Edges: 250

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ffdb8 | — |
| block_1 | BlockNode | B1 | 0x5ffe1c | — |
| block_2 | BlockNode | B2 | 0x5ffe34 | — |
| block_3 | BlockNode | B3 | 0x5ffe40 | — |
| block_4 | BlockNode | B4 | 0x5ffe44 | — |
| block_5 | BlockNode | B5 | 0x5ffe58 | — |
| block_6 | BlockNode | B6 | 0x5ffe74 | — |
| block_7 | BlockNode | B7 | 0x5ffe80 | — |
| block_8 | BlockNode | B8 | 0x5ffe70 | — |
| block_9 | BlockNode | B9 | 0x5ffe88 | — |
| block_10 | BlockNode | B10 | 0x5ffea0 | — |
| block_11 | BlockNode | B11 | 0x5ffeac | — |
| block_12 | BlockNode | B12 | 0x5ffe9c | — |
| block_13 | BlockNode | B13 | 0x5ffeb4 | — |
| block_14 | BlockNode | B14 | 0x5ffec4 | — |
| block_15 | BlockNode | B15 | 0x5ffed8 | — |
| block_16 | BlockNode | B16 | 0x5ffedc | — |
| block_17 | BlockNode | B17 | 0x5ffee8 | — |
| block_18 | BlockNode | B18 | 0x5ffef4 | — |
| block_19 | BlockNode | B19 | 0x5fff14 | — |
| block_20 | BlockNode | B20 | 0x5fff18 | — |
| block_21 | BlockNode | B21 | 0x5fff40 | — |
| block_22 | BlockNode | B22 | 0x5fff58 | — |
| block_23 | BlockNode | B23 | 0x5fff78 | — |
| stmt_0 | StmtNode | call | 0x5ffdd8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000051, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ffddc | 1 |
| expr_3 | ExprNode | (unique, 0x10000111, 8) (unique, 0x10000051, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5ffddc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ffddc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000111, 8) | — | — |
| stmt_8 | StmtNode | call | 0x5ffdf4 | 4 |
| expr_9 | ExprNode | None (ram, 0x319540, 8), (unique, 0x100000b4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ffdf4 | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x42, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ffdf4 | 6 |
| expr_13 | ExprNode | (unique, 0x100000b4, 8) (const, 0x856ffd, 8) | — | — |
| stmt_14 | StmtNode | call | 0x5ffe08 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x100000ac, 8), (unique, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x5ffe08 | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x54, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ffe08 | 9 |
| expr_19 | ExprNode | (unique, 0x100000a4, 8) (const, 0x83e378, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ffe08 | 10 |
| expr_21 | ExprNode | (unique, 0x100000ac, 8) (const, 0x851ebb, 8) | — | — |
| stmt_22 | StmtNode | call | 0x5ffe10 | 11 |
| expr_23 | ExprNode | (unique, 0x10000119, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ffe10 | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x57, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ffe10 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (unique, 0x10000119, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ffe18 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x5ffe18 | 15 |
| expr_31 | ExprNode | None (ram, 0x5fff40, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ffe20 | 16 |
| expr_33 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ffe30 | 17 |
| expr_35 | ExprNode | (register, 0x40c8, 8) (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | load | 0x5ffe34 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ffe34 | 19 |
| expr_39 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_40 | StmtNode | assignment | 0x5ffe34 | 20 |
| expr_41 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8), (unique, ... | — | — |
| stmt_42 | StmtNode | assignment | 0x5ffe34 | 21 |
| expr_43 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (register, 0x40d0, 8), (unique, ... | — | — |
| stmt_44 | StmtNode | assignment | 0x5ffe34 | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x5ffe38 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3b, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x5ffe3c | 24 |
| expr_49 | ExprNode | None (ram, 0x5ffe44, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5ffe40 | 25 |
| expr_51 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x5ffe40 | 26 |
| expr_53 | ExprNode | None (ram, 0x5ffe58, 1), (unique, 0x31300, 1) | — | — |
| stmt_54 | StmtNode | call | 0x5ffe48 | 27 |
| expr_55 | ExprNode | (unique, 0x10000121, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5ffe48 | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x76, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5ffe48 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (unique, 0x10000121, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5ffe50 | 30 |
| expr_61 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x5ffe50 | 31 |
| expr_63 | ExprNode | None (ram, 0x5ffe34, 1), (unique, 0x31400, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5ffe5c | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_66 | StmtNode | call | 0x5ffe68 | 33 |
| expr_67 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x10000129, 8), (unique, 0x1000009c, 8), (u... | — | — |
| stmt_68 | StmtNode | assignment | 0x5ffe68 | 34 |
| expr_69 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0xcf, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5ffe68 | 35 |
| expr_71 | ExprNode | (unique, 0x1000009c, 8) (const, 0x8362cc, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5ffe68 | 36 |
| expr_73 | ExprNode | (unique, 0x10000129, 8) (register, 0x40b0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x5ffe6c | 37 |
| expr_75 | ExprNode | None (ram, 0x5ffe74, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5ffe70 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | load | 0x5ffe74 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5ffe74 | 40 |
| expr_81 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5ffe78 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x20, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x5ffe7c | 42 |
| expr_85 | ExprNode | None (ram, 0x5ffe88, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5ffe80 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x9, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x5ffe84 | 44 |
| expr_89 | ExprNode | None (ram, 0x5ffe70, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5ffe90 | 45 |
| expr_91 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5ffe94 | 46 |
| expr_93 | ExprNode | (register, 0x40b8, 8) (register, 0x40d0, 8), (const, 0x6, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x5ffe98 | 47 |
| expr_95 | ExprNode | None (ram, 0x5ffea0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5ffe9c | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | load | 0x5ffea0 | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5ffea0 | 50 |
| expr_101 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, ... | — | — |
| stmt_102 | StmtNode | assignment | 0x5ffea0 | 51 |
| expr_103 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_104 | StmtNode | assignment | 0x5ffea4 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x20, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x5ffea8 | 53 |
| expr_107 | ExprNode | None (ram, 0x5ffe9c, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5ffeac | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x9, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x5ffeb0 | 55 |
| expr_111 | ExprNode | None (ram, 0x5ffe9c, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x5ffeb4 | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffffe94, 4) (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | load | 0x5ffeb8 | 57 |
| expr_115 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5ffeb8 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5ffebc | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2d, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x5ffec0 | 60 |
| expr_121 | ExprNode | None (ram, 0x5ffedc, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x5ffec8 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe94, 8) | — | — |
| stmt_124 | StmtNode | call | 0x5ffed4 | 62 |
| expr_125 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x10000131, 8), (unique, 0x100000c4, 8), (u... | — | — |
| stmt_126 | StmtNode | assignment | 0x5ffed4 | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x133, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5ffed4 | 64 |
| expr_129 | ExprNode | (unique, 0x100000c4, 8) (const, 0x859ea9, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5ffed4 | 65 |
| expr_131 | ExprNode | (unique, 0x10000131, 8) (register, 0x40b0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5ffed4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000139, 8) (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | load | 0x5ffed8 | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5ffed8 | 68 |
| expr_137 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5ffed8 | 69 |
| expr_139 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x5ffedc | 70 |
| expr_141 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5ffedc | 71 |
| expr_143 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x5ffedc | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x5ffee4 | 73 |
| expr_147 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0x21, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x5ffee4 | 74 |
| expr_149 | ExprNode | None (ram, 0x5fff18, 1), (unique, 0x1d00, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x5ffee8 | 75 |
| expr_151 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5ffee8 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5ffeec | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x100000201, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5ffef0 | 78 |
| expr_157 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x5ffef0 | 79 |
| expr_159 | ExprNode | None (ram, 0x5fff18, 1), (unique, 0x31600, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x5ffef8 | 80 |
| expr_161 | ExprNode | (unique, 0x24100, 8) (register, 0x40c0, 8), (register, 0x40b8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5ffefc | 81 |
| expr_163 | ExprNode | (unique, 0x51700, 8) (register, 0x40c0, 8), (const, 0x6, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5ffefc | 82 |
| expr_165 | ExprNode | (register, 0x4050, 8) (register, 0x40d0, 8), (unique, 0x51700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5fff00 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5fff04 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x40c8, 8) | — | — |
| stmt_170 | StmtNode | store | 0x5fff08 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xfffffffffffffe94, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5fff08 | 86 |
| expr_173 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5fff08 | 87 |
| expr_175 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000dc, 8), (unique, 0x24100, 8), (const, 0x... | — | — |
| stmt_176 | StmtNode | store | 0x5fff0c | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xfffffffffffffe94, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5fff0c | 89 |
| expr_179 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5fff0c | 90 |
| expr_181 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ec, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_182 | StmtNode | branch | 0x5fff10 | 91 |
| expr_183 | ExprNode | None (ram, 0x5ffea0, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x5fff18 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x5fff1c | 93 |
| expr_187 | ExprNode | None (ram, 0x5ffed8, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x5fff24 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x1, 8) | — | — |
| stmt_190 | StmtNode | call | 0x5fff28 | 95 |
| expr_191 | ExprNode | (unique, 0x10000141, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5fff28 | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x17f, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5fff28 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (unique, 0x10000141, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5fff34 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5fff3c | 99 |
| expr_199 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x5fff3c | 100 |
| expr_201 | ExprNode | None (ram, 0x5ffe34, 1), (unique, 0x31400, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x5fff40 | 101 |
| expr_203 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | call | 0x5fff44 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 4) (ram, 0x32f800, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5fff44 | 103 |
| expr_207 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x7d, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5fff48 | 104 |
| expr_209 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000051, 8), (const, 0x28, 8) | — | — |
| stmt_210 | StmtNode | load | 0x5fff48 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5fff48 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000149, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5fff50 | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x5fff54 | 108 |
| expr_217 | ExprNode | None (ram, 0x5fff78, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | return | 0x5fff74 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | call | 0x5fff78 | 110 |
| expr_221 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_222 | StmtNode | return | 0x5fff78 | 111 |
| expr_223 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5fff78 | 112 |
| expr_225 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0xbb, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ffdd8 | (unique, 0x10000051, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000051, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x5ffddc | (unique, 0x10000111, 8) = (unique, 0x10000051, 8) + (const, 0x28, 8) | (unique, 0x10000111, 8) | (unique, 0x10000051, 8), (const, 0x28, 8) | exact |
| 2 | 0x5ffddc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x5ffddc | (unique, 0xc200, 8) = cast((unique, 0x10000111, 8)) | (unique, 0xc200, 8) | (unique, 0x10000111, 8) | inferred |
| 4 | 0x5ffdf4 | (ram, 0x319540, 8)((unique, 0x100000b4, 8)) |  | (ram, 0x319540, 8), (unique, 0x100000b4, 8) | inferred |
| 5 | 0x5ffdf4 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x42, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x42, 4) | inferred |
| 6 | 0x5ffdf4 | (unique, 0x100000b4, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x100000b4, 8) | (const, 0x856ffd, 8) | inferred |
| 7 | 0x5ffe08 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x100000ac, 8), (unique, 0x100000a4, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x100000ac, 8), (unique, 0x100000a4, 8) | inferred |
| 8 | 0x5ffe08 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x54, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x54, 4) | inferred |
| 9 | 0x5ffe08 | (unique, 0x100000a4, 8) = copy((const, 0x83e378, 8)) | (unique, 0x100000a4, 8) | (const, 0x83e378, 8) | inferred |
| 10 | 0x5ffe08 | (unique, 0x100000ac, 8) = copy((const, 0x851ebb, 8)) | (unique, 0x100000ac, 8) | (const, 0x851ebb, 8) | inferred |
| 11 | 0x5ffe10 | (unique, 0x10000119, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (unique, 0x10000119, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x5ffe10 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x57, 4) | inferred |
| 13 | 0x5ffe10 | (register, 0x4000, 8) = cast((unique, 0x10000119, 8)) | (register, 0x4000, 8) | (unique, 0x10000119, 8) | inferred |
| 14 | 0x5ffe18 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5ffe18 | if ((unique, 0x31600, 1)) goto (ram, 0x5fff40, 1) |  | (ram, 0x5fff40, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x5ffe20 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x5ffe30 | (register, 0x40c8, 8) = copy((const, 0x1, 8)) | (register, 0x40c8, 8) | (const, 0x1, 8) | inferred |
| 18 | 0x5ffe34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 19 | 0x5ffe34 | (register, 0x40b0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x5ffe34 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x5ffe34 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x5ffe34 | (stack, 0xfffffffffffffe94, 4) = phi((stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (st... | inferred |
| 23 | 0x5ffe38 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x3b, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3b, 1) | inferred |
| 24 | 0x5ffe3c | if ((register, 0x108, 1)) goto (ram, 0x5ffe44, 1) |  | (ram, 0x5ffe44, 1), (register, 0x108, 1) | inferred |
| 25 | 0x5ffe40 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 26 | 0x5ffe40 | if ((unique, 0x31300, 1)) goto (ram, 0x5ffe58, 1) |  | (ram, 0x5ffe58, 1), (unique, 0x31300, 1) | inferred |
| 27 | 0x5ffe48 | (unique, 0x10000121, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (unique, 0x10000121, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x5ffe48 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x76, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x76, 4) | inferred |
| 29 | 0x5ffe48 | (register, 0x4000, 8) = cast((unique, 0x10000121, 8)) | (register, 0x4000, 8) | (unique, 0x10000121, 8) | inferred |
| 30 | 0x5ffe50 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5ffe50 | if ((unique, 0x31400, 1)) goto (ram, 0x5ffe34, 1) |  | (ram, 0x5ffe34, 1), (unique, 0x31400, 1) | inferred |
| 32 | 0x5ffe5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 33 | 0x5ffe68 | (ram, 0x31cbd0, 8)((unique, 0x10000129, 8), (unique, 0x1000009c, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x10000129, 8), (unique, 0x1000009c, 8... | inferred |
| 34 | 0x5ffe68 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0xcf, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0xcf, 4) | inferred |
| 35 | 0x5ffe68 | (unique, 0x1000009c, 8) = copy((const, 0x8362cc, 8)) | (unique, 0x1000009c, 8) | (const, 0x8362cc, 8) | inferred |
| 36 | 0x5ffe68 | (unique, 0x10000129, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000129, 8) | (register, 0x40b0, 8) | inferred |
| 37 | 0x5ffe6c | branch((ram, 0x5ffe74, 1)) |  | (ram, 0x5ffe74, 1) | inferred |
| 38 | 0x5ffe70 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 39 | 0x5ffe74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 40 | 0x5ffe74 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 41 | 0x5ffe78 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x20, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x20, 1) | inferred |
| 42 | 0x5ffe7c | if ((register, 0x108, 1)) goto (ram, 0x5ffe88, 1) |  | (ram, 0x5ffe88, 1), (register, 0x108, 1) | inferred |
| 43 | 0x5ffe80 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x9, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x9, 1) | inferred |
| 44 | 0x5ffe84 | if ((register, 0x108, 1)) goto (ram, 0x5ffe70, 1) |  | (ram, 0x5ffe70, 1), (register, 0x108, 1) | inferred |
| 45 | 0x5ffe90 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 46 | 0x5ffe94 | (register, 0x40b8, 8) = int_mult((register, 0x40d0, 8), (const, 0x6, 8)) | (register, 0x40b8, 8) | (register, 0x40d0, 8), (const, 0x6, 8) | inferred |
| 47 | 0x5ffe98 | branch((ram, 0x5ffea0, 1)) |  | (ram, 0x5ffea0, 1) | inferred |
| 48 | 0x5ffe9c | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 49 | 0x5ffea0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 50 | 0x5ffea0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 51 | 0x5ffea0 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8), (register, 0x40c0, 8) | inferred |
| 52 | 0x5ffea4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x20, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x20, 1) | inferred |
| 53 | 0x5ffea8 | if ((register, 0x108, 1)) goto (ram, 0x5ffe9c, 1) |  | (ram, 0x5ffe9c, 1), (register, 0x108, 1) | inferred |
| 54 | 0x5ffeac | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x9, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x9, 1) | inferred |
| 55 | 0x5ffeb0 | if ((register, 0x108, 1)) goto (ram, 0x5ffe9c, 1) |  | (ram, 0x5ffe9c, 1), (register, 0x108, 1) | inferred |
| 56 | 0x5ffeb4 | (stack, 0xfffffffffffffe94, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffe94, 4) | (const, 0x0, 4) | inferred |
| 57 | 0x5ffeb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 58 | 0x5ffeb8 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 59 | 0x5ffebc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2d, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2d, 1) | inferred |
| 60 | 0x5ffec0 | if ((register, 0x108, 1)) goto (ram, 0x5ffedc, 1) |  | (ram, 0x5ffedc, 1), (register, 0x108, 1) | inferred |
| 61 | 0x5ffec8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe94, 8) | inferred |
| 62 | 0x5ffed4 | (ram, 0x31cbd0, 8)((unique, 0x10000131, 8), (unique, 0x100000c4, 8), (unique, 0x10000139, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x10000131, 8), (unique, 0x100000c4, 8... | inferred |
| 63 | 0x5ffed4 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x133, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x133, 4) | inferred |
| 64 | 0x5ffed4 | (unique, 0x100000c4, 8) = copy((const, 0x859ea9, 8)) | (unique, 0x100000c4, 8) | (const, 0x859ea9, 8) | inferred |
| 65 | 0x5ffed4 | (unique, 0x10000131, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000131, 8) | (register, 0x40b0, 8) | inferred |
| 66 | 0x5ffed4 | (unique, 0x10000139, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000139, 8) | (unique, 0x23700, 8) | inferred |
| 67 | 0x5ffed8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 68 | 0x5ffed8 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 69 | 0x5ffed8 | (stack, 0xfffffffffffffe94, 4) = phi((stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4) | inferred |
| 70 | 0x5ffedc | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 71 | 0x5ffedc | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 72 | 0x5ffedc | (stack, 0xfffffffffffffe94, 4) = phi((stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4) | inferred |
| 73 | 0x5ffee4 | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x21, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x21, 1) | inferred |
| 74 | 0x5ffee4 | if ((unique, 0x1d00, 1)) goto (ram, 0x5fff18, 1) |  | (ram, 0x5fff18, 1), (unique, 0x1d00, 1) | inferred |
| 75 | 0x5ffee8 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 76 | 0x5ffee8 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 77 | 0x5ffeec | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x100000201, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x100000201, 8) | inferred |
| 78 | 0x5ffef0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5ffef0 | if ((unique, 0x31600, 1)) goto (ram, 0x5fff18, 1) |  | (ram, 0x5fff18, 1), (unique, 0x31600, 1) | inferred |
| 80 | 0x5ffef8 | (unique, 0x24100, 8) = (register, 0x40c0, 8) + (register, 0x40b8, 8) | (unique, 0x24100, 8) | (register, 0x40c0, 8), (register, 0x40b8, 8) | exact |
| 81 | 0x5ffefc | (unique, 0x51700, 8) = int_mult((register, 0x40c0, 8), (const, 0x6, 8)) | (unique, 0x51700, 8) | (register, 0x40c0, 8), (const, 0x6, 8) | inferred |
| 82 | 0x5ffefc | (register, 0x4050, 8) = (register, 0x40d0, 8) + (unique, 0x51700, 8) | (register, 0x4050, 8) | (register, 0x40d0, 8), (unique, 0x51700, 8) | exact |
| 83 | 0x5fff00 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 84 | 0x5fff04 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x40c8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x40c8, 8) | inferred |
| 85 | 0x5fff08 | *((unique, 0xe300, 8)) = (stack, 0xfffffffffffffe94, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xfffffffffffffe94, 4) | exact |
| 86 | 0x5fff08 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x5fff08 | (unique, 0xe300, 8) = ptradd((unique, 0x100000dc, 8), (unique, 0x24100, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000dc, 8), (unique, 0x24100, 8), (const, 0x4, 8) | inferred |
| 88 | 0x5fff0c | *((unique, 0xe300, 8)) = (stack, 0xfffffffffffffe94, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xfffffffffffffe94, 4) | exact |
| 89 | 0x5fff0c | (unique, 0x100000ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x5fff0c | (unique, 0xe300, 8) = ptradd((unique, 0x100000ec, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ec, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 91 | 0x5fff10 | if ((register, 0x108, 1)) goto (ram, 0x5ffea0, 1) |  | (ram, 0x5ffea0, 1), (register, 0x108, 1) | inferred |
| 92 | 0x5fff18 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 93 | 0x5fff1c | branch((ram, 0x5ffed8, 1)) |  | (ram, 0x5ffed8, 1) | inferred |
| 94 | 0x5fff24 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 95 | 0x5fff28 | (unique, 0x10000141, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (unique, 0x10000141, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 96 | 0x5fff28 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x17f, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x17f, 4) | inferred |
| 97 | 0x5fff28 | (register, 0x4000, 8) = cast((unique, 0x10000141, 8)) | (register, 0x4000, 8) | (unique, 0x10000141, 8) | inferred |
| 98 | 0x5fff34 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 99 | 0x5fff3c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x5fff3c | if ((unique, 0x31400, 1)) goto (ram, 0x5ffe34, 1) |  | (ram, 0x5ffe34, 1), (unique, 0x31400, 1) | inferred |
| 101 | 0x5fff40 | (stack, 0xfffffffffffffe94, 4) = phi((stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (st... | inferred |
| 102 | 0x5fff44 | (register, 0x4000, 4) = (ram, 0x32f800, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 103 | 0x5fff44 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x7d, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x7d, 4) | inferred |
| 104 | 0x5fff48 | (unique, 0x10000149, 8) = (unique, 0x10000051, 8) + (const, 0x28, 8) | (unique, 0x10000149, 8) | (unique, 0x10000051, 8), (const, 0x28, 8) | exact |
| 105 | 0x5fff48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x5fff48 | (unique, 0xc200, 8) = cast((unique, 0x10000149, 8)) | (unique, 0xc200, 8) | (unique, 0x10000149, 8) | inferred |
| 107 | 0x5fff50 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 108 | 0x5fff54 | if ((register, 0x108, 1)) goto (ram, 0x5fff78, 1) |  | (ram, 0x5fff78, 1), (register, 0x108, 1) | inferred |
| 109 | 0x5fff74 | return  |  | (const, 0x0, 8) | inferred |
| 110 | 0x5fff78 | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 111 | 0x5fff78 | return  |  | (const, 0x1, 4) | inferred |
| 112 | 0x5fff78 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0xbb, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0xbb, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -384 | local_180 | undefined8 | local | 0 | 0 | 0 |
| -376 | local_178 | undefined8 | local | 0 | 0 | 0 |
| -364 | local_16c | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x5ffdb8\n0x5ffe18"]
    BB1["Block 1\n0x5ffe1c\n0x5ffe30"]
    BB2["Block 2\n0x5ffe34\n0x5ffe3c"]
    BB3["Block 3\n0x5ffe40\n0x5ffe40"]
    BB4["Block 4\n0x5ffe44\n0x5ffe50"]
    BB5["Block 5\n0x5ffe58\n0x5ffe6c"]
    BB6["Block 6\n0x5ffe74\n0x5ffe7c"]
    BB7["Block 7\n0x5ffe80\n0x5ffe84"]
    BB8["Block 8\n0x5ffe70\n0x5ffe70"]
    BB9["Block 9\n0x5ffe88\n0x5ffe98"]
    BB10["Block 10\n0x5ffea0\n0x5ffea8"]
    BB11["Block 11\n0x5ffeac\n0x5ffeb0"]
    BB12["Block 12\n0x5ffe9c\n0x5ffe9c"]
    BB13["Block 13\n0x5ffeb4\n0x5ffec0"]
    BB14["Block 14\n0x5ffec4\n0x5ffed4"]
    BB15["Block 15\n0x5ffed8\n0x5ffed8"]
    BB16["Block 16\n0x5ffedc\n0x5ffee4"]
    BB17["Block 17\n0x5ffee8\n0x5ffef0"]
    BB18["Block 18\n0x5ffef4\n0x5fff10"]
    BB19["Block 19\n0x5fff14\n0x5fff3c"]
    BB20["Block 20\n0x5fff18\n0x5fff1c"]
    BB21["Block 21\n0x5fff40\n0x5fff54"]
    BB22["Block 22\n0x5fff58\n0x5fff74"]
    BB23["Block 23\n0x5fff78\n0x5fff78"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB21
    BB4 -->|"branch true"| BB2
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB6
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB10
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB10
    BB19 -->|"branch false"| BB2
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB15
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ffdb8 | 0x5ffe18 | 0 | 2 |
| 1 | 0x5ffe1c | 0x5ffe30 | 1 | 1 |
| 2 | 0x5ffe34 | 0x5ffe3c | 3 | 2 |
| 3 | 0x5ffe40 | 0x5ffe40 | 1 | 2 |
| 4 | 0x5ffe44 | 0x5ffe50 | 2 | 2 |
| 5 | 0x5ffe58 | 0x5ffe6c | 1 | 1 |
| 6 | 0x5ffe74 | 0x5ffe7c | 2 | 2 |
| 7 | 0x5ffe80 | 0x5ffe84 | 1 | 2 |
| 8 | 0x5ffe70 | 0x5ffe70 | 1 | 1 |
| 9 | 0x5ffe88 | 0x5ffe98 | 2 | 1 |
| 10 | 0x5ffea0 | 0x5ffea8 | 3 | 2 |
| 11 | 0x5ffeac | 0x5ffeb0 | 1 | 2 |
| 12 | 0x5ffe9c | 0x5ffe9c | 2 | 1 |
| 13 | 0x5ffeb4 | 0x5ffec0 | 1 | 2 |
| 14 | 0x5ffec4 | 0x5ffed4 | 1 | 1 |
| 15 | 0x5ffed8 | 0x5ffed8 | 2 | 1 |
| 16 | 0x5ffedc | 0x5ffee4 | 2 | 2 |
| 17 | 0x5ffee8 | 0x5ffef0 | 1 | 2 |
| 18 | 0x5ffef4 | 0x5fff10 | 1 | 2 |
| 19 | 0x5fff14 | 0x5fff3c | 1 | 2 |
| 20 | 0x5fff18 | 0x5fff1c | 2 | 1 |
| 21 | 0x5fff40 | 0x5fff54 | 3 | 2 |
| 22 | 0x5fff58 | 0x5fff74 | 1 | 0 |
| 23 | 0x5fff78 | 0x5fff78 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x5ffdb8\n0x5ffe1b"]
    BB1["Block 1\n0x5ffe1c\n0x5ffe33"]
    BB2["Block 2\n0x5ffe34\n0x5ffe3f"]
    BB3["Block 3\n0x5ffe40\n0x5ffe43"]
    BB4["Block 4\n0x5ffe44\n0x5ffe53"]
    BB5["Block 5\n0x5ffe54\n0x5ffe57"]
    BB6["Block 6\n0x5ffe58\n0x5ffe67"]
    BB7["Block 7\n0x5ffe68\n0x5ffe6f"]
    BB8["Block 8\n0x5ffe70\n0x5ffe73"]
    BB9["Block 9\n0x5ffe74\n0x5ffe7f"]
    BB10["Block 10\n0x5ffe80\n0x5ffe87"]
    BB11["Block 11\n0x5ffe88\n0x5ffe9b"]
    BB12["Block 12\n0x5ffe9c\n0x5ffe9f"]
    BB13["Block 13\n0x5ffea0\n0x5ffeab"]
    BB14["Block 14\n0x5ffeac\n0x5ffeb3"]
    BB15["Block 15\n0x5ffeb4\n0x5ffec3"]
    BB16["Block 16\n0x5ffec4\n0x5ffed3"]
    BB17["Block 17\n0x5ffed4\n0x5ffed7"]
    BB18["Block 18\n0x5ffed8\n0x5ffedb"]
    BB19["Block 19\n0x5ffedc\n0x5ffee7"]
    BB20["Block 20\n0x5ffee8\n0x5ffef3"]
    BB21["Block 21\n0x5ffef4\n0x5fff13"]
    BB22["Block 22\n0x5fff14\n0x5fff17"]
    BB23["Block 23\n0x5fff18\n0x5fff1f"]
    BB24["Block 24\n0x5fff20\n0x5fff3f"]
    BB25["Block 25\n0x5fff40\n0x5fff57"]
    BB26["Block 26\n0x5fff58\n0x5fff77"]
    BB27["Block 27\n0x5fff78\n0x5fff7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB25
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB25
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB8
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB12
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB12
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB13
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"UNCONDITIONAL JUMP"| BB18
    BB24 -->|"CONDITIONAL JUMP"| BB2
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ffdb8 | 0x5ffe1b | 25 |
| 1 | 0x5ffe1c | 0x5ffe33 | 6 |
| 2 | 0x5ffe34 | 0x5ffe3f | 3 |
| 3 | 0x5ffe40 | 0x5ffe43 | 1 |
| 4 | 0x5ffe44 | 0x5ffe53 | 4 |
| 5 | 0x5ffe54 | 0x5ffe57 | 1 |
| 6 | 0x5ffe58 | 0x5ffe67 | 4 |
| 7 | 0x5ffe68 | 0x5ffe6f | 2 |
| 8 | 0x5ffe70 | 0x5ffe73 | 1 |
| 9 | 0x5ffe74 | 0x5ffe7f | 3 |
| 10 | 0x5ffe80 | 0x5ffe87 | 2 |
| 11 | 0x5ffe88 | 0x5ffe9b | 5 |
| 12 | 0x5ffe9c | 0x5ffe9f | 1 |
| 13 | 0x5ffea0 | 0x5ffeab | 3 |
| 14 | 0x5ffeac | 0x5ffeb3 | 2 |
| 15 | 0x5ffeb4 | 0x5ffec3 | 4 |
| 16 | 0x5ffec4 | 0x5ffed3 | 4 |
| 17 | 0x5ffed4 | 0x5ffed7 | 1 |
| 18 | 0x5ffed8 | 0x5ffedb | 1 |
| 19 | 0x5ffedc | 0x5ffee7 | 3 |
| 20 | 0x5ffee8 | 0x5ffef3 | 3 |
| 21 | 0x5ffef4 | 0x5fff13 | 8 |
| 22 | 0x5fff14 | 0x5fff17 | 1 |
| 23 | 0x5fff18 | 0x5fff1f | 2 |
| 24 | 0x5fff20 | 0x5fff3f | 8 |
| 25 | 0x5fff40 | 0x5fff57 | 6 |
| 26 | 0x5fff58 | 0x5fff77 | 8 |
| 27 | 0x5fff78 | 0x5fff7b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 16 | 20 |
| 0 | 21 |
| 21 | 22 |
| 21 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | SurfaceInfos_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x319540, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadAdhesiveLimits["LoadAdhesiveLimits"]
    Init_caller["Init"]
    Init_caller --> LoadAdhesiveLimits
    None_callee[""]
    LoadAdhesiveLimits -->|"call"| None_callee
    SetDir_callee["SetDir"]
    LoadAdhesiveLimits -->|"call"| SetDir_callee
    OpenFile_callee["OpenFile"]
    LoadAdhesiveLimits -->|"call"| OpenFile_callee
    LoadLine_callee["LoadLine"]
    LoadAdhesiveLimits -->|"call"| LoadLine_callee
    LoadLine_callee["LoadLine"]
    LoadAdhesiveLimits -->|"call"| LoadLine_callee
    sscanf_callee["sscanf"]
    LoadAdhesiveLimits -->|"call"| sscanf_callee
    sscanf_callee["sscanf"]
    LoadAdhesiveLimits -->|"call"| sscanf_callee
    LoadLine_callee["LoadLine"]
    LoadAdhesiveLimits -->|"call"| LoadLine_callee
    CloseFile_callee["CloseFile"]
    LoadAdhesiveLimits -->|"call"| CloseFile_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadAdhesiveLimits -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `SurfaceInfos_c` | `0x5ffd78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x5ffdd8` | No | No |  |
| `SetDir` | `CFileMgr` | `0x319540` | `0x5ffdf4` | No | Yes | SetDir |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x5ffe08` | No | Yes | OpenFile |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x5ffe10` | No | Yes | LoadLine |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x5ffe48` | No | Yes | LoadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x5ffe68` | No | Yes | sscanf |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x5ffed4` | No | Yes | sscanf |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x5fff28` | No | Yes | LoadLine |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x5fff44` | No | Yes | CloseFile |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x5fff78` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879780` | — | — | INDIRECTION | No | Yes |
| `0x8d4078` | — | — | DATA | No | Yes |
| `0x5ffd9c` | SurfaceInfos_c::Init | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `SurfaceInfos_c`

```mermaid
classDiagram
    class SurfaceInfos_c {
        float[36] m_adhesiveLimitTable
        SurfaceInfo_t[209] m_surfaceInfos
        IsSoftLanding()
        CreatesWheelGrass()
        GetAdhesionGroup()
        Init()
        GetRoughness()
    }
    note "No inheritance relations found"
```

