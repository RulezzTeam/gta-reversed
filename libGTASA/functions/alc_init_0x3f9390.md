# Function: `alc_init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3f9390` |
| **Signature** | `void alc_init(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x3f9390` .. `0x3f94c7` |

## Function Metadata

**Comment:**

ALc.c:799
DWARF DIE: 211553
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3f9390
 * Signature: void alc_init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: getenv @ 0x327d30 | <EXTERNAL>
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: strtol @ 0x329f00 | <EXTERNAL>
 * CALLEE: pthread_key_create @ 0x328db0 | <EXTERNAL>
 * CALLEE: InitializeCriticalSection @ 0x3f951c | (global)
 * CALLEE: calloc @ 0x3296f0 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: char * | char
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ALc.c:799
   DWARF DIE: 211553
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alc_init(void)

{
  int iVar1;
  char *pcVar2;
  long lVar3;
  
                    /* Unresolved local var: char * str@[???] */
  LogFile = _stderr;
  pcVar2 = getenv("__ALSOFT_HALF_ANGLE_CONES");
  if ((pcVar2 != (char *)0x0) &&
     ((iVar1 = strcasecmp(pcVar2,"true"), iVar1 == 0 ||
      (lVar3 = strtol(pcVar2,(char **)0x0,0), lVar3 == 1)))) {
    ConeScale = ConeScale * 0.5;
  }
  pcVar2 = getenv("__ALSOFT_REVERSE_Z");
  if ((pcVar2 != (char *)0x0) &&
     ((iVar1 = strcasecmp(pcVar2,"true"), iVar1 == 0 ||
      (lVar3 = strtol(pcVar2,(char **)0x0,0), lVar3 == 1)))) {
    ZScale = -ZScale;
  }
  pthread_key_create((pthread_key_t *)&LocalContext,ReleaseThreadCtx);
  InitializeCriticalSection(&ListLock);
                    /* Begin: inline void ThunkInit(void)
                       Begin: inline void RWLockInit(RWLock * lock) */
  ThunkLock.read_count = 0;
  ThunkLock.write_count = 0;
  ThunkLock.read_lock = 0;
  ThunkLock.read_entry_lock = 0;
  ThunkLock.write_lock = 0;
  ThunkArraySize = 1;
  ThunkArray = calloc(1,4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3f93b8` | **COPY** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 1 | `0x3f93bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327d30, 8), (unique, 0x1000006d, 8)` | Direct function call |
| 2 | `0x3f93bc` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3f93bc` | **INDIRECT** | `(ram, 0x9b4604, 4)` | `(ram, 0x9b4604, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3f93bc` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3f93bc` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3f93bc` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3f93bc` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3f93bc` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3f93bc` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3f93bc` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3f93bc` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3f93bc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3f93bc` | **COPY** | `(unique, 0x1000006d, 8)` | `(const, 0x833ad3, 8)` | Direct copy/assignment of a value |
| 14 | `0x3f93c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x3f93c4` | **CBRANCH** | `` | `(ram, 0x3f940c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3f93d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000075, 8)` | Direct function call |
| 17 | `0x3f93d4` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3f93d4` | **INDIRECT** | `(ram, 0x9b4604, 4)` | `(ram, 0x9b4604, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3f93d4` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3f93d4` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3f93d4` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3f93d4` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3f93d4` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3f93d4` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3f93d4` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3f93d4` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3f93d4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3f93d4` | **COPY** | `(unique, 0x10000075, 8)` | `(const, 0x833aed, 8)` | Direct copy/assignment of a value |
| 29 | `0x3f93d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 30 | `0x3f93d8` | **CBRANCH** | `` | `(ram, 0x3f93f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3f93e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329f00, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 32 | `0x3f93e8` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3f93e8` | **INDIRECT** | `(ram, 0x9b4604, 4)` | `(ram, 0x9b4604, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3f93e8` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3f93e8` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3f93e8` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3f93e8` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3f93e8` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3f93e8` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3f93e8` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3f93e8` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3f93e8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3f93ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer equality comparison (==) |
| 44 | `0x3f93f0` | **CBRANCH** | `` | `(ram, 0x3f940c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3f93f4` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3f93f4` | **MULTIEQUAL** | `(ram, 0x9b4604, 4)` | `(ram, 0x9b4604, 4), (ram, 0x9b4604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3f93f4` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3f93f4` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3f93f4` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3f93f4` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3f93f4` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3f93f4` | **MULTIEQUAL** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (ram, 0x95d95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3f93f4` | **MULTIEQUAL** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (ram, 0x95d960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3f93f4` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3f93f4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3f9404` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x95d95c, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 57 | `0x3f940c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3f940c` | **MULTIEQUAL** | `(ram, 0x9b4604, 4)` | `(ram, 0x9b4604, 4), (ram, 0x9b4604, 4), (ram, 0x9b4604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3f940c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3f940c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3f940c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x3f940c` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x3f940c` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3f940c` | **MULTIEQUAL** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (ram, 0x95d95c, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3f940c` | **MULTIEQUAL** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (ram, 0x95d960, 4), (ram, 0x95d960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3f940c` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8), (ram, 0xe3de70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x3f940c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x3f9414` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327d30, 8), (unique, 0x10000085, 8)` | Direct function call |
| 69 | `0x3f9414` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3f9414` | **INDIRECT** | `(ram, 0x9b4604, 4)` | `(ram, 0x9b4604, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3f9414` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3f9414` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3f9414` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3f9414` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3f9414` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3f9414` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3f9414` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3f9414` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3f9414` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3f9414` | **COPY** | `(unique, 0x10000085, 8)` | `(const, 0x833af2, 8)` | Direct copy/assignment of a value |
| 81 | `0x3f941c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 82 | `0x3f941c` | **CBRANCH** | `` | `(ram, 0x3f9460, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 83 | `0x3f942c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1000007d, 8)` | Direct function call |
| 84 | `0x3f942c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3f942c` | **INDIRECT** | `(ram, 0x9b4604, 4)` | `(ram, 0x9b4604, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3f942c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3f942c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3f942c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3f942c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3f942c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3f942c` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3f942c` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3f942c` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3f942c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3f942c` | **COPY** | `(unique, 0x1000007d, 8)` | `(const, 0x833aed, 8)` | Direct copy/assignment of a value |
| 96 | `0x3f9430` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 97 | `0x3f9430` | **CBRANCH** | `` | `(ram, 0x3f944c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 98 | `0x3f9440` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329f00, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 99 | `0x3f9440` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3f9440` | **INDIRECT** | `(ram, 0x9b4604, 4)` | `(ram, 0x9b4604, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3f9440` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3f9440` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3f9440` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3f9440` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3f9440` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3f9440` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3f9440` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3f9440` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3f9440` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3f9444` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer equality comparison (==) |
| 111 | `0x3f9448` | **CBRANCH** | `` | `(ram, 0x3f9460, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x3f944c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x3f944c` | **MULTIEQUAL** | `(ram, 0x9b4604, 4)` | `(ram, 0x9b4604, 4), (ram, 0x9b4604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x3f944c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x3f944c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x3f944c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x3f944c` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x3f944c` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x3f944c` | **MULTIEQUAL** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (ram, 0x95d95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x3f944c` | **MULTIEQUAL** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (ram, 0x95d960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x3f944c` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x3f944c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x3f9458` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(ram, 0x95d960, 4)` | Floating-point negation (unary minus) |
| 124 | `0x3f9460` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x3f9460` | **MULTIEQUAL** | `(ram, 0x9b4604, 4)` | `(ram, 0x9b4604, 4), (ram, 0x9b4604, 4), (ram, 0x9b4604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x3f9460` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x3f9460` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x3f9460` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x3f9460` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x3f9460` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x3f9460` | **MULTIEQUAL** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (ram, 0x95d95c, 4), (ram, 0x95d95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x3f9460` | **MULTIEQUAL** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (ram, 0x95d960, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x3f9460` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8), (ram, 0xe3de70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x3f9460` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x3f9470` | **CALL** | `` | `(ram, 0x328db0, 8), (unique, 0x1000009d, 8), (unique, 0x10000065, 8)` | Direct function call |
| 136 | `0x3f9470` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3f9470` | **INDIRECT** | `(ram, 0x9b4604, 4)` | `(ram, 0x9b4604, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3f9470` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3f9470` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3f9470` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3f9470` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3f9470` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3f9470` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3f9470` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3f9470` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3f9470` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3f9470` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0x3f94c8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x3f9470` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(const, 0x0, 8), (const, 0x9b3f70, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3f9470` | **CAST** | `(unique, 0x1000009d, 8)` | `(unique, 0x1000008d, 8)` | Type cast without changing bit representation |
| 150 | `0x3f947c` | **CALL** | `` | `(ram, 0x3f951c, 8), (unique, 0x10000095, 8)` | Direct function call |
| 151 | `0x3f947c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3f947c` | **INDIRECT** | `(ram, 0x9b4604, 4)` | `(ram, 0x9b4604, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3f947c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3f947c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3f947c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3f947c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3f947c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3f947c` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3f947c` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3f947c` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3f947c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3f947c` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x3f9498` | **COPY** | `(ram, 0x9b4600, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 164 | `0x3f949c` | **COPY** | `(ram, 0x9b4604, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 165 | `0x3f94a0` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 166 | `0x3f94a4` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 167 | `0x3f94a8` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 168 | `0x3f94ac` | **COPY** | `(ram, 0x9b4614, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 169 | `0x3f94b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3296f0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Direct function call |
| 170 | `0x3f94b0` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3f94b0` | **INDIRECT** | `(ram, 0x9b4604, 4)` | `(ram, 0x9b4604, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3f94b0` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3f94b0` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3f94b0` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3f94b0` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3f94b0` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3f94b0` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x3f94b0` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x3f94b0` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3f94b0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3f94bc` | **COPY** | `(ram, 0x9b4618, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 182 | `0x3f94c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 183 | `0x3f94c4` | **COPY** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 184 | `0x3f94c4` | **COPY** | `(ram, 0x9b4604, 4)` | `(ram, 0x9b4604, 4)` | Direct copy/assignment of a value |
| 185 | `0x3f94c4` | **COPY** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 186 | `0x3f94c4` | **COPY** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 187 | `0x3f94c4` | **COPY** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 188 | `0x3f94c4` | **COPY** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4)` | Direct copy/assignment of a value |
| 189 | `0x3f94c4` | **COPY** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8)` | Direct copy/assignment of a value |
| 190 | `0x3f94c4` | **COPY** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4)` | Direct copy/assignment of a value |
| 191 | `0x3f94c4` | **COPY** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4)` | Direct copy/assignment of a value |
| 192 | `0x3f94c4` | **COPY** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8)` | Direct copy/assignment of a value |
| 193 | `0x3f94c4` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NEG | Floating-point negation (unary minus) |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (register, 0x4000, 8) | ? | — | 57 | 63 | 6 |
| lVar3 | (register, 0x4000, 8) | ? | — | 122 | 128 | 6 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 35 | 57 | 22 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 100 | 122 | 22 |
| iVar1 | (register, 0x4000, 4) | ? | — | 49 | 50 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 114 | 115 | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 16

## Decompiler AST

Nodes: 398 | Edges: 397

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3f9390 | — |
| block_1 | BlockNode | B1 | 0x3f93c8 | — |
| block_2 | BlockNode | B2 | 0x3f93dc | — |
| block_3 | BlockNode | B3 | 0x3f93f4 | — |
| block_4 | BlockNode | B4 | 0x3f940c | — |
| block_5 | BlockNode | B5 | 0x3f9420 | — |
| block_6 | BlockNode | B6 | 0x3f9434 | — |
| block_7 | BlockNode | B7 | 0x3f944c | — |
| block_8 | BlockNode | B8 | 0x3f9460 | — |
| stmt_0 | StmtNode | assignment | 0x3f93b8 | 0 |
| expr_1 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_2 | StmtNode | call | 0x3f93bc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x327d30, 8), (unique, 0x1000006d, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3f93bc | 2 |
| expr_5 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x23, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3f93bc | 3 |
| expr_7 | ExprNode | (ram, 0x9b4604, 4) (ram, 0x9b4604, 4), (const, 0x23, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3f93bc | 4 |
| expr_9 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x23, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3f93bc | 5 |
| expr_11 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x23, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3f93bc | 6 |
| expr_13 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x23, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3f93bc | 7 |
| expr_15 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x23, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3f93bc | 8 |
| expr_17 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x23, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3f93bc | 9 |
| expr_19 | ExprNode | (ram, 0x95d95c, 4) (ram, 0x95d95c, 4), (const, 0x23, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3f93bc | 10 |
| expr_21 | ExprNode | (ram, 0x95d960, 4) (ram, 0x95d960, 4), (const, 0x23, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3f93bc | 11 |
| expr_23 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (const, 0x23, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3f93bc | 12 |
| expr_25 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x23, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3f93bc | 13 |
| expr_27 | ExprNode | (unique, 0x1000006d, 8) (const, 0x833ad3, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3f93c4 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3f93c4 | 15 |
| expr_31 | ExprNode | None (ram, 0x3f940c, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x3f93d4 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_34 | StmtNode | assignment | 0x3f93d4 | 17 |
| expr_35 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x31, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3f93d4 | 18 |
| expr_37 | ExprNode | (ram, 0x9b4604, 4) (ram, 0x9b4604, 4), (const, 0x31, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3f93d4 | 19 |
| expr_39 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x31, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3f93d4 | 20 |
| expr_41 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x31, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3f93d4 | 21 |
| expr_43 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x31, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3f93d4 | 22 |
| expr_45 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x31, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3f93d4 | 23 |
| expr_47 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x31, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3f93d4 | 24 |
| expr_49 | ExprNode | (ram, 0x95d95c, 4) (ram, 0x95d95c, 4), (const, 0x31, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3f93d4 | 25 |
| expr_51 | ExprNode | (ram, 0x95d960, 4) (ram, 0x95d960, 4), (const, 0x31, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3f93d4 | 26 |
| expr_53 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (const, 0x31, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3f93d4 | 27 |
| expr_55 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x31, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3f93d4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000075, 8) (const, 0x833aed, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3f93d8 | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x3f93d8 | 30 |
| expr_61 | ExprNode | None (ram, 0x3f93f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | call | 0x3f93e8 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x329f00, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_64 | StmtNode | assignment | 0x3f93e8 | 32 |
| expr_65 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x39, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3f93e8 | 33 |
| expr_67 | ExprNode | (ram, 0x9b4604, 4) (ram, 0x9b4604, 4), (const, 0x39, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3f93e8 | 34 |
| expr_69 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x39, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3f93e8 | 35 |
| expr_71 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x39, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3f93e8 | 36 |
| expr_73 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x39, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3f93e8 | 37 |
| expr_75 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x39, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3f93e8 | 38 |
| expr_77 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x39, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3f93e8 | 39 |
| expr_79 | ExprNode | (ram, 0x95d95c, 4) (ram, 0x95d95c, 4), (const, 0x39, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3f93e8 | 40 |
| expr_81 | ExprNode | (ram, 0x95d960, 4) (ram, 0x95d960, 4), (const, 0x39, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3f93e8 | 41 |
| expr_83 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (const, 0x39, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3f93e8 | 42 |
| expr_85 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x39, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3f93ec | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x3f93f0 | 44 |
| expr_89 | ExprNode | None (ram, 0x3f940c, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3f93f4 | 45 |
| expr_91 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3f93f4 | 46 |
| expr_93 | ExprNode | (ram, 0x9b4604, 4) (ram, 0x9b4604, 4), (ram, 0x9b4604, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3f93f4 | 47 |
| expr_95 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3f93f4 | 48 |
| expr_97 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3f93f4 | 49 |
| expr_99 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3f93f4 | 50 |
| expr_101 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3f93f4 | 51 |
| expr_103 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3f93f4 | 52 |
| expr_105 | ExprNode | (ram, 0x95d95c, 4) (ram, 0x95d95c, 4), (ram, 0x95d95c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3f93f4 | 53 |
| expr_107 | ExprNode | (ram, 0x95d960, 4) (ram, 0x95d960, 4), (ram, 0x95d960, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3f93f4 | 54 |
| expr_109 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (ram, 0xe3de70, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3f93f4 | 55 |
| expr_111 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3f9404 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (ram, 0x95d95c, 4), (const, 0x3f000000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3f940c | 57 |
| expr_115 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3f940c | 58 |
| expr_117 | ExprNode | (ram, 0x9b4604, 4) (ram, 0x9b4604, 4), (ram, 0x9b4604, 4), (ram, 0x9b4604, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3f940c | 59 |
| expr_119 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3f940c | 60 |
| expr_121 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3f940c | 61 |
| expr_123 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3f940c | 62 |
| expr_125 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3f940c | 63 |
| expr_127 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3f940c | 64 |
| expr_129 | ExprNode | (ram, 0x95d95c, 4) (ram, 0x95d95c, 4), (ram, 0x95d95c, 4), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3f940c | 65 |
| expr_131 | ExprNode | (ram, 0x95d960, 4) (ram, 0x95d960, 4), (ram, 0x95d960, 4), (ram, 0x95d960, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3f940c | 66 |
| expr_133 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (ram, 0xe3de70, 8), (ram, 0xe3de70, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3f940c | 67 |
| expr_135 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_136 | StmtNode | call | 0x3f9414 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x327d30, 8), (unique, 0x10000085, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3f9414 | 69 |
| expr_139 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x64, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3f9414 | 70 |
| expr_141 | ExprNode | (ram, 0x9b4604, 4) (ram, 0x9b4604, 4), (const, 0x64, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3f9414 | 71 |
| expr_143 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x64, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3f9414 | 72 |
| expr_145 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x64, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3f9414 | 73 |
| expr_147 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x64, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3f9414 | 74 |
| expr_149 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x64, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3f9414 | 75 |
| expr_151 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x64, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3f9414 | 76 |
| expr_153 | ExprNode | (ram, 0x95d95c, 4) (ram, 0x95d95c, 4), (const, 0x64, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3f9414 | 77 |
| expr_155 | ExprNode | (ram, 0x95d960, 4) (ram, 0x95d960, 4), (const, 0x64, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3f9414 | 78 |
| expr_157 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (const, 0x64, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3f9414 | 79 |
| expr_159 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x64, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3f9414 | 80 |
| expr_161 | ExprNode | (unique, 0x10000085, 8) (const, 0x833af2, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3f941c | 81 |
| expr_163 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x3f941c | 82 |
| expr_165 | ExprNode | None (ram, 0x3f9460, 1), (unique, 0x31600, 1) | — | — |
| stmt_166 | StmtNode | call | 0x3f942c | 83 |
| expr_167 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_168 | StmtNode | assignment | 0x3f942c | 84 |
| expr_169 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x72, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3f942c | 85 |
| expr_171 | ExprNode | (ram, 0x9b4604, 4) (ram, 0x9b4604, 4), (const, 0x72, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3f942c | 86 |
| expr_173 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x72, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3f942c | 87 |
| expr_175 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x72, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3f942c | 88 |
| expr_177 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x72, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3f942c | 89 |
| expr_179 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x72, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3f942c | 90 |
| expr_181 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x72, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3f942c | 91 |
| expr_183 | ExprNode | (ram, 0x95d95c, 4) (ram, 0x95d95c, 4), (const, 0x72, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3f942c | 92 |
| expr_185 | ExprNode | (ram, 0x95d960, 4) (ram, 0x95d960, 4), (const, 0x72, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3f942c | 93 |
| expr_187 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (const, 0x72, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3f942c | 94 |
| expr_189 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x72, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3f942c | 95 |
| expr_191 | ExprNode | (unique, 0x1000007d, 8) (const, 0x833aed, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3f9430 | 96 |
| expr_193 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x3f9430 | 97 |
| expr_195 | ExprNode | None (ram, 0x3f944c, 1), (unique, 0x31500, 1) | — | — |
| stmt_196 | StmtNode | call | 0x3f9440 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (ram, 0x329f00, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_198 | StmtNode | assignment | 0x3f9440 | 99 |
| expr_199 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x7a, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3f9440 | 100 |
| expr_201 | ExprNode | (ram, 0x9b4604, 4) (ram, 0x9b4604, 4), (const, 0x7a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3f9440 | 101 |
| expr_203 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x7a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3f9440 | 102 |
| expr_205 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x7a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3f9440 | 103 |
| expr_207 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x7a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3f9440 | 104 |
| expr_209 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x7a, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3f9440 | 105 |
| expr_211 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x7a, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3f9440 | 106 |
| expr_213 | ExprNode | (ram, 0x95d95c, 4) (ram, 0x95d95c, 4), (const, 0x7a, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3f9440 | 107 |
| expr_215 | ExprNode | (ram, 0x95d960, 4) (ram, 0x95d960, 4), (const, 0x7a, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3f9440 | 108 |
| expr_217 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (const, 0x7a, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3f9440 | 109 |
| expr_219 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x7a, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3f9444 | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x3f9448 | 111 |
| expr_223 | ExprNode | None (ram, 0x3f9460, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x3f944c | 112 |
| expr_225 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3f944c | 113 |
| expr_227 | ExprNode | (ram, 0x9b4604, 4) (ram, 0x9b4604, 4), (ram, 0x9b4604, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3f944c | 114 |
| expr_229 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3f944c | 115 |
| expr_231 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3f944c | 116 |
| expr_233 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3f944c | 117 |
| expr_235 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3f944c | 118 |
| expr_237 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3f944c | 119 |
| expr_239 | ExprNode | (ram, 0x95d95c, 4) (ram, 0x95d95c, 4), (ram, 0x95d95c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3f944c | 120 |
| expr_241 | ExprNode | (ram, 0x95d960, 4) (ram, 0x95d960, 4), (ram, 0x95d960, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3f944c | 121 |
| expr_243 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (ram, 0xe3de70, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3f944c | 122 |
| expr_245 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3f9458 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (ram, 0x95d960, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3f9460 | 124 |
| expr_249 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3f9460 | 125 |
| expr_251 | ExprNode | (ram, 0x9b4604, 4) (ram, 0x9b4604, 4), (ram, 0x9b4604, 4), (ram, 0x9b4604, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3f9460 | 126 |
| expr_253 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3f9460 | 127 |
| expr_255 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3f9460 | 128 |
| expr_257 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3f9460 | 129 |
| expr_259 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3f9460 | 130 |
| expr_261 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3f9460 | 131 |
| expr_263 | ExprNode | (ram, 0x95d95c, 4) (ram, 0x95d95c, 4), (ram, 0x95d95c, 4), (ram, 0x95d95c, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3f9460 | 132 |
| expr_265 | ExprNode | (ram, 0x95d960, 4) (ram, 0x95d960, 4), (ram, 0x95d960, 4), (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3f9460 | 133 |
| expr_267 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (ram, 0xe3de70, 8), (ram, 0xe3de70, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3f9460 | 134 |
| expr_269 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_270 | StmtNode | call | 0x3f9470 | 135 |
| expr_271 | ExprNode | None (ram, 0x328db0, 8), (unique, 0x1000009d, 8), (unique, 0x10000065, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3f9470 | 136 |
| expr_273 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0xa8, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3f9470 | 137 |
| expr_275 | ExprNode | (ram, 0x9b4604, 4) (ram, 0x9b4604, 4), (const, 0xa8, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3f9470 | 138 |
| expr_277 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0xa8, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3f9470 | 139 |
| expr_279 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0xa8, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3f9470 | 140 |
| expr_281 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0xa8, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3f9470 | 141 |
| expr_283 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0xa8, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3f9470 | 142 |
| expr_285 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0xa8, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3f9470 | 143 |
| expr_287 | ExprNode | (ram, 0x95d95c, 4) (ram, 0x95d95c, 4), (const, 0xa8, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3f9470 | 144 |
| expr_289 | ExprNode | (ram, 0x95d960, 4) (ram, 0x95d960, 4), (const, 0xa8, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3f9470 | 145 |
| expr_291 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (const, 0xa8, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3f9470 | 146 |
| expr_293 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xa8, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3f9470 | 147 |
| expr_295 | ExprNode | (unique, 0x10000065, 8) (const, 0x0, 8), (const, 0x3f94c8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3f9470 | 148 |
| expr_297 | ExprNode | (unique, 0x1000008d, 8) (const, 0x0, 8), (const, 0x9b3f70, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3f9470 | 149 |
| expr_299 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x1000008d, 8) | — | — |
| stmt_300 | StmtNode | call | 0x3f947c | 150 |
| expr_301 | ExprNode | None (ram, 0x3f951c, 8), (unique, 0x10000095, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3f947c | 151 |
| expr_303 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0xb2, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3f947c | 152 |
| expr_305 | ExprNode | (ram, 0x9b4604, 4) (ram, 0x9b4604, 4), (const, 0xb2, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3f947c | 153 |
| expr_307 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0xb2, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3f947c | 154 |
| expr_309 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0xb2, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3f947c | 155 |
| expr_311 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0xb2, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3f947c | 156 |
| expr_313 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0xb2, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3f947c | 157 |
| expr_315 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0xb2, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3f947c | 158 |
| expr_317 | ExprNode | (ram, 0x95d95c, 4) (ram, 0x95d95c, 4), (const, 0xb2, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3f947c | 159 |
| expr_319 | ExprNode | (ram, 0x95d960, 4) (ram, 0x95d960, 4), (const, 0xb2, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3f947c | 160 |
| expr_321 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (const, 0xb2, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3f947c | 161 |
| expr_323 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xb2, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3f947c | 162 |
| expr_325 | ExprNode | (unique, 0x10000095, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3f9498 | 163 |
| expr_327 | ExprNode | (ram, 0x9b4600, 4) (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3f949c | 164 |
| expr_329 | ExprNode | (ram, 0x9b4604, 4) (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3f94a0 | 165 |
| expr_331 | ExprNode | (ram, 0x9b4608, 4) (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3f94a4 | 166 |
| expr_333 | ExprNode | (ram, 0x9b460c, 4) (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3f94a8 | 167 |
| expr_335 | ExprNode | (ram, 0x9b4610, 4) (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3f94ac | 168 |
| expr_337 | ExprNode | (ram, 0x9b4614, 4) (const, 0x1, 4) | — | — |
| stmt_338 | StmtNode | call | 0x3f94b0 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (ram, 0x3296f0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3f94b0 | 170 |
| expr_341 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0xd1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3f94b0 | 171 |
| expr_343 | ExprNode | (ram, 0x9b4604, 4) (ram, 0x9b4604, 4), (const, 0xd1, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3f94b0 | 172 |
| expr_345 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0xd1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3f94b0 | 173 |
| expr_347 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0xd1, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3f94b0 | 174 |
| expr_349 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0xd1, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3f94b0 | 175 |
| expr_351 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0xd1, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3f94b0 | 176 |
| expr_353 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0xd1, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3f94b0 | 177 |
| expr_355 | ExprNode | (ram, 0x95d95c, 4) (ram, 0x95d95c, 4), (const, 0xd1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3f94b0 | 178 |
| expr_357 | ExprNode | (ram, 0x95d960, 4) (ram, 0x95d960, 4), (const, 0xd1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3f94b0 | 179 |
| expr_359 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (const, 0xd1, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3f94b0 | 180 |
| expr_361 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xd1, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3f94bc | 181 |
| expr_363 | ExprNode | (ram, 0x9b4618, 8) (register, 0x4000, 8) | — | — |
| stmt_364 | StmtNode | return | 0x3f94c4 | 182 |
| expr_365 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3f94c4 | 183 |
| expr_367 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3f94c4 | 184 |
| expr_369 | ExprNode | (ram, 0x9b4604, 4) (ram, 0x9b4604, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3f94c4 | 185 |
| expr_371 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3f94c4 | 186 |
| expr_373 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3f94c4 | 187 |
| expr_375 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3f94c4 | 188 |
| expr_377 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3f94c4 | 189 |
| expr_379 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3f94c4 | 190 |
| expr_381 | ExprNode | (ram, 0x95d95c, 4) (ram, 0x95d95c, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3f94c4 | 191 |
| expr_383 | ExprNode | (ram, 0x95d960, 4) (ram, 0x95d960, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3f94c4 | 192 |
| expr_385 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3f94c4 | 193 |
| expr_387 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3f93b8 | (ram, 0xe3de70, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3de70, 8) | (ram, 0xe3e340, 8) | inferred |
| 1 | 0x3f93bc | (register, 0x4000, 8) = (ram, 0x327d30, 8)((unique, 0x1000006d, 8)) | (register, 0x4000, 8) | (ram, 0x327d30, 8), (unique, 0x1000006d, 8) | inferred |
| 2 | 0x3f93bc | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x23, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x23, 4) | inferred |
| 3 | 0x3f93bc | (ram, 0x9b4604, 4) = indirect((ram, 0x9b4604, 4), (const, 0x23, 4)) | (ram, 0x9b4604, 4) | (ram, 0x9b4604, 4), (const, 0x23, 4) | inferred |
| 4 | 0x3f93bc | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x23, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x23, 4) | inferred |
| 5 | 0x3f93bc | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x23, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x23, 4) | inferred |
| 6 | 0x3f93bc | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x23, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x23, 4) | inferred |
| 7 | 0x3f93bc | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x23, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x23, 4) | inferred |
| 8 | 0x3f93bc | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x23, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x23, 4) | inferred |
| 9 | 0x3f93bc | (ram, 0x95d95c, 4) = indirect((ram, 0x95d95c, 4), (const, 0x23, 4)) | (ram, 0x95d95c, 4) | (ram, 0x95d95c, 4), (const, 0x23, 4) | inferred |
| 10 | 0x3f93bc | (ram, 0x95d960, 4) = indirect((ram, 0x95d960, 4), (const, 0x23, 4)) | (ram, 0x95d960, 4) | (ram, 0x95d960, 4), (const, 0x23, 4) | inferred |
| 11 | 0x3f93bc | (ram, 0xe3de70, 8) = indirect((ram, 0xe3de70, 8), (const, 0x23, 4)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (const, 0x23, 4) | inferred |
| 12 | 0x3f93bc | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x23, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x23, 4) | inferred |
| 13 | 0x3f93bc | (unique, 0x1000006d, 8) = copy((const, 0x833ad3, 8)) | (unique, 0x1000006d, 8) | (const, 0x833ad3, 8) | inferred |
| 14 | 0x3f93c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3f93c4 | if ((unique, 0x31600, 1)) goto (ram, 0x3f940c, 1) |  | (ram, 0x3f940c, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x3f93d4 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x10000075, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000075, 8) | inferred |
| 17 | 0x3f93d4 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x31, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x31, 4) | inferred |
| 18 | 0x3f93d4 | (ram, 0x9b4604, 4) = indirect((ram, 0x9b4604, 4), (const, 0x31, 4)) | (ram, 0x9b4604, 4) | (ram, 0x9b4604, 4), (const, 0x31, 4) | inferred |
| 19 | 0x3f93d4 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x31, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x31, 4) | inferred |
| 20 | 0x3f93d4 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x31, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x31, 4) | inferred |
| 21 | 0x3f93d4 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x31, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x31, 4) | inferred |
| 22 | 0x3f93d4 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x31, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x31, 4) | inferred |
| 23 | 0x3f93d4 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x31, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x31, 4) | inferred |
| 24 | 0x3f93d4 | (ram, 0x95d95c, 4) = indirect((ram, 0x95d95c, 4), (const, 0x31, 4)) | (ram, 0x95d95c, 4) | (ram, 0x95d95c, 4), (const, 0x31, 4) | inferred |
| 25 | 0x3f93d4 | (ram, 0x95d960, 4) = indirect((ram, 0x95d960, 4), (const, 0x31, 4)) | (ram, 0x95d960, 4) | (ram, 0x95d960, 4), (const, 0x31, 4) | inferred |
| 26 | 0x3f93d4 | (ram, 0xe3de70, 8) = indirect((ram, 0xe3de70, 8), (const, 0x31, 4)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (const, 0x31, 4) | inferred |
| 27 | 0x3f93d4 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x31, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x31, 4) | inferred |
| 28 | 0x3f93d4 | (unique, 0x10000075, 8) = copy((const, 0x833aed, 8)) | (unique, 0x10000075, 8) | (const, 0x833aed, 8) | inferred |
| 29 | 0x3f93d8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 30 | 0x3f93d8 | if ((unique, 0x31500, 1)) goto (ram, 0x3f93f4, 1) |  | (ram, 0x3f93f4, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x3f93e8 | (register, 0x4000, 8) = (ram, 0x329f00, 8)((register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x329f00, 8), (register, 0x4000, 8), (const, 0x0, 8), (const,... | inferred |
| 32 | 0x3f93e8 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x39, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x39, 4) | inferred |
| 33 | 0x3f93e8 | (ram, 0x9b4604, 4) = indirect((ram, 0x9b4604, 4), (const, 0x39, 4)) | (ram, 0x9b4604, 4) | (ram, 0x9b4604, 4), (const, 0x39, 4) | inferred |
| 34 | 0x3f93e8 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x39, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x39, 4) | inferred |
| 35 | 0x3f93e8 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x39, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x39, 4) | inferred |
| 36 | 0x3f93e8 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x39, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x39, 4) | inferred |
| 37 | 0x3f93e8 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x39, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x39, 4) | inferred |
| 38 | 0x3f93e8 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x39, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x39, 4) | inferred |
| 39 | 0x3f93e8 | (ram, 0x95d95c, 4) = indirect((ram, 0x95d95c, 4), (const, 0x39, 4)) | (ram, 0x95d95c, 4) | (ram, 0x95d95c, 4), (const, 0x39, 4) | inferred |
| 40 | 0x3f93e8 | (ram, 0x95d960, 4) = indirect((ram, 0x95d960, 4), (const, 0x39, 4)) | (ram, 0x95d960, 4) | (ram, 0x95d960, 4), (const, 0x39, 4) | inferred |
| 41 | 0x3f93e8 | (ram, 0xe3de70, 8) = indirect((ram, 0xe3de70, 8), (const, 0x39, 4)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (const, 0x39, 4) | inferred |
| 42 | 0x3f93e8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x39, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x39, 4) | inferred |
| 43 | 0x3f93ec | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (const, 0x1, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 44 | 0x3f93f0 | if ((register, 0x108, 1)) goto (ram, 0x3f940c, 1) |  | (ram, 0x3f940c, 1), (register, 0x108, 1) | inferred |
| 45 | 0x3f93f4 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 46 | 0x3f93f4 | (ram, 0x9b4604, 4) = phi((ram, 0x9b4604, 4), (ram, 0x9b4604, 4)) | (ram, 0x9b4604, 4) | (ram, 0x9b4604, 4), (ram, 0x9b4604, 4) | inferred |
| 47 | 0x3f93f4 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 48 | 0x3f93f4 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 49 | 0x3f93f4 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 50 | 0x3f93f4 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 51 | 0x3f93f4 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 52 | 0x3f93f4 | (ram, 0x95d95c, 4) = phi((ram, 0x95d95c, 4), (ram, 0x95d95c, 4)) | (ram, 0x95d95c, 4) | (ram, 0x95d95c, 4), (ram, 0x95d95c, 4) | inferred |
| 53 | 0x3f93f4 | (ram, 0x95d960, 4) = phi((ram, 0x95d960, 4), (ram, 0x95d960, 4)) | (ram, 0x95d960, 4) | (ram, 0x95d960, 4), (ram, 0x95d960, 4) | inferred |
| 54 | 0x3f93f4 | (ram, 0xe3de70, 8) = phi((ram, 0xe3de70, 8), (ram, 0xe3de70, 8)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (ram, 0xe3de70, 8) | inferred |
| 55 | 0x3f93f4 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 56 | 0x3f9404 | (register, 0x5000, 4) = float_mult((ram, 0x95d95c, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (ram, 0x95d95c, 4), (const, 0x3f000000, 4) | inferred |
| 57 | 0x3f940c | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 58 | 0x3f940c | (ram, 0x9b4604, 4) = phi((ram, 0x9b4604, 4), (ram, 0x9b4604, 4), (ram, 0x9b4604, 4)) | (ram, 0x9b4604, 4) | (ram, 0x9b4604, 4), (ram, 0x9b4604, 4), (ram, 0x9b4604, 4) | inferred |
| 59 | 0x3f940c | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 60 | 0x3f940c | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 61 | 0x3f940c | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 62 | 0x3f940c | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 63 | 0x3f940c | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 64 | 0x3f940c | (ram, 0x95d95c, 4) = phi((ram, 0x95d95c, 4), (ram, 0x95d95c, 4), (register, 0x5000, 4)) | (ram, 0x95d95c, 4) | (ram, 0x95d95c, 4), (ram, 0x95d95c, 4), (register, 0x5000, 4) | inferred |
| 65 | 0x3f940c | (ram, 0x95d960, 4) = phi((ram, 0x95d960, 4), (ram, 0x95d960, 4), (ram, 0x95d960, 4)) | (ram, 0x95d960, 4) | (ram, 0x95d960, 4), (ram, 0x95d960, 4), (ram, 0x95d960, 4) | inferred |
| 66 | 0x3f940c | (ram, 0xe3de70, 8) = phi((ram, 0xe3de70, 8), (ram, 0xe3de70, 8), (ram, 0xe3de70, 8)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (ram, 0xe3de70, 8), (ram, 0xe3de70, 8) | inferred |
| 67 | 0x3f940c | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 68 | 0x3f9414 | (register, 0x4000, 8) = (ram, 0x327d30, 8)((unique, 0x10000085, 8)) | (register, 0x4000, 8) | (ram, 0x327d30, 8), (unique, 0x10000085, 8) | inferred |
| 69 | 0x3f9414 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x64, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x64, 4) | inferred |
| 70 | 0x3f9414 | (ram, 0x9b4604, 4) = indirect((ram, 0x9b4604, 4), (const, 0x64, 4)) | (ram, 0x9b4604, 4) | (ram, 0x9b4604, 4), (const, 0x64, 4) | inferred |
| 71 | 0x3f9414 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x64, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x64, 4) | inferred |
| 72 | 0x3f9414 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x64, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x64, 4) | inferred |
| 73 | 0x3f9414 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x64, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x64, 4) | inferred |
| 74 | 0x3f9414 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x64, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x64, 4) | inferred |
| 75 | 0x3f9414 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x64, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x64, 4) | inferred |
| 76 | 0x3f9414 | (ram, 0x95d95c, 4) = indirect((ram, 0x95d95c, 4), (const, 0x64, 4)) | (ram, 0x95d95c, 4) | (ram, 0x95d95c, 4), (const, 0x64, 4) | inferred |
| 77 | 0x3f9414 | (ram, 0x95d960, 4) = indirect((ram, 0x95d960, 4), (const, 0x64, 4)) | (ram, 0x95d960, 4) | (ram, 0x95d960, 4), (const, 0x64, 4) | inferred |
| 78 | 0x3f9414 | (ram, 0xe3de70, 8) = indirect((ram, 0xe3de70, 8), (const, 0x64, 4)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (const, 0x64, 4) | inferred |
| 79 | 0x3f9414 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x64, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x64, 4) | inferred |
| 80 | 0x3f9414 | (unique, 0x10000085, 8) = copy((const, 0x833af2, 8)) | (unique, 0x10000085, 8) | (const, 0x833af2, 8) | inferred |
| 81 | 0x3f941c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x3f941c | if ((unique, 0x31600, 1)) goto (ram, 0x3f9460, 1) |  | (ram, 0x3f9460, 1), (unique, 0x31600, 1) | inferred |
| 83 | 0x3f942c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x1000007d, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1000007d, 8) | inferred |
| 84 | 0x3f942c | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x72, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x72, 4) | inferred |
| 85 | 0x3f942c | (ram, 0x9b4604, 4) = indirect((ram, 0x9b4604, 4), (const, 0x72, 4)) | (ram, 0x9b4604, 4) | (ram, 0x9b4604, 4), (const, 0x72, 4) | inferred |
| 86 | 0x3f942c | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x72, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x72, 4) | inferred |
| 87 | 0x3f942c | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x72, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x72, 4) | inferred |
| 88 | 0x3f942c | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x72, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x72, 4) | inferred |
| 89 | 0x3f942c | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x72, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x72, 4) | inferred |
| 90 | 0x3f942c | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x72, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x72, 4) | inferred |
| 91 | 0x3f942c | (ram, 0x95d95c, 4) = indirect((ram, 0x95d95c, 4), (const, 0x72, 4)) | (ram, 0x95d95c, 4) | (ram, 0x95d95c, 4), (const, 0x72, 4) | inferred |
| 92 | 0x3f942c | (ram, 0x95d960, 4) = indirect((ram, 0x95d960, 4), (const, 0x72, 4)) | (ram, 0x95d960, 4) | (ram, 0x95d960, 4), (const, 0x72, 4) | inferred |
| 93 | 0x3f942c | (ram, 0xe3de70, 8) = indirect((ram, 0xe3de70, 8), (const, 0x72, 4)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (const, 0x72, 4) | inferred |
| 94 | 0x3f942c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x72, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x72, 4) | inferred |
| 95 | 0x3f942c | (unique, 0x1000007d, 8) = copy((const, 0x833aed, 8)) | (unique, 0x1000007d, 8) | (const, 0x833aed, 8) | inferred |
| 96 | 0x3f9430 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 97 | 0x3f9430 | if ((unique, 0x31500, 1)) goto (ram, 0x3f944c, 1) |  | (ram, 0x3f944c, 1), (unique, 0x31500, 1) | inferred |
| 98 | 0x3f9440 | (register, 0x4000, 8) = (ram, 0x329f00, 8)((register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x329f00, 8), (register, 0x4000, 8), (const, 0x0, 8), (const,... | inferred |
| 99 | 0x3f9440 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x7a, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x7a, 4) | inferred |
| 100 | 0x3f9440 | (ram, 0x9b4604, 4) = indirect((ram, 0x9b4604, 4), (const, 0x7a, 4)) | (ram, 0x9b4604, 4) | (ram, 0x9b4604, 4), (const, 0x7a, 4) | inferred |
| 101 | 0x3f9440 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x7a, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x7a, 4) | inferred |
| 102 | 0x3f9440 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x7a, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x7a, 4) | inferred |
| 103 | 0x3f9440 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x7a, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x7a, 4) | inferred |
| 104 | 0x3f9440 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x7a, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x7a, 4) | inferred |
| 105 | 0x3f9440 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x7a, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x7a, 4) | inferred |
| 106 | 0x3f9440 | (ram, 0x95d95c, 4) = indirect((ram, 0x95d95c, 4), (const, 0x7a, 4)) | (ram, 0x95d95c, 4) | (ram, 0x95d95c, 4), (const, 0x7a, 4) | inferred |
| 107 | 0x3f9440 | (ram, 0x95d960, 4) = indirect((ram, 0x95d960, 4), (const, 0x7a, 4)) | (ram, 0x95d960, 4) | (ram, 0x95d960, 4), (const, 0x7a, 4) | inferred |
| 108 | 0x3f9440 | (ram, 0xe3de70, 8) = indirect((ram, 0xe3de70, 8), (const, 0x7a, 4)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (const, 0x7a, 4) | inferred |
| 109 | 0x3f9440 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x7a, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x7a, 4) | inferred |
| 110 | 0x3f9444 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (const, 0x1, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 111 | 0x3f9448 | if ((register, 0x108, 1)) goto (ram, 0x3f9460, 1) |  | (ram, 0x3f9460, 1), (register, 0x108, 1) | inferred |
| 112 | 0x3f944c | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 113 | 0x3f944c | (ram, 0x9b4604, 4) = phi((ram, 0x9b4604, 4), (ram, 0x9b4604, 4)) | (ram, 0x9b4604, 4) | (ram, 0x9b4604, 4), (ram, 0x9b4604, 4) | inferred |
| 114 | 0x3f944c | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 115 | 0x3f944c | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 116 | 0x3f944c | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 117 | 0x3f944c | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 118 | 0x3f944c | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 119 | 0x3f944c | (ram, 0x95d95c, 4) = phi((ram, 0x95d95c, 4), (ram, 0x95d95c, 4)) | (ram, 0x95d95c, 4) | (ram, 0x95d95c, 4), (ram, 0x95d95c, 4) | inferred |
| 120 | 0x3f944c | (ram, 0x95d960, 4) = phi((ram, 0x95d960, 4), (ram, 0x95d960, 4)) | (ram, 0x95d960, 4) | (ram, 0x95d960, 4), (ram, 0x95d960, 4) | inferred |
| 121 | 0x3f944c | (ram, 0xe3de70, 8) = phi((ram, 0xe3de70, 8), (ram, 0xe3de70, 8)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (ram, 0xe3de70, 8) | inferred |
| 122 | 0x3f944c | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 123 | 0x3f9458 | (register, 0x5000, 4) = float_neg((ram, 0x95d960, 4)) | (register, 0x5000, 4) | (ram, 0x95d960, 4) | inferred |
| 124 | 0x3f9460 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 125 | 0x3f9460 | (ram, 0x9b4604, 4) = phi((ram, 0x9b4604, 4), (ram, 0x9b4604, 4), (ram, 0x9b4604, 4)) | (ram, 0x9b4604, 4) | (ram, 0x9b4604, 4), (ram, 0x9b4604, 4), (ram, 0x9b4604, 4) | inferred |
| 126 | 0x3f9460 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 127 | 0x3f9460 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 128 | 0x3f9460 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 129 | 0x3f9460 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 130 | 0x3f9460 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 131 | 0x3f9460 | (ram, 0x95d95c, 4) = phi((ram, 0x95d95c, 4), (ram, 0x95d95c, 4), (ram, 0x95d95c, 4)) | (ram, 0x95d95c, 4) | (ram, 0x95d95c, 4), (ram, 0x95d95c, 4), (ram, 0x95d95c, 4) | inferred |
| 132 | 0x3f9460 | (ram, 0x95d960, 4) = phi((ram, 0x95d960, 4), (ram, 0x95d960, 4), (register, 0x5000, 4)) | (ram, 0x95d960, 4) | (ram, 0x95d960, 4), (ram, 0x95d960, 4), (register, 0x5000, 4) | inferred |
| 133 | 0x3f9460 | (ram, 0xe3de70, 8) = phi((ram, 0xe3de70, 8), (ram, 0xe3de70, 8), (ram, 0xe3de70, 8)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (ram, 0xe3de70, 8), (ram, 0xe3de70, 8) | inferred |
| 134 | 0x3f9460 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 135 | 0x3f9470 | (ram, 0x328db0, 8)((unique, 0x1000009d, 8), (unique, 0x10000065, 8)) |  | (ram, 0x328db0, 8), (unique, 0x1000009d, 8), (unique, 0x10000065, 8) | inferred |
| 136 | 0x3f9470 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xa8, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xa8, 4) | inferred |
| 137 | 0x3f9470 | (ram, 0x9b4604, 4) = indirect((ram, 0x9b4604, 4), (const, 0xa8, 4)) | (ram, 0x9b4604, 4) | (ram, 0x9b4604, 4), (const, 0xa8, 4) | inferred |
| 138 | 0x3f9470 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xa8, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xa8, 4) | inferred |
| 139 | 0x3f9470 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xa8, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xa8, 4) | inferred |
| 140 | 0x3f9470 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xa8, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xa8, 4) | inferred |
| 141 | 0x3f9470 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xa8, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xa8, 4) | inferred |
| 142 | 0x3f9470 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xa8, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xa8, 4) | inferred |
| 143 | 0x3f9470 | (ram, 0x95d95c, 4) = indirect((ram, 0x95d95c, 4), (const, 0xa8, 4)) | (ram, 0x95d95c, 4) | (ram, 0x95d95c, 4), (const, 0xa8, 4) | inferred |
| 144 | 0x3f9470 | (ram, 0x95d960, 4) = indirect((ram, 0x95d960, 4), (const, 0xa8, 4)) | (ram, 0x95d960, 4) | (ram, 0x95d960, 4), (const, 0xa8, 4) | inferred |
| 145 | 0x3f9470 | (ram, 0xe3de70, 8) = indirect((ram, 0xe3de70, 8), (const, 0xa8, 4)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (const, 0xa8, 4) | inferred |
| 146 | 0x3f9470 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xa8, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xa8, 4) | inferred |
| 147 | 0x3f9470 | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0x3f94c8, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0x3f94c8, 8) | inferred |
| 148 | 0x3f9470 | (unique, 0x1000008d, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f70, 8)) | (unique, 0x1000008d, 8) | (const, 0x0, 8), (const, 0x9b3f70, 8) | inferred |
| 149 | 0x3f9470 | (unique, 0x1000009d, 8) = cast((unique, 0x1000008d, 8)) | (unique, 0x1000009d, 8) | (unique, 0x1000008d, 8) | inferred |
| 150 | 0x3f947c | (ram, 0x3f951c, 8)((unique, 0x10000095, 8)) |  | (ram, 0x3f951c, 8), (unique, 0x10000095, 8) | inferred |
| 151 | 0x3f947c | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xb2, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xb2, 4) | inferred |
| 152 | 0x3f947c | (ram, 0x9b4604, 4) = indirect((ram, 0x9b4604, 4), (const, 0xb2, 4)) | (ram, 0x9b4604, 4) | (ram, 0x9b4604, 4), (const, 0xb2, 4) | inferred |
| 153 | 0x3f947c | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xb2, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xb2, 4) | inferred |
| 154 | 0x3f947c | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xb2, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xb2, 4) | inferred |
| 155 | 0x3f947c | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xb2, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xb2, 4) | inferred |
| 156 | 0x3f947c | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xb2, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xb2, 4) | inferred |
| 157 | 0x3f947c | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xb2, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xb2, 4) | inferred |
| 158 | 0x3f947c | (ram, 0x95d95c, 4) = indirect((ram, 0x95d95c, 4), (const, 0xb2, 4)) | (ram, 0x95d95c, 4) | (ram, 0x95d95c, 4), (const, 0xb2, 4) | inferred |
| 159 | 0x3f947c | (ram, 0x95d960, 4) = indirect((ram, 0x95d960, 4), (const, 0xb2, 4)) | (ram, 0x95d960, 4) | (ram, 0x95d960, 4), (const, 0xb2, 4) | inferred |
| 160 | 0x3f947c | (ram, 0xe3de70, 8) = indirect((ram, 0xe3de70, 8), (const, 0xb2, 4)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (const, 0xb2, 4) | inferred |
| 161 | 0x3f947c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xb2, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xb2, 4) | inferred |
| 162 | 0x3f947c | (unique, 0x10000095, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x10000095, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 163 | 0x3f9498 | (ram, 0x9b4600, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4600, 4) | (const, 0x0, 4) | inferred |
| 164 | 0x3f949c | (ram, 0x9b4604, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4604, 4) | (const, 0x0, 4) | inferred |
| 165 | 0x3f94a0 | (ram, 0x9b4608, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4608, 4) | (const, 0x0, 4) | inferred |
| 166 | 0x3f94a4 | (ram, 0x9b460c, 4) = copy((const, 0x0, 4)) | (ram, 0x9b460c, 4) | (const, 0x0, 4) | inferred |
| 167 | 0x3f94a8 | (ram, 0x9b4610, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4610, 4) | (const, 0x0, 4) | inferred |
| 168 | 0x3f94ac | (ram, 0x9b4614, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4614, 4) | (const, 0x1, 4) | inferred |
| 169 | 0x3f94b0 | (register, 0x4000, 8) = (ram, 0x3296f0, 8)((const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x3296f0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 170 | 0x3f94b0 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xd1, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xd1, 4) | inferred |
| 171 | 0x3f94b0 | (ram, 0x9b4604, 4) = indirect((ram, 0x9b4604, 4), (const, 0xd1, 4)) | (ram, 0x9b4604, 4) | (ram, 0x9b4604, 4), (const, 0xd1, 4) | inferred |
| 172 | 0x3f94b0 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xd1, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xd1, 4) | inferred |
| 173 | 0x3f94b0 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xd1, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xd1, 4) | inferred |
| 174 | 0x3f94b0 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xd1, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xd1, 4) | inferred |
| 175 | 0x3f94b0 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xd1, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xd1, 4) | inferred |
| 176 | 0x3f94b0 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xd1, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xd1, 4) | inferred |
| 177 | 0x3f94b0 | (ram, 0x95d95c, 4) = indirect((ram, 0x95d95c, 4), (const, 0xd1, 4)) | (ram, 0x95d95c, 4) | (ram, 0x95d95c, 4), (const, 0xd1, 4) | inferred |
| 178 | 0x3f94b0 | (ram, 0x95d960, 4) = indirect((ram, 0x95d960, 4), (const, 0xd1, 4)) | (ram, 0x95d960, 4) | (ram, 0x95d960, 4), (const, 0xd1, 4) | inferred |
| 179 | 0x3f94b0 | (ram, 0xe3de70, 8) = indirect((ram, 0xe3de70, 8), (const, 0xd1, 4)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (const, 0xd1, 4) | inferred |
| 180 | 0x3f94b0 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xd1, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xd1, 4) | inferred |
| 181 | 0x3f94bc | (ram, 0x9b4618, 8) = copy((register, 0x4000, 8)) | (ram, 0x9b4618, 8) | (register, 0x4000, 8) | inferred |
| 182 | 0x3f94c4 | return  |  | (const, 0x0, 8) | inferred |
| 183 | 0x3f94c4 | (ram, 0x9b4600, 4) = copy((ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4) | inferred |
| 184 | 0x3f94c4 | (ram, 0x9b4604, 4) = copy((ram, 0x9b4604, 4)) | (ram, 0x9b4604, 4) | (ram, 0x9b4604, 4) | inferred |
| 185 | 0x3f94c4 | (ram, 0x9b4608, 4) = copy((ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4) | inferred |
| 186 | 0x3f94c4 | (ram, 0x9b460c, 4) = copy((ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4) | inferred |
| 187 | 0x3f94c4 | (ram, 0x9b4610, 4) = copy((ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4) | inferred |
| 188 | 0x3f94c4 | (ram, 0x9b4614, 4) = copy((ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4) | inferred |
| 189 | 0x3f94c4 | (ram, 0x9b4618, 8) = copy((ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8) | inferred |
| 190 | 0x3f94c4 | (ram, 0x95d95c, 4) = copy((ram, 0x95d95c, 4)) | (ram, 0x95d95c, 4) | (ram, 0x95d95c, 4) | inferred |
| 191 | 0x3f94c4 | (ram, 0x95d960, 4) = copy((ram, 0x95d960, 4)) | (ram, 0x95d960, 4) | (ram, 0x95d960, 4) | inferred |
| 192 | 0x3f94c4 | (ram, 0xe3de70, 8) = copy((ram, 0xe3de70, 8)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8) | inferred |
| 193 | 0x3f94c4 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x3f9390\n0x3f93c4"]
    BB1["Block 1\n0x3f93c8\n0x3f93d8"]
    BB2["Block 2\n0x3f93dc\n0x3f93f0"]
    BB3["Block 3\n0x3f93f4\n0x3f9408"]
    BB4["Block 4\n0x3f940c\n0x3f941c"]
    BB5["Block 5\n0x3f9420\n0x3f9430"]
    BB6["Block 6\n0x3f9434\n0x3f9448"]
    BB7["Block 7\n0x3f944c\n0x3f945c"]
    BB8["Block 8\n0x3f9460\n0x3f94c4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3f9390 | 0x3f93c4 | 0 | 2 |
| 1 | 0x3f93c8 | 0x3f93d8 | 1 | 2 |
| 2 | 0x3f93dc | 0x3f93f0 | 1 | 2 |
| 3 | 0x3f93f4 | 0x3f9408 | 2 | 1 |
| 4 | 0x3f940c | 0x3f941c | 3 | 2 |
| 5 | 0x3f9420 | 0x3f9430 | 1 | 2 |
| 6 | 0x3f9434 | 0x3f9448 | 1 | 2 |
| 7 | 0x3f944c | 0x3f945c | 2 | 1 |
| 8 | 0x3f9460 | 0x3f94c4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x3f9390\n0x3f93c7"]
    BB1["Block 1\n0x3f93c8\n0x3f93db"]
    BB2["Block 2\n0x3f93dc\n0x3f93f3"]
    BB3["Block 3\n0x3f93f4\n0x3f940b"]
    BB4["Block 4\n0x3f940c\n0x3f941f"]
    BB5["Block 5\n0x3f9420\n0x3f9433"]
    BB6["Block 6\n0x3f9434\n0x3f944b"]
    BB7["Block 7\n0x3f944c\n0x3f945f"]
    BB8["Block 8\n0x3f9460\n0x3f94c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3f9390 | 0x3f93c7 | 14 |
| 1 | 0x3f93c8 | 0x3f93db | 5 |
| 2 | 0x3f93dc | 0x3f93f3 | 6 |
| 3 | 0x3f93f4 | 0x3f940b | 6 |
| 4 | 0x3f940c | 0x3f941f | 5 |
| 5 | 0x3f9420 | 0x3f9433 | 5 |
| 6 | 0x3f9434 | 0x3f944b | 6 |
| 7 | 0x3f944c | 0x3f945f | 5 |
| 8 | 0x3f9460 | 0x3f94c7 | 26 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327d30, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x329f00, 8) |
| call_arg | callee: (ram, 0x327d30, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x329f00, 8) |
| call_arg | callee: (ram, 0x328db0, 8) |
| call_arg | callee: (ram, 0x3f951c, 8) |
| call_arg | callee: (ram, 0x3296f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    alc_init["alc_init"]
    getenv_callee["getenv"]
    alc_init -->|"call"| getenv_callee
    strcasecmp_callee["strcasecmp"]
    alc_init -->|"call"| strcasecmp_callee
    strtol_callee["strtol"]
    alc_init -->|"call"| strtol_callee
    getenv_callee["getenv"]
    alc_init -->|"call"| getenv_callee
    strcasecmp_callee["strcasecmp"]
    alc_init -->|"call"| strcasecmp_callee
    strtol_callee["strtol"]
    alc_init -->|"call"| strtol_callee
    pthread_key_create_callee["pthread_key_create"]
    alc_init -->|"call"| pthread_key_create_callee
    InitializeCriticalSection_callee["InitializeCriticalSection"]
    alc_init -->|"call"| InitializeCriticalSection_callee
    calloc_callee["calloc"]
    alc_init -->|"call"| calloc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `getenv` | `<EXTERNAL>` | `0x327d30` | `0x3f93bc` | No | Yes | getenv |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3f93d4` | No | Yes | strcasecmp |
| `strtol` | `<EXTERNAL>` | `0x329f00` | `0x3f93e8` | No | Yes | strtol |
| `getenv` | `<EXTERNAL>` | `0x327d30` | `0x3f9414` | No | Yes | getenv |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3f942c` | No | Yes | strcasecmp |
| `strtol` | `<EXTERNAL>` | `0x329f00` | `0x3f9440` | No | Yes | strtol |
| `pthread_key_create` | `<EXTERNAL>` | `0x328db0` | `0x3f9470` | No | Yes | pthread_key_create |
| `InitializeCriticalSection` | `—` | `0x3f951c` | `0x3f947c` | No | No |  |
| `calloc` | `<EXTERNAL>` | `0x3296f0` | `0x3f94b0` | No | Yes | calloc |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x9219a8` | — | — | DATA | No | Yes |
| `0x86c328` | — | — | INDIRECTION | No | Yes |
| `0x89d920` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alc_init | — | WRITE | Yes | Yes |
