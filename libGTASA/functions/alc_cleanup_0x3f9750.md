# Function: `alc_cleanup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3f9750` |
| **Signature** | `void alc_cleanup(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x3f9750` .. `0x3f9833` |

## Function Metadata

**Comment:**

ALc.c:1056
DWARF DIE: 2116f6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3f9750
 * Signature: void alc_cleanup(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: al_print @ 0x3f9044 | (global)
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: ulong | ulong
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* ALc.c:1056
   DWARF DIE: 2116f6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alc_cleanup(void)

{
  uint uVar1;
  char *pcVar2;
  char cVar3;
  bool bVar4;
  ulong uVar5;
  ALCdevice *pAVar6;
  
                    /* Unresolved local var: ALCdevice * dev@[???] */
  free(alcAllDevicesList);
  alcAllDevicesList = (ALCchar *)0x0;
  alcAllDevicesListSize = 0;
  free(alcCaptureDeviceList);
  alcCaptureDeviceList = (ALCchar *)0x0;
  alcCaptureDeviceListSize = 0;
  free(alcDefaultAllDevicesSpecifier);
  alcDefaultAllDevicesSpecifier = (ALCchar *)0x0;
  free(alcCaptureDefaultDeviceSpecifier);
  alcCaptureDefaultDeviceSpecifier = (ALCchar *)0x0;
  do {
                    /* Begin: inline void * ExchangePtr(XchgPtr * ptr, void * newval) */
    pAVar6 = DeviceList;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x9b41e8,0x10);
    if (bVar4) {
      DeviceList = (ALCdevice *)0x0;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (pAVar6 != (ALCdevice *)0x0) {
    uVar5 = 0;
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: ALCuint num@[???] */
      pAVar6 = pAVar6->next;
      uVar1 = (int)uVar5 + 1;
      uVar5 = (ulong)uVar1;
    } while (pAVar6 != (ALCdevice *)0x0);
    if (LogLevel != NoLog) {
      pcVar2 = "s";
      if (uVar1 < 2) {
        pcVar2 = "";
      }
      al_print("(EE)","alc_cleanup","%u device%s not closed\n",uVar5,pcVar2);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3f9764` | **CALL** | `` | `(ram, 0x32dd10, 8), (ram, 0x9b40c0, 8)` | Direct function call |
| 1 | `0x3f9764` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3f9764` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3f9764` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3f9764` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3f9764` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3f9764` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3f9764` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3f9764` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3f9774` | **COPY** | `(ram, 0x9b40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x3f9778` | **COPY** | `(ram, 0x9b40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x3f977c` | **CALL** | `` | `(ram, 0x32dd10, 8), (ram, 0x9b40d0, 8)` | Direct function call |
| 12 | `0x3f977c` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3f977c` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3f977c` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3f977c` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3f977c` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3f977c` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3f977c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3f977c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3f978c` | **COPY** | `(ram, 0x9b40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x3f9790` | **COPY** | `(ram, 0x9b40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x3f9794` | **CALL** | `` | `(ram, 0x32dd10, 8), (ram, 0x9b40f0, 8)` | Direct function call |
| 23 | `0x3f9794` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3f9794` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3f9794` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3f9794` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3f9794` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3f9794` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3f9794` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3f9794` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3f97a0` | **COPY** | `(ram, 0x9b40f0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 32 | `0x3f97a4` | **CALL** | `` | `(ram, 0x32dd10, 8), (ram, 0x9b40f8, 8)` | Direct function call |
| 33 | `0x3f97a4` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3f97a4` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3f97a4` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3f97a4` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3f97a4` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3f97a4` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3f97a4` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3f97a4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3f97b0` | **COPY** | `(ram, 0x9b40f8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 42 | `0x3f97b4` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3f97b4` | **COPY** | `(unique, 0x10000055, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 44 | `0x3f97b8` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 45 | `0x3f97b8` | **CALLOTHER** | `(unique, 0x1000006d, 1)` | `(const, 0x3f, 4), (const, 0x9b41e8, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 46 | `0x3f97b8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x3f97b8` | **COPY** | `(ram, 0x9b41e8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 48 | `0x3f97b8` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 49 | `0x3f97b8` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3f97b8` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3f97b8` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x1000006d, 1)` | Type cast without changing bit representation |
| 52 | `0x3f97bc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 53 | `0x3f97bc` | **CBRANCH** | `` | `(ram, 0x3f97b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 54 | `0x3f97c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x3f97c0` | **CBRANCH** | `` | `(ram, 0x3f9828, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x3f97c8` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 57 | `0x3f97d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 58 | `0x3f97d0` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3f97d0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000055, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3f97d0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (const, 0x16210, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3f97d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Integer addition |
| 62 | `0x3f97d4` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 63 | `0x3f97d4` | **SUBPIECE** | `(register, 0x4018, 4)` | `(register, 0x4018, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x3f97d8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x3f97d8` | **CBRANCH** | `` | `(ram, 0x3f97d0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 66 | `0x3f97e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 67 | `0x3f97e8` | **CBRANCH** | `` | `(ram, 0x3f9828, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 68 | `0x3f97f8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 69 | `0x3f97fc` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8362cd, 8)` | Direct copy/assignment of a value |
| 70 | `0x3f9818` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 71 | `0x3f9818` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3f9818` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000005d, 8), (unique, 0x10000065, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x3f9818` | **COPY** | `(unique, 0x1000005d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 74 | `0x3f9818` | **COPY** | `(unique, 0x10000065, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 75 | `0x3f9824` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000035, 8), (unique, 0x1000003d, 8),...` | Direct function call |
| 76 | `0x3f9824` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 77 | `0x3f9824` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3f9824` | **COPY** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8)` | Direct copy/assignment of a value |
| 79 | `0x3f9824` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3f9824` | **COPY** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8)` | Direct copy/assignment of a value |
| 81 | `0x3f9824` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3f9824` | **COPY** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8)` | Direct copy/assignment of a value |
| 83 | `0x3f9824` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3f9824` | **COPY** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8)` | Direct copy/assignment of a value |
| 85 | `0x3f9824` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3f9824` | **COPY** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8)` | Direct copy/assignment of a value |
| 87 | `0x3f9824` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3f9824` | **COPY** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8)` | Direct copy/assignment of a value |
| 89 | `0x3f9824` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3f9824` | **COPY** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 91 | `0x3f9824` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3f9824` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 93 | `0x3f9824` | **COPY** | `(unique, 0x10000035, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 94 | `0x3f9824` | **COPY** | `(unique, 0x1000003d, 8)` | `(const, 0x834399, 8)` | Direct copy/assignment of a value |
| 95 | `0x3f9824` | **COPY** | `(unique, 0x10000045, 8)` | `(const, 0x8343a5, 8)` | Direct copy/assignment of a value |
| 96 | `0x3f9830` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 97 | `0x3f9830` | **COPY** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8)` | Direct copy/assignment of a value |
| 98 | `0x3f9830` | **COPY** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8)` | Direct copy/assignment of a value |
| 99 | `0x3f9830` | **COPY** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8)` | Direct copy/assignment of a value |
| 100 | `0x3f9830` | **COPY** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8)` | Direct copy/assignment of a value |
| 101 | `0x3f9830` | **COPY** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8)` | Direct copy/assignment of a value |
| 102 | `0x3f9830` | **COPY** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8)` | Direct copy/assignment of a value |
| 103 | `0x3f9830` | **COPY** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 104 | `0x3f9830` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar2 | (unique, 0x3b500, 8) | ? | — | 177 | 222 | 45 |
| pcVar2 | (unique, 0x1000005d, 8) | ? | — | 222 | 427 | 205 |
| pcVar2 | (unique, 0x10000065, 8) | ? | — | 222 | 428 | 206 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 94 | 158 | 64 |
| bVar4 | (unique, 0x71b00, 1) | ? | — | 72 | 429 | 357 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 76 | 225 | 149 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 69 | 225 | 156 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 74 | 225 | 151 |
| pAVar6 | (unique, 0x10000055, 8) | ? | — | 78 | 426 | 348 |
| pAVar6 | (register, 0x4040, 8) | ? | — | 322 | 425 | 103 |
| pAVar6 | (register, 0x4040, 8) | ? | — | 90 | 322 | 232 |
| uVar5 | (register, 0x4018, 8) | ? | — | 299 | 308 | 9 |
| uVar5 | (register, 0x4018, 8) | ? | — | 82 | 308 | 226 |
| uVar5 | (register, 0x4018, 8) | ? | — | 97 | 308 | 211 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar2 | (unique, 0x3b500, 8) | 0x3f9818 | CALL@0x3f9824 |
| cVar3 | (unique, 0x71800, 1) | 0x3f97b8 | INT_NOTEQUAL@0x3f97bc |
| pAVar6 | (register, 0x4040, 8) | 0x3f97d0 | PTRSUB@0x3f97d0 |
| uVar5 | (register, 0x4018, 8) | 0x3f97d0 | SUBPIECE@0x3f97d4 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 32

## Decompiler AST

Nodes: 223 | Edges: 222

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3f9750 | — |
| block_1 | BlockNode | B1 | 0x3f97b4 | — |
| block_2 | BlockNode | B2 | 0x3f97b8 | — |
| block_3 | BlockNode | B3 | 0x3f97b8 | — |
| block_4 | BlockNode | B4 | 0x3f97c0 | — |
| block_5 | BlockNode | B5 | 0x3f97c4 | — |
| block_6 | BlockNode | B6 | 0x3f97d0 | — |
| block_7 | BlockNode | B7 | 0x3f97dc | — |
| block_8 | BlockNode | B8 | 0x3f9828 | — |
| block_9 | BlockNode | B9 | 0x3f97ec | — |
| block_10 | BlockNode | B10 | 0x3f9818 | — |
| block_11 | BlockNode | B11 | 0x3f9818 | — |
| stmt_0 | StmtNode | call | 0x3f9764 | 0 |
| expr_1 | ExprNode | None (ram, 0x32dd10, 8), (ram, 0x9b40c0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3f9764 | 1 |
| expr_3 | ExprNode | (ram, 0x9b40c0, 8) (ram, 0x9b40c0, 8), (const, 0x17, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3f9764 | 2 |
| expr_5 | ExprNode | (ram, 0x9b40c8, 8) (ram, 0x9b40c8, 8), (const, 0x17, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3f9764 | 3 |
| expr_7 | ExprNode | (ram, 0x9b40d0, 8) (ram, 0x9b40d0, 8), (const, 0x17, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3f9764 | 4 |
| expr_9 | ExprNode | (ram, 0x9b40d8, 8) (ram, 0x9b40d8, 8), (const, 0x17, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3f9764 | 5 |
| expr_11 | ExprNode | (ram, 0x9b40f0, 8) (ram, 0x9b40f0, 8), (const, 0x17, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3f9764 | 6 |
| expr_13 | ExprNode | (ram, 0x9b40f8, 8) (ram, 0x9b40f8, 8), (const, 0x17, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3f9764 | 7 |
| expr_15 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x17, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3f9764 | 8 |
| expr_17 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x17, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3f9774 | 9 |
| expr_19 | ExprNode | (ram, 0x9b40c0, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3f9778 | 10 |
| expr_21 | ExprNode | (ram, 0x9b40c8, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | call | 0x3f977c | 11 |
| expr_23 | ExprNode | None (ram, 0x32dd10, 8), (ram, 0x9b40d0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3f977c | 12 |
| expr_25 | ExprNode | (ram, 0x9b40c0, 8) (ram, 0x9b40c0, 8), (const, 0x23, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3f977c | 13 |
| expr_27 | ExprNode | (ram, 0x9b40c8, 8) (ram, 0x9b40c8, 8), (const, 0x23, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3f977c | 14 |
| expr_29 | ExprNode | (ram, 0x9b40d0, 8) (ram, 0x9b40d0, 8), (const, 0x23, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3f977c | 15 |
| expr_31 | ExprNode | (ram, 0x9b40d8, 8) (ram, 0x9b40d8, 8), (const, 0x23, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3f977c | 16 |
| expr_33 | ExprNode | (ram, 0x9b40f0, 8) (ram, 0x9b40f0, 8), (const, 0x23, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3f977c | 17 |
| expr_35 | ExprNode | (ram, 0x9b40f8, 8) (ram, 0x9b40f8, 8), (const, 0x23, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3f977c | 18 |
| expr_37 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x23, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3f977c | 19 |
| expr_39 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x23, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3f978c | 20 |
| expr_41 | ExprNode | (ram, 0x9b40d0, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3f9790 | 21 |
| expr_43 | ExprNode | (ram, 0x9b40d8, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | call | 0x3f9794 | 22 |
| expr_45 | ExprNode | None (ram, 0x32dd10, 8), (ram, 0x9b40f0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3f9794 | 23 |
| expr_47 | ExprNode | (ram, 0x9b40c0, 8) (ram, 0x9b40c0, 8), (const, 0x2f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3f9794 | 24 |
| expr_49 | ExprNode | (ram, 0x9b40c8, 8) (ram, 0x9b40c8, 8), (const, 0x2f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3f9794 | 25 |
| expr_51 | ExprNode | (ram, 0x9b40d0, 8) (ram, 0x9b40d0, 8), (const, 0x2f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3f9794 | 26 |
| expr_53 | ExprNode | (ram, 0x9b40d8, 8) (ram, 0x9b40d8, 8), (const, 0x2f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3f9794 | 27 |
| expr_55 | ExprNode | (ram, 0x9b40f0, 8) (ram, 0x9b40f0, 8), (const, 0x2f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3f9794 | 28 |
| expr_57 | ExprNode | (ram, 0x9b40f8, 8) (ram, 0x9b40f8, 8), (const, 0x2f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3f9794 | 29 |
| expr_59 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x2f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3f9794 | 30 |
| expr_61 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x2f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3f97a0 | 31 |
| expr_63 | ExprNode | (ram, 0x9b40f0, 8) (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | call | 0x3f97a4 | 32 |
| expr_65 | ExprNode | None (ram, 0x32dd10, 8), (ram, 0x9b40f8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3f97a4 | 33 |
| expr_67 | ExprNode | (ram, 0x9b40c0, 8) (ram, 0x9b40c0, 8), (const, 0x37, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3f97a4 | 34 |
| expr_69 | ExprNode | (ram, 0x9b40c8, 8) (ram, 0x9b40c8, 8), (const, 0x37, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3f97a4 | 35 |
| expr_71 | ExprNode | (ram, 0x9b40d0, 8) (ram, 0x9b40d0, 8), (const, 0x37, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3f97a4 | 36 |
| expr_73 | ExprNode | (ram, 0x9b40d8, 8) (ram, 0x9b40d8, 8), (const, 0x37, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3f97a4 | 37 |
| expr_75 | ExprNode | (ram, 0x9b40f0, 8) (ram, 0x9b40f0, 8), (const, 0x37, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3f97a4 | 38 |
| expr_77 | ExprNode | (ram, 0x9b40f8, 8) (ram, 0x9b40f8, 8), (const, 0x37, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3f97a4 | 39 |
| expr_79 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x37, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3f97a4 | 40 |
| expr_81 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x37, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3f97b0 | 41 |
| expr_83 | ExprNode | (ram, 0x9b40f8, 8) (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3f97b4 | 42 |
| expr_85 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3f97b4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000055, 8) (ram, 0x9b41e8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3f97b8 | 44 |
| expr_89 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | call | 0x3f97b8 | 45 |
| expr_91 | ExprNode | (unique, 0x1000006d, 1) (const, 0x3f, 4), (const, 0x9b41e8, 8), (const, 0x10, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x3f97b8 | 46 |
| expr_93 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3f97b8 | 47 |
| expr_95 | ExprNode | (ram, 0x9b41e8, 8) (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | call | 0x3f97b8 | 48 |
| expr_97 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3f97b8 | 49 |
| expr_99 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3f97b8 | 50 |
| expr_101 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3f97b8 | 51 |
| expr_103 | ExprNode | (unique, 0x71b00, 1) (unique, 0x1000006d, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3f97bc | 52 |
| expr_105 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x3f97bc | 53 |
| expr_107 | ExprNode | None (ram, 0x3f97b4, 1), (unique, 0x31300, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3f97c0 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x3f97c0 | 55 |
| expr_111 | ExprNode | None (ram, 0x3f9828, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3f97c8 | 56 |
| expr_113 | ExprNode | (register, 0x4018, 8) (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x3f97d0 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3f97d0 | 58 |
| expr_117 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (register, 0x4018, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3f97d0 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (unique, 0x10000055, 8), (register, 0x4040, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3f97d0 | 60 |
| expr_121 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (const, 0x16210, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3f97d4 | 61 |
| expr_123 | ExprNode | (unique, 0x22f00, 4) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3f97d4 | 62 |
| expr_125 | ExprNode | (register, 0x4018, 8) (unique, 0x22f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3f97d4 | 63 |
| expr_127 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3f97d8 | 64 |
| expr_129 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x3f97d8 | 65 |
| expr_131 | ExprNode | None (ram, 0x3f97d0, 1), (unique, 0x31400, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3f97e8 | 66 |
| expr_133 | ExprNode | (unique, 0x31500, 1) (ram, 0x95d958, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x3f97e8 | 67 |
| expr_135 | ExprNode | None (ram, 0x3f9828, 1), (unique, 0x31500, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3f97f8 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (const, 0x856ffd, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3f97fc | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (const, 0x8362cd, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3f9818 | 70 |
| expr_141 | ExprNode | (unique, 0x3600, 1) (unique, 0x22f00, 4), (const, 0x2, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x3f9818 | 71 |
| expr_143 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3f9818 | 72 |
| expr_145 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000005d, 8), (unique, 0x10000065, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3f9818 | 73 |
| expr_147 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3f9818 | 74 |
| expr_149 | ExprNode | (unique, 0x10000065, 8) (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | call | 0x3f9824 | 75 |
| expr_151 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x10000035, 8), (unique, 0x1000003d, 8), (u... | — | — |
| stmt_152 | StmtNode | return | 0x3f9824 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3f9824 | 77 |
| expr_155 | ExprNode | (ram, 0x9b40c0, 8) (ram, 0x9b40c0, 8), (const, 0xb1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3f9824 | 78 |
| expr_157 | ExprNode | (ram, 0x9b40c0, 8) (ram, 0x9b40c0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3f9824 | 79 |
| expr_159 | ExprNode | (ram, 0x9b40c8, 8) (ram, 0x9b40c8, 8), (const, 0xb1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3f9824 | 80 |
| expr_161 | ExprNode | (ram, 0x9b40c8, 8) (ram, 0x9b40c8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3f9824 | 81 |
| expr_163 | ExprNode | (ram, 0x9b40d0, 8) (ram, 0x9b40d0, 8), (const, 0xb1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3f9824 | 82 |
| expr_165 | ExprNode | (ram, 0x9b40d0, 8) (ram, 0x9b40d0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3f9824 | 83 |
| expr_167 | ExprNode | (ram, 0x9b40d8, 8) (ram, 0x9b40d8, 8), (const, 0xb1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3f9824 | 84 |
| expr_169 | ExprNode | (ram, 0x9b40d8, 8) (ram, 0x9b40d8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3f9824 | 85 |
| expr_171 | ExprNode | (ram, 0x9b40f0, 8) (ram, 0x9b40f0, 8), (const, 0xb1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3f9824 | 86 |
| expr_173 | ExprNode | (ram, 0x9b40f0, 8) (ram, 0x9b40f0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3f9824 | 87 |
| expr_175 | ExprNode | (ram, 0x9b40f8, 8) (ram, 0x9b40f8, 8), (const, 0xb1, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3f9824 | 88 |
| expr_177 | ExprNode | (ram, 0x9b40f8, 8) (ram, 0x9b40f8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3f9824 | 89 |
| expr_179 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xb1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3f9824 | 90 |
| expr_181 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3f9824 | 91 |
| expr_183 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xb1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3f9824 | 92 |
| expr_185 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3f9824 | 93 |
| expr_187 | ExprNode | (unique, 0x10000035, 8) (const, 0x833c76, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3f9824 | 94 |
| expr_189 | ExprNode | (unique, 0x1000003d, 8) (const, 0x834399, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3f9824 | 95 |
| expr_191 | ExprNode | (unique, 0x10000045, 8) (const, 0x8343a5, 8) | — | — |
| stmt_192 | StmtNode | return | 0x3f9830 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3f9830 | 97 |
| expr_195 | ExprNode | (ram, 0x9b40c0, 8) (ram, 0x9b40c0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3f9830 | 98 |
| expr_197 | ExprNode | (ram, 0x9b40c8, 8) (ram, 0x9b40c8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3f9830 | 99 |
| expr_199 | ExprNode | (ram, 0x9b40d0, 8) (ram, 0x9b40d0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3f9830 | 100 |
| expr_201 | ExprNode | (ram, 0x9b40d8, 8) (ram, 0x9b40d8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3f9830 | 101 |
| expr_203 | ExprNode | (ram, 0x9b40f0, 8) (ram, 0x9b40f0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3f9830 | 102 |
| expr_205 | ExprNode | (ram, 0x9b40f8, 8) (ram, 0x9b40f8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3f9830 | 103 |
| expr_207 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3f9830 | 104 |
| expr_209 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3f9764 | (ram, 0x32dd10, 8)((ram, 0x9b40c0, 8)) |  | (ram, 0x32dd10, 8), (ram, 0x9b40c0, 8) | inferred |
| 1 | 0x3f9764 | (ram, 0x9b40c0, 8) = indirect((ram, 0x9b40c0, 8), (const, 0x17, 4)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (const, 0x17, 4) | inferred |
| 2 | 0x3f9764 | (ram, 0x9b40c8, 8) = indirect((ram, 0x9b40c8, 8), (const, 0x17, 4)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (const, 0x17, 4) | inferred |
| 3 | 0x3f9764 | (ram, 0x9b40d0, 8) = indirect((ram, 0x9b40d0, 8), (const, 0x17, 4)) | (ram, 0x9b40d0, 8) | (ram, 0x9b40d0, 8), (const, 0x17, 4) | inferred |
| 4 | 0x3f9764 | (ram, 0x9b40d8, 8) = indirect((ram, 0x9b40d8, 8), (const, 0x17, 4)) | (ram, 0x9b40d8, 8) | (ram, 0x9b40d8, 8), (const, 0x17, 4) | inferred |
| 5 | 0x3f9764 | (ram, 0x9b40f0, 8) = indirect((ram, 0x9b40f0, 8), (const, 0x17, 4)) | (ram, 0x9b40f0, 8) | (ram, 0x9b40f0, 8), (const, 0x17, 4) | inferred |
| 6 | 0x3f9764 | (ram, 0x9b40f8, 8) = indirect((ram, 0x9b40f8, 8), (const, 0x17, 4)) | (ram, 0x9b40f8, 8) | (ram, 0x9b40f8, 8), (const, 0x17, 4) | inferred |
| 7 | 0x3f9764 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x17, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x17, 4) | inferred |
| 8 | 0x3f9764 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x17, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x17, 4) | inferred |
| 9 | 0x3f9774 | (ram, 0x9b40c0, 8) = copy((const, 0x0, 8)) | (ram, 0x9b40c0, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x3f9778 | (ram, 0x9b40c8, 8) = copy((const, 0x0, 8)) | (ram, 0x9b40c8, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x3f977c | (ram, 0x32dd10, 8)((ram, 0x9b40d0, 8)) |  | (ram, 0x32dd10, 8), (ram, 0x9b40d0, 8) | inferred |
| 12 | 0x3f977c | (ram, 0x9b40c0, 8) = indirect((ram, 0x9b40c0, 8), (const, 0x23, 4)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (const, 0x23, 4) | inferred |
| 13 | 0x3f977c | (ram, 0x9b40c8, 8) = indirect((ram, 0x9b40c8, 8), (const, 0x23, 4)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (const, 0x23, 4) | inferred |
| 14 | 0x3f977c | (ram, 0x9b40d0, 8) = indirect((ram, 0x9b40d0, 8), (const, 0x23, 4)) | (ram, 0x9b40d0, 8) | (ram, 0x9b40d0, 8), (const, 0x23, 4) | inferred |
| 15 | 0x3f977c | (ram, 0x9b40d8, 8) = indirect((ram, 0x9b40d8, 8), (const, 0x23, 4)) | (ram, 0x9b40d8, 8) | (ram, 0x9b40d8, 8), (const, 0x23, 4) | inferred |
| 16 | 0x3f977c | (ram, 0x9b40f0, 8) = indirect((ram, 0x9b40f0, 8), (const, 0x23, 4)) | (ram, 0x9b40f0, 8) | (ram, 0x9b40f0, 8), (const, 0x23, 4) | inferred |
| 17 | 0x3f977c | (ram, 0x9b40f8, 8) = indirect((ram, 0x9b40f8, 8), (const, 0x23, 4)) | (ram, 0x9b40f8, 8) | (ram, 0x9b40f8, 8), (const, 0x23, 4) | inferred |
| 18 | 0x3f977c | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x23, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x23, 4) | inferred |
| 19 | 0x3f977c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x23, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x23, 4) | inferred |
| 20 | 0x3f978c | (ram, 0x9b40d0, 8) = copy((const, 0x0, 8)) | (ram, 0x9b40d0, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x3f9790 | (ram, 0x9b40d8, 8) = copy((const, 0x0, 8)) | (ram, 0x9b40d8, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x3f9794 | (ram, 0x32dd10, 8)((ram, 0x9b40f0, 8)) |  | (ram, 0x32dd10, 8), (ram, 0x9b40f0, 8) | inferred |
| 23 | 0x3f9794 | (ram, 0x9b40c0, 8) = indirect((ram, 0x9b40c0, 8), (const, 0x2f, 4)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (const, 0x2f, 4) | inferred |
| 24 | 0x3f9794 | (ram, 0x9b40c8, 8) = indirect((ram, 0x9b40c8, 8), (const, 0x2f, 4)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (const, 0x2f, 4) | inferred |
| 25 | 0x3f9794 | (ram, 0x9b40d0, 8) = indirect((ram, 0x9b40d0, 8), (const, 0x2f, 4)) | (ram, 0x9b40d0, 8) | (ram, 0x9b40d0, 8), (const, 0x2f, 4) | inferred |
| 26 | 0x3f9794 | (ram, 0x9b40d8, 8) = indirect((ram, 0x9b40d8, 8), (const, 0x2f, 4)) | (ram, 0x9b40d8, 8) | (ram, 0x9b40d8, 8), (const, 0x2f, 4) | inferred |
| 27 | 0x3f9794 | (ram, 0x9b40f0, 8) = indirect((ram, 0x9b40f0, 8), (const, 0x2f, 4)) | (ram, 0x9b40f0, 8) | (ram, 0x9b40f0, 8), (const, 0x2f, 4) | inferred |
| 28 | 0x3f9794 | (ram, 0x9b40f8, 8) = indirect((ram, 0x9b40f8, 8), (const, 0x2f, 4)) | (ram, 0x9b40f8, 8) | (ram, 0x9b40f8, 8), (const, 0x2f, 4) | inferred |
| 29 | 0x3f9794 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x2f, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x2f, 4) | inferred |
| 30 | 0x3f9794 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2f, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2f, 4) | inferred |
| 31 | 0x3f97a0 | (ram, 0x9b40f0, 8) = copy((const, 0x0, 8)) | (ram, 0x9b40f0, 8) | (const, 0x0, 8) | inferred |
| 32 | 0x3f97a4 | (ram, 0x32dd10, 8)((ram, 0x9b40f8, 8)) |  | (ram, 0x32dd10, 8), (ram, 0x9b40f8, 8) | inferred |
| 33 | 0x3f97a4 | (ram, 0x9b40c0, 8) = indirect((ram, 0x9b40c0, 8), (const, 0x37, 4)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (const, 0x37, 4) | inferred |
| 34 | 0x3f97a4 | (ram, 0x9b40c8, 8) = indirect((ram, 0x9b40c8, 8), (const, 0x37, 4)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (const, 0x37, 4) | inferred |
| 35 | 0x3f97a4 | (ram, 0x9b40d0, 8) = indirect((ram, 0x9b40d0, 8), (const, 0x37, 4)) | (ram, 0x9b40d0, 8) | (ram, 0x9b40d0, 8), (const, 0x37, 4) | inferred |
| 36 | 0x3f97a4 | (ram, 0x9b40d8, 8) = indirect((ram, 0x9b40d8, 8), (const, 0x37, 4)) | (ram, 0x9b40d8, 8) | (ram, 0x9b40d8, 8), (const, 0x37, 4) | inferred |
| 37 | 0x3f97a4 | (ram, 0x9b40f0, 8) = indirect((ram, 0x9b40f0, 8), (const, 0x37, 4)) | (ram, 0x9b40f0, 8) | (ram, 0x9b40f0, 8), (const, 0x37, 4) | inferred |
| 38 | 0x3f97a4 | (ram, 0x9b40f8, 8) = indirect((ram, 0x9b40f8, 8), (const, 0x37, 4)) | (ram, 0x9b40f8, 8) | (ram, 0x9b40f8, 8), (const, 0x37, 4) | inferred |
| 39 | 0x3f97a4 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x37, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x37, 4) | inferred |
| 40 | 0x3f97a4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x37, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x37, 4) | inferred |
| 41 | 0x3f97b0 | (ram, 0x9b40f8, 8) = copy((const, 0x0, 8)) | (ram, 0x9b40f8, 8) | (const, 0x0, 8) | inferred |
| 42 | 0x3f97b4 | (ram, 0x9b41e8, 8) = phi((ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | inferred |
| 43 | 0x3f97b4 | (unique, 0x10000055, 8) = copy((ram, 0x9b41e8, 8)) | (unique, 0x10000055, 8) | (ram, 0x9b41e8, 8) | inferred |
| 44 | 0x3f97b8 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 45 | 0x3f97b8 | (unique, 0x1000006d, 1) = (const, 0x3f, 4)((const, 0x9b41e8, 8), (const, 0x10, 1)) | (unique, 0x1000006d, 1) | (const, 0x3f, 4), (const, 0x9b41e8, 8), (const, 0x10, 1) | inferred |
| 46 | 0x3f97b8 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 47 | 0x3f97b8 | (ram, 0x9b41e8, 8) = copy((const, 0x0, 8)) | (ram, 0x9b41e8, 8) | (const, 0x0, 8) | inferred |
| 48 | 0x3f97b8 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 49 | 0x3f97b8 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 50 | 0x3f97b8 | (ram, 0x9b41e8, 8) = phi((ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | inferred |
| 51 | 0x3f97b8 | (unique, 0x71b00, 1) = cast((unique, 0x1000006d, 1)) | (unique, 0x71b00, 1) | (unique, 0x1000006d, 1) | inferred |
| 52 | 0x3f97bc | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 53 | 0x3f97bc | if ((unique, 0x31300, 1)) goto (ram, 0x3f97b4, 1) |  | (ram, 0x3f97b4, 1), (unique, 0x31300, 1) | inferred |
| 54 | 0x3f97c0 | (unique, 0x31600, 1) = int_notequal((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 55 | 0x3f97c0 | if ((unique, 0x31600, 1)) goto (ram, 0x3f9828, 1) |  | (ram, 0x3f9828, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x3f97c8 | (register, 0x4018, 8) = copy((const, 0x0, 8)) | (register, 0x4018, 8) | (const, 0x0, 8) | inferred |
| 57 | 0x3f97d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 58 | 0x3f97d0 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8) | inferred |
| 59 | 0x3f97d0 | (register, 0x4040, 8) = phi((unique, 0x10000055, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x10000055, 8), (register, 0x4040, 8) | inferred |
| 60 | 0x3f97d0 | (unique, 0xe300, 8) = ptrsub((register, 0x4040, 8), (const, 0x16210, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (const, 0x16210, 8) | inferred |
| 61 | 0x3f97d4 | (unique, 0x22f00, 4) = (register, 0x4018, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4018, 4), (const, 0x1, 4) | exact |
| 62 | 0x3f97d4 | (register, 0x4018, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4018, 8) | (unique, 0x22f00, 4) | inferred |
| 63 | 0x3f97d4 | (register, 0x4018, 4) = subpiece((register, 0x4018, 8), (const, 0x0, 4)) | (register, 0x4018, 4) | (register, 0x4018, 8), (const, 0x0, 4) | inferred |
| 64 | 0x3f97d8 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3f97d8 | if ((unique, 0x31400, 1)) goto (ram, 0x3f97d0, 1) |  | (ram, 0x3f97d0, 1), (unique, 0x31400, 1) | inferred |
| 66 | 0x3f97e8 | (unique, 0x31500, 1) = int_notequal((ram, 0x95d958, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95d958, 4), (const, 0x0, 4) | inferred |
| 67 | 0x3f97e8 | if ((unique, 0x31500, 1)) goto (ram, 0x3f9828, 1) |  | (ram, 0x3f9828, 1), (unique, 0x31500, 1) | inferred |
| 68 | 0x3f97f8 | (unique, 0x23700, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x23700, 8) | (const, 0x856ffd, 8) | inferred |
| 69 | 0x3f97fc | (unique, 0x23700, 8) = copy((const, 0x8362cd, 8)) | (unique, 0x23700, 8) | (const, 0x8362cd, 8) | inferred |
| 70 | 0x3f9818 | (unique, 0x3600, 1) = int_less((unique, 0x22f00, 4), (const, 0x2, 4)) | (unique, 0x3600, 1) | (unique, 0x22f00, 4), (const, 0x2, 4) | inferred |
| 71 | 0x3f9818 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 72 | 0x3f9818 | (unique, 0x3b500, 8) = phi((unique, 0x1000005d, 8), (unique, 0x10000065, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000005d, 8), (unique, 0x10000065, 8) | inferred |
| 73 | 0x3f9818 | (unique, 0x1000005d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000005d, 8) | (unique, 0x23700, 8) | inferred |
| 74 | 0x3f9818 | (unique, 0x10000065, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000065, 8) | (unique, 0x23700, 8) | inferred |
| 75 | 0x3f9824 | (ram, 0x3f9044, 8)((unique, 0x10000035, 8), (unique, 0x1000003d, 8), (unique, 0x10000045, 8), (register, 0x4018, 8), (unique, 0x3b500, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x10000035, 8), (unique, 0x1000003d, 8... | inferred |
| 76 | 0x3f9824 | return  |  | (const, 0x0, 8) | inferred |
| 77 | 0x3f9824 | (ram, 0x9b40c0, 8) = indirect((ram, 0x9b40c0, 8), (const, 0xb1, 4)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (const, 0xb1, 4) | inferred |
| 78 | 0x3f9824 | (ram, 0x9b40c0, 8) = copy((ram, 0x9b40c0, 8)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8) | inferred |
| 79 | 0x3f9824 | (ram, 0x9b40c8, 8) = indirect((ram, 0x9b40c8, 8), (const, 0xb1, 4)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (const, 0xb1, 4) | inferred |
| 80 | 0x3f9824 | (ram, 0x9b40c8, 8) = copy((ram, 0x9b40c8, 8)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8) | inferred |
| 81 | 0x3f9824 | (ram, 0x9b40d0, 8) = indirect((ram, 0x9b40d0, 8), (const, 0xb1, 4)) | (ram, 0x9b40d0, 8) | (ram, 0x9b40d0, 8), (const, 0xb1, 4) | inferred |
| 82 | 0x3f9824 | (ram, 0x9b40d0, 8) = copy((ram, 0x9b40d0, 8)) | (ram, 0x9b40d0, 8) | (ram, 0x9b40d0, 8) | inferred |
| 83 | 0x3f9824 | (ram, 0x9b40d8, 8) = indirect((ram, 0x9b40d8, 8), (const, 0xb1, 4)) | (ram, 0x9b40d8, 8) | (ram, 0x9b40d8, 8), (const, 0xb1, 4) | inferred |
| 84 | 0x3f9824 | (ram, 0x9b40d8, 8) = copy((ram, 0x9b40d8, 8)) | (ram, 0x9b40d8, 8) | (ram, 0x9b40d8, 8) | inferred |
| 85 | 0x3f9824 | (ram, 0x9b40f0, 8) = indirect((ram, 0x9b40f0, 8), (const, 0xb1, 4)) | (ram, 0x9b40f0, 8) | (ram, 0x9b40f0, 8), (const, 0xb1, 4) | inferred |
| 86 | 0x3f9824 | (ram, 0x9b40f0, 8) = copy((ram, 0x9b40f0, 8)) | (ram, 0x9b40f0, 8) | (ram, 0x9b40f0, 8) | inferred |
| 87 | 0x3f9824 | (ram, 0x9b40f8, 8) = indirect((ram, 0x9b40f8, 8), (const, 0xb1, 4)) | (ram, 0x9b40f8, 8) | (ram, 0x9b40f8, 8), (const, 0xb1, 4) | inferred |
| 88 | 0x3f9824 | (ram, 0x9b40f8, 8) = copy((ram, 0x9b40f8, 8)) | (ram, 0x9b40f8, 8) | (ram, 0x9b40f8, 8) | inferred |
| 89 | 0x3f9824 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xb1, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xb1, 4) | inferred |
| 90 | 0x3f9824 | (ram, 0x9b41e8, 8) = copy((ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8) | inferred |
| 91 | 0x3f9824 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xb1, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xb1, 4) | inferred |
| 92 | 0x3f9824 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 93 | 0x3f9824 | (unique, 0x10000035, 8) = copy((const, 0x833c76, 8)) | (unique, 0x10000035, 8) | (const, 0x833c76, 8) | inferred |
| 94 | 0x3f9824 | (unique, 0x1000003d, 8) = copy((const, 0x834399, 8)) | (unique, 0x1000003d, 8) | (const, 0x834399, 8) | inferred |
| 95 | 0x3f9824 | (unique, 0x10000045, 8) = copy((const, 0x8343a5, 8)) | (unique, 0x10000045, 8) | (const, 0x8343a5, 8) | inferred |
| 96 | 0x3f9830 | return  |  | (const, 0x0, 8) | inferred |
| 97 | 0x3f9830 | (ram, 0x9b40c0, 8) = copy((ram, 0x9b40c0, 8)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8) | inferred |
| 98 | 0x3f9830 | (ram, 0x9b40c8, 8) = copy((ram, 0x9b40c8, 8)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8) | inferred |
| 99 | 0x3f9830 | (ram, 0x9b40d0, 8) = copy((ram, 0x9b40d0, 8)) | (ram, 0x9b40d0, 8) | (ram, 0x9b40d0, 8) | inferred |
| 100 | 0x3f9830 | (ram, 0x9b40d8, 8) = copy((ram, 0x9b40d8, 8)) | (ram, 0x9b40d8, 8) | (ram, 0x9b40d8, 8) | inferred |
| 101 | 0x3f9830 | (ram, 0x9b40f0, 8) = copy((ram, 0x9b40f0, 8)) | (ram, 0x9b40f0, 8) | (ram, 0x9b40f0, 8) | inferred |
| 102 | 0x3f9830 | (ram, 0x9b40f8, 8) = copy((ram, 0x9b40f8, 8)) | (ram, 0x9b40f8, 8) | (ram, 0x9b40f8, 8) | inferred |
| 103 | 0x3f9830 | (ram, 0x9b41e8, 8) = copy((ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8) | inferred |
| 104 | 0x3f9830 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x3f9750\n0x3f97b0"]
    BB1["Block 1\n0x3f97b4\n0x3f97b8"]
    BB2["Block 2\n0x3f97b8\n0x3f97b8"]
    BB3["Block 3\n0x3f97b8\n0x3f97bc"]
    BB4["Block 4\n0x3f97c0\n0x3f97c0"]
    BB5["Block 5\n0x3f97c4\n0x3f97cc"]
    BB6["Block 6\n0x3f97d0\n0x3f97d8"]
    BB7["Block 7\n0x3f97dc\n0x3f97e8"]
    BB8["Block 8\n0x3f9828\n0x3f9830"]
    BB9["Block 9\n0x3f97ec\n0x3f9818"]
    BB10["Block 10\n0x3f9818\n0x3f9818"]
    BB11["Block 11\n0x3f9818\n0x3f9824"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3f9750 | 0x3f97b0 | 0 | 1 |
| 1 | 0x3f97b4 | 0x3f97b8 | 2 | 2 |
| 2 | 0x3f97b8 | 0x3f97b8 | 1 | 1 |
| 3 | 0x3f97b8 | 0x3f97bc | 2 | 2 |
| 4 | 0x3f97c0 | 0x3f97c0 | 1 | 2 |
| 5 | 0x3f97c4 | 0x3f97cc | 1 | 1 |
| 6 | 0x3f97d0 | 0x3f97d8 | 2 | 2 |
| 7 | 0x3f97dc | 0x3f97e8 | 1 | 2 |
| 8 | 0x3f9828 | 0x3f9830 | 2 | 0 |
| 9 | 0x3f97ec | 0x3f9818 | 1 | 2 |
| 10 | 0x3f9818 | 0x3f9818 | 1 | 1 |
| 11 | 0x3f9818 | 0x3f9824 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3f9750\n0x3f97b3"]
    BB1["Block 1\n0x3f97b4\n0x3f97bf"]
    BB2["Block 2\n0x3f97c0\n0x3f97c3"]
    BB3["Block 3\n0x3f97c4\n0x3f97cf"]
    BB4["Block 4\n0x3f97d0\n0x3f97db"]
    BB5["Block 5\n0x3f97dc\n0x3f97eb"]
    BB6["Block 6\n0x3f97ec\n0x3f9827"]
    BB7["Block 7\n0x3f9828\n0x3f9833"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3f9750 | 0x3f97b3 | 25 |
| 1 | 0x3f97b4 | 0x3f97bf | 3 |
| 2 | 0x3f97c0 | 0x3f97c3 | 1 |
| 3 | 0x3f97c4 | 0x3f97cf | 3 |
| 4 | 0x3f97d0 | 0x3f97db | 3 |
| 5 | 0x3f97dc | 0x3f97eb | 4 |
| 6 | 0x3f97ec | 0x3f9827 | 15 |
| 7 | 0x3f9828 | 0x3f9833 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    alc_cleanup["alc_cleanup"]
    alc_deinit_caller["alc_deinit"]
    alc_deinit_caller --> alc_cleanup
    free_callee["free"]
    alc_cleanup -->|"call"| free_callee
    free_callee["free"]
    alc_cleanup -->|"call"| free_callee
    free_callee["free"]
    alc_cleanup -->|"call"| free_callee
    free_callee["free"]
    alc_cleanup -->|"call"| free_callee
    None_callee[""]
    alc_cleanup -->|"call"| None_callee
    None_callee[""]
    alc_cleanup -->|"call"| None_callee
    al_print_callee["al_print"]
    alc_cleanup -->|"call"| al_print_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alc_deinit` | `—` | `0x3f9618` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3f9764` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3f977c` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3f9794` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3f97a4` | No | Yes | free |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f97b8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f97b8` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x3f9824` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c350` | — | — | INDIRECTION | No | Yes |
| `0x89d9c0` | — | — | DATA | No | Yes |
| `0x3f9624` | alc_deinit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f9680` | alc_deinit | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alc_cleanup | — | WRITE | Yes | Yes |
