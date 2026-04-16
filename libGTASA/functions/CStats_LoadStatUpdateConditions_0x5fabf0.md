# Function: `LoadStatUpdateConditions`

> **Qualified Name:** `CStats::LoadStatUpdateConditions`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fabf0` |
| **Signature** | `void LoadStatUpdateConditions(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 94 |
| **Body Range** | `0x5fabf0` .. `0x5fad67` |

## Function Metadata

**Comment:**

Stats.cpp:1987
DWARF DIE: a976e3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fabf0
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void LoadStatUpdateConditions(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: SetDir @ 0x319540 | CFileMgr
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: LoadLine @ 0x329ed0 | CFileLoader
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: uint | uint
 * TYPE: float | float
 */

/* Stats.cpp:1987
   DWARF DIE: a976e3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStats::LoadStatUpdateConditions(void)

{
  long lVar1;
  int iVar2;
  int32 iVar3;
  u_native fid;
  char *param0;
  bool8 bVar4;
  uint8 uVar5;
  uint uVar6;
  int local_d4;
  float local_d0;
  char acStack_cc [8];
  char acStack_c4 [12];
  char acStack_b8 [80];
  long local_68;
  
                    /* Unresolved local var: char[80] name@[DW_OP_breg31(sp): +40]
                       Unresolved local var: char[9] cond@[DW_OP_breg31(sp): +28]
                       Unresolved local var: char[8] textid@[DW_OP_breg31(sp): +20]
                       Unresolved local var: float value@[???]
                       Unresolved local var: int32 num@[???]
                       Unresolved local var: u_native fid@[???]
                       Unresolved local var: uint32 c@[???]
                       Unresolved local var: char * pLine@[???] */
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_d4 = 0;
  local_d0 = 0.0;
  CFileMgr::SetDir("");
  fid = CFileMgr::OpenFile("DATA\\STATDISP.DAT","rb");
  TotalNumStatMessages = 0;
  param0 = CFileLoader::LoadLine(fid);
  uVar6 = 0;
  do {
    if (param0 == (char *)0x0) {
      TotalNumStatMessages = uVar6;
      iVar3 = CFileMgr::CloseFile(fid);
      if (*(long *)(lVar1 + 0x28) == local_68) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(iVar3);
    }
    if ((*param0 != '#') && (*param0 != '\0')) {
      sscanf(param0,"%d %s %s %f %s",&local_d4,acStack_b8,acStack_c4,(double *)&local_d0,acStack_cc)
      ;
      StatMessage[uVar6].stat_num = (uint16)local_d4;
      iVar2 = strcmp(acStack_c4,"lessthan");
      if (iVar2 == 0) {
        uVar5 = '\0';
        bVar4 = '\x01';
LAB_005face0:
        StatMessage[uVar6].condition = uVar5;
        StatMessage[uVar6].processed = bVar4;
      }
      else {
        iVar2 = strcmp(acStack_c4,"morethan");
        if (iVar2 == 0) {
          bVar4 = '\0';
          uVar5 = '\x01';
          goto LAB_005face0;
        }
      }
      StatMessage[uVar6].value = local_d0;
      strcpy(StatMessage[uVar6].TextLabel,acStack_cc);
      uVar6 = uVar6 + 1;
    }
    param0 = CFileLoader::LoadLine(fid);
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fac10` | **CALLOTHER** | `(unique, 0x1000005a, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x5fac14` | **INT_ADD** | `(unique, 0x100001ca, 8)` | `(unique, 0x1000005a, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x5fac14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x5fac14` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001ca, 8)` | Type cast without changing bit representation |
| 4 | `0x5fac24` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x5fac24` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x5fac28` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x100000a2, 8)` | Direct function call |
| 7 | `0x5fac28` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5fac28` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5fac28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5fac28` | **INDIRECT** | `(ram, 0xcd6b18, 4)` | `(ram, 0xcd6b18, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5fac28` | **COPY** | `(unique, 0x100000a2, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 12 | `0x5fac3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x10000082, 8), (unique, 0x1000007a, 8)` | Direct function call |
| 13 | `0x5fac3c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5fac3c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5fac3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5fac3c` | **INDIRECT** | `(ram, 0xcd6b18, 4)` | `(ram, 0xcd6b18, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5fac3c` | **COPY** | `(unique, 0x1000007a, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 18 | `0x5fac3c` | **COPY** | `(unique, 0x10000082, 8)` | `(const, 0x851e6d, 8)` | Direct copy/assignment of a value |
| 19 | `0x5fac4c` | **COPY** | `(ram, 0xcd6b18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x5fac50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x5fac50` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5fac50` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5fac50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5fac50` | **INDIRECT** | `(ram, 0xcd6b18, 4)` | `(ram, 0xcd6b18, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5fac54` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x5fac58` | **INT_EQUAL** | `(unique, 0x1000019a, 1)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x5fac58` | **CBRANCH** | `` | `(ram, 0x5fad28, 1), (unique, 0x1000019a, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5fac58` | **MULTIEQUAL** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x5fac58` | **MULTIEQUAL** | `(unique, 0x100001a3, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x5fac58` | **MULTIEQUAL** | `(unique, 0x100001a7, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x5fac58` | **MULTIEQUAL** | `(unique, 0x100001ab, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x5fac58` | **MULTIEQUAL** | `(unique, 0x100001af, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5fac58` | **MULTIEQUAL** | `(unique, 0x100001b7, 4)` | `(ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5fac80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff2c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5fac84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5fac88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5fac8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5fac90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff34, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5fac98` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x1000019b, 8), (unique, 0x1000008a, 8),...` | Direct function call |
| 40 | `0x5fac98` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x100001a7, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5fac98` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x100001ab, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5fac98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100001af, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5fac98` | **INDIRECT** | `(ram, 0xcd6b18, 4)` | `(unique, 0x100001b7, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5fac98` | **COPY** | `(unique, 0x1000008a, 8)` | `(const, 0x851e7f, 8)` | Direct copy/assignment of a value |
| 45 | `0x5fac98` | **CAST** | `(unique, 0x100001d2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 46 | `0x5faca0` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x100001a3, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x5faca0` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x100001a3, 4)` | Zero-extend integer to a larger bit-width |
| 48 | `0x5faca0` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x100001a3, 4)` | Zero-extend integer to a larger bit-width |
| 49 | `0x5faca0` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x100001a3, 4)` | Zero-extend integer to a larger bit-width |
| 50 | `0x5faca0` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x100001a3, 4)` | Zero-extend integer to a larger bit-width |
| 51 | `0x5faca8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5facb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 53 | `0x5facb0` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x5facb0` | **INDIRECT** | `(ram, 0xcd6b18, 4)` | `(ram, 0xcd6b18, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5facb0` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(const, 0x0, 8), (const, 0xcd6318, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5facb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000aa, 8), (register, 0x40d8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x5facb0` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5facb4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000092, 8)` | Direct function call |
| 59 | `0x5facb4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5facb4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5facb4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5facb4` | **INDIRECT** | `(ram, 0xcd6b18, 4)` | `(ram, 0xcd6b18, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5facb4` | **COPY** | `(unique, 0x10000092, 8)` | `(const, 0x851e8e, 8)` | Direct copy/assignment of a value |
| 64 | `0x5facb8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 65 | `0x5facb8` | **CBRANCH** | `` | `(ram, 0x5facd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 66 | `0x5facbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5facc4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x1000009a, 8)` | Direct function call |
| 68 | `0x5facc4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5facc4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5facc4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5facc4` | **INDIRECT** | `(ram, 0xcd6b18, 4)` | `(ram, 0xcd6b18, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5facc4` | **COPY** | `(unique, 0x1000009a, 8)` | `(const, 0x851e97, 8)` | Direct copy/assignment of a value |
| 73 | `0x5facc8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 74 | `0x5facc8` | **CBRANCH** | `` | `(ram, 0x5facec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 75 | `0x5faccc` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 76 | `0x5facd0` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 77 | `0x5facd4` | **BRANCH** | `` | `(ram, 0x5face0, 1)` | Unconditional jump to target address |
| 78 | `0x5facd8` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 79 | `0x5facdc` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 80 | `0x5face0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5face0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5face0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x5face0` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x5face0` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x5face0` | **MULTIEQUAL** | `(ram, 0xcd6b18, 4)` | `(ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x5face4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1)` | Store value to memory address |
| 87 | `0x5face4` | **INDIRECT** | `(ram, 0xcd6b18, 4)` | `(ram, 0xcd6b18, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5face4` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(const, 0x0, 8), (const, 0xcd6318, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5face4` | **PTRADD** | `(unique, 0x1000015a, 8)` | `(unique, 0x100000c2, 8), (register, 0x40d8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x5face4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000015a, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5face8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 92 | `0x5face8` | **INDIRECT** | `(ram, 0xcd6b18, 4)` | `(ram, 0xcd6b18, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5face8` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(const, 0x0, 8), (const, 0xcd6318, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5face8` | **PTRADD** | `(unique, 0x1000016a, 8)` | `(unique, 0x100000b2, 8), (register, 0x40d8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x5face8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5facec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x5facec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x5facec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x5facec` | **MULTIEQUAL** | `(ram, 0xcd6b18, 4)` | `(ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x5facf4` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(const, 0x0, 8), (const, 0xcd6318, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5facf4` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(unique, 0x100000e2, 8), (register, 0x40d8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x5facf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000017a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5facf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff34, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5facfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff30, 4)` | Store value to memory address |
| 105 | `0x5facfc` | **INDIRECT** | `(ram, 0xcd6b18, 4)` | `(ram, 0xcd6b18, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5facfc` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(const, 0x0, 8), (const, 0xcd6318, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5facfc` | **PTRADD** | `(unique, 0x1000018a, 8)` | `(unique, 0x100000d2, 8), (register, 0x40d8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x5facfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5fad00` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 110 | `0x5fad00` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5fad00` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5fad00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5fad00` | **INDIRECT** | `(ram, 0xcd6b18, 4)` | `(ram, 0xcd6b18, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5fad04` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100001a3, 4), (const, 0x1, 4)` | Integer addition |
| 115 | `0x5fad08` | **BRANCH** | `` | `(ram, 0x5fad1c, 1)` | Unconditional jump to target address |
| 116 | `0x5fad0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000019b, 8)` | Load value from memory address |
| 117 | `0x5fad10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| 118 | `0x5fad14` | **CBRANCH** | `` | `(ram, 0x5fad1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x5fad18` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 120 | `0x5fad18` | **CBRANCH** | `` | `(ram, 0x5fac80, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 121 | `0x5fad1c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x100001a3, 4), (unique, 0x100001a3, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x5fad1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x100001a7, 4), (unique, 0x100001a7, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x5fad1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x100001ab, 4), (unique, 0x100001ab, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x5fad1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100001af, 8), (unique, 0x100001af, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x5fad1c` | **MULTIEQUAL** | `(ram, 0xcd6b18, 4)` | `(unique, 0x100001b7, 4), (unique, 0x100001b7, 4), (ram, 0xcd6b18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x5fad20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 127 | `0x5fad20` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5fad20` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5fad20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5fad20` | **INDIRECT** | `(ram, 0xcd6b18, 4)` | `(ram, 0xcd6b18, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5fad30` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 132 | `0x5fad30` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x100001a7, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5fad30` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x100001ab, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5fad30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100001af, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5fad30` | **INDIRECT** | `(ram, 0xcd6b18, 4)` | `(unique, 0x100001c6, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5fad30` | **COPY** | `(unique, 0x100001c6, 4)` | `(unique, 0x100001a3, 4)` | Direct copy/assignment of a value |
| 137 | `0x5fad34` | **INT_ADD** | `(unique, 0x100001da, 8)` | `(unique, 0x1000005a, 8), (const, 0x28, 8)` | Integer addition |
| 138 | `0x5fad34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x5fad34` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001da, 8)` | Type cast without changing bit representation |
| 140 | `0x5fad3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 141 | `0x5fad40` | **CBRANCH** | `` | `(ram, 0x5fad64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 142 | `0x5fad60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 143 | `0x5fad60` | **COPY** | `(ram, 0xcd6b18, 4)` | `(ram, 0xcd6b18, 4)` | Direct copy/assignment of a value |
| 144 | `0x5fad64` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 145 | `0x5fad64` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 146 | `0x5fad64` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5fad64` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5fad64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5fad64` | **INDIRECT** | `(ram, 0xcd6b18, 4)` | `(ram, 0xcd6b18, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5fad64` | **COPY** | `(ram, 0xcd6b18, 4)` | `(ram, 0xcd6b18, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x1000005a, 8) | ? | — | 41 | 364 | 323 |
| iVar2 | (register, 0x4000, 4) | ? | — | 267 | 268 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 279 | 280 | 1 |
| param0 | (unique, 0x1000019b, 8) | ? | — | 93 | 1069 | 976 |
| param0 | (register, 0x4000, 8) | ? | — | 90 | 1069 | 979 |
| param0 | (register, 0x4000, 8) | ? | — | 141 | 1069 | 928 |
| bVar4 | (register, 0x4040, 1) | ? | — | 299 | 1006 | 707 |
| bVar4 | (register, 0x4040, 1) | ? | — | 1004 | 1006 | 2 |
| bVar4 | (register, 0x4040, 1) | ? | — | 1005 | 1006 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 148 | 206 | 58 |
| fid | (register, 0x4000, 8) | ? | — | 81 | 148 | 67 |
| uVar5 | (register, 0x4048, 1) | ? | — | 296 | 1003 | 707 |
| uVar5 | (register, 0x4048, 1) | ? | — | 1001 | 1003 | 2 |
| uVar5 | (register, 0x4048, 1) | ? | — | 1002 | 1003 | 1 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 332 | 773 | 441 |
| uVar6 | (unique, 0x100001a3, 4) | ? | — | 332 | 1084 | 752 |
| uVar6 | (register, 0x40c8, 4) | ? | — | 773 | 1070 | 297 |
| uVar6 | (register, 0x40c8, 4) | ? | — | 770 | 1070 | 300 |
| local_d4 | (unique, 0x100001a7, 4) | ? | — | 792 | 1071 | 279 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 59 | 789 | 730 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 789 | 790 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 790 | 791 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 791 | 1071 | 280 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 442 | 793 | 351 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 793 | 801 | 8 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 794 | 801 | 7 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 800 | 801 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 795 | 800 | 5 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 795 | 799 | 4 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 796 | 799 | 3 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 796 | 1071 | 275 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 797 | 798 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 798 | 798 | 0 |
| local_d0 | (unique, 0x100001ab, 4) | ? | — | 807 | 1072 | 265 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 61 | 804 | 743 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 804 | 805 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 805 | 806 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 806 | 1072 | 266 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 807 | 808 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 808 | 816 | 8 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 809 | 816 | 7 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 815 | 816 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 326 | 815 | 489 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 810 | 814 | 4 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 811 | 814 | 3 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 811 | 1072 | 261 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 812 | 813 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 813 | 813 | 0 |
| local_68 | (unique, 0x100001af, 8) | ? | — | 822 | 1073 | 251 |
| local_68 | (register, 0x4040, 8) | ? | — | 42 | 819 | 777 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 819 | 820 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 820 | 821 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 821 | 1073 | 252 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 822 | 823 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 823 | 831 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 824 | 831 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 830 | 831 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 825 | 830 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 825 | 829 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 826 | 829 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 826 | 1073 | 247 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 157 | 828 | 671 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 828 | 828 | 0 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| param0 | (unique, 0x1000019b, 8) | 0x5fac58 | INT_EQUAL@0x5fac58, LOAD@0x5fad0c, CALL@0x5fac98 |
| bVar4 | (register, 0x4040, 1) | 0x5face0 | STORE@0x5face8 |
| uVar5 | (register, 0x4048, 1) | 0x5face0 | STORE@0x5face4 |
| uVar6 | (unique, 0x100001a3, 4) | 0x5fac58 | INT_ZEXT@0x5faca0, INT_ZEXT@0x5faca0, INT_ZEXT@0x5faca0, INT_ZEXT@0x5faca0, INT_ZEXT@0x... |
| uVar6 | (register, 0x40c8, 4) | 0x5fad1c | MULTIEQUAL@0x5fac58 |
| local_d4 | (unique, 0x100001a7, 4) | 0x5fac58 | INDIRECT@0x5fac98, MULTIEQUAL@0x5fad1c, MULTIEQUAL@0x5fad1c, INDIRECT@0x5fad30 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x5face0 | MULTIEQUAL@0x5facec |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x5facec | INDIRECT@0x5fad00 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x5fad1c | INDIRECT@0x5fad20 |
| local_d0 | (unique, 0x100001ab, 4) | 0x5fac58 | INDIRECT@0x5fac98, MULTIEQUAL@0x5fad1c, MULTIEQUAL@0x5fad1c, INDIRECT@0x5fad30 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5face0 | MULTIEQUAL@0x5facec |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5facec | STORE@0x5facfc, INDIRECT@0x5fad00 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5fad1c | INDIRECT@0x5fad20 |
| local_68 | (unique, 0x100001af, 8) | 0x5fac58 | INDIRECT@0x5fac98, MULTIEQUAL@0x5fad1c, MULTIEQUAL@0x5fad1c, INDIRECT@0x5fad30 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x5face0 | MULTIEQUAL@0x5facec |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x5facec | INDIRECT@0x5fad00 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x5fad1c | INDIRECT@0x5fad20 |

### SSA Def-Use Graph

Nodes: 63 | Edges: 154

## Decompiler AST

Nodes: 317 | Edges: 316

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fabf0 | — |
| block_1 | BlockNode | B1 | 0x5fac58 | — |
| block_2 | BlockNode | B2 | 0x5fad0c | — |
| block_3 | BlockNode | B3 | 0x5fad18 | — |
| block_4 | BlockNode | B4 | 0x5fac80 | — |
| block_5 | BlockNode | B5 | 0x5facd8 | — |
| block_6 | BlockNode | B6 | 0x5facbc | — |
| block_7 | BlockNode | B7 | 0x5faccc | — |
| block_8 | BlockNode | B8 | 0x5face0 | — |
| block_9 | BlockNode | B9 | 0x5facec | — |
| block_10 | BlockNode | B10 | 0x5fad1c | — |
| block_11 | BlockNode | B11 | 0x5fad28 | — |
| block_12 | BlockNode | B12 | 0x5fad64 | — |
| block_13 | BlockNode | B13 | 0x5fad44 | — |
| stmt_0 | StmtNode | call | 0x5fac10 | 0 |
| expr_1 | ExprNode | (unique, 0x1000005a, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5fac14 | 1 |
| expr_3 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x1000005a, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5fac14 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5fac14 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ca, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5fac24 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff2c, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5fac24 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff30, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | call | 0x5fac28 | 6 |
| expr_13 | ExprNode | None (ram, 0x319540, 8), (unique, 0x100000a2, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5fac28 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x3f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5fac28 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x3f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5fac28 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x3f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5fac28 | 10 |
| expr_21 | ExprNode | (ram, 0xcd6b18, 4) (ram, 0xcd6b18, 4), (const, 0x3f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5fac28 | 11 |
| expr_23 | ExprNode | (unique, 0x100000a2, 8) (const, 0x856ffd, 8) | — | — |
| stmt_24 | StmtNode | call | 0x5fac3c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x10000082, 8), (unique, 0... | — | — |
| stmt_26 | StmtNode | assignment | 0x5fac3c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x51, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5fac3c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x51, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5fac3c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x51, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5fac3c | 16 |
| expr_33 | ExprNode | (ram, 0xcd6b18, 4) (ram, 0xcd6b18, 4), (const, 0x51, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5fac3c | 17 |
| expr_35 | ExprNode | (unique, 0x1000007a, 8) (const, 0x83e378, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5fac3c | 18 |
| expr_37 | ExprNode | (unique, 0x10000082, 8) (const, 0x851e6d, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5fac4c | 19 |
| expr_39 | ExprNode | (ram, 0xcd6b18, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | call | 0x5fac50 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5fac50 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x5a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5fac50 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x5a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5fac50 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x5a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5fac50 | 24 |
| expr_49 | ExprNode | (ram, 0xcd6b18, 4) (ram, 0xcd6b18, 4), (const, 0x5a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5fac54 | 25 |
| expr_51 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5fac58 | 26 |
| expr_53 | ExprNode | (unique, 0x1000019a, 1) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x5fac58 | 27 |
| expr_55 | ExprNode | None (ram, 0x5fad28, 1), (unique, 0x1000019a, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5fac58 | 28 |
| expr_57 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5fac58 | 29 |
| expr_59 | ExprNode | (unique, 0x100001a3, 4) (register, 0x40c8, 4), (register, 0x40c8, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5fac58 | 30 |
| expr_61 | ExprNode | (unique, 0x100001a7, 4) (stack, 0xffffffffffffff2c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x5fac58 | 31 |
| expr_63 | ExprNode | (unique, 0x100001ab, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xfffffffffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x5fac58 | 32 |
| expr_65 | ExprNode | (unique, 0x100001af, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xfffffffffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x5fac58 | 33 |
| expr_67 | ExprNode | (unique, 0x100001b7, 4) (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5fac80 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff2c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5fac84 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5fac88 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5fac8c | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5fac90 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff34, 8) | — | — |
| stmt_78 | StmtNode | call | 0x5fac98 | 39 |
| expr_79 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x1000019b, 8), (unique, 0x1000008a, 8), (u... | — | — |
| stmt_80 | StmtNode | assignment | 0x5fac98 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff2c, 4) (unique, 0x100001a7, 4), (const, 0xf6, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5fac98 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff30, 4) (unique, 0x100001ab, 4), (const, 0xf6, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5fac98 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x100001af, 8), (const, 0xf6, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5fac98 | 43 |
| expr_87 | ExprNode | (ram, 0xcd6b18, 4) (unique, 0x100001b7, 4), (const, 0xf6, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5fac98 | 44 |
| expr_89 | ExprNode | (unique, 0x1000008a, 8) (const, 0x851e7f, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5fac98 | 45 |
| expr_91 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5faca0 | 46 |
| expr_93 | ExprNode | (register, 0x40d8, 8) (unique, 0x100001a3, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5faca0 | 47 |
| expr_95 | ExprNode | (register, 0x40d8, 8) (unique, 0x100001a3, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5faca0 | 48 |
| expr_97 | ExprNode | (register, 0x40d8, 8) (unique, 0x100001a3, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5faca0 | 49 |
| expr_99 | ExprNode | (register, 0x40d8, 8) (unique, 0x100001a3, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5faca0 | 50 |
| expr_101 | ExprNode | (register, 0x40d8, 8) (unique, 0x100001a3, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5faca8 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | — | — |
| stmt_104 | StmtNode | store | 0x5facb0 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bc, 8), (unique, 0x74c00, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x5facb0 | 53 |
| expr_107 | ExprNode | (unique, 0x74c00, 2) (stack, 0xffffffffffffff2c, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5facb0 | 54 |
| expr_109 | ExprNode | (ram, 0xcd6b18, 4) (ram, 0xcd6b18, 4), (const, 0x109, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5facb0 | 55 |
| expr_111 | ExprNode | (unique, 0x100000aa, 8) (const, 0x0, 8), (const, 0xcd6318, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5facb0 | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000aa, 8), (register, 0x40d8, 8), (const, 0... | — | — |
| stmt_114 | StmtNode | assignment | 0x5facb0 | 57 |
| expr_115 | ExprNode | (unique, 0x100001bc, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | call | 0x5facb4 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_118 | StmtNode | assignment | 0x5facb4 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x10b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5facb4 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x10b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5facb4 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x10b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5facb4 | 62 |
| expr_125 | ExprNode | (ram, 0xcd6b18, 4) (ram, 0xcd6b18, 4), (const, 0x10b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5facb4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000092, 8) (const, 0x851e8e, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5facb8 | 64 |
| expr_129 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x5facb8 | 65 |
| expr_131 | ExprNode | None (ram, 0x5facd8, 1), (unique, 0x31500, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5facbc | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | — | — |
| stmt_134 | StmtNode | call | 0x5facc4 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_136 | StmtNode | assignment | 0x5facc4 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x117, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5facc4 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x117, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5facc4 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x117, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5facc4 | 71 |
| expr_143 | ExprNode | (ram, 0xcd6b18, 4) (ram, 0xcd6b18, 4), (const, 0x117, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5facc4 | 72 |
| expr_145 | ExprNode | (unique, 0x1000009a, 8) (const, 0x851e97, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5facc8 | 73 |
| expr_147 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x5facc8 | 74 |
| expr_149 | ExprNode | None (ram, 0x5facec, 1), (unique, 0x31300, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x5faccc | 75 |
| expr_151 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x5facd0 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 1) (const, 0x1, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x5facd4 | 77 |
| expr_155 | ExprNode | None (ram, 0x5face0, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x5facd8 | 78 |
| expr_157 | ExprNode | (register, 0x4048, 1) (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x5facdc | 79 |
| expr_159 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x5face0 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x5face0 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x5face0 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x5face0 | 83 |
| expr_167 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (register, 0x4048, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x5face0 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x5face0 | 85 |
| expr_171 | ExprNode | (ram, 0xcd6b18, 4) (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4) | — | — |
| stmt_172 | StmtNode | store | 0x5face4 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x5face4 | 87 |
| expr_175 | ExprNode | (ram, 0xcd6b18, 4) (ram, 0xcd6b18, 4), (const, 0x128, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5face4 | 88 |
| expr_177 | ExprNode | (unique, 0x100000c2, 8) (const, 0x0, 8), (const, 0xcd6318, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5face4 | 89 |
| expr_179 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x100000c2, 8), (register, 0x40d8, 8), (cons... | — | — |
| stmt_180 | StmtNode | assignment | 0x5face4 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000015a, 8), (const, 0x3, 8) | — | — |
| stmt_182 | StmtNode | store | 0x5face8 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x5face8 | 92 |
| expr_185 | ExprNode | (ram, 0xcd6b18, 4) (ram, 0xcd6b18, 4), (const, 0x12b, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5face8 | 93 |
| expr_187 | ExprNode | (unique, 0x100000b2, 8) (const, 0x0, 8), (const, 0xcd6318, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5face8 | 94 |
| expr_189 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x100000b2, 8), (register, 0x40d8, 8), (cons... | — | — |
| stmt_190 | StmtNode | assignment | 0x5face8 | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016a, 8), (const, 0x2, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5facec | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x5facec | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x5facec | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x5facec | 99 |
| expr_199 | ExprNode | (ram, 0xcd6b18, 4) (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5facf4 | 100 |
| expr_201 | ExprNode | (unique, 0x100000e2, 8) (const, 0x0, 8), (const, 0xcd6318, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5facf4 | 101 |
| expr_203 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x100000e2, 8), (register, 0x40d8, 8), (cons... | — | — |
| stmt_204 | StmtNode | assignment | 0x5facf4 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000017a, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5facf8 | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff34, 8) | — | — |
| stmt_208 | StmtNode | store | 0x5facfc | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff30, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5facfc | 105 |
| expr_211 | ExprNode | (ram, 0xcd6b18, 4) (ram, 0xcd6b18, 4), (const, 0x146, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5facfc | 106 |
| expr_213 | ExprNode | (unique, 0x100000d2, 8) (const, 0x0, 8), (const, 0xcd6318, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5facfc | 107 |
| expr_215 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x100000d2, 8), (register, 0x40d8, 8), (cons... | — | — |
| stmt_216 | StmtNode | assignment | 0x5facfc | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018a, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | call | 0x5fad00 | 109 |
| expr_219 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5fad00 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x148, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5fad00 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x148, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5fad00 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x148, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5fad00 | 113 |
| expr_227 | ExprNode | (ram, 0xcd6b18, 4) (ram, 0xcd6b18, 4), (const, 0x148, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5fad04 | 114 |
| expr_229 | ExprNode | (unique, 0x22f00, 4) (unique, 0x100001a3, 4), (const, 0x1, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x5fad08 | 115 |
| expr_231 | ExprNode | None (ram, 0x5fad1c, 1) | — | — |
| stmt_232 | StmtNode | load | 0x5fad0c | 116 |
| expr_233 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000019b, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5fad10 | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x23, 1) | — | — |
| stmt_236 | StmtNode | branch | 0x5fad14 | 118 |
| expr_237 | ExprNode | None (ram, 0x5fad1c, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x5fad18 | 119 |
| expr_239 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x5fad18 | 120 |
| expr_241 | ExprNode | None (ram, 0x5fac80, 1), (unique, 0x31300, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x5fad1c | 121 |
| expr_243 | ExprNode | (register, 0x40c8, 4) (unique, 0x100001a3, 4), (unique, 0x100001a3, 4), (uniq... | — | — |
| stmt_244 | StmtNode | assignment | 0x5fad1c | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff2c, 4) (unique, 0x100001a7, 4), (unique, 0x100001a7, ... | — | — |
| stmt_246 | StmtNode | assignment | 0x5fad1c | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff30, 4) (unique, 0x100001ab, 4), (unique, 0x100001ab, ... | — | — |
| stmt_248 | StmtNode | assignment | 0x5fad1c | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x100001af, 8), (unique, 0x100001af, ... | — | — |
| stmt_250 | StmtNode | assignment | 0x5fad1c | 125 |
| expr_251 | ExprNode | (ram, 0xcd6b18, 4) (unique, 0x100001b7, 4), (unique, 0x100001b7, 4), (ram, 0x... | — | — |
| stmt_252 | StmtNode | call | 0x5fad20 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5fad20 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x8d, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5fad20 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x8d, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5fad20 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x8d, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5fad20 | 130 |
| expr_261 | ExprNode | (ram, 0xcd6b18, 4) (ram, 0xcd6b18, 4), (const, 0x8d, 4) | — | — |
| stmt_262 | StmtNode | call | 0x5fad30 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 4) (ram, 0x32f800, 8), (register, 0x4000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5fad30 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff2c, 4) (unique, 0x100001a7, 4), (const, 0x94, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5fad30 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff30, 4) (unique, 0x100001ab, 4), (const, 0x94, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5fad30 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x100001af, 8), (const, 0x94, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5fad30 | 135 |
| expr_271 | ExprNode | (ram, 0xcd6b18, 4) (unique, 0x100001c6, 4), (const, 0x94, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5fad30 | 136 |
| expr_273 | ExprNode | (unique, 0x100001c6, 4) (unique, 0x100001a3, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5fad34 | 137 |
| expr_275 | ExprNode | (unique, 0x100001da, 8) (unique, 0x1000005a, 8), (const, 0x28, 8) | — | — |
| stmt_276 | StmtNode | load | 0x5fad34 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5fad34 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001da, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5fad3c | 140 |
| expr_281 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x5fad40 | 141 |
| expr_283 | ExprNode | None (ram, 0x5fad64, 1), (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | return | 0x5fad60 | 142 |
| expr_285 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5fad60 | 143 |
| expr_287 | ExprNode | (ram, 0xcd6b18, 4) (ram, 0xcd6b18, 4) | — | — |
| stmt_288 | StmtNode | call | 0x5fad64 | 144 |
| expr_289 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_290 | StmtNode | return | 0x5fad64 | 145 |
| expr_291 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5fad64 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0xce, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5fad64 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xce, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5fad64 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xce, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5fad64 | 149 |
| expr_299 | ExprNode | (ram, 0xcd6b18, 4) (ram, 0xcd6b18, 4), (const, 0xce, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5fad64 | 150 |
| expr_301 | ExprNode | (ram, 0xcd6b18, 4) (ram, 0xcd6b18, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fac10 | (unique, 0x1000005a, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000005a, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x5fac14 | (unique, 0x100001ca, 8) = (unique, 0x1000005a, 8) + (const, 0x28, 8) | (unique, 0x100001ca, 8) | (unique, 0x1000005a, 8), (const, 0x28, 8) | exact |
| 2 | 0x5fac14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x5fac14 | (unique, 0xc200, 8) = cast((unique, 0x100001ca, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ca, 8) | inferred |
| 4 | 0x5fac24 | (stack, 0xffffffffffffff2c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff2c, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x5fac24 | (stack, 0xffffffffffffff30, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff30, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x5fac28 | (ram, 0x319540, 8)((unique, 0x100000a2, 8)) |  | (ram, 0x319540, 8), (unique, 0x100000a2, 8) | inferred |
| 7 | 0x5fac28 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x3f, 4) | inferred |
| 8 | 0x5fac28 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x3f, 4) | inferred |
| 9 | 0x5fac28 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x3f, 4) | inferred |
| 10 | 0x5fac28 | (ram, 0xcd6b18, 4) = indirect((ram, 0xcd6b18, 4), (const, 0x3f, 4)) | (ram, 0xcd6b18, 4) | (ram, 0xcd6b18, 4), (const, 0x3f, 4) | inferred |
| 11 | 0x5fac28 | (unique, 0x100000a2, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x100000a2, 8) | (const, 0x856ffd, 8) | inferred |
| 12 | 0x5fac3c | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x10000082, 8), (unique, 0x1000007a, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x10000082, 8), (unique, 0x1000007a, 8) | inferred |
| 13 | 0x5fac3c | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x51, 4) | inferred |
| 14 | 0x5fac3c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x51, 4) | inferred |
| 15 | 0x5fac3c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x51, 4) | inferred |
| 16 | 0x5fac3c | (ram, 0xcd6b18, 4) = indirect((ram, 0xcd6b18, 4), (const, 0x51, 4)) | (ram, 0xcd6b18, 4) | (ram, 0xcd6b18, 4), (const, 0x51, 4) | inferred |
| 17 | 0x5fac3c | (unique, 0x1000007a, 8) = copy((const, 0x83e378, 8)) | (unique, 0x1000007a, 8) | (const, 0x83e378, 8) | inferred |
| 18 | 0x5fac3c | (unique, 0x10000082, 8) = copy((const, 0x851e6d, 8)) | (unique, 0x10000082, 8) | (const, 0x851e6d, 8) | inferred |
| 19 | 0x5fac4c | (ram, 0xcd6b18, 4) = copy((const, 0x0, 4)) | (ram, 0xcd6b18, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x5fac50 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x5fac50 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x5a, 4) | inferred |
| 22 | 0x5fac50 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x5a, 4) | inferred |
| 23 | 0x5fac50 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x5a, 4) | inferred |
| 24 | 0x5fac50 | (ram, 0xcd6b18, 4) = indirect((ram, 0xcd6b18, 4), (const, 0x5a, 4)) | (ram, 0xcd6b18, 4) | (ram, 0xcd6b18, 4), (const, 0x5a, 4) | inferred |
| 25 | 0x5fac54 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x5fac58 | (unique, 0x1000019a, 1) = int_equal((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 1) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5fac58 | if ((unique, 0x1000019a, 1)) goto (ram, 0x5fad28, 1) |  | (ram, 0x5fad28, 1), (unique, 0x1000019a, 1) | inferred |
| 28 | 0x5fac58 | (unique, 0x1000019b, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x5fac58 | (unique, 0x100001a3, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4)) | (unique, 0x100001a3, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4) | inferred |
| 30 | 0x5fac58 | (unique, 0x100001a7, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (unique, 0x100001a7, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 31 | 0x5fac58 | (unique, 0x100001ab, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (unique, 0x100001ab, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 32 | 0x5fac58 | (unique, 0x100001af, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x100001af, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 33 | 0x5fac58 | (unique, 0x100001b7, 4) = phi((ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4)) | (unique, 0x100001b7, 4) | (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4) | inferred |
| 34 | 0x5fac80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff2c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff2c, 8) | inferred |
| 35 | 0x5fac84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 36 | 0x5fac88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff3c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | inferred |
| 37 | 0x5fac8c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 38 | 0x5fac90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff34, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff34, 8) | inferred |
| 39 | 0x5fac98 | (ram, 0x31cbd0, 8)((unique, 0x1000019b, 8), (unique, 0x1000008a, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x100001d2, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x1000019b, 8), (unique, 0x1000008a, 8... | inferred |
| 40 | 0x5fac98 | (stack, 0xffffffffffffff2c, 4) = indirect((unique, 0x100001a7, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffff2c, 4) | (unique, 0x100001a7, 4), (const, 0xf6, 4) | inferred |
| 41 | 0x5fac98 | (stack, 0xffffffffffffff30, 4) = indirect((unique, 0x100001ab, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffff30, 4) | (unique, 0x100001ab, 4), (const, 0xf6, 4) | inferred |
| 42 | 0x5fac98 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x100001af, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100001af, 8), (const, 0xf6, 4) | inferred |
| 43 | 0x5fac98 | (ram, 0xcd6b18, 4) = indirect((unique, 0x100001b7, 4), (const, 0xf6, 4)) | (ram, 0xcd6b18, 4) | (unique, 0x100001b7, 4), (const, 0xf6, 4) | inferred |
| 44 | 0x5fac98 | (unique, 0x1000008a, 8) = copy((const, 0x851e7f, 8)) | (unique, 0x1000008a, 8) | (const, 0x851e7f, 8) | inferred |
| 45 | 0x5fac98 | (unique, 0x100001d2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001d2, 8) | (unique, 0x23700, 8) | inferred |
| 46 | 0x5faca0 | (register, 0x40d8, 8) = int_zext((unique, 0x100001a3, 4)) | (register, 0x40d8, 8) | (unique, 0x100001a3, 4) | inferred |
| 47 | 0x5faca0 | (register, 0x40d8, 8) = int_zext((unique, 0x100001a3, 4)) | (register, 0x40d8, 8) | (unique, 0x100001a3, 4) | inferred |
| 48 | 0x5faca0 | (register, 0x40d8, 8) = int_zext((unique, 0x100001a3, 4)) | (register, 0x40d8, 8) | (unique, 0x100001a3, 4) | inferred |
| 49 | 0x5faca0 | (register, 0x40d8, 8) = int_zext((unique, 0x100001a3, 4)) | (register, 0x40d8, 8) | (unique, 0x100001a3, 4) | inferred |
| 50 | 0x5faca0 | (register, 0x40d8, 8) = int_zext((unique, 0x100001a3, 4)) | (register, 0x40d8, 8) | (unique, 0x100001a3, 4) | inferred |
| 51 | 0x5faca8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff3c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | inferred |
| 52 | 0x5facb0 | *((unique, 0x100001bc, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0x100001bc, 8), (unique, 0x74c00, 2) | exact |
| 53 | 0x5facb0 | (unique, 0x74c00, 2) = subpiece((stack, 0xffffffffffffff2c, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (stack, 0xffffffffffffff2c, 4), (const, 0x0, 4) | inferred |
| 54 | 0x5facb0 | (ram, 0xcd6b18, 4) = indirect((ram, 0xcd6b18, 4), (const, 0x109, 4)) | (ram, 0xcd6b18, 4) | (ram, 0xcd6b18, 4), (const, 0x109, 4) | inferred |
| 55 | 0x5facb0 | (unique, 0x100000aa, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6318, 8)) | (unique, 0x100000aa, 8) | (const, 0x0, 8), (const, 0xcd6318, 8) | inferred |
| 56 | 0x5facb0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000aa, 8), (register, 0x40d8, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x100000aa, 8), (register, 0x40d8, 8), (const, 0x10, 8) | inferred |
| 57 | 0x5facb0 | (unique, 0x100001bc, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 58 | 0x5facb4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x10000092, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000092, 8) | inferred |
| 59 | 0x5facb4 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x10b, 4) | inferred |
| 60 | 0x5facb4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x10b, 4) | inferred |
| 61 | 0x5facb4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x10b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x10b, 4) | inferred |
| 62 | 0x5facb4 | (ram, 0xcd6b18, 4) = indirect((ram, 0xcd6b18, 4), (const, 0x10b, 4)) | (ram, 0xcd6b18, 4) | (ram, 0xcd6b18, 4), (const, 0x10b, 4) | inferred |
| 63 | 0x5facb4 | (unique, 0x10000092, 8) = copy((const, 0x851e8e, 8)) | (unique, 0x10000092, 8) | (const, 0x851e8e, 8) | inferred |
| 64 | 0x5facb8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 65 | 0x5facb8 | if ((unique, 0x31500, 1)) goto (ram, 0x5facd8, 1) |  | (ram, 0x5facd8, 1), (unique, 0x31500, 1) | inferred |
| 66 | 0x5facbc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff3c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | inferred |
| 67 | 0x5facc4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x1000009a, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x1000009a, 8) | inferred |
| 68 | 0x5facc4 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x117, 4) | inferred |
| 69 | 0x5facc4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x117, 4) | inferred |
| 70 | 0x5facc4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x117, 4) | inferred |
| 71 | 0x5facc4 | (ram, 0xcd6b18, 4) = indirect((ram, 0xcd6b18, 4), (const, 0x117, 4)) | (ram, 0xcd6b18, 4) | (ram, 0xcd6b18, 4), (const, 0x117, 4) | inferred |
| 72 | 0x5facc4 | (unique, 0x1000009a, 8) = copy((const, 0x851e97, 8)) | (unique, 0x1000009a, 8) | (const, 0x851e97, 8) | inferred |
| 73 | 0x5facc8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 74 | 0x5facc8 | if ((unique, 0x31300, 1)) goto (ram, 0x5facec, 1) |  | (ram, 0x5facec, 1), (unique, 0x31300, 1) | inferred |
| 75 | 0x5faccc | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 76 | 0x5facd0 | (register, 0x4048, 1) = copy((const, 0x1, 1)) | (register, 0x4048, 1) | (const, 0x1, 1) | inferred |
| 77 | 0x5facd4 | branch((ram, 0x5face0, 1)) |  | (ram, 0x5face0, 1) | inferred |
| 78 | 0x5facd8 | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 79 | 0x5facdc | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 80 | 0x5face0 | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 81 | 0x5face0 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 82 | 0x5face0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 83 | 0x5face0 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1) | inferred |
| 84 | 0x5face0 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 85 | 0x5face0 | (ram, 0xcd6b18, 4) = phi((ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4)) | (ram, 0xcd6b18, 4) | (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4) | inferred |
| 86 | 0x5face4 | *((unique, 0xbc00, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1) | exact |
| 87 | 0x5face4 | (ram, 0xcd6b18, 4) = indirect((ram, 0xcd6b18, 4), (const, 0x128, 4)) | (ram, 0xcd6b18, 4) | (ram, 0xcd6b18, 4), (const, 0x128, 4) | inferred |
| 88 | 0x5face4 | (unique, 0x100000c2, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6318, 8)) | (unique, 0x100000c2, 8) | (const, 0x0, 8), (const, 0xcd6318, 8) | inferred |
| 89 | 0x5face4 | (unique, 0x1000015a, 8) = ptradd((unique, 0x100000c2, 8), (register, 0x40d8, 8), (const, 0x10, 8)) | (unique, 0x1000015a, 8) | (unique, 0x100000c2, 8), (register, 0x40d8, 8), (const, 0x10, 8) | inferred |
| 90 | 0x5face4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000015a, 8), (const, 0x3, 8) | inferred |
| 91 | 0x5face8 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 92 | 0x5face8 | (ram, 0xcd6b18, 4) = indirect((ram, 0xcd6b18, 4), (const, 0x12b, 4)) | (ram, 0xcd6b18, 4) | (ram, 0xcd6b18, 4), (const, 0x12b, 4) | inferred |
| 93 | 0x5face8 | (unique, 0x100000b2, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6318, 8)) | (unique, 0x100000b2, 8) | (const, 0x0, 8), (const, 0xcd6318, 8) | inferred |
| 94 | 0x5face8 | (unique, 0x1000016a, 8) = ptradd((unique, 0x100000b2, 8), (register, 0x40d8, 8), (const, 0x10, 8)) | (unique, 0x1000016a, 8) | (unique, 0x100000b2, 8), (register, 0x40d8, 8), (const, 0x10, 8) | inferred |
| 95 | 0x5face8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016a, 8), (const, 0x2, 8) | inferred |
| 96 | 0x5facec | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 97 | 0x5facec | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 98 | 0x5facec | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 99 | 0x5facec | (ram, 0xcd6b18, 4) = phi((ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4)) | (ram, 0xcd6b18, 4) | (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4) | inferred |
| 100 | 0x5facf4 | (unique, 0x100000e2, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6318, 8)) | (unique, 0x100000e2, 8) | (const, 0x0, 8), (const, 0xcd6318, 8) | inferred |
| 101 | 0x5facf4 | (unique, 0x1000017a, 8) = ptradd((unique, 0x100000e2, 8), (register, 0x40d8, 8), (const, 0x10, 8)) | (unique, 0x1000017a, 8) | (unique, 0x100000e2, 8), (register, 0x40d8, 8), (const, 0x10, 8) | inferred |
| 102 | 0x5facf4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000017a, 8), (const, 0x8, 8) | inferred |
| 103 | 0x5facf8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff34, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff34, 8) | inferred |
| 104 | 0x5facfc | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff30, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff30, 4) | exact |
| 105 | 0x5facfc | (ram, 0xcd6b18, 4) = indirect((ram, 0xcd6b18, 4), (const, 0x146, 4)) | (ram, 0xcd6b18, 4) | (ram, 0xcd6b18, 4), (const, 0x146, 4) | inferred |
| 106 | 0x5facfc | (unique, 0x100000d2, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6318, 8)) | (unique, 0x100000d2, 8) | (const, 0x0, 8), (const, 0xcd6318, 8) | inferred |
| 107 | 0x5facfc | (unique, 0x1000018a, 8) = ptradd((unique, 0x100000d2, 8), (register, 0x40d8, 8), (const, 0x10, 8)) | (unique, 0x1000018a, 8) | (unique, 0x100000d2, 8), (register, 0x40d8, 8), (const, 0x10, 8) | inferred |
| 108 | 0x5facfc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018a, 8), (const, 0x4, 8) | inferred |
| 109 | 0x5fad00 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 110 | 0x5fad00 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x148, 4) | inferred |
| 111 | 0x5fad00 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x148, 4) | inferred |
| 112 | 0x5fad00 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x148, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x148, 4) | inferred |
| 113 | 0x5fad00 | (ram, 0xcd6b18, 4) = indirect((ram, 0xcd6b18, 4), (const, 0x148, 4)) | (ram, 0xcd6b18, 4) | (ram, 0xcd6b18, 4), (const, 0x148, 4) | inferred |
| 114 | 0x5fad04 | (unique, 0x22f00, 4) = (unique, 0x100001a3, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x100001a3, 4), (const, 0x1, 4) | exact |
| 115 | 0x5fad08 | branch((ram, 0x5fad1c, 1)) |  | (ram, 0x5fad1c, 1) | inferred |
| 116 | 0x5fad0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000019b, 8) | exact |
| 117 | 0x5fad10 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x23, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x23, 1) | inferred |
| 118 | 0x5fad14 | if ((register, 0x108, 1)) goto (ram, 0x5fad1c, 1) |  | (ram, 0x5fad1c, 1), (register, 0x108, 1) | inferred |
| 119 | 0x5fad18 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 120 | 0x5fad18 | if ((unique, 0x31300, 1)) goto (ram, 0x5fac80, 1) |  | (ram, 0x5fac80, 1), (unique, 0x31300, 1) | inferred |
| 121 | 0x5fad1c | (register, 0x40c8, 4) = phi((unique, 0x100001a3, 4), (unique, 0x100001a3, 4), (unique, 0x22f00, 4)) | (register, 0x40c8, 4) | (unique, 0x100001a3, 4), (unique, 0x100001a3, 4), (unique, 0x22f00, 4) | inferred |
| 122 | 0x5fad1c | (stack, 0xffffffffffffff2c, 4) = phi((unique, 0x100001a7, 4), (unique, 0x100001a7, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (unique, 0x100001a7, 4), (unique, 0x100001a7, 4), (stack, 0xfffffff... | inferred |
| 123 | 0x5fad1c | (stack, 0xffffffffffffff30, 4) = phi((unique, 0x100001ab, 4), (unique, 0x100001ab, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (unique, 0x100001ab, 4), (unique, 0x100001ab, 4), (stack, 0xfffffff... | inferred |
| 124 | 0x5fad1c | (stack, 0xffffffffffffff98, 8) = phi((unique, 0x100001af, 8), (unique, 0x100001af, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100001af, 8), (unique, 0x100001af, 8), (stack, 0xfffffff... | inferred |
| 125 | 0x5fad1c | (ram, 0xcd6b18, 4) = phi((unique, 0x100001b7, 4), (unique, 0x100001b7, 4), (ram, 0xcd6b18, 4)) | (ram, 0xcd6b18, 4) | (unique, 0x100001b7, 4), (unique, 0x100001b7, 4), (ram, 0xcd6b18, 4) | inferred |
| 126 | 0x5fad20 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 127 | 0x5fad20 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x8d, 4) | inferred |
| 128 | 0x5fad20 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x8d, 4) | inferred |
| 129 | 0x5fad20 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x8d, 4) | inferred |
| 130 | 0x5fad20 | (ram, 0xcd6b18, 4) = indirect((ram, 0xcd6b18, 4), (const, 0x8d, 4)) | (ram, 0xcd6b18, 4) | (ram, 0xcd6b18, 4), (const, 0x8d, 4) | inferred |
| 131 | 0x5fad30 | (register, 0x4000, 4) = (ram, 0x32f800, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 132 | 0x5fad30 | (stack, 0xffffffffffffff2c, 4) = indirect((unique, 0x100001a7, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff2c, 4) | (unique, 0x100001a7, 4), (const, 0x94, 4) | inferred |
| 133 | 0x5fad30 | (stack, 0xffffffffffffff30, 4) = indirect((unique, 0x100001ab, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff30, 4) | (unique, 0x100001ab, 4), (const, 0x94, 4) | inferred |
| 134 | 0x5fad30 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x100001af, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100001af, 8), (const, 0x94, 4) | inferred |
| 135 | 0x5fad30 | (ram, 0xcd6b18, 4) = indirect((unique, 0x100001c6, 4), (const, 0x94, 4)) | (ram, 0xcd6b18, 4) | (unique, 0x100001c6, 4), (const, 0x94, 4) | inferred |
| 136 | 0x5fad30 | (unique, 0x100001c6, 4) = copy((unique, 0x100001a3, 4)) | (unique, 0x100001c6, 4) | (unique, 0x100001a3, 4) | inferred |
| 137 | 0x5fad34 | (unique, 0x100001da, 8) = (unique, 0x1000005a, 8) + (const, 0x28, 8) | (unique, 0x100001da, 8) | (unique, 0x1000005a, 8), (const, 0x28, 8) | exact |
| 138 | 0x5fad34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x5fad34 | (unique, 0xc200, 8) = cast((unique, 0x100001da, 8)) | (unique, 0xc200, 8) | (unique, 0x100001da, 8) | inferred |
| 140 | 0x5fad3c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 141 | 0x5fad40 | if ((register, 0x108, 1)) goto (ram, 0x5fad64, 1) |  | (ram, 0x5fad64, 1), (register, 0x108, 1) | inferred |
| 142 | 0x5fad60 | return  |  | (const, 0x0, 8) | inferred |
| 143 | 0x5fad60 | (ram, 0xcd6b18, 4) = copy((ram, 0xcd6b18, 4)) | (ram, 0xcd6b18, 4) | (ram, 0xcd6b18, 4) | inferred |
| 144 | 0x5fad64 | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 145 | 0x5fad64 | return  |  | (const, 0x1, 4) | inferred |
| 146 | 0x5fad64 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0xce, 4) | inferred |
| 147 | 0x5fad64 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xce, 4) | inferred |
| 148 | 0x5fad64 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xce, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xce, 4) | inferred |
| 149 | 0x5fad64 | (ram, 0xcd6b18, 4) = indirect((ram, 0xcd6b18, 4), (const, 0xce, 4)) | (ram, 0xcd6b18, 4) | (ram, 0xcd6b18, 4), (const, 0xce, 4) | inferred |
| 150 | 0x5fad64 | (ram, 0xcd6b18, 4) = copy((ram, 0xcd6b18, 4)) | (ram, 0xcd6b18, 4) | (ram, 0xcd6b18, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5fabf0\n0x5fac58"]
    BB1["Block 1\n0x5fac58\n0x5fac58"]
    BB2["Block 2\n0x5fad0c\n0x5fad14"]
    BB3["Block 3\n0x5fad18\n0x5fad18"]
    BB4["Block 4\n0x5fac80\n0x5facb8"]
    BB5["Block 5\n0x5facd8\n0x5facdc"]
    BB6["Block 6\n0x5facbc\n0x5facc8"]
    BB7["Block 7\n0x5faccc\n0x5facd4"]
    BB8["Block 8\n0x5face0\n0x5face8"]
    BB9["Block 9\n0x5facec\n0x5fad08"]
    BB10["Block 10\n0x5fad1c\n0x5fad24"]
    BB11["Block 11\n0x5fad28\n0x5fad40"]
    BB12["Block 12\n0x5fad64\n0x5fad64"]
    BB13["Block 13\n0x5fad44\n0x5fad60"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB11
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB1
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fabf0 | 0x5fac58 | 0 | 1 |
| 1 | 0x5fac58 | 0x5fac58 | 2 | 2 |
| 2 | 0x5fad0c | 0x5fad14 | 1 | 2 |
| 3 | 0x5fad18 | 0x5fad18 | 1 | 2 |
| 4 | 0x5fac80 | 0x5facb8 | 1 | 2 |
| 5 | 0x5facd8 | 0x5facdc | 1 | 1 |
| 6 | 0x5facbc | 0x5facc8 | 1 | 2 |
| 7 | 0x5faccc | 0x5facd4 | 1 | 1 |
| 8 | 0x5face0 | 0x5face8 | 2 | 1 |
| 9 | 0x5facec | 0x5fad08 | 2 | 1 |
| 10 | 0x5fad1c | 0x5fad24 | 3 | 1 |
| 11 | 0x5fad28 | 0x5fad40 | 1 | 2 |
| 12 | 0x5fad64 | 0x5fad64 | 1 | 0 |
| 13 | 0x5fad44 | 0x5fad60 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x5fabf0\n0x5fac5b"]
    BB1["Block 1\n0x5fac5c\n0x5fac7f"]
    BB2["Block 2\n0x5fac80\n0x5fac97"]
    BB3["Block 3\n0x5fac98\n0x5facbb"]
    BB4["Block 4\n0x5facbc\n0x5faccb"]
    BB5["Block 5\n0x5faccc\n0x5facd7"]
    BB6["Block 6\n0x5facd8\n0x5facdf"]
    BB7["Block 7\n0x5face0\n0x5faceb"]
    BB8["Block 8\n0x5facec\n0x5fad0b"]
    BB9["Block 9\n0x5fad0c\n0x5fad17"]
    BB10["Block 10\n0x5fad18\n0x5fad1b"]
    BB11["Block 11\n0x5fad1c\n0x5fad27"]
    BB12["Block 12\n0x5fad28\n0x5fad43"]
    BB13["Block 13\n0x5fad44\n0x5fad63"]
    BB14["Block 14\n0x5fad64\n0x5fad67"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB9
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fabf0 | 0x5fac5b | 27 |
| 1 | 0x5fac5c | 0x5fac7f | 9 |
| 2 | 0x5fac80 | 0x5fac97 | 6 |
| 3 | 0x5fac98 | 0x5facbb | 9 |
| 4 | 0x5facbc | 0x5faccb | 4 |
| 5 | 0x5faccc | 0x5facd7 | 3 |
| 6 | 0x5facd8 | 0x5facdf | 2 |
| 7 | 0x5face0 | 0x5faceb | 3 |
| 8 | 0x5facec | 0x5fad0b | 8 |
| 9 | 0x5fad0c | 0x5fad17 | 3 |
| 10 | 0x5fad18 | 0x5fad1b | 1 |
| 11 | 0x5fad1c | 0x5fad27 | 3 |
| 12 | 0x5fad28 | 0x5fad43 | 7 |
| 13 | 0x5fad44 | 0x5fad63 | 8 |
| 14 | 0x5fad64 | 0x5fad67 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 4 | 8 |
| 4 | 9 |
| 2 | 10 |
| 1 | 11 |
| 11 | 12 |
| 11 | 13 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x319540, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| global_write | addr: (unique, 0x100001bc, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadStatUpdateConditions["LoadStatUpdateConditions"]
    Init_caller["Init"]
    Init_caller --> LoadStatUpdateConditions
    None_callee[""]
    LoadStatUpdateConditions -->|"call"| None_callee
    SetDir_callee["SetDir"]
    LoadStatUpdateConditions -->|"call"| SetDir_callee
    OpenFile_callee["OpenFile"]
    LoadStatUpdateConditions -->|"call"| OpenFile_callee
    LoadLine_callee["LoadLine"]
    LoadStatUpdateConditions -->|"call"| LoadLine_callee
    sscanf_callee["sscanf"]
    LoadStatUpdateConditions -->|"call"| sscanf_callee
    strcmp_callee["strcmp"]
    LoadStatUpdateConditions -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadStatUpdateConditions -->|"call"| strcmp_callee
    strcpy_callee["strcpy"]
    LoadStatUpdateConditions -->|"call"| strcpy_callee
    LoadLine_callee["LoadLine"]
    LoadStatUpdateConditions -->|"call"| LoadLine_callee
    CloseFile_callee["CloseFile"]
    LoadStatUpdateConditions -->|"call"| CloseFile_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadStatUpdateConditions -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CStats` | `0x5fa6e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x5fac10` | No | No |  |
| `SetDir` | `CFileMgr` | `0x319540` | `0x5fac28` | No | Yes | SetDir |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x5fac3c` | No | Yes | OpenFile |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x5fac50` | No | Yes | LoadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x5fac98` | No | Yes | sscanf |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x5facb4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x5facc4` | No | Yes | strcmp |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x5fad00` | No | Yes | strcpy |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x5fad20` | No | Yes | LoadLine |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x5fad30` | No | Yes | CloseFile |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x5fad64` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8795f8` | — | — | INDIRECTION | No | Yes |
| `0x8d3ac0` | — | — | DATA | No | Yes |
| `0x5fa7c8` | CStats::Init | CStats | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CStats`

```mermaid
classDiagram
    class CStats {
        undefined ?
        GetFatAndMuscleModifier()
        FindCriminalRatingNumber()
        UpdateStatsWhenSprinting()
        Init()
        UpdateStatsWhenCycling()
    }
    note "No inheritance relations found"
```

