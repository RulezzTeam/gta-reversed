# Function: `LoadSurfaceAudioInfos`

> **Qualified Name:** `SurfaceInfos_c::LoadSurfaceAudioInfos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x600588` |
| **Signature** | `void LoadSurfaceAudioInfos(SurfaceInfos_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `SurfaceInfos_c` |
| **Class** | `SurfaceInfos_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 91 |
| **Body Range** | `0x600588` .. `0x6006f3` |

## Function Metadata

**Comment:**

SurfaceTable.cpp:280
DWARF DIE: aa1f05
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void LoadSurfaceAudioInfos(SurfaceInfos_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x600588
 * Qualified namespace: SurfaceInfos_c
 * Class / struct (namespace): SurfaceInfos_c
 * Signature: void LoadSurfaceAudioInfos(SurfaceInfos_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: LoadLine @ 0x329ed0 | CFileLoader
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: GetSurfaceIdFromName @ 0x6006f4 | SurfaceInfos_c
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: ulong | ulong
 * TYPE: char * | char
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: SurfaceInfos_c * | SurfaceInfos_c
 */

/* SurfaceTable.cpp:280
   DWARF DIE: aa1f05
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void LoadSurfaceAudioInfos(SurfaceInfos_c * this) */

void __thiscall SurfaceInfos_c::LoadSurfaceAudioInfos(SurfaceInfos_c *this)

{
  long lVar1;
  uint uVar2;
  uint32 uVar3;
  int32 iVar4;
  u_native fid;
  char *param0;
  ulong uVar5;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint uStack_bc;
  uint local_b8;
  uint uStack_b4;
  uint local_b0;
  uint uStack_ac;
  char acStack_a8 [64];
  long local_68;
  
                    /* Unresolved local var: int32 numSurfacesProcessed@[???]
                       Unresolved local var: u_native fileId@[???]
                       Unresolved local var: char * pLine@[???] */
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  fid = CFileMgr::OpenFile("data\\surfaud.dat","r");
  param0 = CFileLoader::LoadLine(fid);
  if (param0 != (char *)0x0) {
    do {
      if ((*param0 != '#') && (*param0 != '\0')) {
                    /* Begin: lexical_block_0
                       Unresolved local var: char[64] surfaceName@[DW_OP_breg31(sp): +72]
                       Unresolved local var: int32 isTile@[???]
                       Unresolved local var: int32 isMetal@[???]
                       Unresolved local var: int32 isLongGrass@[???]
                       Unresolved local var: int32 isWood@[???]
                       Unresolved local var: int32 isGravel@[???]
                       Unresolved local var: int32 isSand@[???]
                       Unresolved local var: int32 isGrass@[???]
                       Unresolved local var: int32 isConcrete@[???]
                       Unresolved local var: int32 isWater@[???]
                       Unresolved local var: uint32 surfaceId@[???] */
        uVar2 = sscanf(param0,"%s %d %d %d %d %d %d %d %d %d",acStack_a8,(int *)&uStack_ac,
                       (int *)&local_b0,(int *)&uStack_b4,(int *)&local_b8,(int *)&uStack_bc,
                       (int *)&local_c0,(int *)&local_c4,(int *)&local_c8,(int *)&local_cc);
        uVar3 = GetSurfaceIdFromName((SurfaceInfos_c *)(ulong)uVar2,acStack_a8);
        uVar5 = *(ulong *)&this->m_surfaceInfos[uVar3].field_0x2;
        *(ulong *)&this->m_surfaceInfos[uVar3].field_0x2 =
             uVar5 & 0xfff8000000000000 |
             uVar5 & 0x3ffffffffff | (ulong)(uStack_ac & 1) << 0x2a | (ulong)(local_b0 & 1) << 0x2b
             | (ulong)(uStack_b4 & 1) << 0x2c | (ulong)(local_b8 & 1) << 0x2d |
             (ulong)(uStack_bc & 1) << 0x2e | (ulong)(local_c0 & 1) << 0x2f |
             (ulong)(local_c4 & 1) << 0x30 | (ulong)(local_c8 & 1) << 0x31 |
             (ulong)(local_cc & 1) << 0x32;
      }
      param0 = CFileLoader::LoadLine(fid);
    } while (param0 != (char *)0x0);
  }
  iVar4 = CFileMgr::CloseFile(fid);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6005a8` | **CALLOTHER** | `(unique, 0x10000076, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x6005ac` | **INT_ADD** | `(unique, 0x10000259, 8)` | `(unique, 0x10000076, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x6005ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6005ac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000259, 8)` | Type cast without changing bit representation |
| 4 | `0x6005c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x10000171, 8), (unique, 0x10000169, 8)` | Direct function call |
| 5 | `0x6005c8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6005c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6005c8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6005c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6005c8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6005c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6005c8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6005c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6005c8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6005c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6005c8` | **COPY** | `(unique, 0x10000169, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 16 | `0x6005c8` | **COPY** | `(unique, 0x10000171, 8)` | `(const, 0x851f81, 8)` | Direct copy/assignment of a value |
| 17 | `0x6005d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x6005d0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6005d0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6005d0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6005d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6005d0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6005d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6005d0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6005d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6005d0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6005d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6005d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x6005d4` | **CBRANCH** | `` | `(ram, 0x6006b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6005dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff34, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6005e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6005e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6005e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6005f4` | **BRANCH** | `` | `(ram, 0x60069c, 1)` | Unconditional jump to target address |
| 35 | `0x6005f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6005fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff54, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x600600` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x600604` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x600608` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x60060c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x60061c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000179, 8), (...` | Direct function call |
| 42 | `0x60061c` | **INT_ZEXT** | `(unique, 0x100002a9, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 43 | `0x60061c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x60061c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x60061c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x60061c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x60061c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x60061c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x60061c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x60061c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x60061c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x60061c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x60061c` | **COPY** | `(unique, 0x10000179, 8)` | `(const, 0x851f92, 8)` | Direct copy/assignment of a value |
| 54 | `0x60061c` | **CAST** | `(unique, 0x10000261, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 55 | `0x60061c` | **CAST** | `(unique, 0x10000269, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 56 | `0x60061c` | **CAST** | `(unique, 0x10000271, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 57 | `0x60061c` | **CAST** | `(unique, 0x10000279, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 58 | `0x60061c` | **CAST** | `(unique, 0x10000281, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 59 | `0x60061c` | **CAST** | `(unique, 0x10000289, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 60 | `0x60061c` | **CAST** | `(unique, 0x10000291, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 61 | `0x60061c` | **CAST** | `(unique, 0x10000299, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 62 | `0x60061c` | **CAST** | `(unique, 0x100002a1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 63 | `0x60061c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002a9, 8)` | Type cast without changing bit representation |
| 64 | `0x600620` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x600624` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6006f4, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 66 | `0x600624` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x600624` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x600624` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x600624` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x600624` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x600624` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x600624` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x600624` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x600624` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x600624` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x600628` | **INT_ZEXT** | `(unique, 0x100001f9, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 77 | `0x600628` | **INT_ZEXT** | `(unique, 0x10000201, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 78 | `0x600630` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b1, 8)` | Load value from memory address |
| 79 | `0x600630` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x600630` | **PTRADD** | `(unique, 0x10000239, 8)` | `(unique, 0x10000211, 8), (unique, 0x100001f9, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x600630` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000239, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x600630` | **CAST** | `(unique, 0x100002b1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 83 | `0x60063c` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1, 4)` | Bitwise AND |
| 84 | `0x60063c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 85 | `0x600644` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4040, 8), (const, 0x2a, 8)` | Left bit shift |
| 86 | `0x600644` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x100000b6, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 87 | `0x600644` | **INT_AND** | `(unique, 0x100000b6, 8)` | `(register, 0x4068, 8), (const, 0x3ffffffffff, 8)` | Bitwise AND |
| 88 | `0x600648` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1, 4)` | Bitwise AND |
| 89 | `0x600648` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 90 | `0x600650` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4050, 8), (const, 0x2b, 8)` | Left bit shift |
| 91 | `0x600650` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x29900, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 92 | `0x600654` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1, 4)` | Bitwise AND |
| 93 | `0x600654` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 94 | `0x60065c` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4058, 8), (const, 0x2c, 8)` | Left bit shift |
| 95 | `0x60065c` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x29900, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 96 | `0x60065c` | **INT_OR** | `(register, 0x4068, 8)` | `(unique, 0x10000156, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 97 | `0x60065c` | **INT_AND** | `(unique, 0x10000156, 8)` | `(register, 0x4068, 8), (const, 0xfff8000000000000, 8)` | Bitwise AND |
| 98 | `0x600660` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1, 4)` | Bitwise AND |
| 99 | `0x600660` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 100 | `0x600668` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1, 4)` | Bitwise AND |
| 101 | `0x600668` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 102 | `0x60066c` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4060, 8), (const, 0x2d, 4)` | Left bit shift |
| 103 | `0x60066c` | **INT_OR** | `(register, 0x4060, 8)` | `(register, 0x4068, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 104 | `0x600670` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1, 4)` | Bitwise AND |
| 105 | `0x600670` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 106 | `0x600674` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4070, 8), (const, 0x2e, 4)` | Left bit shift |
| 107 | `0x600674` | **INT_OR** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 108 | `0x600678` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1, 4)` | Bitwise AND |
| 109 | `0x600678` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 110 | `0x60067c` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4078, 8), (const, 0x2f, 4)` | Left bit shift |
| 111 | `0x60067c` | **INT_OR** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 112 | `0x600680` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1, 4)` | Bitwise AND |
| 113 | `0x600680` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 114 | `0x600684` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x30, 4)` | Left bit shift |
| 115 | `0x600684` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4060, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 116 | `0x600688` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1, 4)` | Bitwise AND |
| 117 | `0x600688` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 118 | `0x60068c` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4050, 8), (const, 0x31, 4)` | Left bit shift |
| 119 | `0x60068c` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 120 | `0x600690` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x32, 4)` | Left bit shift |
| 121 | `0x600690` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 122 | `0x600694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b9, 8), (register, 0x4040, 8)` | Store value to memory address |
| 123 | `0x600694` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x600694` | **PTRADD** | `(unique, 0x10000249, 8)` | `(unique, 0x10000229, 8), (unique, 0x10000201, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x600694` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000249, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x600694` | **CAST** | `(unique, 0x100002b9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 127 | `0x600698` | **BRANCH** | `` | `(ram, 0x6006ac, 1)` | Unconditional jump to target address |
| 128 | `0x60069c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 129 | `0x60069c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x60069c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x60069c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x60069c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x60069c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x60069c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x60069c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x60069c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x60069c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x60069c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x60069c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x6006a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| 141 | `0x6006a4` | **CBRANCH** | `` | `(ram, 0x6006ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 142 | `0x6006a8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 143 | `0x6006a8` | **CBRANCH** | `` | `(ram, 0x6005f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 144 | `0x6006ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x6006ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x6006ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x6006ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x6006ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x6006ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x6006ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x6006ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x6006ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x6006ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x6006b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 155 | `0x6006b0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6006b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6006b0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6006b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6006b0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6006b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6006b0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6006b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6006b0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6006b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6006b4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 166 | `0x6006b4` | **CBRANCH** | `` | `(ram, 0x60069c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 167 | `0x6006b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x6006bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 169 | `0x6006bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6006c0` | **INT_ADD** | `(unique, 0x100002c1, 8)` | `(unique, 0x10000076, 8), (const, 0x28, 8)` | Integer addition |
| 171 | `0x6006c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x6006c0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002c1, 8)` | Type cast without changing bit representation |
| 173 | `0x6006c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 174 | `0x6006cc` | **CBRANCH** | `` | `(ram, 0x6006f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 175 | `0x6006ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 176 | `0x6006f0` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 177 | `0x6006f0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 178 | `0x6006f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |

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
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 978 | 978 | 0 |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 978 | 979 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 979 | 987 | 8 |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 980 | 981 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 290 | 985 | 695 |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 980 | 987 | 7 |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 982 | 985 | 3 |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 982 | 987 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 968 | 968 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 968 | 969 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 969 | 977 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 970 | 971 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 309 | 975 | 666 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 970 | 977 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 972 | 975 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 972 | 977 | 5 |
| local_68 | (register, 0x4040, 8) | ? | — | 42 | 988 | 946 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 988 | 989 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 989 | 997 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 990 | 991 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 991 | 995 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 990 | 997 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 992 | 995 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 992 | 997 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 993 | 996 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 142 | 994 | 852 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 994 | 994 | 0 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 958 | 958 | 0 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 958 | 959 | 1 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 959 | 967 | 8 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 960 | 961 | 1 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 330 | 965 | 635 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 960 | 967 | 7 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 962 | 965 | 3 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 962 | 967 | 5 |
| uVar3 | (register, 0x4000, 4) | ? | — | 259 | 1132 | 873 |
| uVar2 | (register, 0x4000, 4) | ? | — | 250 | 624 | 374 |
| lVar1 | (unique, 0x10000076, 8) | ? | — | 41 | 405 | 364 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 938 | 938 | 0 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 938 | 939 | 1 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 939 | 947 | 8 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 940 | 941 | 1 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 356 | 945 | 589 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 940 | 947 | 7 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 942 | 945 | 3 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 942 | 947 | 5 |
| uVar5 | (register, 0x4068, 8) | ? | — | 273 | 856 | 583 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 898 | 898 | 0 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 898 | 899 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 899 | 907 | 8 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 900 | 901 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 372 | 905 | 533 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 900 | 907 | 7 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 902 | 905 | 3 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 902 | 907 | 5 |
| param0 | (register, 0x4000, 8) | ? | — | 111 | 635 | 524 |
| param0 | (register, 0x4000, 8) | ? | — | 67 | 635 | 568 |
| param0 | (register, 0x4000, 8) | ? | — | 128 | 635 | 507 |
| fid | (register, 0x4000, 8) | ? | — | 64 | 133 | 69 |
| iVar4 | (register, 0x4000, 4) | ? | — | 133 | 191 | 58 |
| this | (register, 0x4000, 8) | ? | — | 1134 | 1137 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 928 | 928 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 928 | 929 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 929 | 937 | 8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 930 | 931 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 360 | 935 | 575 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 930 | 937 | 7 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 932 | 935 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 932 | 937 | 5 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 948 | 948 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 948 | 949 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 949 | 957 | 8 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 950 | 951 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 351 | 955 | 604 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 950 | 957 | 7 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 952 | 955 | 3 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 952 | 957 | 5 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 908 | 908 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 908 | 909 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 909 | 917 | 8 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 910 | 911 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 368 | 915 | 547 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 910 | 917 | 7 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 912 | 915 | 3 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 912 | 917 | 5 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 918 | 918 | 0 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 918 | 919 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 919 | 927 | 8 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 920 | 921 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 364 | 925 | 561 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 920 | 927 | 7 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 922 | 925 | 3 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 922 | 927 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | SurfaceInfos_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | 0x60069c | INDIRECT@0x60061c, MULTIEQUAL@0x6006ac, MULTIEQUAL@0x6006ac |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | 0x6006ac | INDIRECT@0x6006b0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x60069c | INDIRECT@0x60061c, MULTIEQUAL@0x6006ac, MULTIEQUAL@0x6006ac |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x6006ac | INDIRECT@0x6006b0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x60069c | INDIRECT@0x60061c, MULTIEQUAL@0x6006ac, MULTIEQUAL@0x6006ac |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6006ac | INDIRECT@0x6006b0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6006b8 | INDIRECT@0x6006bc |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x60069c | INDIRECT@0x60061c, MULTIEQUAL@0x6006ac, MULTIEQUAL@0x6006ac |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x6006ac | INDIRECT@0x6006b0 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | 0x60069c | INDIRECT@0x60061c, MULTIEQUAL@0x6006ac, MULTIEQUAL@0x6006ac |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | 0x6006ac | INDIRECT@0x6006b0 |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x60069c | INDIRECT@0x60061c, MULTIEQUAL@0x6006ac, MULTIEQUAL@0x6006ac |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x6006ac | INDIRECT@0x6006b0 |
| param0 | (register, 0x4000, 8) | 0x60069c | LOAD@0x60069c, CALL@0x60061c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x60069c | INDIRECT@0x60061c, MULTIEQUAL@0x6006ac, MULTIEQUAL@0x6006ac |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x6006ac | INDIRECT@0x6006b0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x60069c | INDIRECT@0x60061c, MULTIEQUAL@0x6006ac, MULTIEQUAL@0x6006ac |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x6006ac | INDIRECT@0x6006b0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x60069c | INDIRECT@0x60061c, MULTIEQUAL@0x6006ac, MULTIEQUAL@0x6006ac |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x6006ac | INDIRECT@0x6006b0 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x60069c | INDIRECT@0x60061c, MULTIEQUAL@0x6006ac, MULTIEQUAL@0x6006ac |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x6006ac | INDIRECT@0x6006b0 |

### SSA Def-Use Graph

Nodes: 93 | Edges: 216

## Decompiler AST

Nodes: 368 | Edges: 367

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x600588 | — |
| block_1 | BlockNode | B1 | 0x6005d8 | — |
| block_2 | BlockNode | B2 | 0x60069c | — |
| block_3 | BlockNode | B3 | 0x6006a8 | — |
| block_4 | BlockNode | B4 | 0x6005f8 | — |
| block_5 | BlockNode | B5 | 0x6006ac | — |
| block_6 | BlockNode | B6 | 0x6006b8 | — |
| block_7 | BlockNode | B7 | 0x6006f0 | — |
| block_8 | BlockNode | B8 | 0x6006d0 | — |
| stmt_0 | StmtNode | call | 0x6005a8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000076, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6005ac | 1 |
| expr_3 | ExprNode | (unique, 0x10000259, 8) (unique, 0x10000076, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6005ac | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6005ac | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000259, 8) | — | — |
| stmt_8 | StmtNode | call | 0x6005c8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x10000171, 8), (unique, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x6005c8 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x40, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6005c8 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x40, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6005c8 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x40, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6005c8 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x40, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6005c8 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x40, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6005c8 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x40, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6005c8 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x40, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6005c8 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x40, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6005c8 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x40, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6005c8 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x40, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6005c8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000169, 8) (const, 0x845fd1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6005c8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000171, 8) (const, 0x851f81, 8) | — | — |
| stmt_34 | StmtNode | call | 0x6005d0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6005d0 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x43, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6005d0 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x43, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6005d0 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x43, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6005d0 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x43, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6005d0 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x43, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6005d0 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x43, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6005d0 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x43, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6005d0 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x43, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6005d0 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x43, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6005d0 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x43, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6005d4 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x6005d4 | 29 |
| expr_59 | ExprNode | None (ram, 0x6006b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6005dc | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff34, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6005e0 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6005e4 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6005e8 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x6005f4 | 34 |
| expr_69 | ExprNode | None (ram, 0x60069c, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6005f8 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6005fc | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff54, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x600600 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x600604 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x600608 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x60060c | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff44, 8) | — | — |
| stmt_82 | StmtNode | call | 0x60061c | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_84 | StmtNode | assignment | 0x60061c | 42 |
| expr_85 | ExprNode | (unique, 0x100002a9, 8) (register, 0x4000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x60061c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xfa, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x60061c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xfa, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x60061c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0xfa, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x60061c | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xfa, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x60061c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xfa, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x60061c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xfa, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x60061c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0xfa, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x60061c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xfa, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x60061c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xfa, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x60061c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xfa, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x60061c | 53 |
| expr_107 | ExprNode | (unique, 0x10000179, 8) (const, 0x851f92, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x60061c | 54 |
| expr_109 | ExprNode | (unique, 0x10000261, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x60061c | 55 |
| expr_111 | ExprNode | (unique, 0x10000269, 8) (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x60061c | 56 |
| expr_113 | ExprNode | (unique, 0x10000271, 8) (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x60061c | 57 |
| expr_115 | ExprNode | (unique, 0x10000279, 8) (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x60061c | 58 |
| expr_117 | ExprNode | (unique, 0x10000281, 8) (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x60061c | 59 |
| expr_119 | ExprNode | (unique, 0x10000289, 8) (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x60061c | 60 |
| expr_121 | ExprNode | (unique, 0x10000291, 8) (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x60061c | 61 |
| expr_123 | ExprNode | (unique, 0x10000299, 8) (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x60061c | 62 |
| expr_125 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x60061c | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (unique, 0x100002a9, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x600620 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_130 | StmtNode | call | 0x600624 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (ram, 0x6006f4, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_132 | StmtNode | assignment | 0x600624 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x103, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x600624 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x103, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x600624 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x103, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x600624 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x103, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x600624 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x103, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x600624 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x103, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x600624 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x103, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x600624 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x103, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x600624 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x103, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x600624 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x103, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x600628 | 76 |
| expr_153 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x600628 | 77 |
| expr_155 | ExprNode | (unique, 0x10000201, 8) (register, 0x4000, 4) | — | — |
| stmt_156 | StmtNode | load | 0x600630 | 78 |
| expr_157 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0x100002b1, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x600630 | 79 |
| expr_159 | ExprNode | (unique, 0x10000211, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x600630 | 80 |
| expr_161 | ExprNode | (unique, 0x10000239, 8) (unique, 0x10000211, 8), (unique, 0x100001f9, 8), (co... | — | — |
| stmt_162 | StmtNode | assignment | 0x600630 | 81 |
| expr_163 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000239, 8), (const, 0x2, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x600630 | 82 |
| expr_165 | ExprNode | (unique, 0x100002b1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x60063c | 83 |
| expr_167 | ExprNode | (unique, 0x24300, 4) (stack, 0xffffffffffffff54, 4), (const, 0x1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x60063c | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x600644 | 85 |
| expr_171 | ExprNode | (unique, 0x29400, 8) (register, 0x4040, 8), (const, 0x2a, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x600644 | 86 |
| expr_173 | ExprNode | (unique, 0x29900, 8) (unique, 0x100000b6, 8), (unique, 0x29400, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x600644 | 87 |
| expr_175 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4068, 8), (const, 0x3ffffffffff, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x600648 | 88 |
| expr_177 | ExprNode | (unique, 0x24300, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x600648 | 89 |
| expr_179 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x600650 | 90 |
| expr_181 | ExprNode | (unique, 0x29400, 8) (register, 0x4050, 8), (const, 0x2b, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x600650 | 91 |
| expr_183 | ExprNode | (unique, 0x29900, 8) (unique, 0x29900, 8), (unique, 0x29400, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x600654 | 92 |
| expr_185 | ExprNode | (unique, 0x24300, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x600654 | 93 |
| expr_187 | ExprNode | (register, 0x4058, 8) (unique, 0x24300, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x60065c | 94 |
| expr_189 | ExprNode | (unique, 0x29400, 8) (register, 0x4058, 8), (const, 0x2c, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x60065c | 95 |
| expr_191 | ExprNode | (unique, 0x29900, 8) (unique, 0x29900, 8), (unique, 0x29400, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x60065c | 96 |
| expr_193 | ExprNode | (register, 0x4068, 8) (unique, 0x10000156, 8), (unique, 0x29900, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x60065c | 97 |
| expr_195 | ExprNode | (unique, 0x10000156, 8) (register, 0x4068, 8), (const, 0xfff8000000000000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x600660 | 98 |
| expr_197 | ExprNode | (unique, 0x24300, 4) (stack, 0xffffffffffffff48, 4), (const, 0x1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x600660 | 99 |
| expr_199 | ExprNode | (register, 0x4060, 8) (unique, 0x24300, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x600668 | 100 |
| expr_201 | ExprNode | (unique, 0x24300, 4) (stack, 0xffffffffffffff44, 4), (const, 0x1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x600668 | 101 |
| expr_203 | ExprNode | (register, 0x4070, 8) (unique, 0x24300, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x60066c | 102 |
| expr_205 | ExprNode | (unique, 0x8800, 8) (register, 0x4060, 8), (const, 0x2d, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x60066c | 103 |
| expr_207 | ExprNode | (register, 0x4060, 8) (register, 0x4068, 8), (unique, 0x8800, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x600670 | 104 |
| expr_209 | ExprNode | (unique, 0x24300, 4) (stack, 0xffffffffffffff40, 4), (const, 0x1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x600670 | 105 |
| expr_211 | ExprNode | (register, 0x4078, 8) (unique, 0x24300, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x600674 | 106 |
| expr_213 | ExprNode | (unique, 0x8800, 8) (register, 0x4070, 8), (const, 0x2e, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x600674 | 107 |
| expr_215 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x8800, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x600678 | 108 |
| expr_217 | ExprNode | (unique, 0x24300, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x1, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x600678 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x60067c | 110 |
| expr_221 | ExprNode | (unique, 0x8800, 8) (register, 0x4078, 8), (const, 0x2f, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x60067c | 111 |
| expr_223 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x8800, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x600680 | 112 |
| expr_225 | ExprNode | (unique, 0x24300, 4) (stack, 0xffffffffffffff38, 4), (const, 0x1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x600680 | 113 |
| expr_227 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x600684 | 114 |
| expr_229 | ExprNode | (unique, 0x8800, 8) (register, 0x4040, 8), (const, 0x30, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x600684 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (register, 0x4060, 8), (unique, 0x8800, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x600688 | 116 |
| expr_233 | ExprNode | (unique, 0x24300, 4) (stack, 0xffffffffffffff34, 4), (const, 0x1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x600688 | 117 |
| expr_235 | ExprNode | (register, 0x4058, 8) (unique, 0x24300, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x60068c | 118 |
| expr_237 | ExprNode | (unique, 0x8800, 8) (register, 0x4050, 8), (const, 0x31, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x60068c | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x8800, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x600690 | 120 |
| expr_241 | ExprNode | (unique, 0x8800, 8) (register, 0x4058, 8), (const, 0x32, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x600690 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x8800, 8) | — | — |
| stmt_244 | StmtNode | store | 0x600694 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b9, 8), (register, 0x4040, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x600694 | 123 |
| expr_247 | ExprNode | (unique, 0x10000229, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x600694 | 124 |
| expr_249 | ExprNode | (unique, 0x10000249, 8) (unique, 0x10000229, 8), (unique, 0x10000201, 8), (co... | — | — |
| stmt_250 | StmtNode | assignment | 0x600694 | 125 |
| expr_251 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000249, 8), (const, 0x2, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x600694 | 126 |
| expr_253 | ExprNode | (unique, 0x100002b9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x600698 | 127 |
| expr_255 | ExprNode | None (ram, 0x6006ac, 1) | — | — |
| stmt_256 | StmtNode | load | 0x60069c | 128 |
| expr_257 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x60069c | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x60069c | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x60069c | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x60069c | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x60069c | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x60069c | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x60069c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x60069c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x60069c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x60069c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x60069c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x6006a0 | 140 |
| expr_281 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x23, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x6006a4 | 141 |
| expr_283 | ExprNode | None (ram, 0x6006ac, 1), (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x6006a8 | 142 |
| expr_285 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | branch | 0x6006a8 | 143 |
| expr_287 | ExprNode | None (ram, 0x6005f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x6006ac | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x6006ac | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x6006ac | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x6006ac | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x6006ac | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x6006ac | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x6006ac | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x6006ac | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x6006ac | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x6006ac | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | call | 0x6006b0 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6006b0 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x80, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6006b0 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x80, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6006b0 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x80, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6006b0 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x80, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6006b0 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x80, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6006b0 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x80, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6006b0 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x80, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6006b0 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x80, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6006b0 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x80, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6006b0 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x80, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6006b4 | 165 |
| expr_331 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x6006b4 | 166 |
| expr_333 | ExprNode | None (ram, 0x60069c, 1), (unique, 0x31400, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x6006b8 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | call | 0x6006bc | 168 |
| expr_337 | ExprNode | (register, 0x4000, 4) (ram, 0x32f800, 8), (register, 0x4000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6006bc | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x85, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6006c0 | 170 |
| expr_341 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x10000076, 8), (const, 0x28, 8) | — | — |
| stmt_342 | StmtNode | load | 0x6006c0 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6006c0 | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c1, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6006c8 | 173 |
| expr_347 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x6006cc | 174 |
| expr_349 | ExprNode | None (ram, 0x6006f0, 1), (register, 0x108, 1) | — | — |
| stmt_350 | StmtNode | return | 0x6006ec | 175 |
| expr_351 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | call | 0x6006f0 | 176 |
| expr_353 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_354 | StmtNode | return | 0x6006f0 | 177 |
| expr_355 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6006f0 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xbf, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6005a8 | (unique, 0x10000076, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000076, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x6005ac | (unique, 0x10000259, 8) = (unique, 0x10000076, 8) + (const, 0x28, 8) | (unique, 0x10000259, 8) | (unique, 0x10000076, 8), (const, 0x28, 8) | exact |
| 2 | 0x6005ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6005ac | (unique, 0xc200, 8) = cast((unique, 0x10000259, 8)) | (unique, 0xc200, 8) | (unique, 0x10000259, 8) | inferred |
| 4 | 0x6005c8 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x10000171, 8), (unique, 0x10000169, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x10000171, 8), (unique, 0x10000169, 8) | inferred |
| 5 | 0x6005c8 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x40, 4) | inferred |
| 6 | 0x6005c8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x40, 4) | inferred |
| 7 | 0x6005c8 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x40, 4) | inferred |
| 8 | 0x6005c8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x40, 4) | inferred |
| 9 | 0x6005c8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x40, 4) | inferred |
| 10 | 0x6005c8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x40, 4) | inferred |
| 11 | 0x6005c8 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x40, 4) | inferred |
| 12 | 0x6005c8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x40, 4) | inferred |
| 13 | 0x6005c8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x40, 4) | inferred |
| 14 | 0x6005c8 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x40, 4) | inferred |
| 15 | 0x6005c8 | (unique, 0x10000169, 8) = copy((const, 0x845fd1, 8)) | (unique, 0x10000169, 8) | (const, 0x845fd1, 8) | inferred |
| 16 | 0x6005c8 | (unique, 0x10000171, 8) = copy((const, 0x851f81, 8)) | (unique, 0x10000171, 8) | (const, 0x851f81, 8) | inferred |
| 17 | 0x6005d0 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x6005d0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x43, 4) | inferred |
| 19 | 0x6005d0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x43, 4) | inferred |
| 20 | 0x6005d0 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x43, 4) | inferred |
| 21 | 0x6005d0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x43, 4) | inferred |
| 22 | 0x6005d0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x43, 4) | inferred |
| 23 | 0x6005d0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x43, 4) | inferred |
| 24 | 0x6005d0 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x43, 4) | inferred |
| 25 | 0x6005d0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x43, 4) | inferred |
| 26 | 0x6005d0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x43, 4) | inferred |
| 27 | 0x6005d0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x43, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x43, 4) | inferred |
| 28 | 0x6005d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6005d4 | if ((unique, 0x31600, 1)) goto (ram, 0x6006b8, 1) |  | (ram, 0x6006b8, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x6005dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff34, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff34, 8) | inferred |
| 31 | 0x6005e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 32 | 0x6005e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff3c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | inferred |
| 33 | 0x6005e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 34 | 0x6005f4 | branch((ram, 0x60069c, 1)) |  | (ram, 0x60069c, 1) | inferred |
| 35 | 0x6005f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 36 | 0x6005fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff54, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff54, 8) | inferred |
| 37 | 0x600600 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 38 | 0x600604 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff4c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | inferred |
| 39 | 0x600608 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 40 | 0x60060c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff44, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff44, 8) | inferred |
| 41 | 0x60061c | (register, 0x4000, 4) = (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x10000179, 8), (unique, 0x23700, 8), (unique, 0x10000261, 8), (unique, 0x10000269, 8), (unique, 0x10000271, 8), (unique, 0x10000279, 8), (unique, 0x10000281, 8), (unique, 0x10000289, 8), (unique, 0x10000291, 8), (unique, 0x10000299, 8), (unique, 0x100002a1, 8)) | (register, 0x4000, 4) | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000179, 8),... | inferred |
| 42 | 0x60061c | (unique, 0x100002a9, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100002a9, 8) | (register, 0x4000, 4) | inferred |
| 43 | 0x60061c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xfa, 4) | inferred |
| 44 | 0x60061c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xfa, 4) | inferred |
| 45 | 0x60061c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0xfa, 4) | inferred |
| 46 | 0x60061c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xfa, 4) | inferred |
| 47 | 0x60061c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xfa, 4) | inferred |
| 48 | 0x60061c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xfa, 4) | inferred |
| 49 | 0x60061c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xfa, 4) | inferred |
| 50 | 0x60061c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xfa, 4) | inferred |
| 51 | 0x60061c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xfa, 4) | inferred |
| 52 | 0x60061c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xfa, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xfa, 4) | inferred |
| 53 | 0x60061c | (unique, 0x10000179, 8) = copy((const, 0x851f92, 8)) | (unique, 0x10000179, 8) | (const, 0x851f92, 8) | inferred |
| 54 | 0x60061c | (unique, 0x10000261, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000261, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x60061c | (unique, 0x10000269, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000269, 8) | (unique, 0x23700, 8) | inferred |
| 56 | 0x60061c | (unique, 0x10000271, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000271, 8) | (unique, 0x23700, 8) | inferred |
| 57 | 0x60061c | (unique, 0x10000279, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000279, 8) | (unique, 0x23700, 8) | inferred |
| 58 | 0x60061c | (unique, 0x10000281, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000281, 8) | (unique, 0x23700, 8) | inferred |
| 59 | 0x60061c | (unique, 0x10000289, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000289, 8) | (unique, 0x23700, 8) | inferred |
| 60 | 0x60061c | (unique, 0x10000291, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000291, 8) | (unique, 0x23700, 8) | inferred |
| 61 | 0x60061c | (unique, 0x10000299, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000299, 8) | (unique, 0x23700, 8) | inferred |
| 62 | 0x60061c | (unique, 0x100002a1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002a1, 8) | (unique, 0x23700, 8) | inferred |
| 63 | 0x60061c | (register, 0x4000, 8) = cast((unique, 0x100002a9, 8)) | (register, 0x4000, 8) | (unique, 0x100002a9, 8) | inferred |
| 64 | 0x600620 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 65 | 0x600624 | (register, 0x4000, 4) = (ram, 0x6006f4, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x6006f4, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 66 | 0x600624 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x103, 4) | inferred |
| 67 | 0x600624 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x103, 4) | inferred |
| 68 | 0x600624 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x103, 4) | inferred |
| 69 | 0x600624 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x103, 4) | inferred |
| 70 | 0x600624 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x103, 4) | inferred |
| 71 | 0x600624 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x103, 4) | inferred |
| 72 | 0x600624 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x103, 4) | inferred |
| 73 | 0x600624 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x103, 4) | inferred |
| 74 | 0x600624 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x103, 4) | inferred |
| 75 | 0x600624 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x103, 4) | inferred |
| 76 | 0x600628 | (unique, 0x100001f9, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100001f9, 8) | (register, 0x4000, 4) | inferred |
| 77 | 0x600628 | (unique, 0x10000201, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000201, 8) | (register, 0x4000, 4) | inferred |
| 78 | 0x600630 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0x100002b1, 8) | exact |
| 79 | 0x600630 | (unique, 0x10000211, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000211, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 80 | 0x600630 | (unique, 0x10000239, 8) = ptradd((unique, 0x10000211, 8), (unique, 0x100001f9, 8), (const, 0xc, 8)) | (unique, 0x10000239, 8) | (unique, 0x10000211, 8), (unique, 0x100001f9, 8), (const, 0xc, 8) | inferred |
| 81 | 0x600630 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000239, 8), (const, 0x2, 8) | inferred |
| 82 | 0x600630 | (unique, 0x100002b1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002b1, 8) | (unique, 0xcb00, 8) | inferred |
| 83 | 0x60063c | (unique, 0x24300, 4) = int_and((stack, 0xffffffffffffff54, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1, 4) | inferred |
| 84 | 0x60063c | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 85 | 0x600644 | (unique, 0x29400, 8) = int_left((register, 0x4040, 8), (const, 0x2a, 8)) | (unique, 0x29400, 8) | (register, 0x4040, 8), (const, 0x2a, 8) | inferred |
| 86 | 0x600644 | (unique, 0x29900, 8) = int_or((unique, 0x100000b6, 8), (unique, 0x29400, 8)) | (unique, 0x29900, 8) | (unique, 0x100000b6, 8), (unique, 0x29400, 8) | inferred |
| 87 | 0x600644 | (unique, 0x100000b6, 8) = int_and((register, 0x4068, 8), (const, 0x3ffffffffff, 8)) | (unique, 0x100000b6, 8) | (register, 0x4068, 8), (const, 0x3ffffffffff, 8) | inferred |
| 88 | 0x600648 | (unique, 0x24300, 4) = int_and((stack, 0xffffffffffffff50, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1, 4) | inferred |
| 89 | 0x600648 | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 90 | 0x600650 | (unique, 0x29400, 8) = int_left((register, 0x4050, 8), (const, 0x2b, 8)) | (unique, 0x29400, 8) | (register, 0x4050, 8), (const, 0x2b, 8) | inferred |
| 91 | 0x600650 | (unique, 0x29900, 8) = int_or((unique, 0x29900, 8), (unique, 0x29400, 8)) | (unique, 0x29900, 8) | (unique, 0x29900, 8), (unique, 0x29400, 8) | inferred |
| 92 | 0x600654 | (unique, 0x24300, 4) = int_and((stack, 0xffffffffffffff4c, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x1, 4) | inferred |
| 93 | 0x600654 | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 94 | 0x60065c | (unique, 0x29400, 8) = int_left((register, 0x4058, 8), (const, 0x2c, 8)) | (unique, 0x29400, 8) | (register, 0x4058, 8), (const, 0x2c, 8) | inferred |
| 95 | 0x60065c | (unique, 0x29900, 8) = int_or((unique, 0x29900, 8), (unique, 0x29400, 8)) | (unique, 0x29900, 8) | (unique, 0x29900, 8), (unique, 0x29400, 8) | inferred |
| 96 | 0x60065c | (register, 0x4068, 8) = int_or((unique, 0x10000156, 8), (unique, 0x29900, 8)) | (register, 0x4068, 8) | (unique, 0x10000156, 8), (unique, 0x29900, 8) | inferred |
| 97 | 0x60065c | (unique, 0x10000156, 8) = int_and((register, 0x4068, 8), (const, 0xfff8000000000000, 8)) | (unique, 0x10000156, 8) | (register, 0x4068, 8), (const, 0xfff8000000000000, 8) | inferred |
| 98 | 0x600660 | (unique, 0x24300, 4) = int_and((stack, 0xffffffffffffff48, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1, 4) | inferred |
| 99 | 0x600660 | (register, 0x4060, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4060, 8) | (unique, 0x24300, 4) | inferred |
| 100 | 0x600668 | (unique, 0x24300, 4) = int_and((stack, 0xffffffffffffff44, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1, 4) | inferred |
| 101 | 0x600668 | (register, 0x4070, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4070, 8) | (unique, 0x24300, 4) | inferred |
| 102 | 0x60066c | (unique, 0x8800, 8) = int_left((register, 0x4060, 8), (const, 0x2d, 4)) | (unique, 0x8800, 8) | (register, 0x4060, 8), (const, 0x2d, 4) | inferred |
| 103 | 0x60066c | (register, 0x4060, 8) = int_or((register, 0x4068, 8), (unique, 0x8800, 8)) | (register, 0x4060, 8) | (register, 0x4068, 8), (unique, 0x8800, 8) | inferred |
| 104 | 0x600670 | (unique, 0x24300, 4) = int_and((stack, 0xffffffffffffff40, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1, 4) | inferred |
| 105 | 0x600670 | (register, 0x4078, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4078, 8) | (unique, 0x24300, 4) | inferred |
| 106 | 0x600674 | (unique, 0x8800, 8) = int_left((register, 0x4070, 8), (const, 0x2e, 4)) | (unique, 0x8800, 8) | (register, 0x4070, 8), (const, 0x2e, 4) | inferred |
| 107 | 0x600674 | (register, 0x4060, 8) = int_or((register, 0x4060, 8), (unique, 0x8800, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x8800, 8) | inferred |
| 108 | 0x600678 | (unique, 0x24300, 4) = int_and((stack, 0xffffffffffffff3c, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x1, 4) | inferred |
| 109 | 0x600678 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 110 | 0x60067c | (unique, 0x8800, 8) = int_left((register, 0x4078, 8), (const, 0x2f, 4)) | (unique, 0x8800, 8) | (register, 0x4078, 8), (const, 0x2f, 4) | inferred |
| 111 | 0x60067c | (register, 0x4060, 8) = int_or((register, 0x4060, 8), (unique, 0x8800, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x8800, 8) | inferred |
| 112 | 0x600680 | (unique, 0x24300, 4) = int_and((stack, 0xffffffffffffff38, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1, 4) | inferred |
| 113 | 0x600680 | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 114 | 0x600684 | (unique, 0x8800, 8) = int_left((register, 0x4040, 8), (const, 0x30, 4)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x30, 4) | inferred |
| 115 | 0x600684 | (register, 0x4040, 8) = int_or((register, 0x4060, 8), (unique, 0x8800, 8)) | (register, 0x4040, 8) | (register, 0x4060, 8), (unique, 0x8800, 8) | inferred |
| 116 | 0x600688 | (unique, 0x24300, 4) = int_and((stack, 0xffffffffffffff34, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1, 4) | inferred |
| 117 | 0x600688 | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 118 | 0x60068c | (unique, 0x8800, 8) = int_left((register, 0x4050, 8), (const, 0x31, 4)) | (unique, 0x8800, 8) | (register, 0x4050, 8), (const, 0x31, 4) | inferred |
| 119 | 0x60068c | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (unique, 0x8800, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x8800, 8) | inferred |
| 120 | 0x600690 | (unique, 0x8800, 8) = int_left((register, 0x4058, 8), (const, 0x32, 4)) | (unique, 0x8800, 8) | (register, 0x4058, 8), (const, 0x32, 4) | inferred |
| 121 | 0x600690 | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (unique, 0x8800, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x8800, 8) | inferred |
| 122 | 0x600694 | *((unique, 0x100002b9, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100002b9, 8), (register, 0x4040, 8) | exact |
| 123 | 0x600694 | (unique, 0x10000229, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000229, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 124 | 0x600694 | (unique, 0x10000249, 8) = ptradd((unique, 0x10000229, 8), (unique, 0x10000201, 8), (const, 0xc, 8)) | (unique, 0x10000249, 8) | (unique, 0x10000229, 8), (unique, 0x10000201, 8), (const, 0xc, 8) | inferred |
| 125 | 0x600694 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000249, 8), (const, 0x2, 8) | inferred |
| 126 | 0x600694 | (unique, 0x100002b9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002b9, 8) | (unique, 0xcb00, 8) | inferred |
| 127 | 0x600698 | branch((ram, 0x6006ac, 1)) |  | (ram, 0x6006ac, 1) | inferred |
| 128 | 0x60069c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 129 | 0x60069c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 130 | 0x60069c | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 131 | 0x60069c | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 132 | 0x60069c | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 133 | 0x60069c | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 134 | 0x60069c | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 135 | 0x60069c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 136 | 0x60069c | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 137 | 0x60069c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 138 | 0x60069c | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 139 | 0x60069c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 140 | 0x6006a0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x23, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x23, 1) | inferred |
| 141 | 0x6006a4 | if ((register, 0x108, 1)) goto (ram, 0x6006ac, 1) |  | (ram, 0x6006ac, 1), (register, 0x108, 1) | inferred |
| 142 | 0x6006a8 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 143 | 0x6006a8 | if ((unique, 0x31300, 1)) goto (ram, 0x6005f8, 1) |  | (ram, 0x6005f8, 1), (unique, 0x31300, 1) | inferred |
| 144 | 0x6006ac | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (st... | inferred |
| 145 | 0x6006ac | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 146 | 0x6006ac | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (st... | inferred |
| 147 | 0x6006ac | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 148 | 0x6006ac | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 149 | 0x6006ac | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 150 | 0x6006ac | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (st... | inferred |
| 151 | 0x6006ac | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 152 | 0x6006ac | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 153 | 0x6006ac | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 154 | 0x6006b0 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 155 | 0x6006b0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x80, 4) | inferred |
| 156 | 0x6006b0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x80, 4) | inferred |
| 157 | 0x6006b0 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x80, 4) | inferred |
| 158 | 0x6006b0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x80, 4) | inferred |
| 159 | 0x6006b0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x80, 4) | inferred |
| 160 | 0x6006b0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x80, 4) | inferred |
| 161 | 0x6006b0 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x80, 4) | inferred |
| 162 | 0x6006b0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x80, 4) | inferred |
| 163 | 0x6006b0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x80, 4) | inferred |
| 164 | 0x6006b0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x80, 4) | inferred |
| 165 | 0x6006b4 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 166 | 0x6006b4 | if ((unique, 0x31400, 1)) goto (ram, 0x60069c, 1) |  | (ram, 0x60069c, 1), (unique, 0x31400, 1) | inferred |
| 167 | 0x6006b8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 168 | 0x6006bc | (register, 0x4000, 4) = (ram, 0x32f800, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 169 | 0x6006bc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x85, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x85, 4) | inferred |
| 170 | 0x6006c0 | (unique, 0x100002c1, 8) = (unique, 0x10000076, 8) + (const, 0x28, 8) | (unique, 0x100002c1, 8) | (unique, 0x10000076, 8), (const, 0x28, 8) | exact |
| 171 | 0x6006c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x6006c0 | (unique, 0xc200, 8) = cast((unique, 0x100002c1, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c1, 8) | inferred |
| 173 | 0x6006c8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 174 | 0x6006cc | if ((register, 0x108, 1)) goto (ram, 0x6006f0, 1) |  | (ram, 0x6006f0, 1), (register, 0x108, 1) | inferred |
| 175 | 0x6006ec | return  |  | (const, 0x0, 8) | inferred |
| 176 | 0x6006f0 | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 177 | 0x6006f0 | return  |  | (const, 0x1, 4) | inferred |
| 178 | 0x6006f0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xbf, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x600588\n0x6005d4"]
    BB1["Block 1\n0x6005d8\n0x6005f4"]
    BB2["Block 2\n0x60069c\n0x6006a4"]
    BB3["Block 3\n0x6006a8\n0x6006a8"]
    BB4["Block 4\n0x6005f8\n0x600698"]
    BB5["Block 5\n0x6006ac\n0x6006b4"]
    BB6["Block 6\n0x6006b8\n0x6006cc"]
    BB7["Block 7\n0x6006f0\n0x6006f0"]
    BB8["Block 8\n0x6006d0\n0x6006ec"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x600588 | 0x6005d4 | 0 | 2 |
| 1 | 0x6005d8 | 0x6005f4 | 1 | 1 |
| 2 | 0x60069c | 0x6006a4 | 2 | 2 |
| 3 | 0x6006a8 | 0x6006a8 | 1 | 2 |
| 4 | 0x6005f8 | 0x600698 | 1 | 1 |
| 5 | 0x6006ac | 0x6006b4 | 3 | 2 |
| 6 | 0x6006b8 | 0x6006cc | 2 | 2 |
| 7 | 0x6006f0 | 0x6006f0 | 1 | 0 |
| 8 | 0x6006d0 | 0x6006ec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x600588\n0x6005d7"]
    BB1["Block 1\n0x6005d8\n0x6005f7"]
    BB2["Block 2\n0x6005f8\n0x60061b"]
    BB3["Block 3\n0x60061c\n0x60069b"]
    BB4["Block 4\n0x60069c\n0x6006a7"]
    BB5["Block 5\n0x6006a8\n0x6006ab"]
    BB6["Block 6\n0x6006ac\n0x6006b7"]
    BB7["Block 7\n0x6006b8\n0x6006cf"]
    BB8["Block 8\n0x6006d0\n0x6006ef"]
    BB9["Block 9\n0x6006f0\n0x6006f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x600588 | 0x6005d7 | 20 |
| 1 | 0x6005d8 | 0x6005f7 | 8 |
| 2 | 0x6005f8 | 0x60061b | 9 |
| 3 | 0x60061c | 0x60069b | 32 |
| 4 | 0x60069c | 0x6006a7 | 3 |
| 5 | 0x6006a8 | 0x6006ab | 1 |
| 6 | 0x6006ac | 0x6006b7 | 3 |
| 7 | 0x6006b8 | 0x6006cf | 6 |
| 8 | 0x6006d0 | 0x6006ef | 8 |
| 9 | 0x6006f0 | 0x6006f3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | SurfaceInfos_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x6006f4, 8) |
| global_write | addr: (unique, 0x100002b9, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadSurfaceAudioInfos["LoadSurfaceAudioInfos"]
    Init_caller["Init"]
    Init_caller --> LoadSurfaceAudioInfos
    None_callee[""]
    LoadSurfaceAudioInfos -->|"call"| None_callee
    OpenFile_callee["OpenFile"]
    LoadSurfaceAudioInfos -->|"call"| OpenFile_callee
    LoadLine_callee["LoadLine"]
    LoadSurfaceAudioInfos -->|"call"| LoadLine_callee
    sscanf_callee["sscanf"]
    LoadSurfaceAudioInfos -->|"call"| sscanf_callee
    GetSurfaceIdFromName_callee["GetSurfaceIdFromName"]
    LoadSurfaceAudioInfos -->|"call"| GetSurfaceIdFromName_callee
    LoadLine_callee["LoadLine"]
    LoadSurfaceAudioInfos -->|"call"| LoadLine_callee
    CloseFile_callee["CloseFile"]
    LoadSurfaceAudioInfos -->|"call"| CloseFile_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadSurfaceAudioInfos -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `SurfaceInfos_c` | `0x5ffd78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x6005a8` | No | No |  |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x6005c8` | No | Yes | OpenFile |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x6005d0` | No | Yes | LoadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x60061c` | No | Yes | sscanf |
| `GetSurfaceIdFromName` | `SurfaceInfos_c` | `0x6006f4` | `0x600624` | No | No |  |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x6006b0` | No | Yes | LoadLine |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x6006bc` | No | Yes | CloseFile |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x6006f0` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879790` | — | — | INDIRECTION | No | Yes |
| `0x8d40e0` | — | — | DATA | No | Yes |
| `0x5ffdb4` | SurfaceInfos_c::Init | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |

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

