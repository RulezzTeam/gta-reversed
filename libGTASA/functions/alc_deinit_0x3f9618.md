# Function: `alc_deinit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3f9618` |
| **Signature** | `void alc_deinit(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x3f9618` .. `0x3f974f` |

## Function Metadata

**Comment:**

ALc.c:1096
DWARF DIE: 21167c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3f9618
 * Signature: void alc_deinit(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alc_cleanup @ 0x3f9750 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (ram, 0x95dbb8, 8) | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: pthread_mutex_destroy @ 0x32f860 | <EXTERNAL>
 * CALLEE: pthread_key_delete @ 0x320f70 | <EXTERNAL>
 * CALLEE: fclose @ 0x330710 | <EXTERNAL>
 * CALLEE: __assert2 @ 0x3303a0 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: Hrtf * | Hrtf
 * TYPE: _func_void * * | _func_void
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* ALc.c:1096
   DWARF DIE: 21167c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alc_deinit(void)

{
  Hrtf *__ptr;
  int iVar1;
  _func_void *p_Var2;
  _func_void **pp_Var3;
  
                    /* Unresolved local var: int i@[???] */
  alc_cleanup();
  memset(&PlaybackBackend,0,0x90);
  memset(&CaptureBackend,0,0x90);
  if (BackendList[0].Deinit != (_func_void *)0x0) {
    p_Var2 = BackendList[0].Deinit;
    pp_Var3 = &BackendList[1].Deinit;
    do {
      (*p_Var2)();
      p_Var2 = *pp_Var3;
      pp_Var3 = pp_Var3 + 0x12;
    } while (p_Var2 != (_func_void *)0x0);
  }
  (*BackendLoopback.Deinit)();
                    /* Begin: inline void alc_deinit_safe(void) */
  alc_cleanup();
  __ptr = LoadedHrtfs;
                    /* Begin: inline void FreeHrtfs(void)
                       Unresolved local var: Hrtf * Hrtf@[???] */
  while (__ptr != (Hrtf *)0x0) {
    LoadedHrtfs = __ptr->next;
    free(__ptr->azCount);
    free(__ptr->evOffset);
    free(__ptr->coeffs);
    free(__ptr->delays);
    free(__ptr);
    __ptr = LoadedHrtfs;
  }
  LoadedHrtfs = __ptr;
                    /* Begin: inline void ThunkExit(void) */
  free(ThunkArray);
                    /* Begin: inline void DeleteCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
  ThunkArray = (ALenum *)0x0;
  ThunkArraySize = 0;
  iVar1 = pthread_mutex_destroy((pthread_mutex_t *)&ListLock);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x165,
              "void DeleteCriticalSection(CRITICAL_SECTION *)","ret == 0");
  }
  pthread_key_delete(LocalContext);
  if (LogFile != _stderr) {
    fclose((FILE *)LogFile);
  }
  LogFile = (FILE *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3f9624` | **CALL** | `` | `(ram, 0x3f9750, 8)` | Direct function call |
| 1 | `0x3f9624` | **INDIRECT** | `(ram, 0x95d978, 8)` | `(ram, 0x95d978, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3f9624` | **INDIRECT** | `(ram, 0x95dbb8, 8)` | `(ram, 0x95dbb8, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3f9624` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3f9624` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3f9624` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3f9624` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3f9624` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3f9624` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3f9638` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x100000ee, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 10 | `0x3f9638` | **INDIRECT** | `(ram, 0x95d978, 8)` | `(ram, 0x95d978, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3f9638` | **INDIRECT** | `(ram, 0x95dbb8, 8)` | `(ram, 0x95dbb8, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3f9638` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3f9638` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3f9638` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3f9638` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3f9638` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3f9638` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3f9638` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(const, 0x0, 8), (const, 0x9b3fa0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3f964c` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x100000f6, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 20 | `0x3f964c` | **INDIRECT** | `(ram, 0x95d978, 8)` | `(ram, 0x95d978, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3f964c` | **INDIRECT** | `(ram, 0x95dbb8, 8)` | `(ram, 0x95dbb8, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3f964c` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3f964c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3f964c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3f964c` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3f964c` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3f964c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3f964c` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(const, 0x0, 8), (const, 0x9b4030, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3f965c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x95d978, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x3f965c` | **CBRANCH** | `` | `(ram, 0x3f9670, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3f9660` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(const, 0x0, 8), (const, 0x95d968, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3f9660` | **PTRADD** | `(unique, 0x100000fe, 8)` | `(unique, 0x100000de, 8), (const, 0x1, 8), (const, 0x90, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x3f9660` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000fe, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3f9660` | **COPY** | `(unique, 0x1000013e, 8)` | `(ram, 0x95d978, 8)` | Direct copy/assignment of a value |
| 35 | `0x3f9660` | **COPY** | `(unique, 0x10000146, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 36 | `0x3f9664` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 37 | `0x3f9664` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000013e, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3f9664` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000146, 8), (unique, 0x1000014e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3f9664` | **INDIRECT** | `(ram, 0x95d978, 8)` | `(ram, 0x95d978, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3f9664` | **MULTIEQUAL** | `(ram, 0x95d978, 8)` | `(ram, 0x95d978, 8), (ram, 0x95d978, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3f9664` | **INDIRECT** | `(ram, 0x95dbb8, 8)` | `(ram, 0x95dbb8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3f9664` | **MULTIEQUAL** | `(ram, 0x95dbb8, 8)` | `(ram, 0x95dbb8, 8), (ram, 0x95dbb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3f9664` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3f9664` | **MULTIEQUAL** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3f9664` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3f9664` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3f9664` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3f9664` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3f9664` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3f9664` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3f9664` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3f9664` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3f9664` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3f9664` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3f9668` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 56 | `0x3f9668` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x3f966c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x3f966c` | **CBRANCH** | `` | `(ram, 0x3f9664, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 59 | `0x3f966c` | **COPY** | `(unique, 0x1000014e, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 60 | `0x3f9670` | **MULTIEQUAL** | `(ram, 0x95d978, 8)` | `(ram, 0x95d978, 8), (ram, 0x95d978, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3f9670` | **MULTIEQUAL** | `(ram, 0x95dbb8, 8)` | `(ram, 0x95dbb8, 8), (ram, 0x95dbb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x3f9670` | **MULTIEQUAL** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x3f9670` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3f9670` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3f9670` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3f9670` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x3f9670` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x3f967c` | **CALLIND** | `` | `(ram, 0x95dbb8, 8)` | Indirect (virtual/computed) function call |
| 69 | `0x3f967c` | **INDIRECT** | `(ram, 0x95d978, 8)` | `(ram, 0x95d978, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3f967c` | **INDIRECT** | `(ram, 0x95dbb8, 8)` | `(ram, 0x95dbb8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3f967c` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3f967c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3f967c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3f967c` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3f967c` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3f967c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3f9680` | **CALL** | `` | `(ram, 0x3f9750, 8)` | Direct function call |
| 78 | `0x3f9680` | **INDIRECT** | `(ram, 0x95d978, 8)` | `(ram, 0x95d978, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3f9680` | **INDIRECT** | `(ram, 0x95dbb8, 8)` | `(ram, 0x95dbb8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3f9680` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3f9680` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3f9680` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3f9680` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3f9680` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3f9680` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3f968c` | **INT_NOTEQUAL** | `(unique, 0x1000009c, 1)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 87 | `0x3f968c` | **CBRANCH** | `` | `(ram, 0x3f96c8, 1), (unique, 0x1000009c, 1)` | Conditional branch based on boolean condition |
| 88 | `0x3f968c` | **MULTIEQUAL** | `(unique, 0x1000009d, 8)` | `(ram, 0x95d978, 8), (ram, 0x95d978, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3f968c` | **MULTIEQUAL** | `(unique, 0x100000a5, 8)` | `(ram, 0x95dbb8, 8), (ram, 0x95dbb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3f968c` | **MULTIEQUAL** | `(unique, 0x100000ad, 4)` | `(ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x3f968c` | **MULTIEQUAL** | `(unique, 0x100000b1, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x3f968c` | **MULTIEQUAL** | `(unique, 0x100000b5, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x3f968c` | **MULTIEQUAL** | `(unique, 0x100000bd, 8)` | `(unique, 0x1000015e, 8), (unique, 0x10000166, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x3f968c` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x3f968c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x3f968c` | **COPY** | `(unique, 0x1000015e, 8)` | `(ram, 0x9b4640, 8)` | Direct copy/assignment of a value |
| 97 | `0x3f9690` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x3f9690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bd, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3f9698` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x3f9698` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3f969c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 102 | `0x3f969c` | **INDIRECT** | `(ram, 0x95d978, 8)` | `(unique, 0x1000009d, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3f969c` | **INDIRECT** | `(ram, 0x95dbb8, 8)` | `(unique, 0x100000a5, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3f969c` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(unique, 0x100000ad, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3f969c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(unique, 0x100000b1, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3f969c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(unique, 0x100000b5, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3f969c` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(register, 0x4040, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3f969c` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3f969c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3f96a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x3f96a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3f96a4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 113 | `0x3f96a4` | **INDIRECT** | `(ram, 0x95d978, 8)` | `(ram, 0x95d978, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3f96a4` | **INDIRECT** | `(ram, 0x95dbb8, 8)` | `(ram, 0x95dbb8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3f96a4` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3f96a4` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3f96a4` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3f96a4` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3f96a4` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3f96a4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3f96a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x3f96a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bd, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3f96ac` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 124 | `0x3f96ac` | **INDIRECT** | `(ram, 0x95d978, 8)` | `(ram, 0x95d978, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3f96ac` | **INDIRECT** | `(ram, 0x95dbb8, 8)` | `(ram, 0x95dbb8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3f96ac` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3f96ac` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3f96ac` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3f96ac` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3f96ac` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3f96ac` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3f96b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x3f96b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bd, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3f96b4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 135 | `0x3f96b4` | **INDIRECT** | `(ram, 0x95d978, 8)` | `(ram, 0x95d978, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3f96b4` | **INDIRECT** | `(ram, 0x95dbb8, 8)` | `(ram, 0x95dbb8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3f96b4` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3f96b4` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3f96b4` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3f96b4` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3f96b4` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3f96b4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3f96bc` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x100000bd, 8)` | Direct function call |
| 144 | `0x3f96bc` | **INDIRECT** | `(ram, 0x95d978, 8)` | `(ram, 0x95d978, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3f96bc` | **INDIRECT** | `(ram, 0x95dbb8, 8)` | `(ram, 0x95dbb8, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3f96bc` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3f96bc` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3f96bc` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3f96bc` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3f96bc` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3f96bc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3f96c4` | **COPY** | `(unique, 0x10000166, 8)` | `(ram, 0x9b4640, 8)` | Direct copy/assignment of a value |
| 153 | `0x3f96d0` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x100000b5, 8)` | Direct function call |
| 154 | `0x3f96d0` | **INDIRECT** | `(ram, 0x95d978, 8)` | `(unique, 0x1000009d, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3f96d0` | **INDIRECT** | `(ram, 0x95dbb8, 8)` | `(unique, 0x100000a5, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3f96d0` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(unique, 0x100000ad, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3f96d0` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(unique, 0x100000b1, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3f96d0` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(unique, 0x100000b5, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3f96d0` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(unique, 0x10000156, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3f96d0` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3f96d0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3f96d0` | **COPY** | `(unique, 0x10000156, 8)` | `(unique, 0x100000bd, 8)` | Direct copy/assignment of a value |
| 163 | `0x3f96e0` | **COPY** | `(ram, 0x9b4618, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 164 | `0x3f96e4` | **COPY** | `(ram, 0x9b4614, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 165 | `0x3f96e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f860, 8), (unique, 0x1000016e, 8)` | Direct function call |
| 166 | `0x3f96e8` | **INDIRECT** | `(ram, 0x95d978, 8)` | `(ram, 0x95d978, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3f96e8` | **INDIRECT** | `(ram, 0x95dbb8, 8)` | `(ram, 0x95dbb8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3f96e8` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3f96e8` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3f96e8` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3f96e8` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3f96e8` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3f96e8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3f96e8` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3f96e8` | **CAST** | `(unique, 0x1000016e, 8)` | `(unique, 0x100000e6, 8)` | Type cast without changing bit representation |
| 176 | `0x3f96ec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 177 | `0x3f96ec` | **CBRANCH** | `` | `(ram, 0x3f9730, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 178 | `0x3f96f8` | **CALL** | `` | `(ram, 0x320f70, 8), (ram, 0x9b3f70, 4)` | Direct function call |
| 179 | `0x3f96f8` | **INDIRECT** | `(ram, 0x95d978, 8)` | `(ram, 0x95d978, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3f96f8` | **INDIRECT** | `(ram, 0x95dbb8, 8)` | `(ram, 0x95dbb8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3f96f8` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x3f96f8` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x3f96f8` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x3f96f8` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x3f96f8` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3f96f8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3f9714` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe3de70, 8), (ram, 0xe3e340, 8)` | Integer inequality comparison (!=) |
| 188 | `0x3f9718` | **CBRANCH** | `` | `(ram, 0x3f9720, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 189 | `0x3f971c` | **CALL** | `` | `(ram, 0x330710, 8), (unique, 0x10000176, 8)` | Direct function call |
| 190 | `0x3f971c` | **INDIRECT** | `(ram, 0x95d978, 8)` | `(ram, 0x95d978, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x3f971c` | **INDIRECT** | `(ram, 0x95dbb8, 8)` | `(ram, 0x95dbb8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x3f971c` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3f971c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3f971c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3f971c` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3f971c` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x3f971c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x3f971c` | **CAST** | `(unique, 0x10000176, 8)` | `(ram, 0xe3de70, 8)` | Type cast without changing bit representation |
| 199 | `0x3f9720` | **MULTIEQUAL** | `(ram, 0x95d978, 8)` | `(ram, 0x95d978, 8), (ram, 0x95d978, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x3f9720` | **MULTIEQUAL** | `(ram, 0x95dbb8, 8)` | `(ram, 0x95dbb8, 8), (ram, 0x95dbb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x3f9720` | **MULTIEQUAL** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x3f9720` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x3f9720` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x3f9720` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x3f9720` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x3f9724` | **COPY** | `(ram, 0xe3de70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 207 | `0x3f972c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 208 | `0x3f972c` | **COPY** | `(ram, 0x95d978, 8)` | `(ram, 0x95d978, 8)` | Direct copy/assignment of a value |
| 209 | `0x3f972c` | **COPY** | `(ram, 0x95dbb8, 8)` | `(ram, 0x95dbb8, 8)` | Direct copy/assignment of a value |
| 210 | `0x3f972c` | **COPY** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4)` | Direct copy/assignment of a value |
| 211 | `0x3f972c` | **COPY** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4)` | Direct copy/assignment of a value |
| 212 | `0x3f972c` | **COPY** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8)` | Direct copy/assignment of a value |
| 213 | `0x3f972c` | **COPY** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8)` | Direct copy/assignment of a value |
| 214 | `0x3f972c` | **COPY** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8)` | Direct copy/assignment of a value |
| 215 | `0x3f972c` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 216 | `0x3f974c` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x100000c6, 8), (const, 0x165, 8), (uniq...` | Direct function call |
| 217 | `0x3f974c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 218 | `0x3f974c` | **INDIRECT** | `(ram, 0x95d978, 8)` | `(ram, 0x95d978, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3f974c` | **COPY** | `(ram, 0x95d978, 8)` | `(ram, 0x95d978, 8)` | Direct copy/assignment of a value |
| 220 | `0x3f974c` | **INDIRECT** | `(ram, 0x95dbb8, 8)` | `(ram, 0x95dbb8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3f974c` | **COPY** | `(ram, 0x95dbb8, 8)` | `(ram, 0x95dbb8, 8)` | Direct copy/assignment of a value |
| 222 | `0x3f974c` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3f974c` | **COPY** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4)` | Direct copy/assignment of a value |
| 224 | `0x3f974c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3f974c` | **COPY** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4)` | Direct copy/assignment of a value |
| 226 | `0x3f974c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x3f974c` | **COPY** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8)` | Direct copy/assignment of a value |
| 228 | `0x3f974c` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x3f974c` | **COPY** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8)` | Direct copy/assignment of a value |
| 230 | `0x3f974c` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3f974c` | **COPY** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8)` | Direct copy/assignment of a value |
| 232 | `0x3f974c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x3f974c` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 234 | `0x3f974c` | **COPY** | `(unique, 0x100000c6, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 235 | `0x3f974c` | **COPY** | `(unique, 0x100000ce, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 236 | `0x3f974c` | **COPY** | `(unique, 0x100000d6, 8)` | `(const, 0x83414a, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 142 | 143 | 1 |
| __ptr | (unique, 0x100000bd, 8) | ? | — | 92 | 908 | 816 |
| __ptr | (unique, 0x1000015e, 8) | ? | — | 844 | 909 | 65 |
| __ptr | (unique, 0x10000166, 8) | ? | — | 844 | 910 | 66 |
| pp_Var3 | (unique, 0x10000146, 8) | ? | — | 594 | 906 | 312 |
| pp_Var3 | (unique, 0x1000014e, 8) | ? | — | 594 | 907 | 313 |
| pp_Var3 | (register, 0x4098, 8) | ? | — | 71 | 899 | 828 |
| p_Var2 | (unique, 0x1000013e, 8) | ? | — | 569 | 905 | 336 |
| p_Var2 | (register, 0x4040, 8) | ? | — | 68 | 569 | 501 |
| p_Var2 | (register, 0x4040, 8) | ? | — | 71 | 569 | 498 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __ptr | (unique, 0x100000bd, 8) | 0x3f968c | INT_NOTEQUAL@0x3f968c, PTRSUB@0x3f9690, PTRSUB@0x3f9698, PTRSUB@0x3f96a0, PTRSUB@0x3f96... |
| pp_Var3 | (register, 0x4098, 8) | 0x3f9664 | PTRADD@0x3f9668, LOAD@0x3f9668 |
| p_Var2 | (register, 0x4040, 8) | 0x3f9664 | CALLIND@0x3f9664 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 29

## Decompiler AST

Nodes: 486 | Edges: 485

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3f9618 | — |
| block_1 | BlockNode | B1 | 0x3f9660 | — |
| block_2 | BlockNode | B2 | 0x3f9664 | — |
| block_3 | BlockNode | B3 | 0x3f9670 | — |
| block_4 | BlockNode | B4 | 0x3f968c | — |
| block_5 | BlockNode | B5 | 0x3f9690 | — |
| block_6 | BlockNode | B6 | 0x3f96c8 | — |
| block_7 | BlockNode | B7 | 0x3f96f0 | — |
| block_8 | BlockNode | B8 | 0x3f971c | — |
| block_9 | BlockNode | B9 | 0x3f9720 | — |
| block_10 | BlockNode | B10 | 0x3f9730 | — |
| stmt_0 | StmtNode | call | 0x3f9624 | 0 |
| expr_1 | ExprNode | None (ram, 0x3f9750, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3f9624 | 1 |
| expr_3 | ExprNode | (ram, 0x95d978, 8) (ram, 0x95d978, 8), (const, 0x14, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3f9624 | 2 |
| expr_5 | ExprNode | (ram, 0x95dbb8, 8) (ram, 0x95dbb8, 8), (const, 0x14, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3f9624 | 3 |
| expr_7 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0x14, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3f9624 | 4 |
| expr_9 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x14, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3f9624 | 5 |
| expr_11 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x14, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3f9624 | 6 |
| expr_13 | ExprNode | (ram, 0x9b4640, 8) (ram, 0x9b4640, 8), (const, 0x14, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3f9624 | 7 |
| expr_15 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (const, 0x14, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3f9624 | 8 |
| expr_17 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x14, 4) | — | — |
| stmt_18 | StmtNode | call | 0x3f9638 | 9 |
| expr_19 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x100000ee, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_20 | StmtNode | assignment | 0x3f9638 | 10 |
| expr_21 | ExprNode | (ram, 0x95d978, 8) (ram, 0x95d978, 8), (const, 0x21, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3f9638 | 11 |
| expr_23 | ExprNode | (ram, 0x95dbb8, 8) (ram, 0x95dbb8, 8), (const, 0x21, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3f9638 | 12 |
| expr_25 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0x21, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3f9638 | 13 |
| expr_27 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x21, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3f9638 | 14 |
| expr_29 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x21, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3f9638 | 15 |
| expr_31 | ExprNode | (ram, 0x9b4640, 8) (ram, 0x9b4640, 8), (const, 0x21, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3f9638 | 16 |
| expr_33 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (const, 0x21, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3f9638 | 17 |
| expr_35 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x21, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3f9638 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ee, 8) (const, 0x0, 8), (const, 0x9b3fa0, 8) | — | — |
| stmt_38 | StmtNode | call | 0x3f964c | 19 |
| expr_39 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x100000f6, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_40 | StmtNode | assignment | 0x3f964c | 20 |
| expr_41 | ExprNode | (ram, 0x95d978, 8) (ram, 0x95d978, 8), (const, 0x2e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3f964c | 21 |
| expr_43 | ExprNode | (ram, 0x95dbb8, 8) (ram, 0x95dbb8, 8), (const, 0x2e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3f964c | 22 |
| expr_45 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0x2e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3f964c | 23 |
| expr_47 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x2e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3f964c | 24 |
| expr_49 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x2e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3f964c | 25 |
| expr_51 | ExprNode | (ram, 0x9b4640, 8) (ram, 0x9b4640, 8), (const, 0x2e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3f964c | 26 |
| expr_53 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (const, 0x2e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3f964c | 27 |
| expr_55 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x2e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3f964c | 28 |
| expr_57 | ExprNode | (unique, 0x100000f6, 8) (const, 0x0, 8), (const, 0x9b4030, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3f965c | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (ram, 0x95d978, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x3f965c | 30 |
| expr_61 | ExprNode | None (ram, 0x3f9670, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3f9660 | 31 |
| expr_63 | ExprNode | (unique, 0x100000de, 8) (const, 0x0, 8), (const, 0x95d968, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3f9660 | 32 |
| expr_65 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100000de, 8), (const, 0x1, 8), (const, 0x9... | — | — |
| stmt_66 | StmtNode | assignment | 0x3f9660 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000fe, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3f9660 | 34 |
| expr_69 | ExprNode | (unique, 0x1000013e, 8) (ram, 0x95d978, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3f9660 | 35 |
| expr_71 | ExprNode | (unique, 0x10000146, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | call | 0x3f9664 | 36 |
| expr_73 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3f9664 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (unique, 0x1000013e, 8), (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3f9664 | 38 |
| expr_77 | ExprNode | (register, 0x4098, 8) (unique, 0x10000146, 8), (unique, 0x1000014e, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3f9664 | 39 |
| expr_79 | ExprNode | (ram, 0x95d978, 8) (ram, 0x95d978, 8), (const, 0x44, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3f9664 | 40 |
| expr_81 | ExprNode | (ram, 0x95d978, 8) (ram, 0x95d978, 8), (ram, 0x95d978, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3f9664 | 41 |
| expr_83 | ExprNode | (ram, 0x95dbb8, 8) (ram, 0x95dbb8, 8), (const, 0x44, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3f9664 | 42 |
| expr_85 | ExprNode | (ram, 0x95dbb8, 8) (ram, 0x95dbb8, 8), (ram, 0x95dbb8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3f9664 | 43 |
| expr_87 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0x44, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3f9664 | 44 |
| expr_89 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3f9664 | 45 |
| expr_91 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x44, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3f9664 | 46 |
| expr_93 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3f9664 | 47 |
| expr_95 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x44, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3f9664 | 48 |
| expr_97 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3f9664 | 49 |
| expr_99 | ExprNode | (ram, 0x9b4640, 8) (ram, 0x9b4640, 8), (const, 0x44, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3f9664 | 50 |
| expr_101 | ExprNode | (ram, 0x9b4640, 8) (ram, 0x9b4640, 8), (ram, 0x9b4640, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3f9664 | 51 |
| expr_103 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (const, 0x44, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3f9664 | 52 |
| expr_105 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (ram, 0xe3de70, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3f9664 | 53 |
| expr_107 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x44, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3f9664 | 54 |
| expr_109 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_110 | StmtNode | load | 0x3f9668 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3f9668 | 56 |
| expr_113 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (const, 0x12, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3f966c | 57 |
| expr_115 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x3f966c | 58 |
| expr_117 | ExprNode | None (ram, 0x3f9664, 1), (unique, 0x31400, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3f966c | 59 |
| expr_119 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4098, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3f9670 | 60 |
| expr_121 | ExprNode | (ram, 0x95d978, 8) (ram, 0x95d978, 8), (ram, 0x95d978, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3f9670 | 61 |
| expr_123 | ExprNode | (ram, 0x95dbb8, 8) (ram, 0x95dbb8, 8), (ram, 0x95dbb8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3f9670 | 62 |
| expr_125 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3f9670 | 63 |
| expr_127 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3f9670 | 64 |
| expr_129 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3f9670 | 65 |
| expr_131 | ExprNode | (ram, 0x9b4640, 8) (ram, 0x9b4640, 8), (ram, 0x9b4640, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3f9670 | 66 |
| expr_133 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (ram, 0xe3de70, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3f9670 | 67 |
| expr_135 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_136 | StmtNode | call | 0x3f967c | 68 |
| expr_137 | ExprNode | None (ram, 0x95dbb8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3f967c | 69 |
| expr_139 | ExprNode | (ram, 0x95d978, 8) (ram, 0x95d978, 8), (const, 0x56, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3f967c | 70 |
| expr_141 | ExprNode | (ram, 0x95dbb8, 8) (ram, 0x95dbb8, 8), (const, 0x56, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3f967c | 71 |
| expr_143 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0x56, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3f967c | 72 |
| expr_145 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x56, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3f967c | 73 |
| expr_147 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x56, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3f967c | 74 |
| expr_149 | ExprNode | (ram, 0x9b4640, 8) (ram, 0x9b4640, 8), (const, 0x56, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3f967c | 75 |
| expr_151 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (const, 0x56, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3f967c | 76 |
| expr_153 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x56, 4) | — | — |
| stmt_154 | StmtNode | call | 0x3f9680 | 77 |
| expr_155 | ExprNode | None (ram, 0x3f9750, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3f9680 | 78 |
| expr_157 | ExprNode | (ram, 0x95d978, 8) (ram, 0x95d978, 8), (const, 0x58, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3f9680 | 79 |
| expr_159 | ExprNode | (ram, 0x95dbb8, 8) (ram, 0x95dbb8, 8), (const, 0x58, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3f9680 | 80 |
| expr_161 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0x58, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3f9680 | 81 |
| expr_163 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x58, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3f9680 | 82 |
| expr_165 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x58, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3f9680 | 83 |
| expr_167 | ExprNode | (ram, 0x9b4640, 8) (ram, 0x9b4640, 8), (const, 0x58, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3f9680 | 84 |
| expr_169 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (const, 0x58, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3f9680 | 85 |
| expr_171 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x58, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3f968c | 86 |
| expr_173 | ExprNode | (unique, 0x1000009c, 1) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x3f968c | 87 |
| expr_175 | ExprNode | None (ram, 0x3f96c8, 1), (unique, 0x1000009c, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3f968c | 88 |
| expr_177 | ExprNode | (unique, 0x1000009d, 8) (ram, 0x95d978, 8), (ram, 0x95d978, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3f968c | 89 |
| expr_179 | ExprNode | (unique, 0x100000a5, 8) (ram, 0x95dbb8, 8), (ram, 0x95dbb8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3f968c | 90 |
| expr_181 | ExprNode | (unique, 0x100000ad, 4) (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3f968c | 91 |
| expr_183 | ExprNode | (unique, 0x100000b1, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3f968c | 92 |
| expr_185 | ExprNode | (unique, 0x100000b5, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3f968c | 93 |
| expr_187 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x1000015e, 8), (unique, 0x10000166, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3f968c | 94 |
| expr_189 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (ram, 0xe3de70, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3f968c | 95 |
| expr_191 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3f968c | 96 |
| expr_193 | ExprNode | (unique, 0x1000015e, 8) (ram, 0x9b4640, 8) | — | — |
| stmt_194 | StmtNode | load | 0x3f9690 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3f9690 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bd, 8), (const, 0x30, 8) | — | — |
| stmt_198 | StmtNode | load | 0x3f9698 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3f9698 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bd, 8), (const, 0x10, 8) | — | — |
| stmt_202 | StmtNode | call | 0x3f969c | 101 |
| expr_203 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3f969c | 102 |
| expr_205 | ExprNode | (ram, 0x95d978, 8) (unique, 0x1000009d, 8), (const, 0x65, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3f969c | 103 |
| expr_207 | ExprNode | (ram, 0x95dbb8, 8) (unique, 0x100000a5, 8), (const, 0x65, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3f969c | 104 |
| expr_209 | ExprNode | (ram, 0x9b3f70, 4) (unique, 0x100000ad, 4), (const, 0x65, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3f969c | 105 |
| expr_211 | ExprNode | (ram, 0x9b4614, 4) (unique, 0x100000b1, 4), (const, 0x65, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3f969c | 106 |
| expr_213 | ExprNode | (ram, 0x9b4618, 8) (unique, 0x100000b5, 8), (const, 0x65, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3f969c | 107 |
| expr_215 | ExprNode | (ram, 0x9b4640, 8) (register, 0x4040, 8), (const, 0x65, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3f969c | 108 |
| expr_217 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (const, 0x65, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3f969c | 109 |
| expr_219 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x65, 4) | — | — |
| stmt_220 | StmtNode | load | 0x3f96a0 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3f96a0 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bd, 8), (const, 0x18, 8) | — | — |
| stmt_224 | StmtNode | call | 0x3f96a4 | 112 |
| expr_225 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3f96a4 | 113 |
| expr_227 | ExprNode | (ram, 0x95d978, 8) (ram, 0x95d978, 8), (const, 0x69, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3f96a4 | 114 |
| expr_229 | ExprNode | (ram, 0x95dbb8, 8) (ram, 0x95dbb8, 8), (const, 0x69, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3f96a4 | 115 |
| expr_231 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0x69, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3f96a4 | 116 |
| expr_233 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x69, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3f96a4 | 117 |
| expr_235 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x69, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3f96a4 | 118 |
| expr_237 | ExprNode | (ram, 0x9b4640, 8) (ram, 0x9b4640, 8), (const, 0x69, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3f96a4 | 119 |
| expr_239 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (const, 0x69, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3f96a4 | 120 |
| expr_241 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x69, 4) | — | — |
| stmt_242 | StmtNode | load | 0x3f96a8 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3f96a8 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bd, 8), (const, 0x20, 8) | — | — |
| stmt_246 | StmtNode | call | 0x3f96ac | 123 |
| expr_247 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3f96ac | 124 |
| expr_249 | ExprNode | (ram, 0x95d978, 8) (ram, 0x95d978, 8), (const, 0x6d, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3f96ac | 125 |
| expr_251 | ExprNode | (ram, 0x95dbb8, 8) (ram, 0x95dbb8, 8), (const, 0x6d, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3f96ac | 126 |
| expr_253 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0x6d, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3f96ac | 127 |
| expr_255 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x6d, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3f96ac | 128 |
| expr_257 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x6d, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3f96ac | 129 |
| expr_259 | ExprNode | (ram, 0x9b4640, 8) (ram, 0x9b4640, 8), (const, 0x6d, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3f96ac | 130 |
| expr_261 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (const, 0x6d, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3f96ac | 131 |
| expr_263 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x6d, 4) | — | — |
| stmt_264 | StmtNode | load | 0x3f96b0 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3f96b0 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bd, 8), (const, 0x28, 8) | — | — |
| stmt_268 | StmtNode | call | 0x3f96b4 | 134 |
| expr_269 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3f96b4 | 135 |
| expr_271 | ExprNode | (ram, 0x95d978, 8) (ram, 0x95d978, 8), (const, 0x71, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3f96b4 | 136 |
| expr_273 | ExprNode | (ram, 0x95dbb8, 8) (ram, 0x95dbb8, 8), (const, 0x71, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3f96b4 | 137 |
| expr_275 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0x71, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3f96b4 | 138 |
| expr_277 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x71, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3f96b4 | 139 |
| expr_279 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x71, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3f96b4 | 140 |
| expr_281 | ExprNode | (ram, 0x9b4640, 8) (ram, 0x9b4640, 8), (const, 0x71, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3f96b4 | 141 |
| expr_283 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (const, 0x71, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3f96b4 | 142 |
| expr_285 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x71, 4) | — | — |
| stmt_286 | StmtNode | call | 0x3f96bc | 143 |
| expr_287 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x100000bd, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3f96bc | 144 |
| expr_289 | ExprNode | (ram, 0x95d978, 8) (ram, 0x95d978, 8), (const, 0x74, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3f96bc | 145 |
| expr_291 | ExprNode | (ram, 0x95dbb8, 8) (ram, 0x95dbb8, 8), (const, 0x74, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3f96bc | 146 |
| expr_293 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0x74, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3f96bc | 147 |
| expr_295 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x74, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3f96bc | 148 |
| expr_297 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x74, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3f96bc | 149 |
| expr_299 | ExprNode | (ram, 0x9b4640, 8) (ram, 0x9b4640, 8), (const, 0x74, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3f96bc | 150 |
| expr_301 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (const, 0x74, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3f96bc | 151 |
| expr_303 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x74, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3f96c4 | 152 |
| expr_305 | ExprNode | (unique, 0x10000166, 8) (ram, 0x9b4640, 8) | — | — |
| stmt_306 | StmtNode | call | 0x3f96d0 | 153 |
| expr_307 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x100000b5, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3f96d0 | 154 |
| expr_309 | ExprNode | (ram, 0x95d978, 8) (unique, 0x1000009d, 8), (const, 0x7d, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3f96d0 | 155 |
| expr_311 | ExprNode | (ram, 0x95dbb8, 8) (unique, 0x100000a5, 8), (const, 0x7d, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3f96d0 | 156 |
| expr_313 | ExprNode | (ram, 0x9b3f70, 4) (unique, 0x100000ad, 4), (const, 0x7d, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3f96d0 | 157 |
| expr_315 | ExprNode | (ram, 0x9b4614, 4) (unique, 0x100000b1, 4), (const, 0x7d, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3f96d0 | 158 |
| expr_317 | ExprNode | (ram, 0x9b4618, 8) (unique, 0x100000b5, 8), (const, 0x7d, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3f96d0 | 159 |
| expr_319 | ExprNode | (ram, 0x9b4640, 8) (unique, 0x10000156, 8), (const, 0x7d, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3f96d0 | 160 |
| expr_321 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (const, 0x7d, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3f96d0 | 161 |
| expr_323 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x7d, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3f96d0 | 162 |
| expr_325 | ExprNode | (unique, 0x10000156, 8) (unique, 0x100000bd, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3f96e0 | 163 |
| expr_327 | ExprNode | (ram, 0x9b4618, 8) (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3f96e4 | 164 |
| expr_329 | ExprNode | (ram, 0x9b4614, 4) (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | call | 0x3f96e8 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 4) (ram, 0x32f860, 8), (unique, 0x1000016e, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3f96e8 | 166 |
| expr_333 | ExprNode | (ram, 0x95d978, 8) (ram, 0x95d978, 8), (const, 0x8e, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3f96e8 | 167 |
| expr_335 | ExprNode | (ram, 0x95dbb8, 8) (ram, 0x95dbb8, 8), (const, 0x8e, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3f96e8 | 168 |
| expr_337 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0x8e, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3f96e8 | 169 |
| expr_339 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x8e, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3f96e8 | 170 |
| expr_341 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x8e, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3f96e8 | 171 |
| expr_343 | ExprNode | (ram, 0x9b4640, 8) (ram, 0x9b4640, 8), (const, 0x8e, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3f96e8 | 172 |
| expr_345 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (const, 0x8e, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3f96e8 | 173 |
| expr_347 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x8e, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3f96e8 | 174 |
| expr_349 | ExprNode | (unique, 0x100000e6, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3f96e8 | 175 |
| expr_351 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x100000e6, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3f96ec | 176 |
| expr_353 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x3f96ec | 177 |
| expr_355 | ExprNode | None (ram, 0x3f9730, 1), (unique, 0x31300, 1) | — | — |
| stmt_356 | StmtNode | call | 0x3f96f8 | 178 |
| expr_357 | ExprNode | None (ram, 0x320f70, 8), (ram, 0x9b3f70, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3f96f8 | 179 |
| expr_359 | ExprNode | (ram, 0x95d978, 8) (ram, 0x95d978, 8), (const, 0x96, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3f96f8 | 180 |
| expr_361 | ExprNode | (ram, 0x95dbb8, 8) (ram, 0x95dbb8, 8), (const, 0x96, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3f96f8 | 181 |
| expr_363 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0x96, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3f96f8 | 182 |
| expr_365 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x96, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3f96f8 | 183 |
| expr_367 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x96, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3f96f8 | 184 |
| expr_369 | ExprNode | (ram, 0x9b4640, 8) (ram, 0x9b4640, 8), (const, 0x96, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3f96f8 | 185 |
| expr_371 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (const, 0x96, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3f96f8 | 186 |
| expr_373 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x96, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3f9714 | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (ram, 0xe3de70, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_376 | StmtNode | branch | 0x3f9718 | 188 |
| expr_377 | ExprNode | None (ram, 0x3f9720, 1), (register, 0x108, 1) | — | — |
| stmt_378 | StmtNode | call | 0x3f971c | 189 |
| expr_379 | ExprNode | None (ram, 0x330710, 8), (unique, 0x10000176, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3f971c | 190 |
| expr_381 | ExprNode | (ram, 0x95d978, 8) (ram, 0x95d978, 8), (const, 0xac, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3f971c | 191 |
| expr_383 | ExprNode | (ram, 0x95dbb8, 8) (ram, 0x95dbb8, 8), (const, 0xac, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3f971c | 192 |
| expr_385 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0xac, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3f971c | 193 |
| expr_387 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0xac, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3f971c | 194 |
| expr_389 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0xac, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3f971c | 195 |
| expr_391 | ExprNode | (ram, 0x9b4640, 8) (ram, 0x9b4640, 8), (const, 0xac, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3f971c | 196 |
| expr_393 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (const, 0xac, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3f971c | 197 |
| expr_395 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xac, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3f971c | 198 |
| expr_397 | ExprNode | (unique, 0x10000176, 8) (ram, 0xe3de70, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3f9720 | 199 |
| expr_399 | ExprNode | (ram, 0x95d978, 8) (ram, 0x95d978, 8), (ram, 0x95d978, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3f9720 | 200 |
| expr_401 | ExprNode | (ram, 0x95dbb8, 8) (ram, 0x95dbb8, 8), (ram, 0x95dbb8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3f9720 | 201 |
| expr_403 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3f9720 | 202 |
| expr_405 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3f9720 | 203 |
| expr_407 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3f9720 | 204 |
| expr_409 | ExprNode | (ram, 0x9b4640, 8) (ram, 0x9b4640, 8), (ram, 0x9b4640, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3f9720 | 205 |
| expr_411 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3f9724 | 206 |
| expr_413 | ExprNode | (ram, 0xe3de70, 8) (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | return | 0x3f972c | 207 |
| expr_415 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3f972c | 208 |
| expr_417 | ExprNode | (ram, 0x95d978, 8) (ram, 0x95d978, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3f972c | 209 |
| expr_419 | ExprNode | (ram, 0x95dbb8, 8) (ram, 0x95dbb8, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3f972c | 210 |
| expr_421 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3f972c | 211 |
| expr_423 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3f972c | 212 |
| expr_425 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3f972c | 213 |
| expr_427 | ExprNode | (ram, 0x9b4640, 8) (ram, 0x9b4640, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3f972c | 214 |
| expr_429 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3f972c | 215 |
| expr_431 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_432 | StmtNode | call | 0x3f974c | 216 |
| expr_433 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x100000c6, 8), (const, 0x165, 8), (unique,... | — | — |
| stmt_434 | StmtNode | return | 0x3f974c | 217 |
| expr_435 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3f974c | 218 |
| expr_437 | ExprNode | (ram, 0x95d978, 8) (ram, 0x95d978, 8), (const, 0xd9, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3f974c | 219 |
| expr_439 | ExprNode | (ram, 0x95d978, 8) (ram, 0x95d978, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3f974c | 220 |
| expr_441 | ExprNode | (ram, 0x95dbb8, 8) (ram, 0x95dbb8, 8), (const, 0xd9, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3f974c | 221 |
| expr_443 | ExprNode | (ram, 0x95dbb8, 8) (ram, 0x95dbb8, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3f974c | 222 |
| expr_445 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0xd9, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3f974c | 223 |
| expr_447 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3f974c | 224 |
| expr_449 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0xd9, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3f974c | 225 |
| expr_451 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3f974c | 226 |
| expr_453 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0xd9, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x3f974c | 227 |
| expr_455 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x3f974c | 228 |
| expr_457 | ExprNode | (ram, 0x9b4640, 8) (ram, 0x9b4640, 8), (const, 0xd9, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x3f974c | 229 |
| expr_459 | ExprNode | (ram, 0x9b4640, 8) (ram, 0x9b4640, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x3f974c | 230 |
| expr_461 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (const, 0xd9, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x3f974c | 231 |
| expr_463 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x3f974c | 232 |
| expr_465 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xd9, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x3f974c | 233 |
| expr_467 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x3f974c | 234 |
| expr_469 | ExprNode | (unique, 0x100000c6, 8) (const, 0x8340e5, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x3f974c | 235 |
| expr_471 | ExprNode | (unique, 0x100000ce, 8) (const, 0x834141, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x3f974c | 236 |
| expr_473 | ExprNode | (unique, 0x100000d6, 8) (const, 0x83414a, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3f9624 | (ram, 0x3f9750, 8)() |  | (ram, 0x3f9750, 8) | inferred |
| 1 | 0x3f9624 | (ram, 0x95d978, 8) = indirect((ram, 0x95d978, 8), (const, 0x14, 4)) | (ram, 0x95d978, 8) | (ram, 0x95d978, 8), (const, 0x14, 4) | inferred |
| 2 | 0x3f9624 | (ram, 0x95dbb8, 8) = indirect((ram, 0x95dbb8, 8), (const, 0x14, 4)) | (ram, 0x95dbb8, 8) | (ram, 0x95dbb8, 8), (const, 0x14, 4) | inferred |
| 3 | 0x3f9624 | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0x14, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0x14, 4) | inferred |
| 4 | 0x3f9624 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x14, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x14, 4) | inferred |
| 5 | 0x3f9624 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x14, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x14, 4) | inferred |
| 6 | 0x3f9624 | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x14, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x14, 4) | inferred |
| 7 | 0x3f9624 | (ram, 0xe3de70, 8) = indirect((ram, 0xe3de70, 8), (const, 0x14, 4)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (const, 0x14, 4) | inferred |
| 8 | 0x3f9624 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x14, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x14, 4) | inferred |
| 9 | 0x3f9638 | (ram, 0x31fff0, 8)((unique, 0x100000ee, 8), (const, 0x0, 4), (const, 0x90, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x100000ee, 8), (const, 0x0, 4), (cons... | inferred |
| 10 | 0x3f9638 | (ram, 0x95d978, 8) = indirect((ram, 0x95d978, 8), (const, 0x21, 4)) | (ram, 0x95d978, 8) | (ram, 0x95d978, 8), (const, 0x21, 4) | inferred |
| 11 | 0x3f9638 | (ram, 0x95dbb8, 8) = indirect((ram, 0x95dbb8, 8), (const, 0x21, 4)) | (ram, 0x95dbb8, 8) | (ram, 0x95dbb8, 8), (const, 0x21, 4) | inferred |
| 12 | 0x3f9638 | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0x21, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0x21, 4) | inferred |
| 13 | 0x3f9638 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x21, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x21, 4) | inferred |
| 14 | 0x3f9638 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x21, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x21, 4) | inferred |
| 15 | 0x3f9638 | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x21, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x21, 4) | inferred |
| 16 | 0x3f9638 | (ram, 0xe3de70, 8) = indirect((ram, 0xe3de70, 8), (const, 0x21, 4)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (const, 0x21, 4) | inferred |
| 17 | 0x3f9638 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x21, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x21, 4) | inferred |
| 18 | 0x3f9638 | (unique, 0x100000ee, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3fa0, 8)) | (unique, 0x100000ee, 8) | (const, 0x0, 8), (const, 0x9b3fa0, 8) | inferred |
| 19 | 0x3f964c | (ram, 0x31fff0, 8)((unique, 0x100000f6, 8), (const, 0x0, 4), (const, 0x90, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x100000f6, 8), (const, 0x0, 4), (cons... | inferred |
| 20 | 0x3f964c | (ram, 0x95d978, 8) = indirect((ram, 0x95d978, 8), (const, 0x2e, 4)) | (ram, 0x95d978, 8) | (ram, 0x95d978, 8), (const, 0x2e, 4) | inferred |
| 21 | 0x3f964c | (ram, 0x95dbb8, 8) = indirect((ram, 0x95dbb8, 8), (const, 0x2e, 4)) | (ram, 0x95dbb8, 8) | (ram, 0x95dbb8, 8), (const, 0x2e, 4) | inferred |
| 22 | 0x3f964c | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0x2e, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0x2e, 4) | inferred |
| 23 | 0x3f964c | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x2e, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x2e, 4) | inferred |
| 24 | 0x3f964c | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x2e, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x2e, 4) | inferred |
| 25 | 0x3f964c | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x2e, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x2e, 4) | inferred |
| 26 | 0x3f964c | (ram, 0xe3de70, 8) = indirect((ram, 0xe3de70, 8), (const, 0x2e, 4)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (const, 0x2e, 4) | inferred |
| 27 | 0x3f964c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x2e, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x2e, 4) | inferred |
| 28 | 0x3f964c | (unique, 0x100000f6, 8) = ptrsub((const, 0x0, 8), (const, 0x9b4030, 8)) | (unique, 0x100000f6, 8) | (const, 0x0, 8), (const, 0x9b4030, 8) | inferred |
| 29 | 0x3f965c | (unique, 0x31600, 1) = int_notequal((ram, 0x95d978, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x95d978, 8), (const, 0x0, 8) | inferred |
| 30 | 0x3f965c | if ((unique, 0x31600, 1)) goto (ram, 0x3f9670, 1) |  | (ram, 0x3f9670, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x3f9660 | (unique, 0x100000de, 8) = ptrsub((const, 0x0, 8), (const, 0x95d968, 8)) | (unique, 0x100000de, 8) | (const, 0x0, 8), (const, 0x95d968, 8) | inferred |
| 32 | 0x3f9660 | (unique, 0x100000fe, 8) = ptradd((unique, 0x100000de, 8), (const, 0x1, 8), (const, 0x90, 8)) | (unique, 0x100000fe, 8) | (unique, 0x100000de, 8), (const, 0x1, 8), (const, 0x90, 8) | inferred |
| 33 | 0x3f9660 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100000fe, 8), (const, 0x10, 8) | inferred |
| 34 | 0x3f9660 | (unique, 0x1000013e, 8) = copy((ram, 0x95d978, 8)) | (unique, 0x1000013e, 8) | (ram, 0x95d978, 8) | inferred |
| 35 | 0x3f9660 | (unique, 0x10000146, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000146, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x3f9664 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 37 | 0x3f9664 | (register, 0x4040, 8) = phi((unique, 0x1000013e, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x1000013e, 8), (register, 0x4040, 8) | inferred |
| 38 | 0x3f9664 | (register, 0x4098, 8) = phi((unique, 0x10000146, 8), (unique, 0x1000014e, 8)) | (register, 0x4098, 8) | (unique, 0x10000146, 8), (unique, 0x1000014e, 8) | inferred |
| 39 | 0x3f9664 | (ram, 0x95d978, 8) = indirect((ram, 0x95d978, 8), (const, 0x44, 4)) | (ram, 0x95d978, 8) | (ram, 0x95d978, 8), (const, 0x44, 4) | inferred |
| 40 | 0x3f9664 | (ram, 0x95d978, 8) = phi((ram, 0x95d978, 8), (ram, 0x95d978, 8)) | (ram, 0x95d978, 8) | (ram, 0x95d978, 8), (ram, 0x95d978, 8) | inferred |
| 41 | 0x3f9664 | (ram, 0x95dbb8, 8) = indirect((ram, 0x95dbb8, 8), (const, 0x44, 4)) | (ram, 0x95dbb8, 8) | (ram, 0x95dbb8, 8), (const, 0x44, 4) | inferred |
| 42 | 0x3f9664 | (ram, 0x95dbb8, 8) = phi((ram, 0x95dbb8, 8), (ram, 0x95dbb8, 8)) | (ram, 0x95dbb8, 8) | (ram, 0x95dbb8, 8), (ram, 0x95dbb8, 8) | inferred |
| 43 | 0x3f9664 | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0x44, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0x44, 4) | inferred |
| 44 | 0x3f9664 | (ram, 0x9b3f70, 4) = phi((ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | inferred |
| 45 | 0x3f9664 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x44, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x44, 4) | inferred |
| 46 | 0x3f9664 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 47 | 0x3f9664 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x44, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x44, 4) | inferred |
| 48 | 0x3f9664 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 49 | 0x3f9664 | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x44, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x44, 4) | inferred |
| 50 | 0x3f9664 | (ram, 0x9b4640, 8) = phi((ram, 0x9b4640, 8), (ram, 0x9b4640, 8)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (ram, 0x9b4640, 8) | inferred |
| 51 | 0x3f9664 | (ram, 0xe3de70, 8) = indirect((ram, 0xe3de70, 8), (const, 0x44, 4)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (const, 0x44, 4) | inferred |
| 52 | 0x3f9664 | (ram, 0xe3de70, 8) = phi((ram, 0xe3de70, 8), (ram, 0xe3de70, 8)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (ram, 0xe3de70, 8) | inferred |
| 53 | 0x3f9664 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x44, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x44, 4) | inferred |
| 54 | 0x3f9664 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 55 | 0x3f9668 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 56 | 0x3f9668 | (register, 0x4098, 8) = ptradd((register, 0x4098, 8), (const, 0x12, 8), (const, 0x8, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 57 | 0x3f966c | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 58 | 0x3f966c | if ((unique, 0x31400, 1)) goto (ram, 0x3f9664, 1) |  | (ram, 0x3f9664, 1), (unique, 0x31400, 1) | inferred |
| 59 | 0x3f966c | (unique, 0x1000014e, 8) = copy((register, 0x4098, 8)) | (unique, 0x1000014e, 8) | (register, 0x4098, 8) | inferred |
| 60 | 0x3f9670 | (ram, 0x95d978, 8) = phi((ram, 0x95d978, 8), (ram, 0x95d978, 8)) | (ram, 0x95d978, 8) | (ram, 0x95d978, 8), (ram, 0x95d978, 8) | inferred |
| 61 | 0x3f9670 | (ram, 0x95dbb8, 8) = phi((ram, 0x95dbb8, 8), (ram, 0x95dbb8, 8)) | (ram, 0x95dbb8, 8) | (ram, 0x95dbb8, 8), (ram, 0x95dbb8, 8) | inferred |
| 62 | 0x3f9670 | (ram, 0x9b3f70, 4) = phi((ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | inferred |
| 63 | 0x3f9670 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 64 | 0x3f9670 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 65 | 0x3f9670 | (ram, 0x9b4640, 8) = phi((ram, 0x9b4640, 8), (ram, 0x9b4640, 8)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (ram, 0x9b4640, 8) | inferred |
| 66 | 0x3f9670 | (ram, 0xe3de70, 8) = phi((ram, 0xe3de70, 8), (ram, 0xe3de70, 8)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (ram, 0xe3de70, 8) | inferred |
| 67 | 0x3f9670 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 68 | 0x3f967c | (ram, 0x95dbb8, 8)() |  | (ram, 0x95dbb8, 8) | inferred |
| 69 | 0x3f967c | (ram, 0x95d978, 8) = indirect((ram, 0x95d978, 8), (const, 0x56, 4)) | (ram, 0x95d978, 8) | (ram, 0x95d978, 8), (const, 0x56, 4) | inferred |
| 70 | 0x3f967c | (ram, 0x95dbb8, 8) = indirect((ram, 0x95dbb8, 8), (const, 0x56, 4)) | (ram, 0x95dbb8, 8) | (ram, 0x95dbb8, 8), (const, 0x56, 4) | inferred |
| 71 | 0x3f967c | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0x56, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0x56, 4) | inferred |
| 72 | 0x3f967c | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x56, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x56, 4) | inferred |
| 73 | 0x3f967c | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x56, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x56, 4) | inferred |
| 74 | 0x3f967c | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x56, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x56, 4) | inferred |
| 75 | 0x3f967c | (ram, 0xe3de70, 8) = indirect((ram, 0xe3de70, 8), (const, 0x56, 4)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (const, 0x56, 4) | inferred |
| 76 | 0x3f967c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x56, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x56, 4) | inferred |
| 77 | 0x3f9680 | (ram, 0x3f9750, 8)() |  | (ram, 0x3f9750, 8) | inferred |
| 78 | 0x3f9680 | (ram, 0x95d978, 8) = indirect((ram, 0x95d978, 8), (const, 0x58, 4)) | (ram, 0x95d978, 8) | (ram, 0x95d978, 8), (const, 0x58, 4) | inferred |
| 79 | 0x3f9680 | (ram, 0x95dbb8, 8) = indirect((ram, 0x95dbb8, 8), (const, 0x58, 4)) | (ram, 0x95dbb8, 8) | (ram, 0x95dbb8, 8), (const, 0x58, 4) | inferred |
| 80 | 0x3f9680 | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0x58, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0x58, 4) | inferred |
| 81 | 0x3f9680 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x58, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x58, 4) | inferred |
| 82 | 0x3f9680 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x58, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x58, 4) | inferred |
| 83 | 0x3f9680 | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x58, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x58, 4) | inferred |
| 84 | 0x3f9680 | (ram, 0xe3de70, 8) = indirect((ram, 0xe3de70, 8), (const, 0x58, 4)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (const, 0x58, 4) | inferred |
| 85 | 0x3f9680 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x58, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x58, 4) | inferred |
| 86 | 0x3f968c | (unique, 0x1000009c, 1) = int_notequal((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 1) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 87 | 0x3f968c | if ((unique, 0x1000009c, 1)) goto (ram, 0x3f96c8, 1) |  | (ram, 0x3f96c8, 1), (unique, 0x1000009c, 1) | inferred |
| 88 | 0x3f968c | (unique, 0x1000009d, 8) = phi((ram, 0x95d978, 8), (ram, 0x95d978, 8)) | (unique, 0x1000009d, 8) | (ram, 0x95d978, 8), (ram, 0x95d978, 8) | inferred |
| 89 | 0x3f968c | (unique, 0x100000a5, 8) = phi((ram, 0x95dbb8, 8), (ram, 0x95dbb8, 8)) | (unique, 0x100000a5, 8) | (ram, 0x95dbb8, 8), (ram, 0x95dbb8, 8) | inferred |
| 90 | 0x3f968c | (unique, 0x100000ad, 4) = phi((ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)) | (unique, 0x100000ad, 4) | (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | inferred |
| 91 | 0x3f968c | (unique, 0x100000b1, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (unique, 0x100000b1, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 92 | 0x3f968c | (unique, 0x100000b5, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (unique, 0x100000b5, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 93 | 0x3f968c | (unique, 0x100000bd, 8) = phi((unique, 0x1000015e, 8), (unique, 0x10000166, 8)) | (unique, 0x100000bd, 8) | (unique, 0x1000015e, 8), (unique, 0x10000166, 8) | inferred |
| 94 | 0x3f968c | (ram, 0xe3de70, 8) = phi((ram, 0xe3de70, 8), (ram, 0xe3de70, 8)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (ram, 0xe3de70, 8) | inferred |
| 95 | 0x3f968c | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 96 | 0x3f968c | (unique, 0x1000015e, 8) = copy((ram, 0x9b4640, 8)) | (unique, 0x1000015e, 8) | (ram, 0x9b4640, 8) | inferred |
| 97 | 0x3f9690 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x3f9690 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bd, 8), (const, 0x30, 8) | inferred |
| 99 | 0x3f9698 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x3f9698 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bd, 8), (const, 0x10, 8) | inferred |
| 101 | 0x3f969c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 102 | 0x3f969c | (ram, 0x95d978, 8) = indirect((unique, 0x1000009d, 8), (const, 0x65, 4)) | (ram, 0x95d978, 8) | (unique, 0x1000009d, 8), (const, 0x65, 4) | inferred |
| 103 | 0x3f969c | (ram, 0x95dbb8, 8) = indirect((unique, 0x100000a5, 8), (const, 0x65, 4)) | (ram, 0x95dbb8, 8) | (unique, 0x100000a5, 8), (const, 0x65, 4) | inferred |
| 104 | 0x3f969c | (ram, 0x9b3f70, 4) = indirect((unique, 0x100000ad, 4), (const, 0x65, 4)) | (ram, 0x9b3f70, 4) | (unique, 0x100000ad, 4), (const, 0x65, 4) | inferred |
| 105 | 0x3f969c | (ram, 0x9b4614, 4) = indirect((unique, 0x100000b1, 4), (const, 0x65, 4)) | (ram, 0x9b4614, 4) | (unique, 0x100000b1, 4), (const, 0x65, 4) | inferred |
| 106 | 0x3f969c | (ram, 0x9b4618, 8) = indirect((unique, 0x100000b5, 8), (const, 0x65, 4)) | (ram, 0x9b4618, 8) | (unique, 0x100000b5, 8), (const, 0x65, 4) | inferred |
| 107 | 0x3f969c | (ram, 0x9b4640, 8) = indirect((register, 0x4040, 8), (const, 0x65, 4)) | (ram, 0x9b4640, 8) | (register, 0x4040, 8), (const, 0x65, 4) | inferred |
| 108 | 0x3f969c | (ram, 0xe3de70, 8) = indirect((ram, 0xe3de70, 8), (const, 0x65, 4)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (const, 0x65, 4) | inferred |
| 109 | 0x3f969c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x65, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x65, 4) | inferred |
| 110 | 0x3f96a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x3f96a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bd, 8), (const, 0x18, 8) | inferred |
| 112 | 0x3f96a4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 113 | 0x3f96a4 | (ram, 0x95d978, 8) = indirect((ram, 0x95d978, 8), (const, 0x69, 4)) | (ram, 0x95d978, 8) | (ram, 0x95d978, 8), (const, 0x69, 4) | inferred |
| 114 | 0x3f96a4 | (ram, 0x95dbb8, 8) = indirect((ram, 0x95dbb8, 8), (const, 0x69, 4)) | (ram, 0x95dbb8, 8) | (ram, 0x95dbb8, 8), (const, 0x69, 4) | inferred |
| 115 | 0x3f96a4 | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0x69, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0x69, 4) | inferred |
| 116 | 0x3f96a4 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x69, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x69, 4) | inferred |
| 117 | 0x3f96a4 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x69, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x69, 4) | inferred |
| 118 | 0x3f96a4 | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x69, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x69, 4) | inferred |
| 119 | 0x3f96a4 | (ram, 0xe3de70, 8) = indirect((ram, 0xe3de70, 8), (const, 0x69, 4)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (const, 0x69, 4) | inferred |
| 120 | 0x3f96a4 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x69, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x69, 4) | inferred |
| 121 | 0x3f96a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x3f96a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bd, 8), (const, 0x20, 8) | inferred |
| 123 | 0x3f96ac | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 124 | 0x3f96ac | (ram, 0x95d978, 8) = indirect((ram, 0x95d978, 8), (const, 0x6d, 4)) | (ram, 0x95d978, 8) | (ram, 0x95d978, 8), (const, 0x6d, 4) | inferred |
| 125 | 0x3f96ac | (ram, 0x95dbb8, 8) = indirect((ram, 0x95dbb8, 8), (const, 0x6d, 4)) | (ram, 0x95dbb8, 8) | (ram, 0x95dbb8, 8), (const, 0x6d, 4) | inferred |
| 126 | 0x3f96ac | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0x6d, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0x6d, 4) | inferred |
| 127 | 0x3f96ac | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x6d, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x6d, 4) | inferred |
| 128 | 0x3f96ac | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x6d, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x6d, 4) | inferred |
| 129 | 0x3f96ac | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x6d, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x6d, 4) | inferred |
| 130 | 0x3f96ac | (ram, 0xe3de70, 8) = indirect((ram, 0xe3de70, 8), (const, 0x6d, 4)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (const, 0x6d, 4) | inferred |
| 131 | 0x3f96ac | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x6d, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x6d, 4) | inferred |
| 132 | 0x3f96b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x3f96b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bd, 8), (const, 0x28, 8) | inferred |
| 134 | 0x3f96b4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 135 | 0x3f96b4 | (ram, 0x95d978, 8) = indirect((ram, 0x95d978, 8), (const, 0x71, 4)) | (ram, 0x95d978, 8) | (ram, 0x95d978, 8), (const, 0x71, 4) | inferred |
| 136 | 0x3f96b4 | (ram, 0x95dbb8, 8) = indirect((ram, 0x95dbb8, 8), (const, 0x71, 4)) | (ram, 0x95dbb8, 8) | (ram, 0x95dbb8, 8), (const, 0x71, 4) | inferred |
| 137 | 0x3f96b4 | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0x71, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0x71, 4) | inferred |
| 138 | 0x3f96b4 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x71, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x71, 4) | inferred |
| 139 | 0x3f96b4 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x71, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x71, 4) | inferred |
| 140 | 0x3f96b4 | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x71, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x71, 4) | inferred |
| 141 | 0x3f96b4 | (ram, 0xe3de70, 8) = indirect((ram, 0xe3de70, 8), (const, 0x71, 4)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (const, 0x71, 4) | inferred |
| 142 | 0x3f96b4 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x71, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x71, 4) | inferred |
| 143 | 0x3f96bc | (ram, 0x32dd10, 8)((unique, 0x100000bd, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x100000bd, 8) | inferred |
| 144 | 0x3f96bc | (ram, 0x95d978, 8) = indirect((ram, 0x95d978, 8), (const, 0x74, 4)) | (ram, 0x95d978, 8) | (ram, 0x95d978, 8), (const, 0x74, 4) | inferred |
| 145 | 0x3f96bc | (ram, 0x95dbb8, 8) = indirect((ram, 0x95dbb8, 8), (const, 0x74, 4)) | (ram, 0x95dbb8, 8) | (ram, 0x95dbb8, 8), (const, 0x74, 4) | inferred |
| 146 | 0x3f96bc | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0x74, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0x74, 4) | inferred |
| 147 | 0x3f96bc | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x74, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x74, 4) | inferred |
| 148 | 0x3f96bc | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x74, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x74, 4) | inferred |
| 149 | 0x3f96bc | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x74, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x74, 4) | inferred |
| 150 | 0x3f96bc | (ram, 0xe3de70, 8) = indirect((ram, 0xe3de70, 8), (const, 0x74, 4)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (const, 0x74, 4) | inferred |
| 151 | 0x3f96bc | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x74, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x74, 4) | inferred |
| 152 | 0x3f96c4 | (unique, 0x10000166, 8) = copy((ram, 0x9b4640, 8)) | (unique, 0x10000166, 8) | (ram, 0x9b4640, 8) | inferred |
| 153 | 0x3f96d0 | (ram, 0x32dd10, 8)((unique, 0x100000b5, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x100000b5, 8) | inferred |
| 154 | 0x3f96d0 | (ram, 0x95d978, 8) = indirect((unique, 0x1000009d, 8), (const, 0x7d, 4)) | (ram, 0x95d978, 8) | (unique, 0x1000009d, 8), (const, 0x7d, 4) | inferred |
| 155 | 0x3f96d0 | (ram, 0x95dbb8, 8) = indirect((unique, 0x100000a5, 8), (const, 0x7d, 4)) | (ram, 0x95dbb8, 8) | (unique, 0x100000a5, 8), (const, 0x7d, 4) | inferred |
| 156 | 0x3f96d0 | (ram, 0x9b3f70, 4) = indirect((unique, 0x100000ad, 4), (const, 0x7d, 4)) | (ram, 0x9b3f70, 4) | (unique, 0x100000ad, 4), (const, 0x7d, 4) | inferred |
| 157 | 0x3f96d0 | (ram, 0x9b4614, 4) = indirect((unique, 0x100000b1, 4), (const, 0x7d, 4)) | (ram, 0x9b4614, 4) | (unique, 0x100000b1, 4), (const, 0x7d, 4) | inferred |
| 158 | 0x3f96d0 | (ram, 0x9b4618, 8) = indirect((unique, 0x100000b5, 8), (const, 0x7d, 4)) | (ram, 0x9b4618, 8) | (unique, 0x100000b5, 8), (const, 0x7d, 4) | inferred |
| 159 | 0x3f96d0 | (ram, 0x9b4640, 8) = indirect((unique, 0x10000156, 8), (const, 0x7d, 4)) | (ram, 0x9b4640, 8) | (unique, 0x10000156, 8), (const, 0x7d, 4) | inferred |
| 160 | 0x3f96d0 | (ram, 0xe3de70, 8) = indirect((ram, 0xe3de70, 8), (const, 0x7d, 4)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (const, 0x7d, 4) | inferred |
| 161 | 0x3f96d0 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x7d, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x7d, 4) | inferred |
| 162 | 0x3f96d0 | (unique, 0x10000156, 8) = copy((unique, 0x100000bd, 8)) | (unique, 0x10000156, 8) | (unique, 0x100000bd, 8) | inferred |
| 163 | 0x3f96e0 | (ram, 0x9b4618, 8) = copy((const, 0x0, 8)) | (ram, 0x9b4618, 8) | (const, 0x0, 8) | inferred |
| 164 | 0x3f96e4 | (ram, 0x9b4614, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4614, 4) | (const, 0x0, 4) | inferred |
| 165 | 0x3f96e8 | (register, 0x4000, 4) = (ram, 0x32f860, 8)((unique, 0x1000016e, 8)) | (register, 0x4000, 4) | (ram, 0x32f860, 8), (unique, 0x1000016e, 8) | inferred |
| 166 | 0x3f96e8 | (ram, 0x95d978, 8) = indirect((ram, 0x95d978, 8), (const, 0x8e, 4)) | (ram, 0x95d978, 8) | (ram, 0x95d978, 8), (const, 0x8e, 4) | inferred |
| 167 | 0x3f96e8 | (ram, 0x95dbb8, 8) = indirect((ram, 0x95dbb8, 8), (const, 0x8e, 4)) | (ram, 0x95dbb8, 8) | (ram, 0x95dbb8, 8), (const, 0x8e, 4) | inferred |
| 168 | 0x3f96e8 | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0x8e, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0x8e, 4) | inferred |
| 169 | 0x3f96e8 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x8e, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x8e, 4) | inferred |
| 170 | 0x3f96e8 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x8e, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x8e, 4) | inferred |
| 171 | 0x3f96e8 | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x8e, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x8e, 4) | inferred |
| 172 | 0x3f96e8 | (ram, 0xe3de70, 8) = indirect((ram, 0xe3de70, 8), (const, 0x8e, 4)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (const, 0x8e, 4) | inferred |
| 173 | 0x3f96e8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x8e, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x8e, 4) | inferred |
| 174 | 0x3f96e8 | (unique, 0x100000e6, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x100000e6, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 175 | 0x3f96e8 | (unique, 0x1000016e, 8) = cast((unique, 0x100000e6, 8)) | (unique, 0x1000016e, 8) | (unique, 0x100000e6, 8) | inferred |
| 176 | 0x3f96ec | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 177 | 0x3f96ec | if ((unique, 0x31300, 1)) goto (ram, 0x3f9730, 1) |  | (ram, 0x3f9730, 1), (unique, 0x31300, 1) | inferred |
| 178 | 0x3f96f8 | (ram, 0x320f70, 8)((ram, 0x9b3f70, 4)) |  | (ram, 0x320f70, 8), (ram, 0x9b3f70, 4) | inferred |
| 179 | 0x3f96f8 | (ram, 0x95d978, 8) = indirect((ram, 0x95d978, 8), (const, 0x96, 4)) | (ram, 0x95d978, 8) | (ram, 0x95d978, 8), (const, 0x96, 4) | inferred |
| 180 | 0x3f96f8 | (ram, 0x95dbb8, 8) = indirect((ram, 0x95dbb8, 8), (const, 0x96, 4)) | (ram, 0x95dbb8, 8) | (ram, 0x95dbb8, 8), (const, 0x96, 4) | inferred |
| 181 | 0x3f96f8 | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0x96, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0x96, 4) | inferred |
| 182 | 0x3f96f8 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x96, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x96, 4) | inferred |
| 183 | 0x3f96f8 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x96, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x96, 4) | inferred |
| 184 | 0x3f96f8 | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x96, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x96, 4) | inferred |
| 185 | 0x3f96f8 | (ram, 0xe3de70, 8) = indirect((ram, 0xe3de70, 8), (const, 0x96, 4)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (const, 0x96, 4) | inferred |
| 186 | 0x3f96f8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x96, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x96, 4) | inferred |
| 187 | 0x3f9714 | (register, 0x108, 1) = int_notequal((ram, 0xe3de70, 8), (ram, 0xe3e340, 8)) | (register, 0x108, 1) | (ram, 0xe3de70, 8), (ram, 0xe3e340, 8) | inferred |
| 188 | 0x3f9718 | if ((register, 0x108, 1)) goto (ram, 0x3f9720, 1) |  | (ram, 0x3f9720, 1), (register, 0x108, 1) | inferred |
| 189 | 0x3f971c | (ram, 0x330710, 8)((unique, 0x10000176, 8)) |  | (ram, 0x330710, 8), (unique, 0x10000176, 8) | inferred |
| 190 | 0x3f971c | (ram, 0x95d978, 8) = indirect((ram, 0x95d978, 8), (const, 0xac, 4)) | (ram, 0x95d978, 8) | (ram, 0x95d978, 8), (const, 0xac, 4) | inferred |
| 191 | 0x3f971c | (ram, 0x95dbb8, 8) = indirect((ram, 0x95dbb8, 8), (const, 0xac, 4)) | (ram, 0x95dbb8, 8) | (ram, 0x95dbb8, 8), (const, 0xac, 4) | inferred |
| 192 | 0x3f971c | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0xac, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0xac, 4) | inferred |
| 193 | 0x3f971c | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xac, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xac, 4) | inferred |
| 194 | 0x3f971c | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xac, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xac, 4) | inferred |
| 195 | 0x3f971c | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0xac, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0xac, 4) | inferred |
| 196 | 0x3f971c | (ram, 0xe3de70, 8) = indirect((ram, 0xe3de70, 8), (const, 0xac, 4)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (const, 0xac, 4) | inferred |
| 197 | 0x3f971c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xac, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xac, 4) | inferred |
| 198 | 0x3f971c | (unique, 0x10000176, 8) = cast((ram, 0xe3de70, 8)) | (unique, 0x10000176, 8) | (ram, 0xe3de70, 8) | inferred |
| 199 | 0x3f9720 | (ram, 0x95d978, 8) = phi((ram, 0x95d978, 8), (ram, 0x95d978, 8)) | (ram, 0x95d978, 8) | (ram, 0x95d978, 8), (ram, 0x95d978, 8) | inferred |
| 200 | 0x3f9720 | (ram, 0x95dbb8, 8) = phi((ram, 0x95dbb8, 8), (ram, 0x95dbb8, 8)) | (ram, 0x95dbb8, 8) | (ram, 0x95dbb8, 8), (ram, 0x95dbb8, 8) | inferred |
| 201 | 0x3f9720 | (ram, 0x9b3f70, 4) = phi((ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | inferred |
| 202 | 0x3f9720 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 203 | 0x3f9720 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 204 | 0x3f9720 | (ram, 0x9b4640, 8) = phi((ram, 0x9b4640, 8), (ram, 0x9b4640, 8)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (ram, 0x9b4640, 8) | inferred |
| 205 | 0x3f9720 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 206 | 0x3f9724 | (ram, 0xe3de70, 8) = copy((const, 0x0, 8)) | (ram, 0xe3de70, 8) | (const, 0x0, 8) | inferred |
| 207 | 0x3f972c | return  |  | (const, 0x0, 8) | inferred |
| 208 | 0x3f972c | (ram, 0x95d978, 8) = copy((ram, 0x95d978, 8)) | (ram, 0x95d978, 8) | (ram, 0x95d978, 8) | inferred |
| 209 | 0x3f972c | (ram, 0x95dbb8, 8) = copy((ram, 0x95dbb8, 8)) | (ram, 0x95dbb8, 8) | (ram, 0x95dbb8, 8) | inferred |
| 210 | 0x3f972c | (ram, 0x9b3f70, 4) = copy((ram, 0x9b3f70, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4) | inferred |
| 211 | 0x3f972c | (ram, 0x9b4614, 4) = copy((ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4) | inferred |
| 212 | 0x3f972c | (ram, 0x9b4618, 8) = copy((ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8) | inferred |
| 213 | 0x3f972c | (ram, 0x9b4640, 8) = copy((ram, 0x9b4640, 8)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8) | inferred |
| 214 | 0x3f972c | (ram, 0xe3de70, 8) = copy((ram, 0xe3de70, 8)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8) | inferred |
| 215 | 0x3f972c | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 216 | 0x3f974c | (ram, 0x3303a0, 8)((unique, 0x100000c6, 8), (const, 0x165, 8), (unique, 0x100000d6, 8), (unique, 0x100000ce, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x100000c6, 8), (const, 0x165, 8), (un... | inferred |
| 217 | 0x3f974c | return  |  | (const, 0x1, 4) | inferred |
| 218 | 0x3f974c | (ram, 0x95d978, 8) = indirect((ram, 0x95d978, 8), (const, 0xd9, 4)) | (ram, 0x95d978, 8) | (ram, 0x95d978, 8), (const, 0xd9, 4) | inferred |
| 219 | 0x3f974c | (ram, 0x95d978, 8) = copy((ram, 0x95d978, 8)) | (ram, 0x95d978, 8) | (ram, 0x95d978, 8) | inferred |
| 220 | 0x3f974c | (ram, 0x95dbb8, 8) = indirect((ram, 0x95dbb8, 8), (const, 0xd9, 4)) | (ram, 0x95dbb8, 8) | (ram, 0x95dbb8, 8), (const, 0xd9, 4) | inferred |
| 221 | 0x3f974c | (ram, 0x95dbb8, 8) = copy((ram, 0x95dbb8, 8)) | (ram, 0x95dbb8, 8) | (ram, 0x95dbb8, 8) | inferred |
| 222 | 0x3f974c | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0xd9, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0xd9, 4) | inferred |
| 223 | 0x3f974c | (ram, 0x9b3f70, 4) = copy((ram, 0x9b3f70, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4) | inferred |
| 224 | 0x3f974c | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xd9, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xd9, 4) | inferred |
| 225 | 0x3f974c | (ram, 0x9b4614, 4) = copy((ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4) | inferred |
| 226 | 0x3f974c | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xd9, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xd9, 4) | inferred |
| 227 | 0x3f974c | (ram, 0x9b4618, 8) = copy((ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8) | inferred |
| 228 | 0x3f974c | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0xd9, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0xd9, 4) | inferred |
| 229 | 0x3f974c | (ram, 0x9b4640, 8) = copy((ram, 0x9b4640, 8)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8) | inferred |
| 230 | 0x3f974c | (ram, 0xe3de70, 8) = indirect((ram, 0xe3de70, 8), (const, 0xd9, 4)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (const, 0xd9, 4) | inferred |
| 231 | 0x3f974c | (ram, 0xe3de70, 8) = copy((ram, 0xe3de70, 8)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8) | inferred |
| 232 | 0x3f974c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xd9, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xd9, 4) | inferred |
| 233 | 0x3f974c | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 234 | 0x3f974c | (unique, 0x100000c6, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x100000c6, 8) | (const, 0x8340e5, 8) | inferred |
| 235 | 0x3f974c | (unique, 0x100000ce, 8) = copy((const, 0x834141, 8)) | (unique, 0x100000ce, 8) | (const, 0x834141, 8) | inferred |
| 236 | 0x3f974c | (unique, 0x100000d6, 8) = copy((const, 0x83414a, 8)) | (unique, 0x100000d6, 8) | (const, 0x83414a, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x3f9618\n0x3f965c"]
    BB1["Block 1\n0x3f9660\n0x3f9660"]
    BB2["Block 2\n0x3f9664\n0x3f966c"]
    BB3["Block 3\n0x3f9670\n0x3f968c"]
    BB4["Block 4\n0x3f968c\n0x3f968c"]
    BB5["Block 5\n0x3f9690\n0x3f96c4"]
    BB6["Block 6\n0x3f96c8\n0x3f96ec"]
    BB7["Block 7\n0x3f96f0\n0x3f9718"]
    BB8["Block 8\n0x3f971c\n0x3f971c"]
    BB9["Block 9\n0x3f9720\n0x3f972c"]
    BB10["Block 10\n0x3f9730\n0x3f974c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB4
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3f9618 | 0x3f965c | 0 | 2 |
| 1 | 0x3f9660 | 0x3f9660 | 1 | 1 |
| 2 | 0x3f9664 | 0x3f966c | 2 | 2 |
| 3 | 0x3f9670 | 0x3f968c | 2 | 1 |
| 4 | 0x3f968c | 0x3f968c | 2 | 2 |
| 5 | 0x3f9690 | 0x3f96c4 | 1 | 1 |
| 6 | 0x3f96c8 | 0x3f96ec | 1 | 2 |
| 7 | 0x3f96f0 | 0x3f9718 | 1 | 2 |
| 8 | 0x3f971c | 0x3f971c | 1 | 1 |
| 9 | 0x3f9720 | 0x3f972c | 2 | 0 |
| 10 | 0x3f9730 | 0x3f974c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x3f9618\n0x3f965f"]
    BB1["Block 1\n0x3f9660\n0x3f9663"]
    BB2["Block 2\n0x3f9664\n0x3f966f"]
    BB3["Block 3\n0x3f9670\n0x3f968f"]
    BB4["Block 4\n0x3f9690\n0x3f96c7"]
    BB5["Block 5\n0x3f96c8\n0x3f96ef"]
    BB6["Block 6\n0x3f96f0\n0x3f971b"]
    BB7["Block 7\n0x3f971c\n0x3f971f"]
    BB8["Block 8\n0x3f9720\n0x3f972f"]
    BB9["Block 9\n0x3f9730\n0x3f974f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3f9618 | 0x3f965f | 18 |
| 1 | 0x3f9660 | 0x3f9663 | 1 |
| 2 | 0x3f9664 | 0x3f966f | 3 |
| 3 | 0x3f9670 | 0x3f968f | 8 |
| 4 | 0x3f9690 | 0x3f96c7 | 14 |
| 5 | 0x3f96c8 | 0x3f96ef | 10 |
| 6 | 0x3f96f0 | 0x3f971b | 11 |
| 7 | 0x3f971c | 0x3f971f | 1 |
| 8 | 0x3f9720 | 0x3f972f | 4 |
| 9 | 0x3f9730 | 0x3f974f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3f9750, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x95dbb8, 8) |
| call_arg | callee: (ram, 0x3f9750, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32f860, 8) |
| call_arg | callee: (ram, 0x320f70, 8) |
| call_arg | callee: (ram, 0x330710, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3303a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    alc_deinit["alc_deinit"]
    alc_cleanup_callee["alc_cleanup"]
    alc_deinit -->|"call"| alc_cleanup_callee
    memset_callee["memset"]
    alc_deinit -->|"call"| memset_callee
    memset_callee["memset"]
    alc_deinit -->|"call"| memset_callee
    None_callee[""]
    alc_deinit --->|"indirect"| None_callee
    None_callee[""]
    alc_deinit --->|"indirect"| None_callee
    alc_cleanup_callee["alc_cleanup"]
    alc_deinit -->|"call"| alc_cleanup_callee
    free_callee["free"]
    alc_deinit -->|"call"| free_callee
    free_callee["free"]
    alc_deinit -->|"call"| free_callee
    free_callee["free"]
    alc_deinit -->|"call"| free_callee
    free_callee["free"]
    alc_deinit -->|"call"| free_callee
    free_callee["free"]
    alc_deinit -->|"call"| free_callee
    free_callee["free"]
    alc_deinit -->|"call"| free_callee
    pthread_mutex_destroy_callee["pthread_mutex_destroy"]
    alc_deinit -->|"call"| pthread_mutex_destroy_callee
    pthread_key_delete_callee["pthread_key_delete"]
    alc_deinit -->|"call"| pthread_key_delete_callee
    fclose_callee["fclose"]
    alc_deinit -->|"call"| fclose_callee
    __assert2_callee["__assert2"]
    alc_deinit -->|"call"| __assert2_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alc_cleanup` | `—` | `0x3f9750` | `0x3f9624` | No | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3f9638` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3f964c` | No | Yes | memset |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3f9664` | Yes | No |  |
| `(ram, 0x95dbb8, 8)` | `—` | `(ram, 0x95dbb8, 8)` | `0x3f967c` | Yes | No |  |
| `alc_cleanup` | `—` | `0x3f9750` | `0x3f9680` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3f969c` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3f96a4` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3f96ac` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3f96b4` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3f96bc` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3f96d0` | No | Yes | free |
| `pthread_mutex_destroy` | `<EXTERNAL>` | `0x32f860` | `0x3f96e8` | No | Yes | pthread_mutex_destroy |
| `pthread_key_delete` | `<EXTERNAL>` | `0x320f70` | `0x3f96f8` | No | Yes | pthread_key_delete |
| `fclose` | `<EXTERNAL>` | `0x330710` | `0x3f971c` | No | Yes | fclose |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3f974c` | No | Yes | __assert2 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921e08` | — | — | DATA | No | Yes |
| `0x86c348` | — | — | INDIRECTION | No | Yes |
| `0x89d9a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alc_deinit | — | WRITE | Yes | Yes |
