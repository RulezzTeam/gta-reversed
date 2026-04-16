# Function: `NullProc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x419e9c` |
| **Signature** | `ALuint NullProc(ALvoid * ptr)` |
| **Return Type** | `typedef ALuint uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 98 |
| **Body Range** | `0x419e9c` .. `0x41a023` |

## Function Metadata

**Comment:**

null.c:41
DWARF DIE: 22a330
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x419e9c
 * Signature: ALuint NullProc(ALvoid * ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: timeGetTime @ 0x4155bc | (global)
 * CALLEE: nanosleep @ 0x325000 | <EXTERNAL>
 * CALLEE: __errno @ 0x32cef0 | <EXTERNAL>
 * CALLEE: aluMixData @ 0x3ffe3c | (global)
 * TYPE: ulong | ulong
 * TYPE: int * | int
 * TYPE: long | long
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: ALvoid * | ALvoid
 * TYPE: /time.h/timespec
pack()
Structure timespec {
   0   __time_t   8   tv_sec   ""
   8   long   8   tv_ | /time.h/timespec
pack()
Structure timespec {
   0   __time_t   8   tv_sec   ""
   8   long   8   tv_nsec   ""
}
Length: 16 Alignment: 8
 * TYPE: uint | uint
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* null.c:41
   DWARF DIE: 22a330
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALuint NullProc(ALvoid *ptr)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  ALuint AVar4;
  ALuint AVar5;
  int iVar6;
  int *piVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  ulong uVar12;
  timespec local_70;
  timespec local_60;
  
                    /* Unresolved local var: null_data * data@[???]
                       Unresolved local var: ALuint64 done@[???]
                       Unresolved local var: ALuint start@[???]
                       Unresolved local var: ALuint restTime@[???]
                       Unresolved local var: ALuint now@[???]
                       Unresolved local var: ALuint64 avail@[???]
                       Unresolved local var: ALCdevice * Device@[???] */
  piVar11 = *(int **)((long)ptr + 0x16200);
  uVar1 = *(uint *)((long)ptr + 0x34);
  uVar2 = *(uint *)((long)ptr + 0x38);
  AVar4 = timeGetTime();
  if (*piVar11 == 0) {
    uVar3 = 0;
    if ((ulong)uVar1 != 0) {
      uVar3 = ((ulong)uVar2 * 1000) / (ulong)uVar1;
    }
    uVar1 = (int)(uVar3 >> 1) * 1000000;
    uVar12 = 0;
    do {
      if (*(char *)((long)ptr + 4) == '\0') {
        return 0;
      }
      AVar5 = timeGetTime();
      uVar10 = ((ulong)(AVar5 - AVar4) * (ulong)*(uint *)((long)ptr + 0x34)) / 1000;
      if (uVar10 < uVar12) {
        lVar9 = ((ulong)*(uint *)((long)ptr + 0x34) << 0x1d) / 0x7d - uVar12;
        uVar12 = 0;
        uVar10 = lVar9 + uVar10;
      }
      uVar8 = (ulong)*(uint *)((long)ptr + 0x38);
      if (uVar10 - uVar12 < uVar8) {
                    /* Begin: inline void Sleep(ALuint t)
                       Unresolved local var: timespec rem@[???]
                       Unresolved local var: timespec tv@[???] */
        local_60.tv_sec = (uVar3 >> 1 & 0xffffffff) / 1000;
        local_60.tv_nsec =
             (ulong)(uVar1 + (uint)((ulong)(uVar1 >> 9) * 0x44b83 >> 0x27) * -1000000000);
        iVar6 = nanosleep(&local_60,&local_70);
        if (iVar6 == -1) {
          piVar7 = (int *)__errno();
          do {
            if (*piVar7 != 4) break;
            local_60.tv_nsec = local_70.tv_nsec;
            local_60.tv_sec = local_70.tv_sec;
            iVar6 = nanosleep(&local_60,&local_70);
          } while (iVar6 == -1);
        }
      }
      else {
        do {
          aluMixData(ptr,(ALvoid *)0x0,(ALsizei)uVar8);
          uVar8 = (ulong)*(uint *)((long)ptr + 0x38);
          uVar12 = uVar12 + uVar8;
        } while (uVar8 <= uVar10 - uVar12);
      }
    } while (*piVar11 == 0);
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x419e9c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x419e9c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x419ec4` | **INT_ADD** | `(unique, 0x100000e6, 8)` | `(unique, 0x100000de, 8), (const, 0x16200, 8)` | Integer addition |
| 3 | `0x419ec4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x419ec4` | **CAST** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x419ec4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000e6, 8)` | Type cast without changing bit representation |
| 6 | `0x419ec8` | **INT_ADD** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000ee, 8), (const, 0x34, 8)` | Integer addition |
| 7 | `0x419ec8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8 | `0x419ec8` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x419ec8` | **INT_ADD** | `(unique, 0x10000106, 8)` | `(unique, 0x100000fe, 8), (const, 0x38, 8)` | Integer addition |
| 10 | `0x419ec8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 11 | `0x419ec8` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x419ec8` | **CAST** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x419ec8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100000f6, 8)` | Type cast without changing bit representation |
| 14 | `0x419ec8` | **CAST** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x419ec8` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x10000106, 8)` | Type cast without changing bit representation |
| 16 | `0x419ecc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4155bc, 8)` | Direct function call |
| 17 | `0x419ecc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x419ecc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x419ecc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x419ecc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x419ed0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 22 | `0x419ed8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x419ed8` | **CBRANCH** | `` | `(ram, 0x41a004, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 24 | `0x419ee0` | **INT_MULT** | `(register, 0x4040, 8)` | `(unique, 0x48200, 8), (const, 0x3e8, 8)` | Integer multiplication |
| 25 | `0x419ee8` | **COPY** | `(unique, 0x82f00, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x419ee8` | **INT_NOTEQUAL** | `(unique, 0x83000, 1)` | `(unique, 0x47e00, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x419ee8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x83000, 1)` | Conditional branch based on boolean condition |
| 28 | `0x419ee8` | **INT_DIV** | `(unique, 0x82f00, 8)` | `(register, 0x4040, 8), (unique, 0x47e00, 8)` | Unsigned integer division |
| 29 | `0x419ee8` | **MULTIEQUAL** | `(unique, 0x82f00, 8)` | `(unique, 0x82f00, 8), (unique, 0x82f00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x419ef0` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x82f00, 8), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 31 | `0x419ef8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (const, 0xf4240, 4)` | Integer multiplication |
| 32 | `0x419ef8` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x419f00` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x55e00, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 34 | `0x419f04` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x419f04` | **INT_MULT** | `(register, 0x4050, 8)` | `(unique, 0x85000, 8), (const, 0x44b83, 8)` | Integer multiplication |
| 36 | `0x419f14` | **INT_ADD** | `(unique, 0x55700, 4)` | `(unique, 0x55e00, 4), (unique, 0x1000004e, 4)` | Integer addition |
| 37 | `0x419f14` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x419f14` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x100000c6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x419f14` | **INT_MULT** | `(unique, 0x1000004e, 4)` | `(register, 0x4050, 4), (const, 0xc4653600, 4)` | Integer multiplication |
| 40 | `0x419f14` | **INT_RIGHT** | `(unique, 0x100000c6, 8)` | `(register, 0x4050, 8), (const, 0x27, 4)` | Unsigned (logical) right bit shift |
| 41 | `0x419f28` | **INT_AND** | `(unique, 0x85000, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 42 | `0x419f30` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 43 | `0x419f34` | **INT_DIV** | `(register, 0x40c8, 8)` | `(unique, 0x85000, 8), (const, 0x3e8, 8)` | Unsigned integer division |
| 44 | `0x419f3c` | **INT_ADD** | `(unique, 0x10000116, 8)` | `(unique, 0x1000010e, 8), (const, 0x4, 8)` | Integer addition |
| 45 | `0x419f3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 46 | `0x419f3c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x419f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x419f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x419f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x419f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x419f3c` | **CAST** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 52 | `0x419f3c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000116, 8)` | Type cast without changing bit representation |
| 53 | `0x419f40` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 54 | `0x419f40` | **CBRANCH** | `` | `(ram, 0x41a004, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 55 | `0x419f44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4155bc, 8)` | Direct function call |
| 56 | `0x419f44` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x419f44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x419f44` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x419f44` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x419f48` | **INT_ADD** | `(unique, 0x10000126, 8)` | `(unique, 0x1000011e, 8), (const, 0x34, 8)` | Integer addition |
| 61 | `0x419f48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x419f48` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 63 | `0x419f48` | **CAST** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 64 | `0x419f48` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000126, 8)` | Type cast without changing bit representation |
| 65 | `0x419f4c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer subtraction |
| 66 | `0x419f4c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 67 | `0x419f50` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer multiplication |
| 68 | `0x419f5c` | **INT_DIV** | `(register, 0x40a8, 8)` | `(register, 0x4048, 8), (const, 0x3e8, 8)` | Unsigned integer division |
| 69 | `0x419f60` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40a8, 8), (register, 0x40b8, 8)` | Unsigned integer less-than (<) |
| 70 | `0x419f64` | **CBRANCH** | `` | `(ram, 0x419f80, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 71 | `0x419f68` | **INT_LEFT** | `(unique, 0x7ff00, 8)` | `(register, 0x4040, 8), (const, 0x1d, 8)` | Left bit shift |
| 72 | `0x419f70` | **INT_DIV** | `(register, 0x4040, 8)` | `(unique, 0x7ff00, 8), (const, 0x7d, 8)` | Unsigned integer division |
| 73 | `0x419f74` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | Integer subtraction |
| 74 | `0x419f78` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 75 | `0x419f7c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Integer addition |
| 76 | `0x419f80` | **INT_ADD** | `(unique, 0x10000136, 8)` | `(unique, 0x1000012e, 8), (const, 0x38, 8)` | Integer addition |
| 77 | `0x419f80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x419f80` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 79 | `0x419f80` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x419f80` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x419f80` | **CAST** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 82 | `0x419f80` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000136, 8)` | Type cast without changing bit representation |
| 83 | `0x419f84` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40a8, 8), (register, 0x40b8, 8)` | Integer subtraction |
| 84 | `0x419f88` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Unsigned integer less-than (<) |
| 85 | `0x419f8c` | **CBRANCH** | `` | `(ram, 0x419fdc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 86 | `0x419f90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x419f9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325000, 8), (unique, 0x23700, 8), (register, 0x8, 8)` | Direct function call |
| 88 | `0x419f9c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x419f9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x419f9c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x100000ce, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x419f9c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x100000d6, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x419f9c` | **COPY** | `(unique, 0x100000ce, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 93 | `0x419f9c` | **COPY** | `(unique, 0x100000d6, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 94 | `0x419fa0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 95 | `0x419fa4` | **CBRANCH** | `` | `(ram, 0x419ffc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x419fa8` | **CALL** | `(unique, 0x1000014e, 8)` | `(ram, 0x32cef0, 8)` | Direct function call |
| 97 | `0x419fa8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x419fa8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x419fa8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x419fa8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x419fa8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000014e, 8)` | Type cast without changing bit representation |
| 102 | `0x419fb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 103 | `0x419fb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x419fb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x419fb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x419fb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x419fb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 108 | `0x419fb8` | **CBRANCH** | `` | `(ram, 0x419ffc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x419fc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x419fc8` | **COPY** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffff98, 8)` | Direct copy/assignment of a value |
| 111 | `0x419fc8` | **COPY** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffff90, 8)` | Direct copy/assignment of a value |
| 112 | `0x419fcc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325000, 8), (unique, 0x23700, 8), (register, 0x8, 8)` | Direct function call |
| 113 | `0x419fcc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x419fcc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x419fcc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x419fcc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x419fd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 118 | `0x419fd4` | **CBRANCH** | `` | `(ram, 0x419fb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x419fdc` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x419fdc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x419fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x419fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x419fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x419fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x419fe4` | **CALL** | `` | `(ram, 0x3ffe3c, 8), (register, 0x4000, 8), (const, 0x0, 8), (register...` | Direct function call |
| 126 | `0x419fe4` | **SUBPIECE** | `(register, 0x4010, 4)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 127 | `0x419fe4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x419fe4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x419fe4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x419fe4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x419fe8` | **INT_ADD** | `(unique, 0x10000146, 8)` | `(unique, 0x1000013e, 8), (const, 0x38, 8)` | Integer addition |
| 132 | `0x419fe8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x419fe8` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 134 | `0x419fe8` | **CAST** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 135 | `0x419fe8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000146, 8)` | Type cast without changing bit representation |
| 136 | `0x419fec` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b8, 8), (register, 0x4010, 8)` | Integer addition |
| 137 | `0x419ff0` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40a8, 8), (unique, 0x24100, 8)` | Integer subtraction |
| 138 | `0x419ff4` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4010, 8), (register, 0x4040, 8)` | Unsigned integer less-than-or-equal (<=) |
| 139 | `0x419ff8` | **CBRANCH** | `` | `(ram, 0x419fdc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 140 | `0x419ffc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 141 | `0x419ffc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (unique, 0x24100, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x419ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x419ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x419ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x419ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x41a000` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 147 | `0x41a000` | **CBRANCH** | `` | `(ram, 0x419f3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 148 | `0x41a020` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 149 | `0x41a020` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 150 | `0x41a020` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 151 | `0x41a020` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_DIV | Unsigned integer division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar8 | (register, 0x4010, 8) | ? | — | 608 | 619 | 11 |
| uVar8 | (register, 0x4010, 8) | ? | — | 163 | 619 | 456 |
| uVar8 | (register, 0x4010, 8) | ? | — | 301 | 619 | 318 |
| piVar7 | (register, 0x4000, 8) | ? | — | 207 | 960 | 753 |
| uVar10 | (unique, 0x24100, 8) | ? | — | 157 | 690 | 533 |
| uVar10 | (register, 0x40a8, 8) | ? | — | 164 | 690 | 526 |
| uVar10 | (register, 0x40a8, 8) | ? | — | 129 | 690 | 561 |
| lVar9 | (register, 0x4040, 8) | ? | — | 152 | 157 | 5 |
| AVar4 | (register, 0x4000, 4) | ? | — | 57 | 121 | 64 |
| uVar3 | (unique, 0x82f00, 8) | ? | — | 75 | 448 | 373 |
| uVar3 | (unique, 0x82f00, 8) | ? | — | 67 | 448 | 381 |
| uVar3 | (unique, 0x82f00, 8) | ? | — | 70 | 448 | 378 |
| iVar6 | (register, 0x4000, 4) | ? | — | 190 | 196 | 6 |
| iVar6 | (register, 0x4000, 4) | ? | — | 236 | 242 | 6 |
| AVar5 | (register, 0x4000, 4) | ? | — | 117 | 121 | 4 |
| uVar12 | (unique, 0x24100, 8) | ? | — | 305 | 692 | 387 |
| uVar12 | (register, 0x40b8, 8) | ? | — | 130 | 695 | 565 |
| uVar12 | (register, 0x40b8, 8) | ? | — | 107 | 694 | 587 |
| uVar12 | (register, 0x40b8, 8) | ? | — | 692 | 694 | 2 |
| uVar12 | (register, 0x40b8, 8) | ? | — | 305 | 691 | 386 |
| uVar12 | (register, 0x40b8, 8) | ? | — | 164 | 695 | 531 |
| uVar12 | (register, 0x40b8, 8) | ? | — | 153 | 695 | 542 |
| piVar11 | (register, 0x40b0, 8) | ? | — | 47 | 250 | 203 |
| ptr | (register, 0x4000, 8) | ? | — | 298 | 958 | 660 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 777 | 777 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 777 | 786 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 778 | 786 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 778 | 787 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 780 | 784 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 781 | 783 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 340 | 784 | 444 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 782 | 784 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 779 | 787 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 779 | 787 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 784 | 786 | 2 |
| local_60 | (unique, 0x100000ce, 8) | ? | — | 802 | 944 | 142 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 799 | 799 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 799 | 808 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 800 | 808 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 800 | 809 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 802 | 806 | 4 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 803 | 805 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 805 | 806 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 340 | 804 | 464 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 804 | 806 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 801 | 809 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 801 | 809 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 806 | 808 | 2 |
| uVar2 | (unique, 0x48000, 4) | ? | — | 52 | 53 | 1 |
| uVar1 | (unique, 0x47c00, 4) | ? | — | 49 | 50 | 1 |
| uVar1 | (unique, 0x55e00, 4) | ? | — | 77 | 93 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ptr | ALvoid * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| AVar4 | typedef ALuint uint | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| AVar5 | typedef ALuint uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar8 | (register, 0x4010, 8) | 0x419fdc | SUBPIECE@0x419fe4 |
| uVar10 | (register, 0x40a8, 8) | 0x419f80 | INT_SUB@0x419f84, INT_SUB@0x419ff0 |
| uVar3 | (unique, 0x82f00, 8) | 0x419ee8 | INT_RIGHT@0x419ef0 |
| uVar12 | (register, 0x40b8, 8) | 0x419f3c | INT_LESS@0x419f60, INT_SUB@0x419f74, MULTIEQUAL@0x419f80 |
| uVar12 | (register, 0x40b8, 8) | 0x419ffc | MULTIEQUAL@0x419f3c |
| uVar12 | (register, 0x40b8, 8) | 0x419fdc | INT_ADD@0x419fec |
| uVar12 | (register, 0x40b8, 8) | 0x419f80 | INT_SUB@0x419f84, MULTIEQUAL@0x419fdc, MULTIEQUAL@0x419ffc, MULTIEQUAL@0x419ffc, MULTIE... |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x419f3c | INDIRECT@0x419f44 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x419fb0 | COPY@0x419fc8, INDIRECT@0x419fcc, MULTIEQUAL@0x419ffc |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x419fdc | INDIRECT@0x419fe4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x419ffc | MULTIEQUAL@0x419f3c |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x419f3c | INDIRECT@0x419f44 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x419fb0 | MULTIEQUAL@0x419ffc |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x419fdc | INDIRECT@0x419fe4 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x419ffc | MULTIEQUAL@0x419f3c |

### SSA Def-Use Graph

Nodes: 51 | Edges: 131

## Decompiler AST

Nodes: 321 | Edges: 320

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x419e9c | — |
| block_1 | BlockNode | B1 | 0x419edc | — |
| block_2 | BlockNode | B2 | 0x419ee8 | — |
| block_3 | BlockNode | B3 | 0x419ee8 | — |
| block_4 | BlockNode | B4 | 0x419f3c | — |
| block_5 | BlockNode | B5 | 0x41a004 | — |
| block_6 | BlockNode | B6 | 0x419f44 | — |
| block_7 | BlockNode | B7 | 0x419f68 | — |
| block_8 | BlockNode | B8 | 0x419f80 | — |
| block_9 | BlockNode | B9 | 0x419fdc | — |
| block_10 | BlockNode | B10 | 0x419f90 | — |
| block_11 | BlockNode | B11 | 0x419fa8 | — |
| block_12 | BlockNode | B12 | 0x419fb0 | — |
| block_13 | BlockNode | B13 | 0x419fbc | — |
| block_14 | BlockNode | B14 | 0x419ffc | — |
| block_15 | BlockNode | B15 | 0x41a004 | — |
| stmt_0 | StmtNode | assignment | 0x419e9c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x419e9c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x419ec4 | 2 |
| expr_5 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x100000de, 8), (const, 0x16200, 8) | — | — |
| stmt_6 | StmtNode | load | 0x419ec4 | 3 |
| expr_7 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x419ec4 | 4 |
| expr_9 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x419ec4 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e6, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x419ec8 | 6 |
| expr_13 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000ee, 8), (const, 0x34, 8) | — | — |
| stmt_14 | StmtNode | load | 0x419ec8 | 7 |
| expr_15 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x419ec8 | 8 |
| expr_17 | ExprNode | (unique, 0x47e00, 8) (unique, 0x47c00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x419ec8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100000fe, 8), (const, 0x38, 8) | — | — |
| stmt_20 | StmtNode | load | 0x419ec8 | 10 |
| expr_21 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x419ec8 | 11 |
| expr_23 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x419ec8 | 12 |
| expr_25 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x419ec8 | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000f6, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x419ec8 | 14 |
| expr_29 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x419ec8 | 15 |
| expr_31 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000106, 8) | — | — |
| stmt_32 | StmtNode | call | 0x419ecc | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x4155bc, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x419ecc | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x39, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x419ecc | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x39, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x419ecc | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x39, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x419ecc | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x39, 4) | — | — |
| stmt_42 | StmtNode | load | 0x419ed0 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x419ed8 | 22 |
| expr_45 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x419ed8 | 23 |
| expr_47 | ExprNode | None (ram, 0x41a004, 1), (unique, 0x31300, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x419ee0 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (unique, 0x48200, 8), (const, 0x3e8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x419ee8 | 25 |
| expr_51 | ExprNode | (unique, 0x82f00, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x419ee8 | 26 |
| expr_53 | ExprNode | (unique, 0x83000, 1) (unique, 0x47e00, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x419ee8 | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (unique, 0x83000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x419ee8 | 28 |
| expr_57 | ExprNode | (unique, 0x82f00, 8) (register, 0x4040, 8), (unique, 0x47e00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x419ee8 | 29 |
| expr_59 | ExprNode | (unique, 0x82f00, 8) (unique, 0x82f00, 8), (unique, 0x82f00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x419ef0 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (unique, 0x82f00, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x419ef8 | 31 |
| expr_63 | ExprNode | (unique, 0x55e00, 4) (register, 0x4040, 4), (const, 0xf4240, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x419ef8 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x419f00 | 33 |
| expr_67 | ExprNode | (unique, 0x50c00, 4) (unique, 0x55e00, 4), (const, 0x9, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x419f04 | 34 |
| expr_69 | ExprNode | (unique, 0x85000, 8) (unique, 0x50c00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x419f04 | 35 |
| expr_71 | ExprNode | (register, 0x4050, 8) (unique, 0x85000, 8), (const, 0x44b83, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x419f14 | 36 |
| expr_73 | ExprNode | (unique, 0x55700, 4) (unique, 0x55e00, 4), (unique, 0x1000004e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x419f14 | 37 |
| expr_75 | ExprNode | (register, 0x40c0, 8) (unique, 0x55700, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x419f14 | 38 |
| expr_77 | ExprNode | (register, 0x4050, 4) (unique, 0x100000c6, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x419f14 | 39 |
| expr_79 | ExprNode | (unique, 0x1000004e, 4) (register, 0x4050, 4), (const, 0xc4653600, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x419f14 | 40 |
| expr_81 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4050, 8), (const, 0x27, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x419f28 | 41 |
| expr_83 | ExprNode | (unique, 0x85000, 8) (register, 0x4040, 8), (const, 0xffffffff, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x419f30 | 42 |
| expr_85 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x419f34 | 43 |
| expr_87 | ExprNode | (register, 0x40c8, 8) (unique, 0x85000, 8), (const, 0x3e8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x419f3c | 44 |
| expr_89 | ExprNode | (unique, 0x10000116, 8) (unique, 0x1000010e, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | load | 0x419f3c | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x419f3c | 46 |
| expr_93 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x419f3c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x419f3c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x419f3c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x419f3c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x419f3c | 51 |
| expr_103 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x419f3c | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000116, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x419f40 | 53 |
| expr_107 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x419f40 | 54 |
| expr_109 | ExprNode | None (ram, 0x41a004, 1), (unique, 0x31500, 1) | — | — |
| stmt_110 | StmtNode | call | 0x419f44 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (ram, 0x4155bc, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x419f44 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x75, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x419f44 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x75, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x419f44 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x75, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x419f44 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x75, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x419f48 | 60 |
| expr_121 | ExprNode | (unique, 0x10000126, 8) (unique, 0x1000011e, 8), (const, 0x34, 8) | — | — |
| stmt_122 | StmtNode | load | 0x419f48 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x419f48 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x419f48 | 63 |
| expr_127 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x419f48 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000126, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x419f4c | 65 |
| expr_131 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x419f4c | 66 |
| expr_133 | ExprNode | (register, 0x4048, 8) (unique, 0x79a00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x419f50 | 67 |
| expr_135 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x419f5c | 68 |
| expr_137 | ExprNode | (register, 0x40a8, 8) (register, 0x4048, 8), (const, 0x3e8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x419f60 | 69 |
| expr_139 | ExprNode | (register, 0x105, 1) (register, 0x40a8, 8), (register, 0x40b8, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x419f64 | 70 |
| expr_141 | ExprNode | None (ram, 0x419f80, 1), (register, 0x105, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x419f68 | 71 |
| expr_143 | ExprNode | (unique, 0x7ff00, 8) (register, 0x4040, 8), (const, 0x1d, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x419f70 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (unique, 0x7ff00, 8), (const, 0x7d, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x419f74 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x40b8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x419f78 | 74 |
| expr_149 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x419f7c | 75 |
| expr_151 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x419f80 | 76 |
| expr_153 | ExprNode | (unique, 0x10000136, 8) (unique, 0x1000012e, 8), (const, 0x38, 8) | — | — |
| stmt_154 | StmtNode | load | 0x419f80 | 77 |
| expr_155 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x419f80 | 78 |
| expr_157 | ExprNode | (register, 0x4010, 8) (unique, 0x48f00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x419f80 | 79 |
| expr_159 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x24100, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x419f80 | 80 |
| expr_161 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x419f80 | 81 |
| expr_163 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x419f80 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000136, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x419f84 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (register, 0x40a8, 8), (register, 0x40b8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x419f88 | 84 |
| expr_169 | ExprNode | (register, 0x105, 1) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x419f8c | 85 |
| expr_171 | ExprNode | None (ram, 0x419fdc, 1), (register, 0x105, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x419f90 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_174 | StmtNode | call | 0x419f9c | 87 |
| expr_175 | ExprNode | (register, 0x4000, 4) (ram, 0x325000, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_176 | StmtNode | assignment | 0x419f9c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xbe, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x419f9c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xbe, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x419f9c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x100000ce, 8), (const, 0xbe, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x419f9c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffa8, 8) (unique, 0x100000d6, 8), (const, 0xbe, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x419f9c | 92 |
| expr_185 | ExprNode | (unique, 0x100000ce, 8) (register, 0x40c8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x419f9c | 93 |
| expr_187 | ExprNode | (unique, 0x100000d6, 8) (register, 0x40c0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x419fa0 | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x419fa4 | 95 |
| expr_191 | ExprNode | None (ram, 0x419ffc, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | call | 0x419fa8 | 96 |
| expr_193 | ExprNode | (unique, 0x1000014e, 8) (ram, 0x32cef0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x419fa8 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xcc, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x419fa8 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xcc, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x419fa8 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xcc, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x419fa8 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xcc, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x419fa8 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (unique, 0x1000014e, 8) | — | — |
| stmt_204 | StmtNode | load | 0x419fb0 | 102 |
| expr_205 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x419fb0 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x419fb0 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x419fb0 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x419fb0 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x419fb4 | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x419fb8 | 108 |
| expr_217 | ExprNode | None (ram, 0x419ffc, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x419fc0 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x419fc8 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x419fc8 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffff90, 8) | — | — |
| stmt_224 | StmtNode | call | 0x419fcc | 112 |
| expr_225 | ExprNode | (register, 0x4000, 4) (ram, 0x325000, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_226 | StmtNode | assignment | 0x419fcc | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xec, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x419fcc | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xec, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x419fcc | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xec, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x419fcc | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xec, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x419fd0 | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x419fd4 | 118 |
| expr_237 | ExprNode | None (ram, 0x419fb0, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x419fdc | 119 |
| expr_239 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x419fdc | 120 |
| expr_241 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x24100, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x419fdc | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x419fdc | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x419fdc | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x419fdc | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | call | 0x419fe4 | 125 |
| expr_251 | ExprNode | None (ram, 0x3ffe3c, 8), (register, 0x4000, 8), (const, 0x0, 8), (register, 0... | — | — |
| stmt_252 | StmtNode | assignment | 0x419fe4 | 126 |
| expr_253 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x419fe4 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x12a, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x419fe4 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x12a, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x419fe4 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x12a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x419fe4 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x12a, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x419fe8 | 131 |
| expr_263 | ExprNode | (unique, 0x10000146, 8) (unique, 0x1000013e, 8), (const, 0x38, 8) | — | — |
| stmt_264 | StmtNode | load | 0x419fe8 | 132 |
| expr_265 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x419fe8 | 133 |
| expr_267 | ExprNode | (register, 0x4010, 8) (unique, 0x48f00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x419fe8 | 134 |
| expr_269 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x419fe8 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000146, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x419fec | 136 |
| expr_273 | ExprNode | (unique, 0x24100, 8) (register, 0x40b8, 8), (register, 0x4010, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x419ff0 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (register, 0x40a8, 8), (unique, 0x24100, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x419ff4 | 138 |
| expr_277 | ExprNode | (register, 0x105, 1) (register, 0x4010, 8), (register, 0x4040, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x419ff8 | 139 |
| expr_279 | ExprNode | None (ram, 0x419fdc, 1), (register, 0x105, 1) | — | — |
| stmt_280 | StmtNode | load | 0x419ffc | 140 |
| expr_281 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x419ffc | 141 |
| expr_283 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8), (unique, ... | — | — |
| stmt_284 | StmtNode | assignment | 0x419ffc | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x419ffc | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x419ffc | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x419ffc | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x41a000 | 146 |
| expr_293 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x41a000 | 147 |
| expr_295 | ExprNode | None (ram, 0x419f3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_296 | StmtNode | return | 0x41a020 | 148 |
| expr_297 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x41a020 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x41a020 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | return | 0x41a020 | 151 |
| expr_303 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x419e9c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x419e9c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x419ec4 | (unique, 0x100000e6, 8) = (unique, 0x100000de, 8) + (const, 0x16200, 8) | (unique, 0x100000e6, 8) | (unique, 0x100000de, 8), (const, 0x16200, 8) | exact |
| 3 | 0x419ec4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x419ec4 | (unique, 0x100000de, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x419ec4 | (unique, 0xe300, 8) = cast((unique, 0x100000e6, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e6, 8) | inferred |
| 6 | 0x419ec8 | (unique, 0x100000f6, 8) = (unique, 0x100000ee, 8) + (const, 0x34, 8) | (unique, 0x100000f6, 8) | (unique, 0x100000ee, 8), (const, 0x34, 8) | exact |
| 7 | 0x419ec8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 8 | 0x419ec8 | (unique, 0x47e00, 8) = int_zext((unique, 0x47c00, 4)) | (unique, 0x47e00, 8) | (unique, 0x47c00, 4) | inferred |
| 9 | 0x419ec8 | (unique, 0x10000106, 8) = (unique, 0x100000fe, 8) + (const, 0x38, 8) | (unique, 0x10000106, 8) | (unique, 0x100000fe, 8), (const, 0x38, 8) | exact |
| 10 | 0x419ec8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 11 | 0x419ec8 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 12 | 0x419ec8 | (unique, 0x100000ee, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x419ec8 | (unique, 0xef00, 8) = cast((unique, 0x100000f6, 8)) | (unique, 0xef00, 8) | (unique, 0x100000f6, 8) | inferred |
| 14 | 0x419ec8 | (unique, 0x100000fe, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x419ec8 | (unique, 0x47f00, 8) = cast((unique, 0x10000106, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000106, 8) | inferred |
| 16 | 0x419ecc | (register, 0x4000, 4) = (ram, 0x4155bc, 8)() | (register, 0x4000, 4) | (ram, 0x4155bc, 8) | inferred |
| 17 | 0x419ecc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x39, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x39, 4) | inferred |
| 18 | 0x419ecc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x39, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x39, 4) | inferred |
| 19 | 0x419ecc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x39, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x39, 4) | inferred |
| 20 | 0x419ecc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x39, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x39, 4) | inferred |
| 21 | 0x419ed0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 22 | 0x419ed8 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 23 | 0x419ed8 | if ((unique, 0x31300, 1)) goto (ram, 0x41a004, 1) |  | (ram, 0x41a004, 1), (unique, 0x31300, 1) | inferred |
| 24 | 0x419ee0 | (register, 0x4040, 8) = int_mult((unique, 0x48200, 8), (const, 0x3e8, 8)) | (register, 0x4040, 8) | (unique, 0x48200, 8), (const, 0x3e8, 8) | inferred |
| 25 | 0x419ee8 | (unique, 0x82f00, 8) = copy((const, 0x0, 8)) | (unique, 0x82f00, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x419ee8 | (unique, 0x83000, 1) = int_notequal((unique, 0x47e00, 8), (const, 0x0, 8)) | (unique, 0x83000, 1) | (unique, 0x47e00, 8), (const, 0x0, 8) | inferred |
| 27 | 0x419ee8 | if ((unique, 0x83000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x83000, 1) | inferred |
| 28 | 0x419ee8 | (unique, 0x82f00, 8) = int_div((register, 0x4040, 8), (unique, 0x47e00, 8)) | (unique, 0x82f00, 8) | (register, 0x4040, 8), (unique, 0x47e00, 8) | inferred |
| 29 | 0x419ee8 | (unique, 0x82f00, 8) = phi((unique, 0x82f00, 8), (unique, 0x82f00, 8)) | (unique, 0x82f00, 8) | (unique, 0x82f00, 8), (unique, 0x82f00, 8) | inferred |
| 30 | 0x419ef0 | (register, 0x4040, 8) = int_right((unique, 0x82f00, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x82f00, 8), (const, 0x1, 8) | inferred |
| 31 | 0x419ef8 | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (const, 0xf4240, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (const, 0xf4240, 4) | inferred |
| 32 | 0x419ef8 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 33 | 0x419f00 | (unique, 0x50c00, 4) = int_right((unique, 0x55e00, 4), (const, 0x9, 4)) | (unique, 0x50c00, 4) | (unique, 0x55e00, 4), (const, 0x9, 4) | inferred |
| 34 | 0x419f04 | (unique, 0x85000, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0x85000, 8) | (unique, 0x50c00, 4) | inferred |
| 35 | 0x419f04 | (register, 0x4050, 8) = int_mult((unique, 0x85000, 8), (const, 0x44b83, 8)) | (register, 0x4050, 8) | (unique, 0x85000, 8), (const, 0x44b83, 8) | inferred |
| 36 | 0x419f14 | (unique, 0x55700, 4) = (unique, 0x55e00, 4) + (unique, 0x1000004e, 4) | (unique, 0x55700, 4) | (unique, 0x55e00, 4), (unique, 0x1000004e, 4) | exact |
| 37 | 0x419f14 | (register, 0x40c0, 8) = int_zext((unique, 0x55700, 4)) | (register, 0x40c0, 8) | (unique, 0x55700, 4) | inferred |
| 38 | 0x419f14 | (register, 0x4050, 4) = subpiece((unique, 0x100000c6, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (unique, 0x100000c6, 8), (const, 0x0, 4) | inferred |
| 39 | 0x419f14 | (unique, 0x1000004e, 4) = int_mult((register, 0x4050, 4), (const, 0xc4653600, 4)) | (unique, 0x1000004e, 4) | (register, 0x4050, 4), (const, 0xc4653600, 4) | inferred |
| 40 | 0x419f14 | (unique, 0x100000c6, 8) = int_right((register, 0x4050, 8), (const, 0x27, 4)) | (unique, 0x100000c6, 8) | (register, 0x4050, 8), (const, 0x27, 4) | inferred |
| 41 | 0x419f28 | (unique, 0x85000, 8) = int_and((register, 0x4040, 8), (const, 0xffffffff, 8)) | (unique, 0x85000, 8) | (register, 0x4040, 8), (const, 0xffffffff, 8) | inferred |
| 42 | 0x419f30 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 43 | 0x419f34 | (register, 0x40c8, 8) = int_div((unique, 0x85000, 8), (const, 0x3e8, 8)) | (register, 0x40c8, 8) | (unique, 0x85000, 8), (const, 0x3e8, 8) | inferred |
| 44 | 0x419f3c | (unique, 0x10000116, 8) = (unique, 0x1000010e, 8) + (const, 0x4, 8) | (unique, 0x10000116, 8) | (unique, 0x1000010e, 8), (const, 0x4, 8) | exact |
| 45 | 0x419f3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 46 | 0x419f3c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 47 | 0x419f3c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 48 | 0x419f3c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 49 | 0x419f3c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 50 | 0x419f3c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 51 | 0x419f3c | (unique, 0x1000010e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x419f3c | (unique, 0xbc00, 8) = cast((unique, 0x10000116, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000116, 8) | inferred |
| 53 | 0x419f40 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 54 | 0x419f40 | if ((unique, 0x31500, 1)) goto (ram, 0x41a004, 1) |  | (ram, 0x41a004, 1), (unique, 0x31500, 1) | inferred |
| 55 | 0x419f44 | (register, 0x4000, 4) = (ram, 0x4155bc, 8)() | (register, 0x4000, 4) | (ram, 0x4155bc, 8) | inferred |
| 56 | 0x419f44 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x75, 4) | inferred |
| 57 | 0x419f44 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x75, 4) | inferred |
| 58 | 0x419f44 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x75, 4) | inferred |
| 59 | 0x419f44 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x75, 4) | inferred |
| 60 | 0x419f48 | (unique, 0x10000126, 8) = (unique, 0x1000011e, 8) + (const, 0x34, 8) | (unique, 0x10000126, 8) | (unique, 0x1000011e, 8), (const, 0x34, 8) | exact |
| 61 | 0x419f48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x419f48 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 63 | 0x419f48 | (unique, 0x1000011e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8) | inferred |
| 64 | 0x419f48 | (unique, 0xc000, 8) = cast((unique, 0x10000126, 8)) | (unique, 0xc000, 8) | (unique, 0x10000126, 8) | inferred |
| 65 | 0x419f4c | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (register, 0x4000, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | exact |
| 66 | 0x419f4c | (register, 0x4048, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4048, 8) | (unique, 0x79a00, 4) | inferred |
| 67 | 0x419f50 | (register, 0x4048, 8) = int_mult((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 68 | 0x419f5c | (register, 0x40a8, 8) = int_div((register, 0x4048, 8), (const, 0x3e8, 8)) | (register, 0x40a8, 8) | (register, 0x4048, 8), (const, 0x3e8, 8) | inferred |
| 69 | 0x419f60 | (register, 0x105, 1) = int_less((register, 0x40a8, 8), (register, 0x40b8, 8)) | (register, 0x105, 1) | (register, 0x40a8, 8), (register, 0x40b8, 8) | inferred |
| 70 | 0x419f64 | if ((register, 0x105, 1)) goto (ram, 0x419f80, 1) |  | (ram, 0x419f80, 1), (register, 0x105, 1) | inferred |
| 71 | 0x419f68 | (unique, 0x7ff00, 8) = int_left((register, 0x4040, 8), (const, 0x1d, 8)) | (unique, 0x7ff00, 8) | (register, 0x4040, 8), (const, 0x1d, 8) | inferred |
| 72 | 0x419f70 | (register, 0x4040, 8) = int_div((unique, 0x7ff00, 8), (const, 0x7d, 8)) | (register, 0x4040, 8) | (unique, 0x7ff00, 8), (const, 0x7d, 8) | inferred |
| 73 | 0x419f74 | (register, 0x4040, 8) = (register, 0x4040, 8) - (register, 0x40b8, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x40b8, 8) | exact |
| 74 | 0x419f78 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 75 | 0x419f7c | (unique, 0x24100, 8) = (register, 0x4040, 8) + (register, 0x40a8, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40a8, 8) | exact |
| 76 | 0x419f80 | (unique, 0x10000136, 8) = (unique, 0x1000012e, 8) + (const, 0x38, 8) | (unique, 0x10000136, 8) | (unique, 0x1000012e, 8), (const, 0x38, 8) | exact |
| 77 | 0x419f80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x419f80 | (register, 0x4010, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4010, 8) | (unique, 0x48f00, 4) | inferred |
| 79 | 0x419f80 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x24100, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x24100, 8) | inferred |
| 80 | 0x419f80 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 81 | 0x419f80 | (unique, 0x1000012e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8) | inferred |
| 82 | 0x419f80 | (unique, 0xc000, 8) = cast((unique, 0x10000136, 8)) | (unique, 0xc000, 8) | (unique, 0x10000136, 8) | inferred |
| 83 | 0x419f84 | (register, 0x4040, 8) = (register, 0x40a8, 8) - (register, 0x40b8, 8) | (register, 0x4040, 8) | (register, 0x40a8, 8), (register, 0x40b8, 8) | exact |
| 84 | 0x419f88 | (register, 0x105, 1) = int_less((register, 0x4040, 8), (register, 0x4010, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 85 | 0x419f8c | if ((register, 0x105, 1)) goto (ram, 0x419fdc, 1) |  | (ram, 0x419fdc, 1), (register, 0x105, 1) | inferred |
| 86 | 0x419f90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 87 | 0x419f9c | (register, 0x4000, 4) = (ram, 0x325000, 8)((unique, 0x23700, 8), (register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x325000, 8), (unique, 0x23700, 8), (register, 0x8, 8) | inferred |
| 88 | 0x419f9c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xbe, 4) | inferred |
| 89 | 0x419f9c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xbe, 4) | inferred |
| 90 | 0x419f9c | (stack, 0xffffffffffffffa0, 8) = indirect((unique, 0x100000ce, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x100000ce, 8), (const, 0xbe, 4) | inferred |
| 91 | 0x419f9c | (stack, 0xffffffffffffffa8, 8) = indirect((unique, 0x100000d6, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x100000d6, 8), (const, 0xbe, 4) | inferred |
| 92 | 0x419f9c | (unique, 0x100000ce, 8) = copy((register, 0x40c8, 8)) | (unique, 0x100000ce, 8) | (register, 0x40c8, 8) | inferred |
| 93 | 0x419f9c | (unique, 0x100000d6, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100000d6, 8) | (register, 0x40c0, 8) | inferred |
| 94 | 0x419fa0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 95 | 0x419fa4 | if ((register, 0x108, 1)) goto (ram, 0x419ffc, 1) |  | (ram, 0x419ffc, 1), (register, 0x108, 1) | inferred |
| 96 | 0x419fa8 | (unique, 0x1000014e, 8) = (ram, 0x32cef0, 8)() | (unique, 0x1000014e, 8) | (ram, 0x32cef0, 8) | inferred |
| 97 | 0x419fa8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xcc, 4) | inferred |
| 98 | 0x419fa8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xcc, 4) | inferred |
| 99 | 0x419fa8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xcc, 4) | inferred |
| 100 | 0x419fa8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xcc, 4) | inferred |
| 101 | 0x419fa8 | (register, 0x4000, 8) = cast((unique, 0x1000014e, 8)) | (register, 0x4000, 8) | (unique, 0x1000014e, 8) | inferred |
| 102 | 0x419fb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 103 | 0x419fb0 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 104 | 0x419fb0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 105 | 0x419fb0 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 106 | 0x419fb0 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 107 | 0x419fb4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 108 | 0x419fb8 | if ((register, 0x108, 1)) goto (ram, 0x419ffc, 1) |  | (ram, 0x419ffc, 1), (register, 0x108, 1) | inferred |
| 109 | 0x419fc0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 110 | 0x419fc8 | (stack, 0xffffffffffffffa8, 8) = copy((stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffff98, 8) | inferred |
| 111 | 0x419fc8 | (stack, 0xffffffffffffffa0, 8) = copy((stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffff90, 8) | inferred |
| 112 | 0x419fcc | (register, 0x4000, 4) = (ram, 0x325000, 8)((unique, 0x23700, 8), (register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x325000, 8), (unique, 0x23700, 8), (register, 0x8, 8) | inferred |
| 113 | 0x419fcc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xec, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xec, 4) | inferred |
| 114 | 0x419fcc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xec, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xec, 4) | inferred |
| 115 | 0x419fcc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xec, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xec, 4) | inferred |
| 116 | 0x419fcc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xec, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xec, 4) | inferred |
| 117 | 0x419fd0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 118 | 0x419fd4 | if ((register, 0x108, 1)) goto (ram, 0x419fb0, 1) |  | (ram, 0x419fb0, 1), (register, 0x108, 1) | inferred |
| 119 | 0x419fdc | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 120 | 0x419fdc | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x24100, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x24100, 8) | inferred |
| 121 | 0x419fdc | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 122 | 0x419fdc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 123 | 0x419fdc | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 124 | 0x419fdc | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 125 | 0x419fe4 | (ram, 0x3ffe3c, 8)((register, 0x4000, 8), (const, 0x0, 8), (register, 0x4010, 4)) |  | (ram, 0x3ffe3c, 8), (register, 0x4000, 8), (const, 0x0, 8), (regist... | inferred |
| 126 | 0x419fe4 | (register, 0x4010, 4) = subpiece((register, 0x4010, 8), (const, 0x0, 4)) | (register, 0x4010, 4) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 127 | 0x419fe4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x12a, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x12a, 4) | inferred |
| 128 | 0x419fe4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x12a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x12a, 4) | inferred |
| 129 | 0x419fe4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x12a, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x12a, 4) | inferred |
| 130 | 0x419fe4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x12a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x12a, 4) | inferred |
| 131 | 0x419fe8 | (unique, 0x10000146, 8) = (unique, 0x1000013e, 8) + (const, 0x38, 8) | (unique, 0x10000146, 8) | (unique, 0x1000013e, 8), (const, 0x38, 8) | exact |
| 132 | 0x419fe8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x419fe8 | (register, 0x4010, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4010, 8) | (unique, 0x48f00, 4) | inferred |
| 134 | 0x419fe8 | (unique, 0x1000013e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8) | inferred |
| 135 | 0x419fe8 | (unique, 0xc000, 8) = cast((unique, 0x10000146, 8)) | (unique, 0xc000, 8) | (unique, 0x10000146, 8) | inferred |
| 136 | 0x419fec | (unique, 0x24100, 8) = (register, 0x40b8, 8) + (register, 0x4010, 8) | (unique, 0x24100, 8) | (register, 0x40b8, 8), (register, 0x4010, 8) | exact |
| 137 | 0x419ff0 | (register, 0x4040, 8) = (register, 0x40a8, 8) - (unique, 0x24100, 8) | (register, 0x4040, 8) | (register, 0x40a8, 8), (unique, 0x24100, 8) | exact |
| 138 | 0x419ff4 | (register, 0x105, 1) = int_lessequal((register, 0x4010, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (register, 0x4010, 8), (register, 0x4040, 8) | inferred |
| 139 | 0x419ff8 | if ((register, 0x105, 1)) goto (ram, 0x419fdc, 1) |  | (ram, 0x419fdc, 1), (register, 0x105, 1) | inferred |
| 140 | 0x419ffc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 141 | 0x419ffc | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8), (unique, 0x24100, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8), (unique, 0x24100, 8),... | inferred |
| 142 | 0x419ffc | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 143 | 0x419ffc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 144 | 0x419ffc | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 145 | 0x419ffc | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 146 | 0x41a000 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 147 | 0x41a000 | if ((unique, 0x31500, 1)) goto (ram, 0x419f3c, 1) |  | (ram, 0x419f3c, 1), (unique, 0x31500, 1) | inferred |
| 148 | 0x41a020 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 149 | 0x41a020 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 150 | 0x41a020 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 151 | 0x41a020 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined1[16] | local | 0 | 0 | 0 |
| -96 | local_60 | undefined1[16] | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x419e9c\n0x419ed8"]
    BB1["Block 1\n0x419edc\n0x419ee8"]
    BB2["Block 2\n0x419ee8\n0x419ee8"]
    BB3["Block 3\n0x419ee8\n0x419f38"]
    BB4["Block 4\n0x419f3c\n0x419f40"]
    BB5["Block 5\n0x41a004\n0x41a020"]
    BB6["Block 6\n0x419f44\n0x419f64"]
    BB7["Block 7\n0x419f68\n0x419f7c"]
    BB8["Block 8\n0x419f80\n0x419f8c"]
    BB9["Block 9\n0x419fdc\n0x419ff8"]
    BB10["Block 10\n0x419f90\n0x419fa4"]
    BB11["Block 11\n0x419fa8\n0x419fac"]
    BB12["Block 12\n0x419fb0\n0x419fb8"]
    BB13["Block 13\n0x419fbc\n0x419fd4"]
    BB14["Block 14\n0x419ffc\n0x41a000"]
    BB15["Block 15\n0x41a004\n0x41a020"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB15
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB12
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x419e9c | 0x419ed8 | 0 | 2 |
| 1 | 0x419edc | 0x419ee8 | 1 | 2 |
| 2 | 0x419ee8 | 0x419ee8 | 1 | 1 |
| 3 | 0x419ee8 | 0x419f38 | 2 | 1 |
| 4 | 0x419f3c | 0x419f40 | 2 | 2 |
| 5 | 0x41a004 | 0x41a020 | 1 | 0 |
| 6 | 0x419f44 | 0x419f64 | 1 | 2 |
| 7 | 0x419f68 | 0x419f7c | 1 | 1 |
| 8 | 0x419f80 | 0x419f8c | 2 | 2 |
| 9 | 0x419fdc | 0x419ff8 | 2 | 2 |
| 10 | 0x419f90 | 0x419fa4 | 1 | 2 |
| 11 | 0x419fa8 | 0x419fac | 1 | 1 |
| 12 | 0x419fb0 | 0x419fb8 | 2 | 2 |
| 13 | 0x419fbc | 0x419fd4 | 1 | 2 |
| 14 | 0x419ffc | 0x41a000 | 4 | 2 |
| 15 | 0x41a004 | 0x41a020 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x419e9c\n0x419edb"]
    BB1["Block 1\n0x419edc\n0x419f3b"]
    BB2["Block 2\n0x419f3c\n0x419f43"]
    BB3["Block 3\n0x419f44\n0x419f67"]
    BB4["Block 4\n0x419f68\n0x419f7f"]
    BB5["Block 5\n0x419f80\n0x419f8f"]
    BB6["Block 6\n0x419f90\n0x419fa7"]
    BB7["Block 7\n0x419fa8\n0x419faf"]
    BB8["Block 8\n0x419fb0\n0x419fbb"]
    BB9["Block 9\n0x419fbc\n0x419fd7"]
    BB10["Block 10\n0x419fd8\n0x419fdb"]
    BB11["Block 11\n0x419fdc\n0x419ffb"]
    BB12["Block 12\n0x419ffc\n0x41a003"]
    BB13["Block 13\n0x41a004\n0x41a023"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB2
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x419e9c | 0x419edb | 16 |
| 1 | 0x419edc | 0x419f3b | 24 |
| 2 | 0x419f3c | 0x419f43 | 2 |
| 3 | 0x419f44 | 0x419f67 | 9 |
| 4 | 0x419f68 | 0x419f7f | 6 |
| 5 | 0x419f80 | 0x419f8f | 4 |
| 6 | 0x419f90 | 0x419fa7 | 6 |
| 7 | 0x419fa8 | 0x419faf | 2 |
| 8 | 0x419fb0 | 0x419fbb | 3 |
| 9 | 0x419fbc | 0x419fd7 | 7 |
| 10 | 0x419fd8 | 0x419fdb | 1 |
| 11 | 0x419fdc | 0x419ffb | 8 |
| 12 | 0x419ffc | 0x41a003 | 2 |
| 13 | 0x41a004 | 0x41a023 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 8 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ptr | ALvoid * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4155bc, 8) |
| call_arg | callee: (ram, 0x4155bc, 8) |
| call_arg | callee: (ram, 0x325000, 8) |
| call_arg | callee: (ram, 0x32cef0, 8) |
| call_arg | callee: (ram, 0x325000, 8) |
| call_arg | callee: (ram, 0x3ffe3c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NullProc["NullProc"]
    timeGetTime_callee["timeGetTime"]
    NullProc -->|"call"| timeGetTime_callee
    timeGetTime_callee["timeGetTime"]
    NullProc -->|"call"| timeGetTime_callee
    nanosleep_callee["nanosleep"]
    NullProc -->|"call"| nanosleep_callee
    __errno_callee["__errno"]
    NullProc -->|"call"| __errno_callee
    nanosleep_callee["nanosleep"]
    NullProc -->|"call"| nanosleep_callee
    aluMixData_callee["aluMixData"]
    NullProc -->|"call"| aluMixData_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `timeGetTime` | `—` | `0x4155bc` | `0x419ecc` | No | No |  |
| `timeGetTime` | `—` | `0x4155bc` | `0x419f44` | No | No |  |
| `nanosleep` | `<EXTERNAL>` | `0x325000` | `0x419f9c` | No | Yes | nanosleep |
| `__errno` | `<EXTERNAL>` | `0x32cef0` | `0x419fa8` | No | Yes | __errno |
| `nanosleep` | `<EXTERNAL>` | `0x325000` | `0x419fcc` | No | Yes | nanosleep |
| `aluMixData` | `—` | `0x3ffe3c` | `0x419fe4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cd98` | — | — | INDIRECTION | No | Yes |
| `0x8a0630` | — | — | DATA | No | Yes |
| `0x419e24` | null_start_playback | — | PARAM | No | Yes |
