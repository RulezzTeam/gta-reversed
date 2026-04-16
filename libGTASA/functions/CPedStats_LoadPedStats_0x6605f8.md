# Function: `LoadPedStats`

> **Qualified Name:** `CPedStats::LoadPedStats`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6605f8` |
| **Signature** | `void LoadPedStats(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPedStats` |
| **Class** | `CPedStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 98 |
| **Body Range** | `0x6605f8` .. `0x66077f` |

## Function Metadata

**Comment:**

Init_overlay.cpp:3155
DWARF DIE: c375c7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6605f8
 * Qualified namespace: CPedStats
 * Class / struct (namespace): CPedStats
 * Signature: void LoadPedStats(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: LoadLine @ 0x329ed0 | CFileLoader
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CPedStats * | CPedStats
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: long | long
 * TYPE: ePedStats | ePedStats
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: char * | char
 */

/* Init_overlay.cpp:3155
   DWARF DIE: c375c7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPedStats::LoadPedStats(void)

{
  long lVar1;
  CPedStats *pCVar2;
  int32 iVar3;
  u_native fid;
  char *param0;
  ePedStats eVar4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  char acStack_88 [32];
  long local_68;
  
                    /* Unresolved local var: char[32] aString@[DW_OP_breg31(sp): +88]
                       Unresolved local var: ePedStats CurrentPedStat@[???]
                       Unresolved local var: uint32 i@[???]
                       Unresolved local var: u_native fid@[???]
                       Unresolved local var: char * pLine@[???]
                       Unresolved local var: int32 nDefaultDecisionMaker@[???]
                       Unresolved local var: int32 nFlags@[???]
                       Unresolved local var: float fAttackMult@[???]
                       Unresolved local var: float fDefendMult@[???]
                       Unresolved local var: int32 nLawfulness@[???]
                       Unresolved local var: int32 nTemper@[???]
                       Unresolved local var: int32 nFear@[???]
                       Unresolved local var: float fHeadingRate@[???]
                       Unresolved local var: float fFleeDist@[???]
                       Unresolved local var: int32 nSexiness@[???] */
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  fid = CFileMgr::OpenFile("DATA\\PEDSTATS.DAT","r");
  param0 = CFileLoader::LoadLine(fid);
  if (param0 != (char *)0x0) {
    eVar4 = PEDSTAT_PLAYER;
    do {
      if ((*param0 != '#') && (*param0 != '\0')) {
        sscanf(param0,"%s %f %f %d %d %d %d %f %f %d %d",acStack_88,(double *)&local_a4,
               (double *)&local_a8,&local_8c,&local_90,&local_94,&local_98,(double *)&local_ac,
               (double *)&local_b0,&local_9c,&local_a0);
        ms_apPedStats[eVar4].m_ePedStatType = eVar4;
        strcpy(ms_apPedStats[eVar4].m_sPedStatName,acStack_88);
        pCVar2 = ms_apPedStats;
        ms_apPedStats[eVar4].m_fFleeDistance = local_a4;
        pCVar2[eVar4].m_fMaxHeadingChange = local_a8;
        pCVar2[eVar4].m_nFear = (int8)local_8c;
        pCVar2[eVar4].m_nTemper = (int8)local_90;
        pCVar2[eVar4].m_nLawfulness = (int8)local_94;
        pCVar2[eVar4].m_nSexiness = (int8)local_98;
        pCVar2[eVar4].m_fAttackMult = local_ac;
        pCVar2[eVar4].m_fDefendMult = local_b0;
        pCVar2[eVar4].m_nStatFlags = (uint16)local_9c;
        pCVar2[eVar4].m_iDefaultDecisionMaker = (int8)local_a0;
        eVar4 = eVar4 + PEDSTAT_COP;
      }
      param0 = CFileLoader::LoadLine(fid);
    } while (param0 != (char *)0x0);
  }
  iVar3 = CFileMgr::CloseFile(fid);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x660618` | **CALLOTHER** | `(unique, 0x10000086, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x66061c` | **INT_ADD** | `(unique, 0x100002e9, 8)` | `(unique, 0x10000086, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x66061c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x66061c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002e9, 8)` | Type cast without changing bit representation |
| 4 | `0x660634` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x100000ad, 8), (unique, 0x100000a5, 8)` | Direct function call |
| 5 | `0x660634` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x660634` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x660634` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x660634` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x660634` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x660634` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x660634` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x660634` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x660634` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x660634` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x660634` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x660634` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x660634` | **COPY** | `(unique, 0x100000a5, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 18 | `0x660634` | **COPY** | `(unique, 0x100000ad, 8)` | `(const, 0x859af8, 8)` | Direct copy/assignment of a value |
| 19 | `0x66063c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x66063c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x66063c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x66063c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x66063c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x66063c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x66063c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x66063c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x66063c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x66063c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x66063c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x66063c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x66063c` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x660640` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x660640` | **CBRANCH** | `` | `(ram, 0x660744, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x660650` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x660654` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff64, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x660658` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x66065c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff54, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x660660` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x66066c` | **BRANCH** | `` | `(ram, 0x660728, 1)` | Unconditional jump to target address |
| 40 | `0x660670` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x660674` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x660678` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x66067c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x660680` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x660684` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x660688` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x66069c` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100000b5, 8), (...` | Direct function call |
| 48 | `0x66069c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x66069c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x66069c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x66069c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x66069c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x66069c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x66069c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x66069c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x66069c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x66069c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x66069c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x66069c` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x66069c` | **COPY** | `(unique, 0x100000b5, 8)` | `(const, 0x859b0a, 8)` | Direct copy/assignment of a value |
| 61 | `0x66069c` | **CAST** | `(unique, 0x100002f1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 62 | `0x66069c` | **CAST** | `(unique, 0x100002f9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 63 | `0x66069c` | **CAST** | `(unique, 0x10000301, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 64 | `0x66069c` | **CAST** | `(unique, 0x10000309, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 65 | `0x6606a4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(register, 0x40b0, 4)` | Zero-extend integer to a larger bit-width |
| 66 | `0x6606a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6606ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000125, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 68 | `0x6606ac` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6606ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd8dce0, 8), (unique, 0x85000, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x6606ac` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6606b8` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40b0, 4)` | Zero-extend integer to a larger bit-width |
| 72 | `0x6606bc` | **PTRADD** | `(unique, 0x10000135, 8)` | `(ram, 0xd8dce0, 8), (unique, 0x83300, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x6606bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000135, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6606c0` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 75 | `0x6606c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6606c0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6606c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6606c0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6606c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6606c0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6606c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6606c0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6606c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6606c0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6606c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6606c0` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6606c0` | **COPY** | `(unique, 0x100002d5, 8)` | `(ram, 0xd8dce0, 8)` | Direct copy/assignment of a value |
| 88 | `0x6606d0` | **INT_ZEXT** | `(unique, 0x100001e5, 8)` | `(register, 0x40b0, 4)` | Zero-extend integer to a larger bit-width |
| 89 | `0x6606d0` | **INT_ZEXT** | `(unique, 0x100001ed, 8)` | `(register, 0x40b0, 4)` | Zero-extend integer to a larger bit-width |
| 90 | `0x6606d0` | **INT_ZEXT** | `(unique, 0x100001f5, 8)` | `(register, 0x40b0, 4)` | Zero-extend integer to a larger bit-width |
| 91 | `0x6606d0` | **INT_ZEXT** | `(unique, 0x100001fd, 8)` | `(register, 0x40b0, 4)` | Zero-extend integer to a larger bit-width |
| 92 | `0x6606d0` | **INT_ZEXT** | `(unique, 0x10000205, 8)` | `(register, 0x40b0, 4)` | Zero-extend integer to a larger bit-width |
| 93 | `0x6606d0` | **INT_ZEXT** | `(unique, 0x1000020d, 8)` | `(register, 0x40b0, 4)` | Zero-extend integer to a larger bit-width |
| 94 | `0x6606d0` | **INT_ZEXT** | `(unique, 0x10000215, 8)` | `(register, 0x40b0, 4)` | Zero-extend integer to a larger bit-width |
| 95 | `0x6606d0` | **INT_ZEXT** | `(unique, 0x1000021d, 8)` | `(register, 0x40b0, 4)` | Zero-extend integer to a larger bit-width |
| 96 | `0x6606d0` | **INT_ZEXT** | `(unique, 0x10000225, 8)` | `(register, 0x40b0, 4)` | Zero-extend integer to a larger bit-width |
| 97 | `0x6606d0` | **INT_ZEXT** | `(unique, 0x1000022d, 8)` | `(register, 0x40b0, 4)` | Zero-extend integer to a larger bit-width |
| 98 | `0x6606d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff5c, 4)` | Store value to memory address |
| 99 | `0x6606d4` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6606d4` | **PTRADD** | `(unique, 0x10000235, 8)` | `(ram, 0xd8dce0, 8), (unique, 0x100001e5, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x6606d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000235, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6606dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 103 | `0x6606e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4)` | Store value to memory address |
| 104 | `0x6606e0` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6606e0` | **PTRADD** | `(unique, 0x10000245, 8)` | `(unique, 0x100002d5, 8), (unique, 0x100001ed, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x6606e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000245, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6606e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 108 | `0x6606e8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff74, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 109 | `0x6606e8` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6606e8` | **PTRADD** | `(unique, 0x10000255, 8)` | `(unique, 0x100002d5, 8), (unique, 0x100001f5, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x6606e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000255, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6606f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 113 | `0x6606f0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff70, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x6606f0` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6606f0` | **PTRADD** | `(unique, 0x10000265, 8)` | `(unique, 0x100002d5, 8), (unique, 0x100001fd, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x6606f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000265, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6606f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 118 | `0x6606f8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 119 | `0x6606f8` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6606f8` | **PTRADD** | `(unique, 0x10000275, 8)` | `(unique, 0x100002d5, 8), (unique, 0x10000205, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x6606f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000275, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x660700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 123 | `0x660700` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff68, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 124 | `0x660700` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x660700` | **PTRADD** | `(unique, 0x10000285, 8)` | `(unique, 0x100002d5, 8), (unique, 0x1000020d, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x660700` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000285, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x660708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff54, 4)` | Store value to memory address |
| 128 | `0x660708` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x660708` | **PTRADD** | `(unique, 0x10000295, 8)` | `(unique, 0x100002d5, 8), (unique, 0x10000215, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x660708` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000295, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x660710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff50, 4)` | Store value to memory address |
| 132 | `0x660710` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x660710` | **PTRADD** | `(unique, 0x100002a5, 8)` | `(unique, 0x100002d5, 8), (unique, 0x1000021d, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x660710` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a5, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x660718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 136 | `0x660718` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xffffffffffffff64, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 137 | `0x660718` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x660718` | **PTRADD** | `(unique, 0x100002b5, 8)` | `(unique, 0x100002d5, 8), (unique, 0x10000225, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x660718` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002b5, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x660720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 141 | `0x660720` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff60, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 142 | `0x660720` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x660720` | **PTRADD** | `(unique, 0x100002c5, 8)` | `(unique, 0x100002d5, 8), (unique, 0x1000022d, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x660720` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002c5, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x660724` | **BRANCH** | `` | `(ram, 0x660738, 1)` | Unconditional jump to target address |
| 146 | `0x660724` | **COPY** | `(unique, 0x100002e5, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 147 | `0x660728` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 148 | `0x660728` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x660728` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x660728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x660728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x660728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x660728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x660728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x660728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x660728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x660728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x660728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x660728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x660728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x660728` | **MULTIEQUAL** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x66072c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| 163 | `0x660730` | **CBRANCH** | `` | `(ram, 0x660738, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x660730` | **COPY** | `(unique, 0x100002dd, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 165 | `0x660734` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 166 | `0x660734` | **CBRANCH** | `` | `(ram, 0x660670, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 167 | `0x660734` | **COPY** | `(unique, 0x100002e1, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 168 | `0x660738` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x100002dd, 4), (unique, 0x100002e1, 4), (unique, 0x100002e5...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x660738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x660738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x660738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x660738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x660738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x660738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x660738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x660738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x660738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x660738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x660738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x660738` | **MULTIEQUAL** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x66073c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 182 | `0x66073c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x66073c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x66073c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x66073c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x66073c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x66073c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x66073c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x66073c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x66073c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x66073c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x66073c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x66073c` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x660740` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 195 | `0x660740` | **CBRANCH** | `` | `(ram, 0x660728, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 196 | `0x660744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x660744` | **MULTIEQUAL** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x660748` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 199 | `0x660748` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x660748` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x66074c` | **INT_ADD** | `(unique, 0x10000311, 8)` | `(unique, 0x10000086, 8), (const, 0x28, 8)` | Integer addition |
| 202 | `0x66074c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x66074c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000311, 8)` | Type cast without changing bit representation |
| 204 | `0x660754` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 205 | `0x660758` | **CBRANCH** | `` | `(ram, 0x66077c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 206 | `0x660778` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 207 | `0x660778` | **COPY** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8)` | Direct copy/assignment of a value |
| 208 | `0x66077c` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 209 | `0x66077c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 210 | `0x66077c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x66077c` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x66077c` | **COPY** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8)` | Direct copy/assignment of a value |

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
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 787 | 787 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 787 | 788 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 788 | 796 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 789 | 790 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 359 | 794 | 435 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 789 | 796 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 791 | 794 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 791 | 796 | 5 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 797 | 797 | 0 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 797 | 798 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 798 | 806 | 8 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 799 | 800 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 354 | 804 | 450 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 799 | 806 | 7 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 801 | 804 | 3 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 801 | 806 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 827 | 827 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 827 | 828 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 828 | 836 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 829 | 830 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 468 | 834 | 366 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 829 | 836 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 831 | 834 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 831 | 836 | 5 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 837 | 837 | 0 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 837 | 838 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 838 | 846 | 8 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 839 | 840 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 472 | 844 | 372 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 839 | 846 | 7 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 841 | 844 | 3 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 841 | 846 | 5 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 807 | 807 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 807 | 808 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 808 | 816 | 8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 809 | 810 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 325 | 814 | 489 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 809 | 816 | 7 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 811 | 814 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 811 | 816 | 5 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 817 | 817 | 0 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 817 | 818 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 818 | 826 | 8 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 819 | 820 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 313 | 824 | 511 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 819 | 826 | 7 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 821 | 824 | 3 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 821 | 826 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 867 | 867 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 867 | 868 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 868 | 876 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 869 | 870 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 465 | 874 | 409 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 869 | 876 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 871 | 874 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 871 | 876 | 5 |
| pCVar2 | (unique, 0x100002d5, 8) | ? | — | 1097 | 1115 | 18 |
| iVar3 | (register, 0x4000, 4) | ? | — | 139 | 201 | 62 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 877 | 877 | 0 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 877 | 878 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 878 | 886 | 8 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 879 | 880 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 464 | 884 | 420 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 879 | 886 | 7 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 881 | 884 | 3 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 881 | 886 | 5 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 847 | 847 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 847 | 848 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 848 | 856 | 8 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 849 | 850 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 467 | 854 | 387 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 849 | 856 | 7 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 851 | 854 | 3 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 851 | 856 | 5 |
| lVar1 | (unique, 0x10000086, 8) | ? | — | 45 | 397 | 352 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 857 | 857 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 857 | 858 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 858 | 866 | 8 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 859 | 860 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 466 | 864 | 398 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 859 | 866 | 7 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 861 | 864 | 3 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 861 | 866 | 5 |
| eVar4 | (unique, 0x100002dd, 4) | ? | — | 723 | 1116 | 393 |
| eVar4 | (unique, 0x100002e1, 4) | ? | — | 723 | 1117 | 394 |
| eVar4 | (unique, 0x100002e5, 4) | ? | — | 723 | 1118 | 395 |
| eVar4 | (register, 0x40b0, 4) | ? | — | 272 | 1117 | 845 |
| eVar4 | (register, 0x40b0, 4) | ? | — | 721 | 722 | 1 |
| eVar4 | (register, 0x40b0, 4) | ? | — | 722 | 723 | 1 |
| fid | (register, 0x4000, 8) | ? | — | 67 | 139 | 72 |
| local_68 | (register, 0x4040, 8) | ? | — | 46 | 887 | 841 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 887 | 888 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 888 | 896 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 889 | 890 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 890 | 894 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 889 | 896 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 891 | 894 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 891 | 896 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 892 | 895 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 148 | 893 | 745 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 893 | 893 | 0 |
| param0 | (register, 0x4000, 8) | ? | — | 117 | 592 | 475 |
| param0 | (register, 0x4000, 8) | ? | — | 70 | 592 | 522 |
| param0 | (register, 0x4000, 8) | ? | — | 134 | 592 | 458 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x660728 | INDIRECT@0x66069c, MULTIEQUAL@0x660738, MULTIEQUAL@0x660738 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x660738 | INDIRECT@0x66073c |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x660728 | INDIRECT@0x66069c, MULTIEQUAL@0x660738, MULTIEQUAL@0x660738 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x660738 | INDIRECT@0x66073c |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x660728 | INDIRECT@0x66069c, MULTIEQUAL@0x660738, MULTIEQUAL@0x660738 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x660738 | INDIRECT@0x66073c |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x660728 | INDIRECT@0x66069c, MULTIEQUAL@0x660738, MULTIEQUAL@0x660738 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x660738 | INDIRECT@0x66073c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x660728 | INDIRECT@0x66069c, MULTIEQUAL@0x660738, MULTIEQUAL@0x660738 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x660738 | INDIRECT@0x66073c |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x660728 | INDIRECT@0x66069c, MULTIEQUAL@0x660738, MULTIEQUAL@0x660738 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x660738 | INDIRECT@0x66073c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x660728 | INDIRECT@0x66069c, MULTIEQUAL@0x660738, MULTIEQUAL@0x660738 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x660738 | INDIRECT@0x66073c |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x660728 | INDIRECT@0x66069c, MULTIEQUAL@0x660738, MULTIEQUAL@0x660738 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x660738 | INDIRECT@0x66073c |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x660728 | INDIRECT@0x66069c, MULTIEQUAL@0x660738, MULTIEQUAL@0x660738 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x660738 | INDIRECT@0x66073c |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x660728 | INDIRECT@0x66069c, MULTIEQUAL@0x660738, MULTIEQUAL@0x660738 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x660738 | INDIRECT@0x66073c |
| eVar4 | (register, 0x40b0, 4) | 0x660728 | COPY@0x660730, COPY@0x660734, INT_ZEXT@0x6606a4, STORE@0x6606ac, INT_ZEXT@0x6606b8, INT... |
| eVar4 | (register, 0x40b0, 4) | 0x660738 | MULTIEQUAL@0x660728 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x660728 | INDIRECT@0x66069c, MULTIEQUAL@0x660738, MULTIEQUAL@0x660738 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x660738 | INDIRECT@0x66073c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x660744 | INDIRECT@0x660748 |
| param0 | (register, 0x4000, 8) | 0x660728 | LOAD@0x660728, CALL@0x66069c |

### SSA Def-Use Graph

Nodes: 104 | Edges: 261

## Decompiler AST

Nodes: 436 | Edges: 435

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6605f8 | — |
| block_1 | BlockNode | B1 | 0x660644 | — |
| block_2 | BlockNode | B2 | 0x660728 | — |
| block_3 | BlockNode | B3 | 0x660734 | — |
| block_4 | BlockNode | B4 | 0x660670 | — |
| block_5 | BlockNode | B5 | 0x660738 | — |
| block_6 | BlockNode | B6 | 0x660744 | — |
| block_7 | BlockNode | B7 | 0x66077c | — |
| block_8 | BlockNode | B8 | 0x66075c | — |
| stmt_0 | StmtNode | call | 0x660618 | 0 |
| expr_1 | ExprNode | (unique, 0x10000086, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x66061c | 1 |
| expr_3 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x10000086, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x66061c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66061c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e9, 8) | — | — |
| stmt_8 | StmtNode | call | 0x660634 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x100000ad, 8), (unique, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x660634 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x43, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x660634 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x43, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x660634 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x43, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x660634 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x43, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x660634 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x43, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x660634 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x43, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x660634 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x43, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x660634 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x43, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x660634 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x43, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x660634 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x43, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x660634 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x43, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x660634 | 16 |
| expr_33 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x43, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x660634 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a5, 8) (const, 0x845fd1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x660634 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ad, 8) (const, 0x859af8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x66063c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x66063c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x46, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x66063c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x46, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x66063c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x46, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x66063c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x46, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x66063c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x46, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x66063c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x46, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x66063c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x46, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x66063c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x46, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x66063c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x46, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x66063c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x46, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x66063c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x46, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x66063c | 31 |
| expr_63 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x46, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x660640 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x660640 | 33 |
| expr_67 | ExprNode | None (ram, 0x660744, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x660650 | 34 |
| expr_69 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x660654 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x660658 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x66065c | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff54, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x660660 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x66066c | 39 |
| expr_79 | ExprNode | None (ram, 0x660728, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x660670 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x660674 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x660678 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x66067c | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x660680 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x660684 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x660688 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | — | — |
| stmt_94 | StmtNode | call | 0x66069c | 47 |
| expr_95 | ExprNode | None (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100000b5, 8), (uni... | — | — |
| stmt_96 | StmtNode | assignment | 0x66069c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x10d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x66069c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x10d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x66069c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x10d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x66069c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x10d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x66069c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x10d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x66069c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x10d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x66069c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x10d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x66069c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x10d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x66069c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x10d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x66069c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x10d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x66069c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x10d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x66069c | 59 |
| expr_119 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x10d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x66069c | 60 |
| expr_121 | ExprNode | (unique, 0x100000b5, 8) (const, 0x859b0a, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x66069c | 61 |
| expr_123 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x66069c | 62 |
| expr_125 | ExprNode | (unique, 0x100002f9, 8) (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x66069c | 63 |
| expr_127 | ExprNode | (unique, 0x10000301, 8) (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x66069c | 64 |
| expr_129 | ExprNode | (unique, 0x10000309, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6606a4 | 65 |
| expr_131 | ExprNode | (unique, 0x85000, 8) (register, 0x40b0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6606a8 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_134 | StmtNode | store | 0x6606ac | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000125, 8), (register, 0x40b0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6606ac | 68 |
| expr_137 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x11f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6606ac | 69 |
| expr_139 | ExprNode | (unique, 0xe300, 8) (ram, 0xd8dce0, 8), (unique, 0x85000, 8), (const, 0x34, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6606ac | 70 |
| expr_141 | ExprNode | (unique, 0x10000125, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6606b8 | 71 |
| expr_143 | ExprNode | (unique, 0x83300, 8) (register, 0x40b0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6606bc | 72 |
| expr_145 | ExprNode | (unique, 0x10000135, 8) (ram, 0xd8dce0, 8), (unique, 0x83300, 8), (const, 0x3... | — | — |
| stmt_146 | StmtNode | assignment | 0x6606bc | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000135, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | call | 0x6606c0 | 74 |
| expr_149 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6606c0 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x12e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6606c0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x12e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6606c0 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x12e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6606c0 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x12e, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6606c0 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x12e, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6606c0 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x12e, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6606c0 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x12e, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6606c0 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x12e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6606c0 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x12e, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6606c0 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x12e, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6606c0 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x12e, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6606c0 | 86 |
| expr_173 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x12e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6606c0 | 87 |
| expr_175 | ExprNode | (unique, 0x100002d5, 8) (ram, 0xd8dce0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6606d0 | 88 |
| expr_177 | ExprNode | (unique, 0x100001e5, 8) (register, 0x40b0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6606d0 | 89 |
| expr_179 | ExprNode | (unique, 0x100001ed, 8) (register, 0x40b0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6606d0 | 90 |
| expr_181 | ExprNode | (unique, 0x100001f5, 8) (register, 0x40b0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6606d0 | 91 |
| expr_183 | ExprNode | (unique, 0x100001fd, 8) (register, 0x40b0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6606d0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000205, 8) (register, 0x40b0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6606d0 | 93 |
| expr_187 | ExprNode | (unique, 0x1000020d, 8) (register, 0x40b0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6606d0 | 94 |
| expr_189 | ExprNode | (unique, 0x10000215, 8) (register, 0x40b0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6606d0 | 95 |
| expr_191 | ExprNode | (unique, 0x1000021d, 8) (register, 0x40b0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6606d0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000225, 8) (register, 0x40b0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6606d0 | 97 |
| expr_195 | ExprNode | (unique, 0x1000022d, 8) (register, 0x40b0, 4) | — | — |
| stmt_196 | StmtNode | store | 0x6606d4 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff5c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6606d4 | 99 |
| expr_199 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x139, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6606d4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000235, 8) (ram, 0xd8dce0, 8), (unique, 0x100001e5, 8), (const, ... | — | — |
| stmt_202 | StmtNode | assignment | 0x6606d4 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000235, 8), (const, 0x1c, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6606dc | 102 |
| expr_205 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_206 | StmtNode | store | 0x6606e0 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6606e0 | 104 |
| expr_209 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x145, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6606e0 | 105 |
| expr_211 | ExprNode | (unique, 0x10000245, 8) (unique, 0x100002d5, 8), (unique, 0x100001ed, 8), (co... | — | — |
| stmt_212 | StmtNode | assignment | 0x6606e0 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000245, 8), (const, 0x20, 8) | — | — |
| stmt_214 | StmtNode | store | 0x6606e8 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x6606e8 | 108 |
| expr_217 | ExprNode | (unique, 0x74700, 1) (stack, 0xffffffffffffff74, 4), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6606e8 | 109 |
| expr_219 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x14b, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6606e8 | 110 |
| expr_221 | ExprNode | (unique, 0x10000255, 8) (unique, 0x100002d5, 8), (unique, 0x100001f5, 8), (co... | — | — |
| stmt_222 | StmtNode | assignment | 0x6606e8 | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000255, 8), (const, 0x24, 8) | — | — |
| stmt_224 | StmtNode | store | 0x6606f0 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6606f0 | 113 |
| expr_227 | ExprNode | (unique, 0x74700, 1) (stack, 0xffffffffffffff70, 4), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6606f0 | 114 |
| expr_229 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x151, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6606f0 | 115 |
| expr_231 | ExprNode | (unique, 0x10000265, 8) (unique, 0x100002d5, 8), (unique, 0x100001fd, 8), (co... | — | — |
| stmt_232 | StmtNode | assignment | 0x6606f0 | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000265, 8), (const, 0x25, 8) | — | — |
| stmt_234 | StmtNode | store | 0x6606f8 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x6606f8 | 118 |
| expr_237 | ExprNode | (unique, 0x74700, 1) (stack, 0xffffffffffffff6c, 4), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6606f8 | 119 |
| expr_239 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x157, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6606f8 | 120 |
| expr_241 | ExprNode | (unique, 0x10000275, 8) (unique, 0x100002d5, 8), (unique, 0x10000205, 8), (co... | — | — |
| stmt_242 | StmtNode | assignment | 0x6606f8 | 121 |
| expr_243 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000275, 8), (const, 0x26, 8) | — | — |
| stmt_244 | StmtNode | store | 0x660700 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x660700 | 123 |
| expr_247 | ExprNode | (unique, 0x74700, 1) (stack, 0xffffffffffffff68, 4), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x660700 | 124 |
| expr_249 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x15d, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x660700 | 125 |
| expr_251 | ExprNode | (unique, 0x10000285, 8) (unique, 0x100002d5, 8), (unique, 0x1000020d, 8), (co... | — | — |
| stmt_252 | StmtNode | assignment | 0x660700 | 126 |
| expr_253 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000285, 8), (const, 0x27, 8) | — | — |
| stmt_254 | StmtNode | store | 0x660708 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff54, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x660708 | 128 |
| expr_257 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x162, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x660708 | 129 |
| expr_259 | ExprNode | (unique, 0x10000295, 8) (unique, 0x100002d5, 8), (unique, 0x10000215, 8), (co... | — | — |
| stmt_260 | StmtNode | assignment | 0x660708 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000295, 8), (const, 0x28, 8) | — | — |
| stmt_262 | StmtNode | store | 0x660710 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff50, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x660710 | 132 |
| expr_265 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x167, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x660710 | 133 |
| expr_267 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x100002d5, 8), (unique, 0x1000021d, 8), (co... | — | — |
| stmt_268 | StmtNode | assignment | 0x660710 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a5, 8), (const, 0x2c, 8) | — | — |
| stmt_270 | StmtNode | store | 0x660718 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x660718 | 136 |
| expr_273 | ExprNode | (unique, 0x74a00, 2) (stack, 0xffffffffffffff64, 4), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x660718 | 137 |
| expr_275 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x16d, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x660718 | 138 |
| expr_277 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x100002d5, 8), (unique, 0x10000225, 8), (co... | — | — |
| stmt_278 | StmtNode | assignment | 0x660718 | 139 |
| expr_279 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002b5, 8), (const, 0x30, 8) | — | — |
| stmt_280 | StmtNode | store | 0x660720 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x660720 | 141 |
| expr_283 | ExprNode | (unique, 0x74700, 1) (stack, 0xffffffffffffff60, 4), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x660720 | 142 |
| expr_285 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x173, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x660720 | 143 |
| expr_287 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x100002d5, 8), (unique, 0x1000022d, 8), (co... | — | — |
| stmt_288 | StmtNode | assignment | 0x660720 | 144 |
| expr_289 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002c5, 8), (const, 0x32, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x660724 | 145 |
| expr_291 | ExprNode | None (ram, 0x660738, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x660724 | 146 |
| expr_293 | ExprNode | (unique, 0x100002e5, 4) (unique, 0x22f00, 4) | — | — |
| stmt_294 | StmtNode | load | 0x660728 | 147 |
| expr_295 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x660728 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x660728 | 149 |
| expr_299 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x660728 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x660728 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x660728 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x660728 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x660728 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x660728 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x660728 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x660728 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x660728 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x660728 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x660728 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x660728 | 161 |
| expr_323 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x66072c | 162 |
| expr_325 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x23, 1) | — | — |
| stmt_326 | StmtNode | branch | 0x660730 | 163 |
| expr_327 | ExprNode | None (ram, 0x660738, 1), (register, 0x108, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x660730 | 164 |
| expr_329 | ExprNode | (unique, 0x100002dd, 4) (register, 0x40b0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x660734 | 165 |
| expr_331 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | branch | 0x660734 | 166 |
| expr_333 | ExprNode | None (ram, 0x660670, 1), (unique, 0x31300, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x660734 | 167 |
| expr_335 | ExprNode | (unique, 0x100002e1, 4) (register, 0x40b0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x660738 | 168 |
| expr_337 | ExprNode | (register, 0x40b0, 4) (unique, 0x100002dd, 4), (unique, 0x100002e1, 4), (uniq... | — | — |
| stmt_338 | StmtNode | assignment | 0x660738 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x660738 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x660738 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x660738 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x660738 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x660738 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x660738 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x660738 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x660738 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x660738 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x660738 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x660738 | 180 |
| expr_361 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8) | — | — |
| stmt_362 | StmtNode | call | 0x66073c | 181 |
| expr_363 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x66073c | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x86, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x66073c | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x86, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x66073c | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x86, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x66073c | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x86, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x66073c | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x86, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x66073c | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x86, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x66073c | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x86, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x66073c | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x86, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x66073c | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x86, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x66073c | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x86, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x66073c | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x86, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x66073c | 193 |
| expr_387 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x86, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x660740 | 194 |
| expr_389 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | branch | 0x660740 | 195 |
| expr_391 | ExprNode | None (ram, 0x660728, 1), (unique, 0x31400, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x660744 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x660744 | 197 |
| expr_395 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8) | — | — |
| stmt_396 | StmtNode | call | 0x660748 | 198 |
| expr_397 | ExprNode | (register, 0x4000, 4) (ram, 0x32f800, 8), (register, 0x4000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x660748 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x8b, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x660748 | 200 |
| expr_401 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x8b, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x66074c | 201 |
| expr_403 | ExprNode | (unique, 0x10000311, 8) (unique, 0x10000086, 8), (const, 0x28, 8) | — | — |
| stmt_404 | StmtNode | load | 0x66074c | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x66074c | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000311, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x660754 | 204 |
| expr_409 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_410 | StmtNode | branch | 0x660758 | 205 |
| expr_411 | ExprNode | None (ram, 0x66077c, 1), (register, 0x108, 1) | — | — |
| stmt_412 | StmtNode | return | 0x660778 | 206 |
| expr_413 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x660778 | 207 |
| expr_415 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8) | — | — |
| stmt_416 | StmtNode | call | 0x66077c | 208 |
| expr_417 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_418 | StmtNode | return | 0x66077c | 209 |
| expr_419 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x66077c | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xc9, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x66077c | 211 |
| expr_423 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0xc9, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x66077c | 212 |
| expr_425 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x660618 | (unique, 0x10000086, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000086, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x66061c | (unique, 0x100002e9, 8) = (unique, 0x10000086, 8) + (const, 0x28, 8) | (unique, 0x100002e9, 8) | (unique, 0x10000086, 8), (const, 0x28, 8) | exact |
| 2 | 0x66061c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x66061c | (unique, 0xc200, 8) = cast((unique, 0x100002e9, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e9, 8) | inferred |
| 4 | 0x660634 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x100000ad, 8), (unique, 0x100000a5, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x100000ad, 8), (unique, 0x100000a5, 8) | inferred |
| 5 | 0x660634 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x43, 4) | inferred |
| 6 | 0x660634 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x43, 4) | inferred |
| 7 | 0x660634 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x43, 4) | inferred |
| 8 | 0x660634 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x43, 4) | inferred |
| 9 | 0x660634 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x43, 4) | inferred |
| 10 | 0x660634 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x43, 4) | inferred |
| 11 | 0x660634 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x43, 4) | inferred |
| 12 | 0x660634 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x43, 4) | inferred |
| 13 | 0x660634 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x43, 4) | inferred |
| 14 | 0x660634 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x43, 4) | inferred |
| 15 | 0x660634 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x43, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x43, 4) | inferred |
| 16 | 0x660634 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x43, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x43, 4) | inferred |
| 17 | 0x660634 | (unique, 0x100000a5, 8) = copy((const, 0x845fd1, 8)) | (unique, 0x100000a5, 8) | (const, 0x845fd1, 8) | inferred |
| 18 | 0x660634 | (unique, 0x100000ad, 8) = copy((const, 0x859af8, 8)) | (unique, 0x100000ad, 8) | (const, 0x859af8, 8) | inferred |
| 19 | 0x66063c | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x66063c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x46, 4) | inferred |
| 21 | 0x66063c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x46, 4) | inferred |
| 22 | 0x66063c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x46, 4) | inferred |
| 23 | 0x66063c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x46, 4) | inferred |
| 24 | 0x66063c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x46, 4) | inferred |
| 25 | 0x66063c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x46, 4) | inferred |
| 26 | 0x66063c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x46, 4) | inferred |
| 27 | 0x66063c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x46, 4) | inferred |
| 28 | 0x66063c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x46, 4) | inferred |
| 29 | 0x66063c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x46, 4) | inferred |
| 30 | 0x66063c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x46, 4) | inferred |
| 31 | 0x66063c | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x46, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x46, 4) | inferred |
| 32 | 0x660640 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x660640 | if ((unique, 0x31600, 1)) goto (ram, 0x660744, 1) |  | (ram, 0x660744, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x660650 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x660654 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff64, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | inferred |
| 36 | 0x660658 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 37 | 0x66065c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff54, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff54, 8) | inferred |
| 38 | 0x660660 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 39 | 0x66066c | branch((ram, 0x660728, 1)) |  | (ram, 0x660728, 1) | inferred |
| 40 | 0x660670 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 41 | 0x660674 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 42 | 0x660678 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 43 | 0x66067c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 44 | 0x660680 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff74, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | inferred |
| 45 | 0x660684 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 46 | 0x660688 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 47 | 0x66069c | (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x100000b5, 8), (unique, 0x23700, 8), (unique, 0x100002f1, 8), (unique, 0x100002f9, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x10000301, 8), (unique, 0x10000309, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100000b5, 8),... | inferred |
| 48 | 0x66069c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x10d, 4) | inferred |
| 49 | 0x66069c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x10d, 4) | inferred |
| 50 | 0x66069c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x10d, 4) | inferred |
| 51 | 0x66069c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x10d, 4) | inferred |
| 52 | 0x66069c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x10d, 4) | inferred |
| 53 | 0x66069c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x10d, 4) | inferred |
| 54 | 0x66069c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x10d, 4) | inferred |
| 55 | 0x66069c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x10d, 4) | inferred |
| 56 | 0x66069c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x10d, 4) | inferred |
| 57 | 0x66069c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x10d, 4) | inferred |
| 58 | 0x66069c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x10d, 4) | inferred |
| 59 | 0x66069c | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x10d, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x10d, 4) | inferred |
| 60 | 0x66069c | (unique, 0x100000b5, 8) = copy((const, 0x859b0a, 8)) | (unique, 0x100000b5, 8) | (const, 0x859b0a, 8) | inferred |
| 61 | 0x66069c | (unique, 0x100002f1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002f1, 8) | (unique, 0x23700, 8) | inferred |
| 62 | 0x66069c | (unique, 0x100002f9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002f9, 8) | (unique, 0x23700, 8) | inferred |
| 63 | 0x66069c | (unique, 0x10000301, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000301, 8) | (unique, 0x23700, 8) | inferred |
| 64 | 0x66069c | (unique, 0x10000309, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000309, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x6606a4 | (unique, 0x85000, 8) = int_zext((register, 0x40b0, 4)) | (unique, 0x85000, 8) | (register, 0x40b0, 4) | inferred |
| 66 | 0x6606a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 67 | 0x6606ac | *((unique, 0x10000125, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000125, 8), (register, 0x40b0, 4) | exact |
| 68 | 0x6606ac | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x11f, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x11f, 4) | inferred |
| 69 | 0x6606ac | (unique, 0xe300, 8) = ptradd((ram, 0xd8dce0, 8), (unique, 0x85000, 8), (const, 0x34, 8)) | (unique, 0xe300, 8) | (ram, 0xd8dce0, 8), (unique, 0x85000, 8), (const, 0x34, 8) | inferred |
| 70 | 0x6606ac | (unique, 0x10000125, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6606b8 | (unique, 0x83300, 8) = int_zext((register, 0x40b0, 4)) | (unique, 0x83300, 8) | (register, 0x40b0, 4) | inferred |
| 72 | 0x6606bc | (unique, 0x10000135, 8) = ptradd((ram, 0xd8dce0, 8), (unique, 0x83300, 8), (const, 0x34, 8)) | (unique, 0x10000135, 8) | (ram, 0xd8dce0, 8), (unique, 0x83300, 8), (const, 0x34, 8) | inferred |
| 73 | 0x6606bc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000135, 8), (const, 0x4, 8) | inferred |
| 74 | 0x6606c0 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 75 | 0x6606c0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x12e, 4) | inferred |
| 76 | 0x6606c0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x12e, 4) | inferred |
| 77 | 0x6606c0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x12e, 4) | inferred |
| 78 | 0x6606c0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x12e, 4) | inferred |
| 79 | 0x6606c0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x12e, 4) | inferred |
| 80 | 0x6606c0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x12e, 4) | inferred |
| 81 | 0x6606c0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x12e, 4) | inferred |
| 82 | 0x6606c0 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x12e, 4) | inferred |
| 83 | 0x6606c0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x12e, 4) | inferred |
| 84 | 0x6606c0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x12e, 4) | inferred |
| 85 | 0x6606c0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x12e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x12e, 4) | inferred |
| 86 | 0x6606c0 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x12e, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x12e, 4) | inferred |
| 87 | 0x6606c0 | (unique, 0x100002d5, 8) = copy((ram, 0xd8dce0, 8)) | (unique, 0x100002d5, 8) | (ram, 0xd8dce0, 8) | inferred |
| 88 | 0x6606d0 | (unique, 0x100001e5, 8) = int_zext((register, 0x40b0, 4)) | (unique, 0x100001e5, 8) | (register, 0x40b0, 4) | inferred |
| 89 | 0x6606d0 | (unique, 0x100001ed, 8) = int_zext((register, 0x40b0, 4)) | (unique, 0x100001ed, 8) | (register, 0x40b0, 4) | inferred |
| 90 | 0x6606d0 | (unique, 0x100001f5, 8) = int_zext((register, 0x40b0, 4)) | (unique, 0x100001f5, 8) | (register, 0x40b0, 4) | inferred |
| 91 | 0x6606d0 | (unique, 0x100001fd, 8) = int_zext((register, 0x40b0, 4)) | (unique, 0x100001fd, 8) | (register, 0x40b0, 4) | inferred |
| 92 | 0x6606d0 | (unique, 0x10000205, 8) = int_zext((register, 0x40b0, 4)) | (unique, 0x10000205, 8) | (register, 0x40b0, 4) | inferred |
| 93 | 0x6606d0 | (unique, 0x1000020d, 8) = int_zext((register, 0x40b0, 4)) | (unique, 0x1000020d, 8) | (register, 0x40b0, 4) | inferred |
| 94 | 0x6606d0 | (unique, 0x10000215, 8) = int_zext((register, 0x40b0, 4)) | (unique, 0x10000215, 8) | (register, 0x40b0, 4) | inferred |
| 95 | 0x6606d0 | (unique, 0x1000021d, 8) = int_zext((register, 0x40b0, 4)) | (unique, 0x1000021d, 8) | (register, 0x40b0, 4) | inferred |
| 96 | 0x6606d0 | (unique, 0x10000225, 8) = int_zext((register, 0x40b0, 4)) | (unique, 0x10000225, 8) | (register, 0x40b0, 4) | inferred |
| 97 | 0x6606d0 | (unique, 0x1000022d, 8) = int_zext((register, 0x40b0, 4)) | (unique, 0x1000022d, 8) | (register, 0x40b0, 4) | inferred |
| 98 | 0x6606d4 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff5c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff5c, 4) | exact |
| 99 | 0x6606d4 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x139, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x139, 4) | inferred |
| 100 | 0x6606d4 | (unique, 0x10000235, 8) = ptradd((ram, 0xd8dce0, 8), (unique, 0x100001e5, 8), (const, 0x34, 8)) | (unique, 0x10000235, 8) | (ram, 0xd8dce0, 8), (unique, 0x100001e5, 8), (const, 0x34, 8) | inferred |
| 101 | 0x6606d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000235, 8), (const, 0x1c, 8) | inferred |
| 102 | 0x6606dc | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 103 | 0x6606e0 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff58, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4) | exact |
| 104 | 0x6606e0 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x145, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x145, 4) | inferred |
| 105 | 0x6606e0 | (unique, 0x10000245, 8) = ptradd((unique, 0x100002d5, 8), (unique, 0x100001ed, 8), (const, 0x34, 8)) | (unique, 0x10000245, 8) | (unique, 0x100002d5, 8), (unique, 0x100001ed, 8), (const, 0x34, 8) | inferred |
| 106 | 0x6606e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000245, 8), (const, 0x20, 8) | inferred |
| 107 | 0x6606e8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 108 | 0x6606e8 | (unique, 0x74700, 1) = subpiece((stack, 0xffffffffffffff74, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xffffffffffffff74, 4), (const, 0x0, 4) | inferred |
| 109 | 0x6606e8 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x14b, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x14b, 4) | inferred |
| 110 | 0x6606e8 | (unique, 0x10000255, 8) = ptradd((unique, 0x100002d5, 8), (unique, 0x100001f5, 8), (const, 0x34, 8)) | (unique, 0x10000255, 8) | (unique, 0x100002d5, 8), (unique, 0x100001f5, 8), (const, 0x34, 8) | inferred |
| 111 | 0x6606e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000255, 8), (const, 0x24, 8) | inferred |
| 112 | 0x6606f0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 113 | 0x6606f0 | (unique, 0x74700, 1) = subpiece((stack, 0xffffffffffffff70, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xffffffffffffff70, 4), (const, 0x0, 4) | inferred |
| 114 | 0x6606f0 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x151, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x151, 4) | inferred |
| 115 | 0x6606f0 | (unique, 0x10000265, 8) = ptradd((unique, 0x100002d5, 8), (unique, 0x100001fd, 8), (const, 0x34, 8)) | (unique, 0x10000265, 8) | (unique, 0x100002d5, 8), (unique, 0x100001fd, 8), (const, 0x34, 8) | inferred |
| 116 | 0x6606f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000265, 8), (const, 0x25, 8) | inferred |
| 117 | 0x6606f8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 118 | 0x6606f8 | (unique, 0x74700, 1) = subpiece((stack, 0xffffffffffffff6c, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xffffffffffffff6c, 4), (const, 0x0, 4) | inferred |
| 119 | 0x6606f8 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x157, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x157, 4) | inferred |
| 120 | 0x6606f8 | (unique, 0x10000275, 8) = ptradd((unique, 0x100002d5, 8), (unique, 0x10000205, 8), (const, 0x34, 8)) | (unique, 0x10000275, 8) | (unique, 0x100002d5, 8), (unique, 0x10000205, 8), (const, 0x34, 8) | inferred |
| 121 | 0x6606f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000275, 8), (const, 0x26, 8) | inferred |
| 122 | 0x660700 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 123 | 0x660700 | (unique, 0x74700, 1) = subpiece((stack, 0xffffffffffffff68, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xffffffffffffff68, 4), (const, 0x0, 4) | inferred |
| 124 | 0x660700 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x15d, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x15d, 4) | inferred |
| 125 | 0x660700 | (unique, 0x10000285, 8) = ptradd((unique, 0x100002d5, 8), (unique, 0x1000020d, 8), (const, 0x34, 8)) | (unique, 0x10000285, 8) | (unique, 0x100002d5, 8), (unique, 0x1000020d, 8), (const, 0x34, 8) | inferred |
| 126 | 0x660700 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000285, 8), (const, 0x27, 8) | inferred |
| 127 | 0x660708 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff54, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff54, 4) | exact |
| 128 | 0x660708 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x162, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x162, 4) | inferred |
| 129 | 0x660708 | (unique, 0x10000295, 8) = ptradd((unique, 0x100002d5, 8), (unique, 0x10000215, 8), (const, 0x34, 8)) | (unique, 0x10000295, 8) | (unique, 0x100002d5, 8), (unique, 0x10000215, 8), (const, 0x34, 8) | inferred |
| 130 | 0x660708 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000295, 8), (const, 0x28, 8) | inferred |
| 131 | 0x660710 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff50, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff50, 4) | exact |
| 132 | 0x660710 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x167, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x167, 4) | inferred |
| 133 | 0x660710 | (unique, 0x100002a5, 8) = ptradd((unique, 0x100002d5, 8), (unique, 0x1000021d, 8), (const, 0x34, 8)) | (unique, 0x100002a5, 8) | (unique, 0x100002d5, 8), (unique, 0x1000021d, 8), (const, 0x34, 8) | inferred |
| 134 | 0x660710 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a5, 8), (const, 0x2c, 8) | inferred |
| 135 | 0x660718 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 136 | 0x660718 | (unique, 0x74a00, 2) = subpiece((stack, 0xffffffffffffff64, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (stack, 0xffffffffffffff64, 4), (const, 0x0, 4) | inferred |
| 137 | 0x660718 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x16d, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x16d, 4) | inferred |
| 138 | 0x660718 | (unique, 0x100002b5, 8) = ptradd((unique, 0x100002d5, 8), (unique, 0x10000225, 8), (const, 0x34, 8)) | (unique, 0x100002b5, 8) | (unique, 0x100002d5, 8), (unique, 0x10000225, 8), (const, 0x34, 8) | inferred |
| 139 | 0x660718 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002b5, 8), (const, 0x30, 8) | inferred |
| 140 | 0x660720 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 141 | 0x660720 | (unique, 0x74700, 1) = subpiece((stack, 0xffffffffffffff60, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xffffffffffffff60, 4), (const, 0x0, 4) | inferred |
| 142 | 0x660720 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x173, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x173, 4) | inferred |
| 143 | 0x660720 | (unique, 0x100002c5, 8) = ptradd((unique, 0x100002d5, 8), (unique, 0x1000022d, 8), (const, 0x34, 8)) | (unique, 0x100002c5, 8) | (unique, 0x100002d5, 8), (unique, 0x1000022d, 8), (const, 0x34, 8) | inferred |
| 144 | 0x660720 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002c5, 8), (const, 0x32, 8) | inferred |
| 145 | 0x660724 | branch((ram, 0x660738, 1)) |  | (ram, 0x660738, 1) | inferred |
| 146 | 0x660724 | (unique, 0x100002e5, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100002e5, 4) | (unique, 0x22f00, 4) | inferred |
| 147 | 0x660728 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 148 | 0x660728 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 149 | 0x660728 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 150 | 0x660728 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 151 | 0x660728 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 152 | 0x660728 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 153 | 0x660728 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 154 | 0x660728 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 155 | 0x660728 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 156 | 0x660728 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 157 | 0x660728 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 158 | 0x660728 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 159 | 0x660728 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 160 | 0x660728 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 161 | 0x660728 | (ram, 0xd8dce0, 8) = phi((ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8) | inferred |
| 162 | 0x66072c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x23, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x23, 1) | inferred |
| 163 | 0x660730 | if ((register, 0x108, 1)) goto (ram, 0x660738, 1) |  | (ram, 0x660738, 1), (register, 0x108, 1) | inferred |
| 164 | 0x660730 | (unique, 0x100002dd, 4) = copy((register, 0x40b0, 4)) | (unique, 0x100002dd, 4) | (register, 0x40b0, 4) | inferred |
| 165 | 0x660734 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 166 | 0x660734 | if ((unique, 0x31300, 1)) goto (ram, 0x660670, 1) |  | (ram, 0x660670, 1), (unique, 0x31300, 1) | inferred |
| 167 | 0x660734 | (unique, 0x100002e1, 4) = copy((register, 0x40b0, 4)) | (unique, 0x100002e1, 4) | (register, 0x40b0, 4) | inferred |
| 168 | 0x660738 | (register, 0x40b0, 4) = phi((unique, 0x100002dd, 4), (unique, 0x100002e1, 4), (unique, 0x100002e5, 4)) | (register, 0x40b0, 4) | (unique, 0x100002dd, 4), (unique, 0x100002e1, 4), (unique, 0x100002... | inferred |
| 169 | 0x660738 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 170 | 0x660738 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 171 | 0x660738 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 172 | 0x660738 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (st... | inferred |
| 173 | 0x660738 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 174 | 0x660738 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 175 | 0x660738 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 176 | 0x660738 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (st... | inferred |
| 177 | 0x660738 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 178 | 0x660738 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 179 | 0x660738 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 180 | 0x660738 | (ram, 0xd8dce0, 8) = phi((ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8) | inferred |
| 181 | 0x66073c | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 182 | 0x66073c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x86, 4) | inferred |
| 183 | 0x66073c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x86, 4) | inferred |
| 184 | 0x66073c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x86, 4) | inferred |
| 185 | 0x66073c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x86, 4) | inferred |
| 186 | 0x66073c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x86, 4) | inferred |
| 187 | 0x66073c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x86, 4) | inferred |
| 188 | 0x66073c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x86, 4) | inferred |
| 189 | 0x66073c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x86, 4) | inferred |
| 190 | 0x66073c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x86, 4) | inferred |
| 191 | 0x66073c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x86, 4) | inferred |
| 192 | 0x66073c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x86, 4) | inferred |
| 193 | 0x66073c | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x86, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x86, 4) | inferred |
| 194 | 0x660740 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 195 | 0x660740 | if ((unique, 0x31400, 1)) goto (ram, 0x660728, 1) |  | (ram, 0x660728, 1), (unique, 0x31400, 1) | inferred |
| 196 | 0x660744 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 197 | 0x660744 | (ram, 0xd8dce0, 8) = phi((ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8) | inferred |
| 198 | 0x660748 | (register, 0x4000, 4) = (ram, 0x32f800, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 199 | 0x660748 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x8b, 4) | inferred |
| 200 | 0x660748 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x8b, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x8b, 4) | inferred |
| 201 | 0x66074c | (unique, 0x10000311, 8) = (unique, 0x10000086, 8) + (const, 0x28, 8) | (unique, 0x10000311, 8) | (unique, 0x10000086, 8), (const, 0x28, 8) | exact |
| 202 | 0x66074c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x66074c | (unique, 0xc200, 8) = cast((unique, 0x10000311, 8)) | (unique, 0xc200, 8) | (unique, 0x10000311, 8) | inferred |
| 204 | 0x660754 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 205 | 0x660758 | if ((register, 0x108, 1)) goto (ram, 0x66077c, 1) |  | (ram, 0x66077c, 1), (register, 0x108, 1) | inferred |
| 206 | 0x660778 | return  |  | (const, 0x0, 8) | inferred |
| 207 | 0x660778 | (ram, 0xd8dce0, 8) = copy((ram, 0xd8dce0, 8)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8) | inferred |
| 208 | 0x66077c | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 209 | 0x66077c | return  |  | (const, 0x1, 4) | inferred |
| 210 | 0x66077c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc9, 4) | inferred |
| 211 | 0x66077c | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0xc9, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0xc9, 4) | inferred |
| 212 | 0x66077c | (ram, 0xd8dce0, 8) = copy((ram, 0xd8dce0, 8)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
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
    BB0["Block 0\n0x6605f8\n0x660640"]
    BB1["Block 1\n0x660644\n0x66066c"]
    BB2["Block 2\n0x660728\n0x660730"]
    BB3["Block 3\n0x660734\n0x660734"]
    BB4["Block 4\n0x660670\n0x660724"]
    BB5["Block 5\n0x660738\n0x660740"]
    BB6["Block 6\n0x660744\n0x660758"]
    BB7["Block 7\n0x66077c\n0x66077c"]
    BB8["Block 8\n0x66075c\n0x660778"]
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
| 0 | 0x6605f8 | 0x660640 | 0 | 2 |
| 1 | 0x660644 | 0x66066c | 1 | 1 |
| 2 | 0x660728 | 0x660730 | 2 | 2 |
| 3 | 0x660734 | 0x660734 | 1 | 2 |
| 4 | 0x660670 | 0x660724 | 1 | 1 |
| 5 | 0x660738 | 0x660740 | 3 | 2 |
| 6 | 0x660744 | 0x660758 | 2 | 2 |
| 7 | 0x66077c | 0x66077c | 1 | 0 |
| 8 | 0x66075c | 0x660778 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6605f8\n0x660643"]
    BB1["Block 1\n0x660644\n0x66066f"]
    BB2["Block 2\n0x660670\n0x66069b"]
    BB3["Block 3\n0x66069c\n0x660727"]
    BB4["Block 4\n0x660728\n0x660733"]
    BB5["Block 5\n0x660734\n0x660737"]
    BB6["Block 6\n0x660738\n0x660743"]
    BB7["Block 7\n0x660744\n0x66075b"]
    BB8["Block 8\n0x66075c\n0x66077b"]
    BB9["Block 9\n0x66077c\n0x66077f"]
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
| 0 | 0x6605f8 | 0x660643 | 19 |
| 1 | 0x660644 | 0x66066f | 11 |
| 2 | 0x660670 | 0x66069b | 11 |
| 3 | 0x66069c | 0x660727 | 35 |
| 4 | 0x660728 | 0x660733 | 3 |
| 5 | 0x660734 | 0x660737 | 1 |
| 6 | 0x660738 | 0x660743 | 3 |
| 7 | 0x660744 | 0x66075b | 6 |
| 8 | 0x66075c | 0x66077b | 8 |
| 9 | 0x66077c | 0x66077f | 1 |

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

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| global_write | addr: (unique, 0x10000125, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadPedStats["LoadPedStats"]
    Initialise_caller["Initialise"]
    Initialise_caller --> LoadPedStats
    InitialiseCoreDataAfterRW_caller["InitialiseCoreDataAfterRW"]
    InitialiseCoreDataAfterRW_caller --> LoadPedStats
    None_callee[""]
    LoadPedStats -->|"call"| None_callee
    OpenFile_callee["OpenFile"]
    LoadPedStats -->|"call"| OpenFile_callee
    LoadLine_callee["LoadLine"]
    LoadPedStats -->|"call"| LoadLine_callee
    sscanf_callee["sscanf"]
    LoadPedStats -->|"call"| sscanf_callee
    strcpy_callee["strcpy"]
    LoadPedStats -->|"call"| strcpy_callee
    LoadLine_callee["LoadLine"]
    LoadPedStats -->|"call"| LoadLine_callee
    CloseFile_callee["CloseFile"]
    LoadPedStats -->|"call"| CloseFile_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadPedStats -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CPedStats` | `0x65d410` |
| `InitialiseCoreDataAfterRW` | `CGame` | `0x65c318` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x660618` | No | No |  |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x660634` | No | Yes | OpenFile |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x66063c` | No | Yes | LoadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x66069c` | No | Yes | sscanf |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x6606c0` | No | Yes | strcpy |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x66073c` | No | Yes | LoadLine |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x660748` | No | Yes | CloseFile |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x66077c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b6e8` | — | — | INDIRECTION | No | Yes |
| `0x8dcaf8` | — | — | DATA | No | Yes |
| `0x65c3e0` | CGame::InitialiseCoreDataAfterRW | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d494` | CPedStats::Initialise | CPedStats | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPedStats`

```mermaid
classDiagram
    class CPedStats {
        ePedStats m_ePedStatType
        char[24] m_sPedStatName
        float m_fFleeDistance
        float m_fMaxHeadingChange
        int8 m_nFear
        Shutdown()
        GetPedStatType()
        Initialise()
        LoadPedStats()
        Shutdown()
    }
    note "No inheritance relations found"
```

