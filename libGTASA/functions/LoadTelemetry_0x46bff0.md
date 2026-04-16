# Function: `LoadTelemetry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46bff0` |
| **Signature** | `void LoadTelemetry(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 114 |
| **Body Range** | `0x46bff0` .. `0x46c1b7` |

## Function Metadata

**Comment:**

Telemetry.cpp:453
DWARF DIE: 2f7d57
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46bff0
 * Signature: void LoadTelemetry(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: OS_FileOpen @ 0x32f620 | (global)
 * CALLEE: OS_FileRead @ 0x32dff0 | (global)
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: strncmp @ 0x32b6a0 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: ReadBytes @ 0x31d6f0 | CFileMgr
 * CALLEE: gettimeofday @ 0x3316c0 | <EXTERNAL>
 * CALLEE: OS_FileClose @ 0x329050 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: /time.h/timeval
pack()
Structure timeval {
   0   __time_t   8   tv_sec   ""
   8   __suseconds_t    | /time.h/timeval
pack()
Structure timeval {
   0   __time_t   8   tv_sec   ""
   8   __suseconds_t   8   tv_usec   ""
}
Length: 16 Alignment: 8
 * TYPE: OSFileError | OSFileError
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Telemetry.cpp:453
   DWARF DIE: 2f7d57
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void LoadTelemetry(void)

{
  long lVar1;
  OSFileError OVar2;
  int iVar3;
  OSFile pvVar4;
  int *buffer;
  OSFile local_70;
  timeval local_68;
  char acStack_54 [16];
  char acStack_44 [12];
  long local_38;
  
                    /* Unresolved local var: OSFile statsFile@[???] */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  OVar2 = OS_FileOpen(OSFDA_User,&local_70,telemFileName,OSFAT_Read);
  if (OVar2 == OSFE_NoError) {
                    /* Begin: lexical_block_0
                       Unresolved local var: char[16] str@[DW_OP_breg31(sp): +28] */
    OS_FileRead(local_70,acStack_54,10);
    iVar3 = strcmp(acStack_54,"telemetry");
    if (iVar3 == 0) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: int len@[???] */
      local_68.tv_sec = CONCAT44(local_68.tv_sec._4_4_,0x1b);
      OS_FileRead(local_70,&local_68,4);
      buffer = MenuCounts;
      iVar3 = (int)local_68.tv_sec << 2;
      pvVar4 = local_70;
    }
    else {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int version@[???] */
      OVar2 = strncmp(acStack_54,"telemv",6);
      if (OVar2 != OSFE_NoError) goto LAB_0046c190;
      OS_FileRead(local_70,&lastUpdateTime,4);
      pvVar4 = local_70;
                    /* Begin: inline void LoadMenuStats(OSFile statsFile)
                       Unresolved local var: int len@[???] */
      memset(MenuCounts,0,0x6c);
                    /* Begin: inline int32 ReadNoEndian<int>(u_native id, int * pData, int32 count)
                        */
      local_68.tv_sec = CONCAT44(local_68.tv_sec._4_4_,0x1b);
      OS_FileRead(pvVar4,&local_68,4);
                    /* Begin: inline int32 ReadNoEndian<int>(u_native id, int * pData, int32 count)
                        */
      OS_FileRead(pvVar4,MenuCounts,(int)local_68.tv_sec << 2);
      pvVar4 = local_70;
                    /* Begin: inline void LoadUsage(OSFile statsFile)
                       Unresolved local var: char[10] header@[DW_OP_breg31(sp): +44]
                       Unresolved local var: longlong curTime@[???] */
      CFileMgr::ReadBytes((u_native)local_70,acStack_44,6);
                    /* Begin: inline longlong getUnixTime(void)
                       Unresolved local var: timeval tv@[???] */
      gettimeofday(&local_68,(__timezone_ptr_t)0x0);
                    /* Begin: inline int32 ReadNoEndian<long_long>(u_native id, longlong * pData,
                       int32 count) */
      local_68.tv_sec = local_68.tv_sec * 1000;
      OS_FileRead(pvVar4,&local_68,8);
                    /* Begin: inline int32 ReadNoEndian<long_long>(u_native id, longlong * pData,
                       int32 count) */
      OS_FileRead(pvVar4,&firstStartTime,8);
                    /* Begin: inline int32 ReadNoEndian<int>(u_native id, int * pData, int32 count)
                        */
      OS_FileRead(pvVar4,&currentDayindex,4);
                    /* Begin: inline int32 ReadNoEndian<int>(u_native id, int * pData, int32 count)
                        */
      OS_FileRead(pvVar4,DailyUse,0x1c);
                    /* Begin: inline int32 ReadNoEndian<int>(u_native id, int * pData, int32 count)
                        */
      buffer = TimeInBackground;
      iVar3 = 0x1c;
    }
    OS_FileRead(pvVar4,buffer,iVar3);
    OVar2 = OS_FileClose(local_70);
  }
LAB_0046c190:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(OVar2);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46bff0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x46c004` | **CALLOTHER** | `(unique, 0x100000a2, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2 | `0x46c008` | **INT_ADD** | `(unique, 0x10000164, 8)` | `(unique, 0x100000a2, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x46c008` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x46c008` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000164, 8)` | Type cast without changing bit representation |
| 5 | `0x46c028` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f620, 8), (const, 0x1, 4), (register, 0x8, 8), (ram, 0x95e7...` | Direct function call |
| 6 | `0x46c028` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x46c028` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x46c028` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x46c028` | **INDIRECT** | `(ram, 0x95e730, 8)` | `(ram, 0x95e730, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x46c02c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x46c02c` | **CBRANCH** | `` | `(ram, 0x46c190, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x46c034` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x46c03c` | **CALL** | `` | `(ram, 0x32dff0, 8), (stack, 0xffffffffffffff90, 8), (unique, 0x23700,...` | Direct function call |
| 14 | `0x46c03c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x46c03c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x46c03c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x46c03c` | **INDIRECT** | `(ram, 0x95e730, 8)` | `(ram, 0x95e730, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x46c048` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x46c04c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100000bc, 8)` | Direct function call |
| 20 | `0x46c04c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x46c04c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x46c04c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x46c04c` | **INDIRECT** | `(ram, 0x95e730, 8)` | `(ram, 0x95e730, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x46c04c` | **COPY** | `(unique, 0x100000bc, 8)` | `(const, 0x83b9c3, 8)` | Direct copy/assignment of a value |
| 25 | `0x46c050` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 26 | `0x46c050` | **CBRANCH** | `` | `(ram, 0x46c158, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x46c05c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x46c064` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x23700, 8), (unique, 0x100000c4, 8), (c...` | Direct function call |
| 29 | `0x46c064` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x46c064` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x46c064` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x46c064` | **INDIRECT** | `(ram, 0x95e730, 8)` | `(ram, 0x95e730, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x46c064` | **COPY** | `(unique, 0x100000c4, 8)` | `(const, 0x83b9cd, 8)` | Direct copy/assignment of a value |
| 34 | `0x46c068` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x46c068` | **CBRANCH** | `` | `(ram, 0x46c190, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 36 | `0x46c07c` | **CALL** | `` | `(ram, 0x32dff0, 8), (stack, 0xffffffffffffff90, 8), (unique, 0x100000...` | Direct function call |
| 37 | `0x46c07c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x46c07c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x46c07c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x46c07c` | **SUBPIECE** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x46c07c` | **INDIRECT** | `(ram, 0x95e730, 8)` | `(ram, 0x95e730, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x46c07c` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(const, 0x0, 8), (const, 0x9d2000, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x46c07c` | **COPY** | `(unique, 0x10000144, 8)` | `(stack, 0xffffffffffffff90, 8)` | Direct copy/assignment of a value |
| 44 | `0x46c098` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x100000d4, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 45 | `0x46c098` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x46c098` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x46c098` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x46c098` | **INDIRECT** | `(ram, 0x95e730, 8)` | `(ram, 0x95e730, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x46c098` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(const, 0x0, 8), (const, 0x9d0a90, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x46c0a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x46c0ac` | **PIECE** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b, 4)` | Concatenate two values into a larger one |
| 52 | `0x46c0b0` | **CALL** | `` | `(ram, 0x32dff0, 8), (unique, 0x10000144, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 53 | `0x46c0b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x46c0b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x46c0b0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x46c0b0` | **INDIRECT** | `(ram, 0x95e730, 8)` | `(ram, 0x95e730, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x46c0b4` | **SUBPIECE** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x46c0c0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2, 4)` | Left bit shift |
| 59 | `0x46c0c4` | **CALL** | `` | `(ram, 0x32dff0, 8), (unique, 0x10000144, 8), (unique, 0x100000dc, 8),...` | Direct function call |
| 60 | `0x46c0c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x46c0c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x46c0c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x46c0c4` | **INDIRECT** | `(ram, 0x95e730, 8)` | `(ram, 0x95e730, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x46c0c4` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(const, 0x0, 8), (const, 0x9d0a90, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x46c0c4` | **COPY** | `(unique, 0x1000014c, 8)` | `(stack, 0xffffffffffffff90, 8)` | Direct copy/assignment of a value |
| 66 | `0x46c0cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x46c0d8` | **CALL** | `` | `(ram, 0x31d6f0, 8), (unique, 0x1000016c, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 68 | `0x46c0d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x46c0d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x46c0d8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x46c0d8` | **INDIRECT** | `(ram, 0x95e730, 8)` | `(ram, 0x95e730, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x46c0d8` | **CAST** | `(unique, 0x1000016c, 8)` | `(stack, 0xffffffffffffff90, 8)` | Type cast without changing bit representation |
| 73 | `0x46c0dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x46c0e4` | **CALL** | `` | `(ram, 0x3316c0, 8), (unique, 0x23700, 8), (const, 0x0, 8)` | Direct function call |
| 75 | `0x46c0e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x46c0e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x46c0e4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x46c0e4` | **INDIRECT** | `(ram, 0x95e730, 8)` | `(ram, 0x95e730, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x46c0f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x46c0f8` | **INT_MULT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3e8, 8)` | Integer multiplication |
| 81 | `0x46c104` | **CALL** | `` | `(ram, 0x32dff0, 8), (unique, 0x1000014c, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 82 | `0x46c104` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x46c104` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x46c104` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x46c104` | **INDIRECT** | `(ram, 0x95e730, 8)` | `(ram, 0x95e730, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x46c118` | **CALL** | `` | `(ram, 0x32dff0, 8), (unique, 0x1000014c, 8), (unique, 0x100000cc, 8),...` | Direct function call |
| 87 | `0x46c118` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x46c118` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x46c118` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x46c118` | **INDIRECT** | `(ram, 0x95e730, 8)` | `(ram, 0x95e730, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x46c118` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(const, 0x0, 8), (const, 0x9bf118, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x46c12c` | **CALL** | `` | `(ram, 0x32dff0, 8), (unique, 0x1000014c, 8), (unique, 0x100000ec, 8),...` | Direct function call |
| 93 | `0x46c12c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x46c12c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x46c12c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x46c12c` | **INDIRECT** | `(ram, 0x95e730, 8)` | `(ram, 0x95e730, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x46c12c` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(const, 0x0, 8), (const, 0x9d0bec, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x46c140` | **CALL** | `` | `(ram, 0x32dff0, 8), (unique, 0x1000014c, 8), (unique, 0x100000e4, 8),...` | Direct function call |
| 99 | `0x46c140` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x46c140` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x46c140` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x46c140` | **INDIRECT** | `(ram, 0x95e730, 8)` | `(ram, 0x95e730, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x46c140` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(const, 0x0, 8), (const, 0x9d0afc, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x46c148` | **PTRSUB** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x9d0b74, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x46c14c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| 106 | `0x46c154` | **BRANCH** | `` | `(ram, 0x46c184, 1)` | Unconditional jump to target address |
| 107 | `0x46c154` | **COPY** | `(unique, 0x10000154, 8)` | `(unique, 0x1000014c, 8)` | Direct copy/assignment of a value |
| 108 | `0x46c160` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x46c168` | **SUBPIECE** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x46c168` | **PIECE** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b, 4)` | Concatenate two values into a larger one |
| 111 | `0x46c16c` | **CALL** | `` | `(ram, 0x32dff0, 8), (stack, 0xffffffffffffff90, 8), (unique, 0x23700,...` | Direct function call |
| 112 | `0x46c16c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x46c16c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x46c16c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x46c16c` | **INDIRECT** | `(ram, 0x95e730, 8)` | `(ram, 0x95e730, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x46c170` | **SUBPIECE** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x46c17c` | **PTRSUB** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x9d0a90, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x46c180` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2, 4)` | Left bit shift |
| 119 | `0x46c180` | **COPY** | `(unique, 0x1000015c, 8)` | `(stack, 0xffffffffffffff90, 8)` | Direct copy/assignment of a value |
| 120 | `0x46c184` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 121 | `0x46c184` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000154, 8), (unique, 0x1000015c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x46c184` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x46c184` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x46c184` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x46c184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x46c184` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x46c184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x46c184` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x46c184` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x46c184` | **INDIRECT** | `(ram, 0x95e730, 8)` | `(ram, 0x95e730, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x46c184` | **MULTIEQUAL** | `(ram, 0x95e730, 8)` | `(ram, 0x95e730, 8), (ram, 0x95e730, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x46c18c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329050, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 133 | `0x46c18c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x46c18c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x46c18c` | **INDIRECT** | `(ram, 0x95e730, 8)` | `(ram, 0x95e730, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x46c190` | **INT_ADD** | `(unique, 0x10000174, 8)` | `(unique, 0x100000a2, 8), (const, 0x28, 8)` | Integer addition |
| 137 | `0x46c190` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x46c190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x46c190` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x46c190` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x46c190` | **MULTIEQUAL** | `(ram, 0x95e730, 8)` | `(ram, 0x95e730, 8), (ram, 0x95e730, 8), (ram, 0x95e730, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x46c190` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000174, 8)` | Type cast without changing bit representation |
| 143 | `0x46c198` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 144 | `0x46c19c` | **CBRANCH** | `` | `(ram, 0x46c1b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 145 | `0x46c1b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 146 | `0x46c1b0` | **COPY** | `(ram, 0x95e730, 8)` | `(ram, 0x95e730, 8)` | Direct copy/assignment of a value |
| 147 | `0x46c1b4` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 148 | `0x46c1b4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 149 | `0x46c1b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x46c1b4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x46c1b4` | **INDIRECT** | `(ram, 0x95e730, 8)` | `(ram, 0x95e730, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x46c1b4` | **COPY** | `(ram, 0x95e730, 8)` | `(ram, 0x95e730, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| INT_LEFT | Left bit shift |
| INT_MULT | Integer multiplication |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_38 | (register, 0x4040, 8) | ? | — | 24 | 792 | 768 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 792 | 811 | 19 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 793 | 794 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 794 | 796 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 796 | 811 | 15 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 797 | 798 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 798 | 799 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 799 | 800 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 800 | 801 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 801 | 802 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 802 | 803 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 803 | 804 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 804 | 805 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 805 | 806 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 806 | 810 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 795 | 810 | 15 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 807 | 808 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 807 | 810 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 808 | 811 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 223 | 811 | 588 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 809 | 809 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 746 | 746 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 52 | 747 | 695 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 747 | 748 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 271 | 750 | 479 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 101 | 751 | 650 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 751 | 959 | 208 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 752 | 753 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 753 | 754 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 754 | 964 | 210 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 755 | 756 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 756 | 757 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 757 | 758 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 758 | 759 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 759 | 760 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 760 | 764 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 749 | 962 | 213 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 214 | 761 | 547 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 761 | 764 | 3 |
| local_68 | (register, 0x4040, 8) | ? | — | 172 | 783 | 611 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 772 | 772 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 772 | 791 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 773 | 774 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 770 | 776 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 776 | 791 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 777 | 917 | 140 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 769 | 779 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 766 | 780 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 780 | 781 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 781 | 782 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 172 | 782 | 610 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 783 | 784 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 784 | 785 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 785 | 786 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 786 | 790 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 771 | 775 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 767 | 790 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 787 | 788 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 787 | 790 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 788 | 791 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 789 | 791 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 789 | 789 | 0 |
| lVar1 | (unique, 0x100000a2, 8) | ? | — | 23 | 334 | 311 |
| OVar2 | (register, 0x4000, 4) | ? | — | 254 | 913 | 659 |
| OVar2 | (register, 0x4000, 4) | ? | — | 38 | 913 | 875 |
| OVar2 | (register, 0x4000, 4) | ? | — | 91 | 913 | 822 |
| OVar2 | (register, 0x4000, 4) | ? | — | 214 | 913 | 699 |
| iVar3 | (unique, 0x4fd00, 4) | ? | — | 280 | 742 | 462 |
| iVar3 | (register, 0x4000, 4) | ? | — | 69 | 70 | 1 |
| iVar3 | (register, 0x4010, 4) | ? | — | 210 | 742 | 532 |
| iVar3 | (register, 0x4010, 4) | ? | — | 741 | 742 | 1 |
| pvVar4 | (unique, 0x10000144, 8) | ? | — | 126 | 959 | 833 |
| pvVar4 | (unique, 0x1000014c, 8) | ? | — | 177 | 961 | 784 |
| pvVar4 | (unique, 0x10000154, 8) | ? | — | 607 | 961 | 354 |
| pvVar4 | (unique, 0x1000015c, 8) | ? | — | 607 | 962 | 355 |
| pvVar4 | (register, 0x4000, 8) | ? | — | 210 | 607 | 397 |
| buffer | (register, 0x4008, 8) | ? | — | 210 | 628 | 418 |
| buffer | (register, 0x4008, 8) | ? | — | 203 | 628 | 425 |
| buffer | (register, 0x4008, 8) | ? | — | 279 | 628 | 349 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x46c184 | INDIRECT@0x46c184 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x46c190 | INT_EQUAL@0x46c198, INDIRECT@0x46c1b4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x46c184 | INDIRECT@0x46c184 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x46c184 | INDIRECT@0x46c184 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x46c190 | INDIRECT@0x46c1b4 |
| OVar2 | (register, 0x4000, 4) | 0x46c190 | CALL@0x46c1b4 |
| iVar3 | (register, 0x4010, 4) | 0x46c184 | CALL@0x46c184 |
| pvVar4 | (register, 0x4000, 8) | 0x46c184 | CALL@0x46c184 |
| buffer | (register, 0x4008, 8) | 0x46c184 | CALL@0x46c184 |

### SSA Def-Use Graph

Nodes: 79 | Edges: 179

## Decompiler AST

Nodes: 316 | Edges: 315

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46bff0 | — |
| block_1 | BlockNode | B1 | 0x46c030 | — |
| block_2 | BlockNode | B2 | 0x46c158 | — |
| block_3 | BlockNode | B3 | 0x46c054 | — |
| block_4 | BlockNode | B4 | 0x46c06c | — |
| block_5 | BlockNode | B5 | 0x46c184 | — |
| block_6 | BlockNode | B6 | 0x46c190 | — |
| block_7 | BlockNode | B7 | 0x46c1b4 | — |
| block_8 | BlockNode | B8 | 0x46c1a0 | — |
| stmt_0 | StmtNode | assignment | 0x46bff0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | call | 0x46c004 | 1 |
| expr_3 | ExprNode | (unique, 0x100000a2, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x46c008 | 2 |
| expr_5 | ExprNode | (unique, 0x10000164, 8) (unique, 0x100000a2, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x46c008 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x46c008 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000164, 8) | — | — |
| stmt_10 | StmtNode | call | 0x46c028 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x32f620, 8), (const, 0x1, 4), (register, 0x8, 8)... | — | — |
| stmt_12 | StmtNode | assignment | 0x46c028 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x26, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x46c028 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x26, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x46c028 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x26, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x46c028 | 9 |
| expr_19 | ExprNode | (ram, 0x95e730, 8) (ram, 0x95e730, 8), (const, 0x26, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x46c02c | 10 |
| expr_21 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x46c02c | 11 |
| expr_23 | ExprNode | None (ram, 0x46c190, 1), (unique, 0x31300, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x46c034 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_26 | StmtNode | call | 0x46c03c | 13 |
| expr_27 | ExprNode | None (ram, 0x32dff0, 8), (stack, 0xffffffffffffff90, 8), (unique, 0x23700, 8)... | — | — |
| stmt_28 | StmtNode | assignment | 0x46c03c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x34, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x46c03c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x34, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x46c03c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x34, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x46c03c | 17 |
| expr_35 | ExprNode | (ram, 0x95e730, 8) (ram, 0x95e730, 8), (const, 0x34, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x46c048 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_38 | StmtNode | call | 0x46c04c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_40 | StmtNode | assignment | 0x46c04c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x45, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x46c04c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x45, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x46c04c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x45, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x46c04c | 23 |
| expr_47 | ExprNode | (ram, 0x95e730, 8) (ram, 0x95e730, 8), (const, 0x45, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x46c04c | 24 |
| expr_49 | ExprNode | (unique, 0x100000bc, 8) (const, 0x83b9c3, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x46c050 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x46c050 | 26 |
| expr_53 | ExprNode | None (ram, 0x46c158, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x46c05c | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_56 | StmtNode | call | 0x46c064 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_58 | StmtNode | assignment | 0x46c064 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x5b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x46c064 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x5b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x46c064 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x5b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x46c064 | 32 |
| expr_65 | ExprNode | (ram, 0x95e730, 8) (ram, 0x95e730, 8), (const, 0x5b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x46c064 | 33 |
| expr_67 | ExprNode | (unique, 0x100000c4, 8) (const, 0x83b9cd, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x46c068 | 34 |
| expr_69 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x46c068 | 35 |
| expr_71 | ExprNode | None (ram, 0x46c190, 1), (unique, 0x31300, 1) | — | — |
| stmt_72 | StmtNode | call | 0x46c07c | 36 |
| expr_73 | ExprNode | None (ram, 0x32dff0, 8), (stack, 0xffffffffffffff90, 8), (unique, 0x100000f4,... | — | — |
| stmt_74 | StmtNode | assignment | 0x46c07c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x65, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x46c07c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x65, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x46c07c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x65, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x46c07c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff98, 8), (const, 0x4, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x46c07c | 41 |
| expr_83 | ExprNode | (ram, 0x95e730, 8) (ram, 0x95e730, 8), (const, 0x65, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x46c07c | 42 |
| expr_85 | ExprNode | (unique, 0x100000f4, 8) (const, 0x0, 8), (const, 0x9d2000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x46c07c | 43 |
| expr_87 | ExprNode | (unique, 0x10000144, 8) (stack, 0xffffffffffffff90, 8) | — | — |
| stmt_88 | StmtNode | call | 0x46c098 | 44 |
| expr_89 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x100000d4, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_90 | StmtNode | assignment | 0x46c098 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x70, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x46c098 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x70, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x46c098 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x70, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x46c098 | 48 |
| expr_97 | ExprNode | (ram, 0x95e730, 8) (ram, 0x95e730, 8), (const, 0x70, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x46c098 | 49 |
| expr_99 | ExprNode | (unique, 0x100000d4, 8) (const, 0x0, 8), (const, 0x9d0a90, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x46c0a0 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x46c0ac | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff9c, 4), (const, 0x1b, 4) | — | — |
| stmt_104 | StmtNode | call | 0x46c0b0 | 52 |
| expr_105 | ExprNode | None (ram, 0x32dff0, 8), (unique, 0x10000144, 8), (unique, 0x23700, 8), (cons... | — | — |
| stmt_106 | StmtNode | assignment | 0x46c0b0 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x7e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x46c0b0 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x7e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x46c0b0 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x7e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x46c0b0 | 56 |
| expr_113 | ExprNode | (ram, 0x95e730, 8) (ram, 0x95e730, 8), (const, 0x7e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x46c0b4 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x46c0c0 | 58 |
| expr_117 | ExprNode | (unique, 0x4fd00, 4) (stack, 0xffffffffffffff98, 4), (const, 0x2, 4) | — | — |
| stmt_118 | StmtNode | call | 0x46c0c4 | 59 |
| expr_119 | ExprNode | None (ram, 0x32dff0, 8), (unique, 0x10000144, 8), (unique, 0x100000dc, 8), (u... | — | — |
| stmt_120 | StmtNode | assignment | 0x46c0c4 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x87, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x46c0c4 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x87, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x46c0c4 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x87, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x46c0c4 | 63 |
| expr_127 | ExprNode | (ram, 0x95e730, 8) (ram, 0x95e730, 8), (const, 0x87, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x46c0c4 | 64 |
| expr_129 | ExprNode | (unique, 0x100000dc, 8) (const, 0x0, 8), (const, 0x9d0a90, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x46c0c4 | 65 |
| expr_131 | ExprNode | (unique, 0x1000014c, 8) (stack, 0xffffffffffffff90, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x46c0cc | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_134 | StmtNode | call | 0x46c0d8 | 67 |
| expr_135 | ExprNode | None (ram, 0x31d6f0, 8), (unique, 0x1000016c, 8), (unique, 0x23700, 8), (cons... | — | — |
| stmt_136 | StmtNode | assignment | 0x46c0d8 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x96, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x46c0d8 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x96, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x46c0d8 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x96, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x46c0d8 | 71 |
| expr_143 | ExprNode | (ram, 0x95e730, 8) (ram, 0x95e730, 8), (const, 0x96, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x46c0d8 | 72 |
| expr_145 | ExprNode | (unique, 0x1000016c, 8) (stack, 0xffffffffffffff90, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x46c0dc | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_148 | StmtNode | call | 0x46c0e4 | 74 |
| expr_149 | ExprNode | None (ram, 0x3316c0, 8), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x46c0e4 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xa0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x46c0e4 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xa0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x46c0e4 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xa0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x46c0e4 | 78 |
| expr_157 | ExprNode | (ram, 0x95e730, 8) (ram, 0x95e730, 8), (const, 0xa0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x46c0f0 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x46c0f8 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffff98, 8), (const, 0x3e8, 8) | — | — |
| stmt_162 | StmtNode | call | 0x46c104 | 81 |
| expr_163 | ExprNode | None (ram, 0x32dff0, 8), (unique, 0x1000014c, 8), (unique, 0x23700, 8), (cons... | — | — |
| stmt_164 | StmtNode | assignment | 0x46c104 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xb1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x46c104 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0xb1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x46c104 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xb1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x46c104 | 85 |
| expr_171 | ExprNode | (ram, 0x95e730, 8) (ram, 0x95e730, 8), (const, 0xb1, 4) | — | — |
| stmt_172 | StmtNode | call | 0x46c118 | 86 |
| expr_173 | ExprNode | None (ram, 0x32dff0, 8), (unique, 0x1000014c, 8), (unique, 0x100000cc, 8), (c... | — | — |
| stmt_174 | StmtNode | assignment | 0x46c118 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xb8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x46c118 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xb8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x46c118 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xb8, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x46c118 | 90 |
| expr_181 | ExprNode | (ram, 0x95e730, 8) (ram, 0x95e730, 8), (const, 0xb8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x46c118 | 91 |
| expr_183 | ExprNode | (unique, 0x100000cc, 8) (const, 0x0, 8), (const, 0x9bf118, 8) | — | — |
| stmt_184 | StmtNode | call | 0x46c12c | 92 |
| expr_185 | ExprNode | None (ram, 0x32dff0, 8), (unique, 0x1000014c, 8), (unique, 0x100000ec, 8), (c... | — | — |
| stmt_186 | StmtNode | assignment | 0x46c12c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xbf, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x46c12c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xbf, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x46c12c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xbf, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x46c12c | 96 |
| expr_193 | ExprNode | (ram, 0x95e730, 8) (ram, 0x95e730, 8), (const, 0xbf, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x46c12c | 97 |
| expr_195 | ExprNode | (unique, 0x100000ec, 8) (const, 0x0, 8), (const, 0x9d0bec, 8) | — | — |
| stmt_196 | StmtNode | call | 0x46c140 | 98 |
| expr_197 | ExprNode | None (ram, 0x32dff0, 8), (unique, 0x1000014c, 8), (unique, 0x100000e4, 8), (c... | — | — |
| stmt_198 | StmtNode | assignment | 0x46c140 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xc8, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x46c140 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xc8, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x46c140 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xc8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x46c140 | 102 |
| expr_205 | ExprNode | (ram, 0x95e730, 8) (ram, 0x95e730, 8), (const, 0xc8, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x46c140 | 103 |
| expr_207 | ExprNode | (unique, 0x100000e4, 8) (const, 0x0, 8), (const, 0x9d0afc, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x46c148 | 104 |
| expr_209 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x9d0b74, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x46c14c | 105 |
| expr_211 | ExprNode | (register, 0x4010, 4) (const, 0x1c, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x46c154 | 106 |
| expr_213 | ExprNode | None (ram, 0x46c184, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x46c154 | 107 |
| expr_215 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000014c, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x46c160 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x46c168 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff98, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x46c168 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff9c, 4), (const, 0x1b, 4) | — | — |
| stmt_222 | StmtNode | call | 0x46c16c | 111 |
| expr_223 | ExprNode | None (ram, 0x32dff0, 8), (stack, 0xffffffffffffff90, 8), (unique, 0x23700, 8)... | — | — |
| stmt_224 | StmtNode | assignment | 0x46c16c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x10f, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x46c16c | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x10f, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x46c16c | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x10f, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x46c16c | 115 |
| expr_231 | ExprNode | (ram, 0x95e730, 8) (ram, 0x95e730, 8), (const, 0x10f, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x46c170 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x46c17c | 117 |
| expr_235 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x9d0a90, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x46c180 | 118 |
| expr_237 | ExprNode | (unique, 0x4fd00, 4) (stack, 0xffffffffffffff98, 4), (const, 0x2, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x46c180 | 119 |
| expr_239 | ExprNode | (unique, 0x1000015c, 8) (stack, 0xffffffffffffff90, 8) | — | — |
| stmt_240 | StmtNode | call | 0x46c184 | 120 |
| expr_241 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_242 | StmtNode | assignment | 0x46c184 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (unique, 0x10000154, 8), (unique, 0x1000015c, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x46c184 | 122 |
| expr_245 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x46c184 | 123 |
| expr_247 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x46c184 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xd2, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x46c184 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x46c184 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xd2, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x46c184 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x46c184 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xd2, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x46c184 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x46c184 | 130 |
| expr_261 | ExprNode | (ram, 0x95e730, 8) (ram, 0x95e730, 8), (const, 0xd2, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x46c184 | 131 |
| expr_263 | ExprNode | (ram, 0x95e730, 8) (ram, 0x95e730, 8), (ram, 0x95e730, 8) | — | — |
| stmt_264 | StmtNode | call | 0x46c18c | 132 |
| expr_265 | ExprNode | (register, 0x4000, 4) (ram, 0x329050, 8), (stack, 0xffffffffffffff90, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x46c18c | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xd6, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x46c18c | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xd6, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x46c18c | 135 |
| expr_271 | ExprNode | (ram, 0x95e730, 8) (ram, 0x95e730, 8), (const, 0xd6, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x46c190 | 136 |
| expr_273 | ExprNode | (unique, 0x10000174, 8) (unique, 0x100000a2, 8), (const, 0x28, 8) | — | — |
| stmt_274 | StmtNode | load | 0x46c190 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x46c190 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x46c190 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x46c190 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_282 | StmtNode | assignment | 0x46c190 | 141 |
| expr_283 | ExprNode | (ram, 0x95e730, 8) (ram, 0x95e730, 8), (ram, 0x95e730, 8), (ram, 0x95e730, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x46c190 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000174, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x46c198 | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x46c19c | 144 |
| expr_289 | ExprNode | None (ram, 0x46c1b4, 1), (register, 0x108, 1) | — | — |
| stmt_290 | StmtNode | return | 0x46c1b0 | 145 |
| expr_291 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x46c1b0 | 146 |
| expr_293 | ExprNode | (ram, 0x95e730, 8) (ram, 0x95e730, 8) | — | — |
| stmt_294 | StmtNode | call | 0x46c1b4 | 147 |
| expr_295 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_296 | StmtNode | return | 0x46c1b4 | 148 |
| expr_297 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x46c1b4 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xfe, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x46c1b4 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xfe, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x46c1b4 | 151 |
| expr_303 | ExprNode | (ram, 0x95e730, 8) (ram, 0x95e730, 8), (const, 0xfe, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x46c1b4 | 152 |
| expr_305 | ExprNode | (ram, 0x95e730, 8) (ram, 0x95e730, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46bff0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x46c004 | (unique, 0x100000a2, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000a2, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 2 | 0x46c008 | (unique, 0x10000164, 8) = (unique, 0x100000a2, 8) + (const, 0x28, 8) | (unique, 0x10000164, 8) | (unique, 0x100000a2, 8), (const, 0x28, 8) | exact |
| 3 | 0x46c008 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x46c008 | (unique, 0xc200, 8) = cast((unique, 0x10000164, 8)) | (unique, 0xc200, 8) | (unique, 0x10000164, 8) | inferred |
| 5 | 0x46c028 | (register, 0x4000, 4) = (ram, 0x32f620, 8)((const, 0x1, 4), (register, 0x8, 8), (ram, 0x95e730, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x32f620, 8), (const, 0x1, 4), (register, 0x8, 8), (ram, 0x95... | inferred |
| 6 | 0x46c028 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x26, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x26, 4) | inferred |
| 7 | 0x46c028 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x26, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x26, 4) | inferred |
| 8 | 0x46c028 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x26, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x26, 4) | inferred |
| 9 | 0x46c028 | (ram, 0x95e730, 8) = indirect((ram, 0x95e730, 8), (const, 0x26, 4)) | (ram, 0x95e730, 8) | (ram, 0x95e730, 8), (const, 0x26, 4) | inferred |
| 10 | 0x46c02c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 11 | 0x46c02c | if ((unique, 0x31300, 1)) goto (ram, 0x46c190, 1) |  | (ram, 0x46c190, 1), (unique, 0x31300, 1) | inferred |
| 12 | 0x46c034 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 13 | 0x46c03c | (ram, 0x32dff0, 8)((stack, 0xffffffffffffff90, 8), (unique, 0x23700, 8), (const, 0xa, 4)) |  | (ram, 0x32dff0, 8), (stack, 0xffffffffffffff90, 8), (unique, 0x2370... | inferred |
| 14 | 0x46c03c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x34, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x34, 4) | inferred |
| 15 | 0x46c03c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x34, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x34, 4) | inferred |
| 16 | 0x46c03c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x34, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x34, 4) | inferred |
| 17 | 0x46c03c | (ram, 0x95e730, 8) = indirect((ram, 0x95e730, 8), (const, 0x34, 4)) | (ram, 0x95e730, 8) | (ram, 0x95e730, 8), (const, 0x34, 4) | inferred |
| 18 | 0x46c048 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 19 | 0x46c04c | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x100000bc, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100000bc, 8) | inferred |
| 20 | 0x46c04c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x45, 4) | inferred |
| 21 | 0x46c04c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x45, 4) | inferred |
| 22 | 0x46c04c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x45, 4) | inferred |
| 23 | 0x46c04c | (ram, 0x95e730, 8) = indirect((ram, 0x95e730, 8), (const, 0x45, 4)) | (ram, 0x95e730, 8) | (ram, 0x95e730, 8), (const, 0x45, 4) | inferred |
| 24 | 0x46c04c | (unique, 0x100000bc, 8) = copy((const, 0x83b9c3, 8)) | (unique, 0x100000bc, 8) | (const, 0x83b9c3, 8) | inferred |
| 25 | 0x46c050 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 26 | 0x46c050 | if ((unique, 0x31500, 1)) goto (ram, 0x46c158, 1) |  | (ram, 0x46c158, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x46c05c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 28 | 0x46c064 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x23700, 8), (unique, 0x100000c4, 8), (const, 0x6, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x23700, 8), (unique, 0x100000c4, 8), ... | inferred |
| 29 | 0x46c064 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x5b, 4) | inferred |
| 30 | 0x46c064 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x5b, 4) | inferred |
| 31 | 0x46c064 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x5b, 4) | inferred |
| 32 | 0x46c064 | (ram, 0x95e730, 8) = indirect((ram, 0x95e730, 8), (const, 0x5b, 4)) | (ram, 0x95e730, 8) | (ram, 0x95e730, 8), (const, 0x5b, 4) | inferred |
| 33 | 0x46c064 | (unique, 0x100000c4, 8) = copy((const, 0x83b9cd, 8)) | (unique, 0x100000c4, 8) | (const, 0x83b9cd, 8) | inferred |
| 34 | 0x46c068 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 35 | 0x46c068 | if ((unique, 0x31300, 1)) goto (ram, 0x46c190, 1) |  | (ram, 0x46c190, 1), (unique, 0x31300, 1) | inferred |
| 36 | 0x46c07c | (ram, 0x32dff0, 8)((stack, 0xffffffffffffff90, 8), (unique, 0x100000f4, 8), (const, 0x4, 4)) |  | (ram, 0x32dff0, 8), (stack, 0xffffffffffffff90, 8), (unique, 0x1000... | inferred |
| 37 | 0x46c07c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x65, 4) | inferred |
| 38 | 0x46c07c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x65, 4) | inferred |
| 39 | 0x46c07c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x65, 4) | inferred |
| 40 | 0x46c07c | (stack, 0xffffffffffffff9c, 4) = subpiece((stack, 0xffffffffffffff98, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff98, 8), (const, 0x4, 4) | inferred |
| 41 | 0x46c07c | (ram, 0x95e730, 8) = indirect((ram, 0x95e730, 8), (const, 0x65, 4)) | (ram, 0x95e730, 8) | (ram, 0x95e730, 8), (const, 0x65, 4) | inferred |
| 42 | 0x46c07c | (unique, 0x100000f4, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2000, 8)) | (unique, 0x100000f4, 8) | (const, 0x0, 8), (const, 0x9d2000, 8) | inferred |
| 43 | 0x46c07c | (unique, 0x10000144, 8) = copy((stack, 0xffffffffffffff90, 8)) | (unique, 0x10000144, 8) | (stack, 0xffffffffffffff90, 8) | inferred |
| 44 | 0x46c098 | (ram, 0x31fff0, 8)((unique, 0x100000d4, 8), (const, 0x0, 4), (const, 0x6c, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x100000d4, 8), (const, 0x0, 4), (cons... | inferred |
| 45 | 0x46c098 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x70, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x70, 4) | inferred |
| 46 | 0x46c098 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x70, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x70, 4) | inferred |
| 47 | 0x46c098 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x70, 4) | inferred |
| 48 | 0x46c098 | (ram, 0x95e730, 8) = indirect((ram, 0x95e730, 8), (const, 0x70, 4)) | (ram, 0x95e730, 8) | (ram, 0x95e730, 8), (const, 0x70, 4) | inferred |
| 49 | 0x46c098 | (unique, 0x100000d4, 8) = ptrsub((const, 0x0, 8), (const, 0x9d0a90, 8)) | (unique, 0x100000d4, 8) | (const, 0x0, 8), (const, 0x9d0a90, 8) | inferred |
| 50 | 0x46c0a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 51 | 0x46c0ac | (stack, 0xffffffffffffff98, 8) = piece((stack, 0xffffffffffffff9c, 4), (const, 0x1b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff9c, 4), (const, 0x1b, 4) | inferred |
| 52 | 0x46c0b0 | (ram, 0x32dff0, 8)((unique, 0x10000144, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x32dff0, 8), (unique, 0x10000144, 8), (unique, 0x23700, 8), ... | inferred |
| 53 | 0x46c0b0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x7e, 4) | inferred |
| 54 | 0x46c0b0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x7e, 4) | inferred |
| 55 | 0x46c0b0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x7e, 4) | inferred |
| 56 | 0x46c0b0 | (ram, 0x95e730, 8) = indirect((ram, 0x95e730, 8), (const, 0x7e, 4)) | (ram, 0x95e730, 8) | (ram, 0x95e730, 8), (const, 0x7e, 4) | inferred |
| 57 | 0x46c0b4 | (stack, 0xffffffffffffff98, 4) = subpiece((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 58 | 0x46c0c0 | (unique, 0x4fd00, 4) = int_left((stack, 0xffffffffffffff98, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2, 4) | inferred |
| 59 | 0x46c0c4 | (ram, 0x32dff0, 8)((unique, 0x10000144, 8), (unique, 0x100000dc, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x32dff0, 8), (unique, 0x10000144, 8), (unique, 0x100000dc, 8... | inferred |
| 60 | 0x46c0c4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x87, 4) | inferred |
| 61 | 0x46c0c4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x87, 4) | inferred |
| 62 | 0x46c0c4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x87, 4) | inferred |
| 63 | 0x46c0c4 | (ram, 0x95e730, 8) = indirect((ram, 0x95e730, 8), (const, 0x87, 4)) | (ram, 0x95e730, 8) | (ram, 0x95e730, 8), (const, 0x87, 4) | inferred |
| 64 | 0x46c0c4 | (unique, 0x100000dc, 8) = ptrsub((const, 0x0, 8), (const, 0x9d0a90, 8)) | (unique, 0x100000dc, 8) | (const, 0x0, 8), (const, 0x9d0a90, 8) | inferred |
| 65 | 0x46c0c4 | (unique, 0x1000014c, 8) = copy((stack, 0xffffffffffffff90, 8)) | (unique, 0x1000014c, 8) | (stack, 0xffffffffffffff90, 8) | inferred |
| 66 | 0x46c0cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 67 | 0x46c0d8 | (ram, 0x31d6f0, 8)((unique, 0x1000016c, 8), (unique, 0x23700, 8), (const, 0x6, 4)) |  | (ram, 0x31d6f0, 8), (unique, 0x1000016c, 8), (unique, 0x23700, 8), ... | inferred |
| 68 | 0x46c0d8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x96, 4) | inferred |
| 69 | 0x46c0d8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x96, 4) | inferred |
| 70 | 0x46c0d8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x96, 4) | inferred |
| 71 | 0x46c0d8 | (ram, 0x95e730, 8) = indirect((ram, 0x95e730, 8), (const, 0x96, 4)) | (ram, 0x95e730, 8) | (ram, 0x95e730, 8), (const, 0x96, 4) | inferred |
| 72 | 0x46c0d8 | (unique, 0x1000016c, 8) = cast((stack, 0xffffffffffffff90, 8)) | (unique, 0x1000016c, 8) | (stack, 0xffffffffffffff90, 8) | inferred |
| 73 | 0x46c0dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 74 | 0x46c0e4 | (ram, 0x3316c0, 8)((unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x3316c0, 8), (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 75 | 0x46c0e4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xa0, 4) | inferred |
| 76 | 0x46c0e4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xa0, 4) | inferred |
| 77 | 0x46c0e4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xa0, 4) | inferred |
| 78 | 0x46c0e4 | (ram, 0x95e730, 8) = indirect((ram, 0x95e730, 8), (const, 0xa0, 4)) | (ram, 0x95e730, 8) | (ram, 0x95e730, 8), (const, 0xa0, 4) | inferred |
| 79 | 0x46c0f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 80 | 0x46c0f8 | (register, 0x4040, 8) = int_mult((stack, 0xffffffffffffff98, 8), (const, 0x3e8, 8)) | (register, 0x4040, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x3e8, 8) | inferred |
| 81 | 0x46c104 | (ram, 0x32dff0, 8)((unique, 0x1000014c, 8), (unique, 0x23700, 8), (const, 0x8, 4)) |  | (ram, 0x32dff0, 8), (unique, 0x1000014c, 8), (unique, 0x23700, 8), ... | inferred |
| 82 | 0x46c104 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xb1, 4) | inferred |
| 83 | 0x46c104 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0xb1, 4) | inferred |
| 84 | 0x46c104 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xb1, 4) | inferred |
| 85 | 0x46c104 | (ram, 0x95e730, 8) = indirect((ram, 0x95e730, 8), (const, 0xb1, 4)) | (ram, 0x95e730, 8) | (ram, 0x95e730, 8), (const, 0xb1, 4) | inferred |
| 86 | 0x46c118 | (ram, 0x32dff0, 8)((unique, 0x1000014c, 8), (unique, 0x100000cc, 8), (const, 0x8, 4)) |  | (ram, 0x32dff0, 8), (unique, 0x1000014c, 8), (unique, 0x100000cc, 8... | inferred |
| 87 | 0x46c118 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xb8, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xb8, 4) | inferred |
| 88 | 0x46c118 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb8, 4) | inferred |
| 89 | 0x46c118 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xb8, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xb8, 4) | inferred |
| 90 | 0x46c118 | (ram, 0x95e730, 8) = indirect((ram, 0x95e730, 8), (const, 0xb8, 4)) | (ram, 0x95e730, 8) | (ram, 0x95e730, 8), (const, 0xb8, 4) | inferred |
| 91 | 0x46c118 | (unique, 0x100000cc, 8) = ptrsub((const, 0x0, 8), (const, 0x9bf118, 8)) | (unique, 0x100000cc, 8) | (const, 0x0, 8), (const, 0x9bf118, 8) | inferred |
| 92 | 0x46c12c | (ram, 0x32dff0, 8)((unique, 0x1000014c, 8), (unique, 0x100000ec, 8), (const, 0x4, 4)) |  | (ram, 0x32dff0, 8), (unique, 0x1000014c, 8), (unique, 0x100000ec, 8... | inferred |
| 93 | 0x46c12c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xbf, 4) | inferred |
| 94 | 0x46c12c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xbf, 4) | inferred |
| 95 | 0x46c12c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xbf, 4) | inferred |
| 96 | 0x46c12c | (ram, 0x95e730, 8) = indirect((ram, 0x95e730, 8), (const, 0xbf, 4)) | (ram, 0x95e730, 8) | (ram, 0x95e730, 8), (const, 0xbf, 4) | inferred |
| 97 | 0x46c12c | (unique, 0x100000ec, 8) = ptrsub((const, 0x0, 8), (const, 0x9d0bec, 8)) | (unique, 0x100000ec, 8) | (const, 0x0, 8), (const, 0x9d0bec, 8) | inferred |
| 98 | 0x46c140 | (ram, 0x32dff0, 8)((unique, 0x1000014c, 8), (unique, 0x100000e4, 8), (const, 0x1c, 4)) |  | (ram, 0x32dff0, 8), (unique, 0x1000014c, 8), (unique, 0x100000e4, 8... | inferred |
| 99 | 0x46c140 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xc8, 4) | inferred |
| 100 | 0x46c140 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc8, 4) | inferred |
| 101 | 0x46c140 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xc8, 4) | inferred |
| 102 | 0x46c140 | (ram, 0x95e730, 8) = indirect((ram, 0x95e730, 8), (const, 0xc8, 4)) | (ram, 0x95e730, 8) | (ram, 0x95e730, 8), (const, 0xc8, 4) | inferred |
| 103 | 0x46c140 | (unique, 0x100000e4, 8) = ptrsub((const, 0x0, 8), (const, 0x9d0afc, 8)) | (unique, 0x100000e4, 8) | (const, 0x0, 8), (const, 0x9d0afc, 8) | inferred |
| 104 | 0x46c148 | (register, 0x4008, 8) = ptrsub((const, 0x0, 8), (const, 0x9d0b74, 8)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x9d0b74, 8) | inferred |
| 105 | 0x46c14c | (register, 0x4010, 4) = copy((const, 0x1c, 4)) | (register, 0x4010, 4) | (const, 0x1c, 4) | inferred |
| 106 | 0x46c154 | branch((ram, 0x46c184, 1)) |  | (ram, 0x46c184, 1) | inferred |
| 107 | 0x46c154 | (unique, 0x10000154, 8) = copy((unique, 0x1000014c, 8)) | (unique, 0x10000154, 8) | (unique, 0x1000014c, 8) | inferred |
| 108 | 0x46c160 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 109 | 0x46c168 | (stack, 0xffffffffffffff9c, 4) = subpiece((stack, 0xffffffffffffff98, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff98, 8), (const, 0x4, 8) | inferred |
| 110 | 0x46c168 | (stack, 0xffffffffffffff98, 8) = piece((stack, 0xffffffffffffff9c, 4), (const, 0x1b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff9c, 4), (const, 0x1b, 4) | inferred |
| 111 | 0x46c16c | (ram, 0x32dff0, 8)((stack, 0xffffffffffffff90, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x32dff0, 8), (stack, 0xffffffffffffff90, 8), (unique, 0x2370... | inferred |
| 112 | 0x46c16c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x10f, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x10f, 4) | inferred |
| 113 | 0x46c16c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x10f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x10f, 4) | inferred |
| 114 | 0x46c16c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x10f, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x10f, 4) | inferred |
| 115 | 0x46c16c | (ram, 0x95e730, 8) = indirect((ram, 0x95e730, 8), (const, 0x10f, 4)) | (ram, 0x95e730, 8) | (ram, 0x95e730, 8), (const, 0x10f, 4) | inferred |
| 116 | 0x46c170 | (stack, 0xffffffffffffff98, 4) = subpiece((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 117 | 0x46c17c | (register, 0x4008, 8) = ptrsub((const, 0x0, 8), (const, 0x9d0a90, 8)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x9d0a90, 8) | inferred |
| 118 | 0x46c180 | (unique, 0x4fd00, 4) = int_left((stack, 0xffffffffffffff98, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2, 4) | inferred |
| 119 | 0x46c180 | (unique, 0x1000015c, 8) = copy((stack, 0xffffffffffffff90, 8)) | (unique, 0x1000015c, 8) | (stack, 0xffffffffffffff90, 8) | inferred |
| 120 | 0x46c184 | (ram, 0x32dff0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 121 | 0x46c184 | (register, 0x4000, 8) = phi((unique, 0x10000154, 8), (unique, 0x1000015c, 8)) | (register, 0x4000, 8) | (unique, 0x10000154, 8), (unique, 0x1000015c, 8) | inferred |
| 122 | 0x46c184 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 123 | 0x46c184 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (unique, 0x4fd00, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (unique, 0x4fd00, 4) | inferred |
| 124 | 0x46c184 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xd2, 4) | inferred |
| 125 | 0x46c184 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 126 | 0x46c184 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd2, 4) | inferred |
| 127 | 0x46c184 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 128 | 0x46c184 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xd2, 4) | inferred |
| 129 | 0x46c184 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 130 | 0x46c184 | (ram, 0x95e730, 8) = indirect((ram, 0x95e730, 8), (const, 0xd2, 4)) | (ram, 0x95e730, 8) | (ram, 0x95e730, 8), (const, 0xd2, 4) | inferred |
| 131 | 0x46c184 | (ram, 0x95e730, 8) = phi((ram, 0x95e730, 8), (ram, 0x95e730, 8)) | (ram, 0x95e730, 8) | (ram, 0x95e730, 8), (ram, 0x95e730, 8) | inferred |
| 132 | 0x46c18c | (register, 0x4000, 4) = (ram, 0x329050, 8)((stack, 0xffffffffffffff90, 8)) | (register, 0x4000, 4) | (ram, 0x329050, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 133 | 0x46c18c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd6, 4) | inferred |
| 134 | 0x46c18c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xd6, 4) | inferred |
| 135 | 0x46c18c | (ram, 0x95e730, 8) = indirect((ram, 0x95e730, 8), (const, 0xd6, 4)) | (ram, 0x95e730, 8) | (ram, 0x95e730, 8), (const, 0xd6, 4) | inferred |
| 136 | 0x46c190 | (unique, 0x10000174, 8) = (unique, 0x100000a2, 8) + (const, 0x28, 8) | (unique, 0x10000174, 8) | (unique, 0x100000a2, 8), (const, 0x28, 8) | exact |
| 137 | 0x46c190 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x46c190 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 139 | 0x46c190 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 140 | 0x46c190 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 141 | 0x46c190 | (ram, 0x95e730, 8) = phi((ram, 0x95e730, 8), (ram, 0x95e730, 8), (ram, 0x95e730, 8)) | (ram, 0x95e730, 8) | (ram, 0x95e730, 8), (ram, 0x95e730, 8), (ram, 0x95e730, 8) | inferred |
| 142 | 0x46c190 | (unique, 0xc200, 8) = cast((unique, 0x10000174, 8)) | (unique, 0xc200, 8) | (unique, 0x10000174, 8) | inferred |
| 143 | 0x46c198 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 144 | 0x46c19c | if ((register, 0x108, 1)) goto (ram, 0x46c1b4, 1) |  | (ram, 0x46c1b4, 1), (register, 0x108, 1) | inferred |
| 145 | 0x46c1b0 | return  |  | (const, 0x0, 8) | inferred |
| 146 | 0x46c1b0 | (ram, 0x95e730, 8) = copy((ram, 0x95e730, 8)) | (ram, 0x95e730, 8) | (ram, 0x95e730, 8) | inferred |
| 147 | 0x46c1b4 | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 148 | 0x46c1b4 | return  |  | (const, 0x1, 4) | inferred |
| 149 | 0x46c1b4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xfe, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xfe, 4) | inferred |
| 150 | 0x46c1b4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xfe, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xfe, 4) | inferred |
| 151 | 0x46c1b4 | (ram, 0x95e730, 8) = indirect((ram, 0x95e730, 8), (const, 0xfe, 4)) | (ram, 0x95e730, 8) | (ram, 0x95e730, 8), (const, 0xfe, 4) | inferred |
| 152 | 0x46c1b4 | (ram, 0x95e730, 8) = copy((ram, 0x95e730, 8)) | (ram, 0x95e730, 8) | (ram, 0x95e730, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x46bff0\n0x46c02c"]
    BB1["Block 1\n0x46c030\n0x46c050"]
    BB2["Block 2\n0x46c158\n0x46c180"]
    BB3["Block 3\n0x46c054\n0x46c068"]
    BB4["Block 4\n0x46c06c\n0x46c154"]
    BB5["Block 5\n0x46c184\n0x46c18c"]
    BB6["Block 6\n0x46c190\n0x46c19c"]
    BB7["Block 7\n0x46c1b4\n0x46c1b4"]
    BB8["Block 8\n0x46c1a0\n0x46c1b0"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46bff0 | 0x46c02c | 0 | 2 |
| 1 | 0x46c030 | 0x46c050 | 1 | 2 |
| 2 | 0x46c158 | 0x46c180 | 1 | 1 |
| 3 | 0x46c054 | 0x46c068 | 1 | 2 |
| 4 | 0x46c06c | 0x46c154 | 1 | 1 |
| 5 | 0x46c184 | 0x46c18c | 2 | 1 |
| 6 | 0x46c190 | 0x46c19c | 3 | 2 |
| 7 | 0x46c1b4 | 0x46c1b4 | 1 | 0 |
| 8 | 0x46c1a0 | 0x46c1b0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x46bff0\n0x46c02f"]
    BB1["Block 1\n0x46c030\n0x46c053"]
    BB2["Block 2\n0x46c054\n0x46c06b"]
    BB3["Block 3\n0x46c06c\n0x46c157"]
    BB4["Block 4\n0x46c158\n0x46c183"]
    BB5["Block 5\n0x46c184\n0x46c18f"]
    BB6["Block 6\n0x46c190\n0x46c19f"]
    BB7["Block 7\n0x46c1a0\n0x46c1b3"]
    BB8["Block 8\n0x46c1b4\n0x46c1b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46bff0 | 0x46c02f | 16 |
| 1 | 0x46c030 | 0x46c053 | 9 |
| 2 | 0x46c054 | 0x46c06b | 6 |
| 3 | 0x46c06c | 0x46c157 | 59 |
| 4 | 0x46c158 | 0x46c183 | 11 |
| 5 | 0x46c184 | 0x46c18f | 3 |
| 6 | 0x46c190 | 0x46c19f | 4 |
| 7 | 0x46c1a0 | 0x46c1b3 | 5 |
| 8 | 0x46c1b4 | 0x46c1b7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 1 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32f620, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x31d6f0, 8) |
| call_arg | callee: (ram, 0x3316c0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x329050, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadTelemetry["LoadTelemetry"]
    LoadTelemetry_caller["LoadTelemetry"]
    LoadTelemetry_caller --> LoadTelemetry
    None_callee[""]
    LoadTelemetry -->|"call"| None_callee
    OS_FileOpen_callee["OS_FileOpen"]
    LoadTelemetry -->|"call"| OS_FileOpen_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadTelemetry -->|"call"| OS_FileRead_callee
    strcmp_callee["strcmp"]
    LoadTelemetry -->|"call"| strcmp_callee
    strncmp_callee["strncmp"]
    LoadTelemetry -->|"call"| strncmp_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadTelemetry -->|"call"| OS_FileRead_callee
    memset_callee["memset"]
    LoadTelemetry -->|"call"| memset_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadTelemetry -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadTelemetry -->|"call"| OS_FileRead_callee
    ReadBytes_callee["ReadBytes"]
    LoadTelemetry -->|"call"| ReadBytes_callee
    gettimeofday_callee["gettimeofday"]
    LoadTelemetry -->|"call"| gettimeofday_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadTelemetry -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadTelemetry -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadTelemetry -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadTelemetry -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadTelemetry -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadTelemetry -->|"call"| OS_FileRead_callee
    OS_FileClose_callee["OS_FileClose"]
    LoadTelemetry -->|"call"| OS_FileClose_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadTelemetry -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadTelemetry` | `—` | `0x320a30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x46c004` | No | No |  |
| `OS_FileOpen` | `—` | `0x32f620` | `0x46c028` | No | Yes | OS_FileOpen |
| `OS_FileRead` | `—` | `0x32dff0` | `0x46c03c` | No | Yes | OS_FileRead |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x46c04c` | No | Yes | strcmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x46c064` | No | Yes | strncmp |
| `OS_FileRead` | `—` | `0x32dff0` | `0x46c07c` | No | Yes | OS_FileRead |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x46c098` | No | Yes | memset |
| `OS_FileRead` | `—` | `0x32dff0` | `0x46c0b0` | No | Yes | OS_FileRead |
| `OS_FileRead` | `—` | `0x32dff0` | `0x46c0c4` | No | Yes | OS_FileRead |
| `ReadBytes` | `CFileMgr` | `0x31d6f0` | `0x46c0d8` | No | Yes | ReadBytes |
| `gettimeofday` | `<EXTERNAL>` | `0x3316c0` | `0x46c0e4` | No | Yes | gettimeofday |
| `OS_FileRead` | `—` | `0x32dff0` | `0x46c104` | No | Yes | OS_FileRead |
| `OS_FileRead` | `—` | `0x32dff0` | `0x46c118` | No | Yes | OS_FileRead |
| `OS_FileRead` | `—` | `0x32dff0` | `0x46c12c` | No | Yes | OS_FileRead |
| `OS_FileRead` | `—` | `0x32dff0` | `0x46c140` | No | Yes | OS_FileRead |
| `OS_FileRead` | `—` | `0x32dff0` | `0x46c16c` | No | Yes | OS_FileRead |
| `OS_FileRead` | `—` | `0x32dff0` | `0x46c184` | No | Yes | OS_FileRead |
| `OS_FileClose` | `—` | `0x329050` | `0x46c18c` | No | Yes | OS_FileClose |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x46c1b4` | No | Yes | __stack_chk_fail |

## String Literals Used

| Address | Value | Encoding | P-code Seq |
| --- | --- | --- | --- |
| `0x95e730` | 0083b9ae | utf-8 | 5 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9415c8` | — | — | DATA | No | Yes |
| `0x320a3c` | LoadTelemetry | — | COMPUTED_CALL | Yes | Yes |
| `0x86f148` | — | — | INDIRECTION | No | Yes |
| `0x8a99d8` | — | — | DATA | No | Yes |
