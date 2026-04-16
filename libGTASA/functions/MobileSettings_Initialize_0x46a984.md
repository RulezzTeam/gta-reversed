# Function: `Initialize`

> **Qualified Name:** `MobileSettings::Initialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46a984` |
| **Signature** | `void Initialize(void)` |
| **Return Type** | `void` |
| **Namespace** | `MobileSettings` |
| **Class** | `MobileSettings` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 168 |
| **Body Range** | `0x46a984` .. `0x46ac23` |

## Function Metadata

**Comment:**

MobileSettings.cpp:218
DWARF DIE: 2efb14
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46a984
 * Qualified namespace: MobileSettings
 * Class / struct (namespace): MobileSettings
 * Signature: void Initialize(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_SystemChip @ 0x324bb0 | (global)
 * CALLEE: OS_SystemForm @ 0x325670 | (global)
 * CALLEE: OS_SystemDevice @ 0x3203f0 | (global)
 * CALLEE: OS_ScreenGetWidth @ 0x32f290 | (global)
 * TYPE: int | int
 * TYPE: OSDefinedDevice | OSDefinedDevice
 * TYPE: OSDeviceForm | OSDeviceForm
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: OSDeviceChip | OSDeviceChip
 * TYPE: bool | bool
 */

/* MobileSettings.cpp:218
   DWARF DIE: 2efb14
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void MobileSettings::Initialize(void)

{
  long lVar1;
  char *pcVar2;
  char **ppcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  char **ppcVar8;
  uint uVar9;
  char *pcVar10;
  bool bVar11;
  OSDeviceChip OVar12;
  OSDeviceForm OVar13;
  OSDefinedDevice OVar14;
  uint uVar15;
  long lVar16;
  int iVar17;
  
                    /* Unresolved local var: int desiredResolution@[???] */
  pcVar10 = defaultName;
  lVar16 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
    uVar4 = *(undefined4 *)((long)&setupValues[0].defValue + lVar16);
    uVar5 = *(undefined4 *)((long)&setupValues[0].min + lVar16);
    lVar1 = lVar16 + 0x28;
    (&settings[0].visible)[lVar16] = true;
    *(undefined4 *)((long)&settings[0].value + lVar16) = uVar4;
    uVar4 = *(undefined4 *)((long)&setupValues[0].max + lVar16);
    uVar6 = *(undefined4 *)((long)&setupValues[0].type + lVar16);
    *(undefined4 *)((long)&settings[0].min + lVar16) = uVar5;
    *(undefined4 *)((long)&settings[0].max + lVar16) = uVar4;
    pcVar7 = *(char **)((long)&setupValues[0].name + lVar16);
    ppcVar8 = *(char ***)((long)&setupValues[0].values + lVar16);
    *(undefined4 *)((long)&settings[0].type + lVar16) = uVar6;
    pcVar2 = pcVar10;
    if (pcVar7 != (char *)0x0) {
      pcVar2 = pcVar7;
    }
    ppcVar3 = defaultValues;
    if (ppcVar8 != (char **)0x0) {
      ppcVar3 = ppcVar8;
    }
    *(char **)((long)&settings[0].name + lVar16) = pcVar2;
    *(char ***)((long)&settings[0].values + lVar16) = ppcVar3;
    lVar16 = lVar1;
  } while (lVar1 != 0x5c8);
  OVar12 = OS_SystemChip();
  switch(OVar12) {
  case OSDC_A3:
  case OSDC_A4:
    settings[0].value = 0;
    settings[1].value = 0;
    settings[5].value = 0;
    settings[2].value = 0x14;
    settings[7].value = 0;
    break;
  case OSDC_A5:
    OVar13 = OS_SystemForm();
    settings[1].value = 0x4b;
    settings[2].value = 0x41;
    if (OVar13 != OSDF_Phone) {
      settings[2].value = 0x50;
    }
    settings[0].value = 1;
    settings[5].value = 1;
    settings[7].value = 1;
    break;
  case OSDC_A5X:
    settings[0].value = 2;
    settings[1].value = 0x3c;
    settings[5].value = 1;
    goto LAB_0046ab2c;
  case OSDC_A6:
    OVar14 = OS_SystemDevice();
    bVar11 = OVar14 != OSDD_iPod5;
    settings[0].value = 1;
    if (bVar11) {
      settings[0].value = 2;
    }
    settings[1].value = 0x4b;
    if (bVar11) {
      settings[1].value = 100;
    }
    settings[2].value = 0x41;
    settings[5].value = settings[0].value;
    settings[7].value = settings[0].value;
    if (bVar11) {
      settings[2].value = 100;
    }
    break;
  case OSDC_A6X:
    settings[0].value = 3;
    settings[1].value = 0x50;
    settings[5].value = 2;
LAB_0046ab2c:
    settings[2].value = 100;
    settings[7].value = settings[5].value;
    break;
  case OSDC_A7:
  case OSDC_A8:
  case OSDC_A8X:
  case OSDC_A9:
  case OSDC_A9X:
  case OSDC_A10:
  case OSDC_UnknownApple:
    settings[0].value = 3;
    OVar13 = OS_SystemForm();
    settings[1].value = 100;
    if (OVar13 != OSDF_Phone) {
      settings[1].value = 0x50;
    }
    settings[2].value = 100;
    settings[5].value = 2;
    settings[7].value = 3;
    break;
  case OSDC_Tegra2:
    iVar17 = 16000;
    settings[1].value = 0x46;
    settings[2].value = 0x37;
    settings[5].value = 1;
    goto LAB_0046abdc;
  case OSDC_Tegra3:
    settings[1].value = 0x50;
    settings[2].value = 0x50;
    settings[5].value = 1;
    settings[7].value = 2;
    iVar17 = 48000;
    goto LAB_0046abdc;
  case OSDC_Tegra4:
  case OSDC_TegraK1:
  case OSDC_TegraX1:
    settings[1].value = 100;
    settings[2].value = 0x3c;
    settings[5].value = 2;
    settings[7].value = 3;
    iVar17 = 64000;
    goto LAB_0046abdc;
  case OSDC_AmazonFire:
    settings[0].value = 1;
    settings[1].value = 0x32;
    settings[2].value = 0x37;
    settings[5].value = settings[0].value;
    settings[7].value = settings[0].value;
    break;
  case OSDC_UnknownAndroid:
    settings[1].value = 0x46;
    settings[2].value = 0x37;
    settings[5].value = 1;
    iVar17 = 32000;
LAB_0046abdc:
    settings[0].value = 2;
                    /* Begin: lexical_block_1
                       Unresolved local var: int resPercent@[???] */
    uVar15 = OS_ScreenGetWidth();
    uVar9 = 0;
    if (uVar15 - 0x280 != 0) {
      uVar9 = iVar17 / (int)(uVar15 - 0x280);
    }
    settings[1].value = uVar9 & ((int)uVar9 >> 0x1f ^ 0xffffffffU);
    if (99 < settings[1].value) {
      settings[1].value = 100;
    }
  }
  lVar16 = 0;
  do {
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 i@[???] */
    lVar1 = lVar16 + 0x28;
    *(undefined4 *)((long)&settings[0].defaultValue + lVar16) =
         *(undefined4 *)((long)&settings[0].value + lVar16);
    lVar16 = lVar1;
  } while (lVar1 != 0x5c8);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46a984` | **COPY** | `(unique, 0x1000030e, 8)` | `(ram, 0x95df30, 8)` | Direct copy/assignment of a value |
| 1 | `0x46a9b0` | **PTRSUB** | `(register, 0x4058, 8)` | `(const, 0x0, 8), (const, 0x95df38, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x46a9b4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x46a9b8` | **COPY** | `(unique, 0x1000034e, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 4 | `0x46a9bc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000034e, 8), (unique, 0x10000356, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x46a9bc` | **MULTIEQUAL** | `(ram, 0x95df30, 8)` | `(ram, 0x95df30, 8), (ram, 0x95df30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x46a9bc` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x46a9bc` | **MULTIEQUAL** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (ram, 0x9beb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x46a9bc` | **MULTIEQUAL** | `(ram, 0x9beb98, 4)` | `(ram, 0x9beb98, 4), (ram, 0x9beb98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x46a9bc` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x46a9bc` | **MULTIEQUAL** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (ram, 0x9bec60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x46a9bc` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(const, 0x0, 8), (const, 0x95e158, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x46a9bc` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x1000006e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x46a9bc` | **INT_ADD** | `(unique, 0x10000382, 8)` | `(unique, 0x1000037a, 8), (register, 0x4040, 8)` | Integer addition |
| 14 | `0x46a9bc` | **CAST** | `(unique, 0x1000037a, 8)` | `(unique, 0x1000014e, 8)` | Type cast without changing bit representation |
| 15 | `0x46a9bc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000382, 8)` | Type cast without changing bit representation |
| 16 | `0x46a9c0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 17 | `0x46a9c0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 18 | `0x46a9c0` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(const, 0x0, 8), (const, 0x95e158, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x46a9c0` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x10000076, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x46a9c0` | **INT_ADD** | `(unique, 0x10000392, 8)` | `(unique, 0x1000038a, 8), (register, 0x4040, 8)` | Integer addition |
| 21 | `0x46a9c0` | **CAST** | `(unique, 0x1000038a, 8)` | `(unique, 0x100001de, 8)` | Type cast without changing bit representation |
| 22 | `0x46a9c0` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x10000392, 8)` | Type cast without changing bit representation |
| 23 | `0x46a9c4` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x46a9c4` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x46a9c4` | **INT_ADD** | `(unique, 0x100003a2, 8)` | `(unique, 0x1000039a, 8), (register, 0x4040, 8)` | Integer addition |
| 26 | `0x46a9c4` | **CAST** | `(unique, 0x1000039a, 8)` | `(unique, 0x10000166, 8)` | Type cast without changing bit representation |
| 27 | `0x46a9c4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100003a2, 8)` | Type cast without changing bit representation |
| 28 | `0x46a9c8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 29 | `0x46a9cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 30 | `0x46a9cc` | **INDIRECT** | `(ram, 0x95df30, 8)` | `(ram, 0x95df30, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x46a9cc` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x46a9cc` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x46a9cc` | **INDIRECT** | `(ram, 0x9beb98, 4)` | `(ram, 0x9beb98, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x46a9cc` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x46a9cc` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x46a9cc` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x46a9cc` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0x1000012e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x46a9cc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f6, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x46a9d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 40 | `0x46a9d0` | **INDIRECT** | `(ram, 0x95df30, 8)` | `(ram, 0x95df30, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x46a9d0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x46a9d0` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x46a9d0` | **INDIRECT** | `(ram, 0x9beb98, 4)` | `(ram, 0x9beb98, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x46a9d0` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x46a9d0` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x46a9d0` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x46a9d0` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x100000de, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x46a9d0` | **INT_ADD** | `(unique, 0x100003b2, 8)` | `(unique, 0x100003aa, 8), (register, 0x4040, 8)` | Integer addition |
| 49 | `0x46a9d0` | **CAST** | `(unique, 0x100003aa, 8)` | `(unique, 0x1000020e, 8)` | Type cast without changing bit representation |
| 50 | `0x46a9d0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003b2, 8)` | Type cast without changing bit representation |
| 51 | `0x46a9d4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 52 | `0x46a9d4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 53 | `0x46a9d4` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(const, 0x0, 8), (const, 0x95e158, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x46a9d4` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(const, 0x0, 8), (const, 0x95e158, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x46a9d4` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0x10000086, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x46a9d4` | **INT_ADD** | `(unique, 0x100003c2, 8)` | `(unique, 0x100003ba, 8), (register, 0x4040, 8)` | Integer addition |
| 57 | `0x46a9d4` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x10000096, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x46a9d4` | **INT_ADD** | `(unique, 0x100003d2, 8)` | `(unique, 0x100003ca, 8), (register, 0x4040, 8)` | Integer addition |
| 59 | `0x46a9d4` | **CAST** | `(unique, 0x100003ba, 8)` | `(unique, 0x10000226, 8)` | Type cast without changing bit representation |
| 60 | `0x46a9d4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100003c2, 8)` | Type cast without changing bit representation |
| 61 | `0x46a9d4` | **CAST** | `(unique, 0x100003ca, 8)` | `(unique, 0x1000023e, 8)` | Type cast without changing bit representation |
| 62 | `0x46a9d4` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x100003d2, 8)` | Type cast without changing bit representation |
| 63 | `0x46a9d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 64 | `0x46a9d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 65 | `0x46a9d8` | **INDIRECT** | `(ram, 0x95df30, 8)` | `(ram, 0x95df30, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x46a9d8` | **INDIRECT** | `(ram, 0x95df30, 8)` | `(ram, 0x95df30, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x46a9d8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x46a9d8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x46a9d8` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x46a9d8` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x46a9d8` | **INDIRECT** | `(ram, 0x9beb98, 4)` | `(ram, 0x9beb98, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x46a9d8` | **INDIRECT** | `(ram, 0x9beb98, 4)` | `(ram, 0x9beb98, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x46a9d8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x46a9d8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x46a9d8` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x46a9d8` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x46a9d8` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x46a9d8` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x46a9d8` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x1000010e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x46a9d8` | **INT_ADD** | `(unique, 0x100003e2, 8)` | `(unique, 0x100003da, 8), (register, 0x4040, 8)` | Integer addition |
| 81 | `0x46a9d8` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0x1000011e, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x46a9d8` | **INT_ADD** | `(unique, 0x100003f2, 8)` | `(unique, 0x100003ea, 8), (register, 0x4040, 8)` | Integer addition |
| 83 | `0x46a9d8` | **CAST** | `(unique, 0x100003da, 8)` | `(unique, 0x10000256, 8)` | Type cast without changing bit representation |
| 84 | `0x46a9d8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100003e2, 8)` | Type cast without changing bit representation |
| 85 | `0x46a9d8` | **CAST** | `(unique, 0x100003ea, 8)` | `(unique, 0x1000026e, 8)` | Type cast without changing bit representation |
| 86 | `0x46a9d8` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100003f2, 8)` | Type cast without changing bit representation |
| 87 | `0x46a9dc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 88 | `0x46a9dc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 89 | `0x46a9dc` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(const, 0x0, 8), (const, 0x95e158, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x46a9dc` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(const, 0x0, 8), (const, 0x95e158, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x46a9dc` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0x100000a6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x46a9dc` | **INT_ADD** | `(unique, 0x10000402, 8)` | `(unique, 0x100003fa, 8), (register, 0x4040, 8)` | Integer addition |
| 93 | `0x46a9dc` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x100000b6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x46a9dc` | **INT_ADD** | `(unique, 0x10000412, 8)` | `(unique, 0x1000040a, 8), (register, 0x4040, 8)` | Integer addition |
| 95 | `0x46a9dc` | **CAST** | `(unique, 0x100003fa, 8)` | `(unique, 0x10000286, 8)` | Type cast without changing bit representation |
| 96 | `0x46a9dc` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000402, 8)` | Type cast without changing bit representation |
| 97 | `0x46a9dc` | **CAST** | `(unique, 0x1000040a, 8)` | `(unique, 0x1000029e, 8)` | Type cast without changing bit representation |
| 98 | `0x46a9dc` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x10000412, 8)` | Type cast without changing bit representation |
| 99 | `0x46a9e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 100 | `0x46a9e0` | **INDIRECT** | `(ram, 0x95df30, 8)` | `(ram, 0x95df30, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x46a9e0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x46a9e0` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x46a9e0` | **INDIRECT** | `(ram, 0x9beb98, 4)` | `(ram, 0x9beb98, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x46a9e0` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x46a9e0` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x46a9e0` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x46a9e0` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(unique, 0x1000013e, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x46a9e0` | **INT_ADD** | `(unique, 0x10000422, 8)` | `(unique, 0x1000041a, 8), (register, 0x4040, 8)` | Integer addition |
| 109 | `0x46a9e0` | **CAST** | `(unique, 0x1000041a, 8)` | `(unique, 0x100002b6, 8)` | Type cast without changing bit representation |
| 110 | `0x46a9e0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000422, 8)` | Type cast without changing bit representation |
| 111 | `0x46a9e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 112 | `0x46a9e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x46a9e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000032e, 8), (unique, 0x10000336, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x46a9e8` | **COPY** | `(unique, 0x1000032e, 8)` | `(unique, 0x1000030e, 8)` | Direct copy/assignment of a value |
| 115 | `0x46a9e8` | **COPY** | `(unique, 0x10000336, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 116 | `0x46a9ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 117 | `0x46a9f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x46a9f0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000031e, 8), (unique, 0x10000326, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x46a9f0` | **COPY** | `(unique, 0x1000031e, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 120 | `0x46a9f0` | **COPY** | `(unique, 0x10000326, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 121 | `0x46a9f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x5c8, 8)` | Integer inequality comparison (!=) |
| 122 | `0x46a9f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 123 | `0x46a9f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 124 | `0x46a9f8` | **INDIRECT** | `(ram, 0x95df30, 8)` | `(ram, 0x95df30, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x46a9f8` | **INDIRECT** | `(ram, 0x95df30, 8)` | `(ram, 0x95df30, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x46a9f8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x46a9f8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x46a9f8` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x46a9f8` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x46a9f8` | **INDIRECT** | `(ram, 0x9beb98, 4)` | `(ram, 0x9beb98, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x46a9f8` | **INDIRECT** | `(ram, 0x9beb98, 4)` | `(ram, 0x9beb98, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x46a9f8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x46a9f8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x46a9f8` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x46a9f8` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x46a9f8` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x46a9f8` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(unique, 0x100000ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x46a9f8` | **INT_ADD** | `(unique, 0x10000432, 8)` | `(unique, 0x1000042a, 8), (register, 0x4040, 8)` | Integer addition |
| 139 | `0x46a9f8` | **CAST** | `(unique, 0x1000042a, 8)` | `(unique, 0x100002ce, 8)` | Type cast without changing bit representation |
| 140 | `0x46a9f8` | **CAST** | `(unique, 0x74100, 8)` | `(unique, 0x10000432, 8)` | Type cast without changing bit representation |
| 141 | `0x46a9fc` | **CBRANCH** | `` | `(ram, 0x46a9bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 142 | `0x46a9fc` | **COPY** | `(unique, 0x10000356, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 143 | `0x46aa00` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324bb0, 8)` | Direct function call |
| 144 | `0x46aa00` | **INDIRECT** | `(ram, 0x95df30, 8)` | `(ram, 0x95df30, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x46aa00` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x46aa00` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x46aa00` | **INDIRECT** | `(ram, 0x9beb98, 4)` | `(ram, 0x9beb98, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x46aa00` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x46aa00` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x46aa20` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 151 | `0x46aa28` | **COPY** | `(ram, 0x9beb48, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 152 | `0x46aa2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325670, 8)` | Direct function call |
| 153 | `0x46aa2c` | **INDIRECT** | `(ram, 0x95df30, 8)` | `(ram, 0x95df30, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x46aa2c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x46aa2c` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x46aa2c` | **INDIRECT** | `(ram, 0x9beb98, 4)` | `(ram, 0x9beb98, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x46aa2c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x46aa2c` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x46aa30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 160 | `0x46aa40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 161 | `0x46aa40` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x46aa40` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x50, 4)` | Direct copy/assignment of a value |
| 163 | `0x46aa40` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| 164 | `0x46aa44` | **COPY** | `(ram, 0x9beb98, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| 165 | `0x46aa48` | **COPY** | `(ram, 0x9bec10, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 166 | `0x46aa50` | **COPY** | `(ram, 0x9bec60, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 167 | `0x46aa54` | **BRANCH** | `` | `(ram, 0x46abfc, 1)` | Unconditional jump to target address |
| 168 | `0x46aa6c` | **COPY** | `(ram, 0x9beb70, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| 169 | `0x46aa70` | **COPY** | `(ram, 0x9beb98, 4)` | `(const, 0x3c, 4)` | Direct copy/assignment of a value |
| 170 | `0x46aa74` | **COPY** | `(ram, 0x9bec10, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 171 | `0x46aa78` | **COPY** | `(ram, 0x9bec60, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 172 | `0x46aa7c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xfa00, 4)` | Direct copy/assignment of a value |
| 173 | `0x46aa80` | **BRANCH** | `` | `(ram, 0x46abdc, 1)` | Unconditional jump to target address |
| 174 | `0x46aa88` | **COPY** | `(ram, 0x9beb48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 175 | `0x46aa8c` | **COPY** | `(ram, 0x9beb70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 176 | `0x46aa90` | **COPY** | `(ram, 0x9bec10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 177 | `0x46aa94` | **COPY** | `(ram, 0x9beb98, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| 178 | `0x46aa98` | **COPY** | `(ram, 0x9bec60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 179 | `0x46aa9c` | **BRANCH** | `` | `(ram, 0x46abfc, 1)` | Unconditional jump to target address |
| 180 | `0x46aaa0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325670, 8)` | Direct function call |
| 181 | `0x46aaa0` | **INDIRECT** | `(ram, 0x95df30, 8)` | `(ram, 0x95df30, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x46aaa0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x46aaa0` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x46aaa0` | **INDIRECT** | `(ram, 0x9beb98, 4)` | `(ram, 0x9beb98, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x46aaa0` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x46aaa0` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x46aaa8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 188 | `0x46aab8` | **COPY** | `(ram, 0x9beb70, 4)` | `(const, 0x4b, 4)` | Direct copy/assignment of a value |
| 189 | `0x46aabc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 190 | `0x46aabc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x46aabc` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x50, 4)` | Direct copy/assignment of a value |
| 192 | `0x46aabc` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x41, 4)` | Direct copy/assignment of a value |
| 193 | `0x46aac0` | **COPY** | `(ram, 0x9beb48, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 194 | `0x46aac4` | **COPY** | `(ram, 0x9bec10, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 195 | `0x46aacc` | **COPY** | `(ram, 0x9bec60, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 196 | `0x46aad0` | **BRANCH** | `` | `(ram, 0x46abfc, 1)` | Unconditional jump to target address |
| 197 | `0x46aad4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 198 | `0x46aad8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3c, 4)` | Direct copy/assignment of a value |
| 199 | `0x46aae0` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 200 | `0x46aae4` | **BRANCH** | `` | `(ram, 0x46ab2c, 1)` | Unconditional jump to target address |
| 201 | `0x46aae8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3203f0, 8)` | Direct function call |
| 202 | `0x46aae8` | **INDIRECT** | `(ram, 0x95df30, 8)` | `(ram, 0x95df30, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x46aae8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x46aae8` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x46aae8` | **INDIRECT** | `(ram, 0x9beb98, 4)` | `(ram, 0x9beb98, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x46aae8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x46aae8` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x46aaec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 209 | `0x46ab00` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 210 | `0x46ab00` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 211 | `0x46ab00` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x46ab00` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 213 | `0x46ab04` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 214 | `0x46ab04` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000316, 4), (unique, 0x1000031a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x46ab04` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x4b, 4)` | Direct copy/assignment of a value |
| 216 | `0x46ab04` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| 217 | `0x46ab04` | **COPY** | `(unique, 0x10000316, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 218 | `0x46ab04` | **COPY** | `(unique, 0x1000031a, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 219 | `0x46ab08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 220 | `0x46ab08` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| 221 | `0x46ab08` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x41, 4)` | Direct copy/assignment of a value |
| 222 | `0x46ab08` | **COPY** | `(unique, 0x10000362, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 223 | `0x46ab08` | **COPY** | `(unique, 0x10000372, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 224 | `0x46ab1c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 225 | `0x46ab20` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x50, 4)` | Direct copy/assignment of a value |
| 226 | `0x46ab28` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 227 | `0x46ab2c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x46ab2c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x46ab2c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x46ab34` | **COPY** | `(ram, 0x9beb98, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| 231 | `0x46ab40` | **BRANCH** | `` | `(ram, 0x46abfc, 1)` | Unconditional jump to target address |
| 232 | `0x46ab40` | **COPY** | `(unique, 0x1000036a, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 233 | `0x46ab54` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x3e80, 4)` | Direct copy/assignment of a value |
| 234 | `0x46ab5c` | **COPY** | `(ram, 0x9beb70, 4)` | `(const, 0x46, 4)` | Direct copy/assignment of a value |
| 235 | `0x46ab60` | **COPY** | `(ram, 0x9beb98, 4)` | `(const, 0x37, 4)` | Direct copy/assignment of a value |
| 236 | `0x46ab64` | **COPY** | `(ram, 0x9bec10, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 237 | `0x46ab68` | **BRANCH** | `` | `(ram, 0x46abdc, 1)` | Unconditional jump to target address |
| 238 | `0x46ab7c` | **COPY** | `(ram, 0x9beb70, 4)` | `(const, 0x50, 4)` | Direct copy/assignment of a value |
| 239 | `0x46ab80` | **COPY** | `(ram, 0x9beb98, 4)` | `(const, 0x50, 4)` | Direct copy/assignment of a value |
| 240 | `0x46ab84` | **COPY** | `(ram, 0x9bec10, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 241 | `0x46ab88` | **COPY** | `(ram, 0x9bec60, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 242 | `0x46ab8c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xbb80, 4)` | Direct copy/assignment of a value |
| 243 | `0x46ab90` | **BRANCH** | `` | `(ram, 0x46abdc, 1)` | Unconditional jump to target address |
| 244 | `0x46aba0` | **COPY** | `(ram, 0x9beb48, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 245 | `0x46aba4` | **COPY** | `(ram, 0x9beb70, 4)` | `(const, 0x32, 4)` | Direct copy/assignment of a value |
| 246 | `0x46aba8` | **COPY** | `(ram, 0x9beb98, 4)` | `(const, 0x37, 4)` | Direct copy/assignment of a value |
| 247 | `0x46aba8` | **COPY** | `(unique, 0x1000035e, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 248 | `0x46aba8` | **COPY** | `(unique, 0x1000036e, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 249 | `0x46abcc` | **COPY** | `(ram, 0x9beb70, 4)` | `(const, 0x46, 4)` | Direct copy/assignment of a value |
| 250 | `0x46abd0` | **COPY** | `(ram, 0x9beb98, 4)` | `(const, 0x37, 4)` | Direct copy/assignment of a value |
| 251 | `0x46abd4` | **COPY** | `(ram, 0x9bec10, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 252 | `0x46abd8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x7d00, 4)` | Direct copy/assignment of a value |
| 253 | `0x46abdc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 254 | `0x46abdc` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x46abdc` | **INDIRECT** | `(ram, 0x95df30, 8)` | `(ram, 0x95df30, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x46abdc` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x46abdc` | **COPY** | `(ram, 0x9beb48, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 258 | `0x46abdc` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x46abdc` | **MULTIEQUAL** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (ram, 0x9beb70, 4), (ram, 0x9beb70, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x46abdc` | **INDIRECT** | `(ram, 0x9beb98, 4)` | `(ram, 0x9beb98, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x46abdc` | **MULTIEQUAL** | `(ram, 0x9beb98, 4)` | `(ram, 0x9beb98, 4), (ram, 0x9beb98, 4), (ram, 0x9beb98, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x46abdc` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x46abdc` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x46abdc` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x46abdc` | **MULTIEQUAL** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x46abe0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x280, 4)` | Integer subtraction |
| 267 | `0x46abe4` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 268 | `0x46abe4` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 269 | `0x46abe4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 270 | `0x46abe4` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(register, 0x40a0, 4), (unique, 0x1000043a, 4)` | Signed integer division |
| 271 | `0x46abe4` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x46abe4` | **CAST** | `(unique, 0x1000043a, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 273 | `0x46abe8` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x1000043e, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 274 | `0x46abe8` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 275 | `0x46abe8` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x6bf00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 276 | `0x46abe8` | **CAST** | `(unique, 0x1000043e, 4)` | `(unique, 0x6bf00, 4)` | Type cast without changing bit representation |
| 277 | `0x46abf4` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x63, 4), (unique, 0x2b900, 4)` | Signed integer less-than (<) |
| 278 | `0x46abf4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 279 | `0x46abf4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| 280 | `0x46abfc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 281 | `0x46abfc` | **MULTIEQUAL** | `(ram, 0x95df30, 8)` | `(ram, 0x95df30, 8), (ram, 0x95df30, 8), (ram, 0x95df30, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x46abfc` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (register, 0x4040, 4), (ram, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x46abfc` | **MULTIEQUAL** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (unique, 0x3b200, 4), (register, 0x4048, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x46abfc` | **MULTIEQUAL** | `(ram, 0x9beb98, 4)` | `(ram, 0x9beb98, 4), (ram, 0x9beb98, 4), (ram, 0x9beb98, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x46abfc` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (register, 0x4058, 4), (ram, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x46abfc` | **MULTIEQUAL** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (unique, 0x1000036a, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x46abfc` | **COPY** | `(unique, 0x1000033e, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 288 | `0x46ac00` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000033e, 8), (unique, 0x10000346, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x46ac00` | **MULTIEQUAL** | `(ram, 0x95df30, 8)` | `(ram, 0x95df30, 8), (ram, 0x95df30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x46ac00` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x46ac00` | **MULTIEQUAL** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (ram, 0x9beb70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x46ac00` | **MULTIEQUAL** | `(ram, 0x9beb98, 4)` | `(ram, 0x9beb98, 4), (ram, 0x9beb98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x46ac00` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x46ac00` | **MULTIEQUAL** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (ram, 0x9bec60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x46ac04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 296 | `0x46ac04` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x46ac04` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x100000ee, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x46ac04` | **INT_ADD** | `(unique, 0x1000044a, 8)` | `(unique, 0x10000442, 8), (register, 0x4040, 8)` | Integer addition |
| 299 | `0x46ac04` | **CAST** | `(unique, 0x10000442, 8)` | `(unique, 0x100002e6, 8)` | Type cast without changing bit representation |
| 300 | `0x46ac04` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000044a, 8)` | Type cast without changing bit representation |
| 301 | `0x46ac08` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 302 | `0x46ac0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x5c8, 8)` | Integer inequality comparison (!=) |
| 303 | `0x46ac10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 304 | `0x46ac10` | **INDIRECT** | `(ram, 0x95df30, 8)` | `(ram, 0x95df30, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x46ac10` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x46ac10` | **INDIRECT** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x46ac10` | **INDIRECT** | `(ram, 0x9beb98, 4)` | `(ram, 0x9beb98, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x46ac10` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x46ac10` | **INDIRECT** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x46ac10` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x46ac10` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0x100000fe, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x46ac10` | **INT_ADD** | `(unique, 0x1000045a, 8)` | `(unique, 0x10000452, 8), (register, 0x4040, 8)` | Integer addition |
| 313 | `0x46ac10` | **CAST** | `(unique, 0x10000452, 8)` | `(unique, 0x100002fe, 8)` | Type cast without changing bit representation |
| 314 | `0x46ac10` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000045a, 8)` | Type cast without changing bit representation |
| 315 | `0x46ac14` | **CBRANCH** | `` | `(ram, 0x46ac00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 316 | `0x46ac14` | **COPY** | `(unique, 0x10000346, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 317 | `0x46ac20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 318 | `0x46ac20` | **COPY** | `(ram, 0x95df30, 8)` | `(ram, 0x95df30, 8)` | Direct copy/assignment of a value |
| 319 | `0x46ac20` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 320 | `0x46ac20` | **COPY** | `(ram, 0x9beb70, 4)` | `(ram, 0x9beb70, 4)` | Direct copy/assignment of a value |
| 321 | `0x46ac20` | **COPY** | `(ram, 0x9beb98, 4)` | `(ram, 0x9beb98, 4)` | Direct copy/assignment of a value |
| 322 | `0x46ac20` | **COPY** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4)` | Direct copy/assignment of a value |
| 323 | `0x46ac20` | **COPY** | `(ram, 0x9bec60, 4)` | `(ram, 0x9bec60, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_SDIV | Signed integer division |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar17 | (register, 0x40a0, 4) | ? | — | 243 | 901 | 658 |
| iVar17 | (register, 0x40a0, 4) | ? | — | 897 | 901 | 4 |
| iVar17 | (register, 0x40a0, 4) | ? | — | 898 | 901 | 3 |
| iVar17 | (register, 0x40a0, 4) | ? | — | 899 | 901 | 2 |
| iVar17 | (register, 0x40a0, 4) | ? | — | 900 | 901 | 1 |
| OVar14 | (register, 0x4000, 4) | ? | — | 382 | 388 | 6 |
| OVar13 | (register, 0x4000, 4) | ? | — | 274 | 280 | 6 |
| OVar13 | (register, 0x4000, 4) | ? | — | 426 | 433 | 7 |
| lVar16 | (unique, 0x1000033e, 8) | ? | — | 721 | 1148 | 427 |
| lVar16 | (unique, 0x10000346, 8) | ? | — | 721 | 1149 | 428 |
| lVar16 | (unique, 0x1000034e, 8) | ? | — | 724 | 1150 | 426 |
| lVar16 | (unique, 0x10000356, 8) | ? | — | 724 | 1151 | 427 |
| lVar16 | (register, 0x4040, 8) | ? | — | 60 | 1134 | 1074 |
| lVar16 | (register, 0x4040, 8) | ? | — | 190 | 1140 | 950 |
| uVar15 | (register, 0x4000, 4) | ? | — | 237 | 238 | 1 |
| pcVar2 | (unique, 0x3b500, 8) | ? | — | 132 | 545 | 413 |
| pcVar2 | (unique, 0x1000032e, 8) | ? | — | 545 | 1146 | 601 |
| pcVar2 | (unique, 0x10000336, 8) | ? | — | 545 | 1147 | 602 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 60 | 1151 | 1091 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 190 | 1149 | 959 |
| uVar4 | (unique, 0x47c00, 4) | ? | — | 43 | 68 | 25 |
| uVar4 | (unique, 0x47c00, 4) | ? | — | 70 | 82 | 12 |
| ppcVar3 | (unique, 0x3b500, 8) | ? | — | 134 | 543 | 409 |
| ppcVar3 | (unique, 0x1000031e, 8) | ? | — | 543 | 1144 | 601 |
| ppcVar3 | (unique, 0x10000326, 8) | ? | — | 543 | 1145 | 602 |
| pcVar10 | (unique, 0x1000030e, 8) | ? | — | 1141 | 1146 | 5 |
| uVar9 | (unique, 0x6bf00, 4) | ? | — | 248 | 1184 | 936 |
| uVar9 | (unique, 0x6bf00, 4) | ? | — | 240 | 559 | 319 |
| uVar9 | (unique, 0x6bf00, 4) | ? | — | 243 | 559 | 316 |
| OVar12 | (register, 0x4000, 4) | ? | — | 138 | 175 | 37 |
| bVar11 | (register, 0x108, 1) | ? | — | 388 | 408 | 20 |
| uVar6 | (unique, 0x48000, 4) | ? | — | 73 | 90 | 17 |
| uVar5 | (unique, 0x48000, 4) | ? | — | 46 | 80 | 34 |
| ppcVar8 | (unique, 0x48700, 8) | ? | — | 86 | 1145 | 1059 |
| pcVar7 | (unique, 0x48400, 8) | ? | — | 84 | 1147 | 1063 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar17 | (register, 0x40a0, 4) | 0x46abdc | INT_SDIV@0x46abe4 |
| lVar16 | (register, 0x4040, 8) | 0x46a9bc | INT_ADD@0x46a9bc, INT_ADD@0x46a9c0, INT_ADD@0x46a9c4, INT_ADD@0x46a9c8, PTRADD@0x46a9cc... |
| lVar16 | (register, 0x4040, 8) | 0x46ac00 | INT_ADD@0x46ac04, INT_ADD@0x46ac08, INT_ADD@0x46ac10 |
| pcVar2 | (unique, 0x3b500, 8) | 0x46a9e8 | STORE@0x46a9f8 |
| ppcVar3 | (unique, 0x3b500, 8) | 0x46a9f0 | STORE@0x46a9f8 |
| uVar9 | (unique, 0x6bf00, 4) | 0x46abe4 | CAST@0x46abe8, INT_AND@0x46abe8 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 92

## Decompiler AST

Nodes: 684 | Edges: 683

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46a984 | — |
| block_1 | BlockNode | B1 | 0x46a9bc | — |
| block_2 | BlockNode | B2 | 0x46a9e8 | — |
| block_3 | BlockNode | B3 | 0x46a9e8 | — |
| block_4 | BlockNode | B4 | 0x46a9f0 | — |
| block_5 | BlockNode | B5 | 0x46a9f0 | — |
| block_6 | BlockNode | B6 | 0x46aa00 | — |
| block_7 | BlockNode | B7 | 0x46abb8 | — |
| block_8 | BlockNode | B8 | 0x46ab94 | — |
| block_9 | BlockNode | B9 | 0x46aa58 | — |
| block_10 | BlockNode | B10 | 0x46ab6c | — |
| block_11 | BlockNode | B11 | 0x46ab44 | — |
| block_12 | BlockNode | B12 | 0x46abdc | — |
| block_13 | BlockNode | B13 | 0x46abe4 | — |
| block_14 | BlockNode | B14 | 0x46abe4 | — |
| block_15 | BlockNode | B15 | 0x46abf4 | — |
| block_16 | BlockNode | B16 | 0x46aa24 | — |
| block_17 | BlockNode | B17 | 0x46aa40 | — |
| block_18 | BlockNode | B18 | 0x46aa40 | — |
| block_19 | BlockNode | B19 | 0x46ab1c | — |
| block_20 | BlockNode | B20 | 0x46aae8 | — |
| block_21 | BlockNode | B21 | 0x46ab00 | — |
| block_22 | BlockNode | B22 | 0x46ab00 | — |
| block_23 | BlockNode | B23 | 0x46ab04 | — |
| block_24 | BlockNode | B24 | 0x46ab04 | — |
| block_25 | BlockNode | B25 | 0x46ab08 | — |
| block_26 | BlockNode | B26 | 0x46aad4 | — |
| block_27 | BlockNode | B27 | 0x46ab2c | — |
| block_28 | BlockNode | B28 | 0x46aaa0 | — |
| block_29 | BlockNode | B29 | 0x46aabc | — |
| block_30 | BlockNode | B30 | 0x46aabc | — |
| block_31 | BlockNode | B31 | 0x46aa84 | — |
| block_32 | BlockNode | B32 | 0x46abfc | — |
| block_33 | BlockNode | B33 | 0x46ac00 | — |
| block_34 | BlockNode | B34 | 0x46ac18 | — |
| stmt_0 | StmtNode | assignment | 0x46a984 | 0 |
| expr_1 | ExprNode | (unique, 0x1000030e, 8) (ram, 0x95df30, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x46a9b0 | 1 |
| expr_3 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8), (const, 0x95df38, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x46a9b4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x46a9b8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000034e, 8) (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x46a9bc | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x1000034e, 8), (unique, 0x10000356, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x46a9bc | 5 |
| expr_11 | ExprNode | (ram, 0x95df30, 8) (ram, 0x95df30, 8), (ram, 0x95df30, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x46a9bc | 6 |
| expr_13 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x46a9bc | 7 |
| expr_15 | ExprNode | (ram, 0x9beb70, 4) (ram, 0x9beb70, 4), (ram, 0x9beb70, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x46a9bc | 8 |
| expr_17 | ExprNode | (ram, 0x9beb98, 4) (ram, 0x9beb98, 4), (ram, 0x9beb98, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x46a9bc | 9 |
| expr_19 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x46a9bc | 10 |
| expr_21 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (ram, 0x9bec60, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x46a9bc | 11 |
| expr_23 | ExprNode | (unique, 0x1000006e, 8) (const, 0x0, 8), (const, 0x95e158, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x46a9bc | 12 |
| expr_25 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x1000006e, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x46a9bc | 13 |
| expr_27 | ExprNode | (unique, 0x10000382, 8) (unique, 0x1000037a, 8), (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x46a9bc | 14 |
| expr_29 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x1000014e, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x46a9bc | 15 |
| expr_31 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000382, 8) | — | — |
| stmt_32 | StmtNode | load | 0x46a9c0 | 16 |
| expr_33 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_34 | StmtNode | load | 0x46a9c0 | 17 |
| expr_35 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x46a9c0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000076, 8) (const, 0x0, 8), (const, 0x95e158, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x46a9c0 | 19 |
| expr_39 | ExprNode | (unique, 0x100001de, 8) (unique, 0x10000076, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x46a9c0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000392, 8) (unique, 0x1000038a, 8), (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x46a9c0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x100001de, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x46a9c0 | 22 |
| expr_45 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000392, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x46a9c4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000c6, 8) (const, 0x0, 8), (const, 0x9beb38, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x46a9c4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000166, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x46a9c4 | 25 |
| expr_51 | ExprNode | (unique, 0x100003a2, 8) (unique, 0x1000039a, 8), (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x46a9c4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x10000166, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x46a9c4 | 27 |
| expr_55 | ExprNode | (unique, 0x24100, 8) (unique, 0x100003a2, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x46a9c8 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_58 | StmtNode | store | 0x46a9cc | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x46a9cc | 30 |
| expr_61 | ExprNode | (ram, 0x95df30, 8) (ram, 0x95df30, 8), (const, 0x42, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x46a9cc | 31 |
| expr_63 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x42, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x46a9cc | 32 |
| expr_65 | ExprNode | (ram, 0x9beb70, 4) (ram, 0x9beb70, 4), (const, 0x42, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x46a9cc | 33 |
| expr_67 | ExprNode | (ram, 0x9beb98, 4) (ram, 0x9beb98, 4), (const, 0x42, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x46a9cc | 34 |
| expr_69 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x42, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x46a9cc | 35 |
| expr_71 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x42, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x46a9cc | 36 |
| expr_73 | ExprNode | (unique, 0x1000012e, 8) (const, 0x0, 8), (const, 0x9beb38, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x46a9cc | 37 |
| expr_75 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x1000012e, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x46a9cc | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f6, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_78 | StmtNode | store | 0x46a9d0 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x46a9d0 | 40 |
| expr_81 | ExprNode | (ram, 0x95df30, 8) (ram, 0x95df30, 8), (const, 0x44, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x46a9d0 | 41 |
| expr_83 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x44, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x46a9d0 | 42 |
| expr_85 | ExprNode | (ram, 0x9beb70, 4) (ram, 0x9beb70, 4), (const, 0x44, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x46a9d0 | 43 |
| expr_87 | ExprNode | (ram, 0x9beb98, 4) (ram, 0x9beb98, 4), (const, 0x44, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x46a9d0 | 44 |
| expr_89 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x44, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x46a9d0 | 45 |
| expr_91 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x44, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x46a9d0 | 46 |
| expr_93 | ExprNode | (unique, 0x100000de, 8) (const, 0x0, 8), (const, 0x9beb38, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x46a9d0 | 47 |
| expr_95 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x100000de, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x46a9d0 | 48 |
| expr_97 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x100003aa, 8), (register, 0x4040, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x46a9d0 | 49 |
| expr_99 | ExprNode | (unique, 0x100003aa, 8) (unique, 0x1000020e, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x46a9d0 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003b2, 8) | — | — |
| stmt_102 | StmtNode | load | 0x46a9d4 | 51 |
| expr_103 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_104 | StmtNode | load | 0x46a9d4 | 52 |
| expr_105 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x46a9d4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000086, 8) (const, 0x0, 8), (const, 0x95e158, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x46a9d4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000096, 8) (const, 0x0, 8), (const, 0x95e158, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x46a9d4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000226, 8) (unique, 0x10000086, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x46a9d4 | 56 |
| expr_113 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x100003ba, 8), (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x46a9d4 | 57 |
| expr_115 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x10000096, 8), (const, 0xc, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x46a9d4 | 58 |
| expr_117 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x100003ca, 8), (register, 0x4040, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x46a9d4 | 59 |
| expr_119 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x10000226, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x46a9d4 | 60 |
| expr_121 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003c2, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x46a9d4 | 61 |
| expr_123 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x1000023e, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x46a9d4 | 62 |
| expr_125 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100003d2, 8) | — | — |
| stmt_126 | StmtNode | store | 0x46a9d8 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48000, 4) | — | — |
| stmt_128 | StmtNode | store | 0x46a9d8 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x46a9d8 | 65 |
| expr_131 | ExprNode | (ram, 0x95df30, 8) (ram, 0x95df30, 8), (const, 0x50, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x46a9d8 | 66 |
| expr_133 | ExprNode | (ram, 0x95df30, 8) (ram, 0x95df30, 8), (const, 0x52, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x46a9d8 | 67 |
| expr_135 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x50, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x46a9d8 | 68 |
| expr_137 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x52, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x46a9d8 | 69 |
| expr_139 | ExprNode | (ram, 0x9beb70, 4) (ram, 0x9beb70, 4), (const, 0x50, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x46a9d8 | 70 |
| expr_141 | ExprNode | (ram, 0x9beb70, 4) (ram, 0x9beb70, 4), (const, 0x52, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x46a9d8 | 71 |
| expr_143 | ExprNode | (ram, 0x9beb98, 4) (ram, 0x9beb98, 4), (const, 0x50, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x46a9d8 | 72 |
| expr_145 | ExprNode | (ram, 0x9beb98, 4) (ram, 0x9beb98, 4), (const, 0x52, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x46a9d8 | 73 |
| expr_147 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x50, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x46a9d8 | 74 |
| expr_149 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x52, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x46a9d8 | 75 |
| expr_151 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x50, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x46a9d8 | 76 |
| expr_153 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x52, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x46a9d8 | 77 |
| expr_155 | ExprNode | (unique, 0x1000010e, 8) (const, 0x0, 8), (const, 0x9beb38, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x46a9d8 | 78 |
| expr_157 | ExprNode | (unique, 0x1000011e, 8) (const, 0x0, 8), (const, 0x9beb38, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x46a9d8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000256, 8) (unique, 0x1000010e, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x46a9d8 | 80 |
| expr_161 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x100003da, 8), (register, 0x4040, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x46a9d8 | 81 |
| expr_163 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x1000011e, 8), (const, 0x1c, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x46a9d8 | 82 |
| expr_165 | ExprNode | (unique, 0x100003f2, 8) (unique, 0x100003ea, 8), (register, 0x4040, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x46a9d8 | 83 |
| expr_167 | ExprNode | (unique, 0x100003da, 8) (unique, 0x10000256, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x46a9d8 | 84 |
| expr_169 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003e2, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x46a9d8 | 85 |
| expr_171 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x1000026e, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x46a9d8 | 86 |
| expr_173 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100003f2, 8) | — | — |
| stmt_174 | StmtNode | load | 0x46a9dc | 87 |
| expr_175 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_176 | StmtNode | load | 0x46a9dc | 88 |
| expr_177 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x46a9dc | 89 |
| expr_179 | ExprNode | (unique, 0x100000a6, 8) (const, 0x0, 8), (const, 0x95e158, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x46a9dc | 90 |
| expr_181 | ExprNode | (unique, 0x100000b6, 8) (const, 0x0, 8), (const, 0x95e158, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x46a9dc | 91 |
| expr_183 | ExprNode | (unique, 0x10000286, 8) (unique, 0x100000a6, 8), (const, 0x10, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x46a9dc | 92 |
| expr_185 | ExprNode | (unique, 0x10000402, 8) (unique, 0x100003fa, 8), (register, 0x4040, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x46a9dc | 93 |
| expr_187 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x100000b6, 8), (const, 0x18, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x46a9dc | 94 |
| expr_189 | ExprNode | (unique, 0x10000412, 8) (unique, 0x1000040a, 8), (register, 0x4040, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x46a9dc | 95 |
| expr_191 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x10000286, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x46a9dc | 96 |
| expr_193 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000402, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x46a9dc | 97 |
| expr_195 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x1000029e, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x46a9dc | 98 |
| expr_197 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000412, 8) | — | — |
| stmt_198 | StmtNode | store | 0x46a9e0 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x46a9e0 | 100 |
| expr_201 | ExprNode | (ram, 0x95df30, 8) (ram, 0x95df30, 8), (const, 0x5a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x46a9e0 | 101 |
| expr_203 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x5a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x46a9e0 | 102 |
| expr_205 | ExprNode | (ram, 0x9beb70, 4) (ram, 0x9beb70, 4), (const, 0x5a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x46a9e0 | 103 |
| expr_207 | ExprNode | (ram, 0x9beb98, 4) (ram, 0x9beb98, 4), (const, 0x5a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x46a9e0 | 104 |
| expr_209 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x5a, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x46a9e0 | 105 |
| expr_211 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x5a, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x46a9e0 | 106 |
| expr_213 | ExprNode | (unique, 0x1000013e, 8) (const, 0x0, 8), (const, 0x9beb38, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x46a9e0 | 107 |
| expr_215 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x1000013e, 8), (const, 0x24, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x46a9e0 | 108 |
| expr_217 | ExprNode | (unique, 0x10000422, 8) (unique, 0x1000041a, 8), (register, 0x4040, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x46a9e0 | 109 |
| expr_219 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x100002b6, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x46a9e0 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000422, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x46a9e4 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x46a9e8 | 112 |
| expr_225 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x46a9e8 | 113 |
| expr_227 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000032e, 8), (unique, 0x10000336, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x46a9e8 | 114 |
| expr_229 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x1000030e, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x46a9e8 | 115 |
| expr_231 | ExprNode | (unique, 0x10000336, 8) (unique, 0x48400, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x46a9ec | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x46a9f0 | 117 |
| expr_235 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x46a9f0 | 118 |
| expr_237 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000031e, 8), (unique, 0x10000326, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x46a9f0 | 119 |
| expr_239 | ExprNode | (unique, 0x1000031e, 8) (register, 0x4058, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x46a9f0 | 120 |
| expr_241 | ExprNode | (unique, 0x10000326, 8) (unique, 0x48700, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x46a9f4 | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x5c8, 8) | — | — |
| stmt_244 | StmtNode | store | 0x46a9f8 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x3b500, 8) | — | — |
| stmt_246 | StmtNode | store | 0x46a9f8 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x3b500, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x46a9f8 | 124 |
| expr_249 | ExprNode | (ram, 0x95df30, 8) (ram, 0x95df30, 8), (const, 0x84, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x46a9f8 | 125 |
| expr_251 | ExprNode | (ram, 0x95df30, 8) (ram, 0x95df30, 8), (const, 0x86, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x46a9f8 | 126 |
| expr_253 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x84, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x46a9f8 | 127 |
| expr_255 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x86, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x46a9f8 | 128 |
| expr_257 | ExprNode | (ram, 0x9beb70, 4) (ram, 0x9beb70, 4), (const, 0x84, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x46a9f8 | 129 |
| expr_259 | ExprNode | (ram, 0x9beb70, 4) (ram, 0x9beb70, 4), (const, 0x86, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x46a9f8 | 130 |
| expr_261 | ExprNode | (ram, 0x9beb98, 4) (ram, 0x9beb98, 4), (const, 0x84, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x46a9f8 | 131 |
| expr_263 | ExprNode | (ram, 0x9beb98, 4) (ram, 0x9beb98, 4), (const, 0x86, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x46a9f8 | 132 |
| expr_265 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x84, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x46a9f8 | 133 |
| expr_267 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x86, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x46a9f8 | 134 |
| expr_269 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x84, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x46a9f8 | 135 |
| expr_271 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x86, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x46a9f8 | 136 |
| expr_273 | ExprNode | (unique, 0x100000ce, 8) (const, 0x0, 8), (const, 0x9beb38, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x46a9f8 | 137 |
| expr_275 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x100000ce, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x46a9f8 | 138 |
| expr_277 | ExprNode | (unique, 0x10000432, 8) (unique, 0x1000042a, 8), (register, 0x4040, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x46a9f8 | 139 |
| expr_279 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x100002ce, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x46a9f8 | 140 |
| expr_281 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000432, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x46a9fc | 141 |
| expr_283 | ExprNode | None (ram, 0x46a9bc, 1), (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x46a9fc | 142 |
| expr_285 | ExprNode | (unique, 0x10000356, 8) (unique, 0x23700, 8) | — | — |
| stmt_286 | StmtNode | call | 0x46aa00 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 4) (ram, 0x324bb0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x46aa00 | 144 |
| expr_289 | ExprNode | (ram, 0x95df30, 8) (ram, 0x95df30, 8), (const, 0x8a, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x46aa00 | 145 |
| expr_291 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x8a, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x46aa00 | 146 |
| expr_293 | ExprNode | (ram, 0x9beb70, 4) (ram, 0x9beb70, 4), (const, 0x8a, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x46aa00 | 147 |
| expr_295 | ExprNode | (ram, 0x9beb98, 4) (ram, 0x9beb98, 4), (const, 0x8a, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x46aa00 | 148 |
| expr_297 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x8a, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x46aa00 | 149 |
| expr_299 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x8a, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x46aa20 | 150 |
| expr_301 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x46aa28 | 151 |
| expr_303 | ExprNode | (ram, 0x9beb48, 4) (const, 0x3, 4) | — | — |
| stmt_304 | StmtNode | call | 0x46aa2c | 152 |
| expr_305 | ExprNode | (register, 0x4000, 4) (ram, 0x325670, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x46aa2c | 153 |
| expr_307 | ExprNode | (ram, 0x95df30, 8) (ram, 0x95df30, 8), (const, 0x112, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x46aa2c | 154 |
| expr_309 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x112, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x46aa2c | 155 |
| expr_311 | ExprNode | (ram, 0x9beb70, 4) (ram, 0x9beb70, 4), (const, 0x112, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x46aa2c | 156 |
| expr_313 | ExprNode | (ram, 0x9beb98, 4) (ram, 0x9beb98, 4), (const, 0x112, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x46aa2c | 157 |
| expr_315 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x112, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x46aa2c | 158 |
| expr_317 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x112, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x46aa30 | 159 |
| expr_319 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x46aa40 | 160 |
| expr_321 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x46aa40 | 161 |
| expr_323 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x46aa40 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 4) (const, 0x50, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x46aa40 | 163 |
| expr_327 | ExprNode | (register, 0x4048, 4) (const, 0x64, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x46aa44 | 164 |
| expr_329 | ExprNode | (ram, 0x9beb98, 4) (const, 0x64, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x46aa48 | 165 |
| expr_331 | ExprNode | (ram, 0x9bec10, 4) (const, 0x2, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x46aa50 | 166 |
| expr_333 | ExprNode | (ram, 0x9bec60, 4) (const, 0x3, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x46aa54 | 167 |
| expr_335 | ExprNode | None (ram, 0x46abfc, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x46aa6c | 168 |
| expr_337 | ExprNode | (ram, 0x9beb70, 4) (const, 0x64, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x46aa70 | 169 |
| expr_339 | ExprNode | (ram, 0x9beb98, 4) (const, 0x3c, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x46aa74 | 170 |
| expr_341 | ExprNode | (ram, 0x9bec10, 4) (const, 0x2, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x46aa78 | 171 |
| expr_343 | ExprNode | (ram, 0x9bec60, 4) (const, 0x3, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x46aa7c | 172 |
| expr_345 | ExprNode | (register, 0x40a0, 4) (const, 0xfa00, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x46aa80 | 173 |
| expr_347 | ExprNode | None (ram, 0x46abdc, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x46aa88 | 174 |
| expr_349 | ExprNode | (ram, 0x9beb48, 4) (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x46aa8c | 175 |
| expr_351 | ExprNode | (ram, 0x9beb70, 4) (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x46aa90 | 176 |
| expr_353 | ExprNode | (ram, 0x9bec10, 4) (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x46aa94 | 177 |
| expr_355 | ExprNode | (ram, 0x9beb98, 4) (const, 0x14, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x46aa98 | 178 |
| expr_357 | ExprNode | (ram, 0x9bec60, 4) (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x46aa9c | 179 |
| expr_359 | ExprNode | None (ram, 0x46abfc, 1) | — | — |
| stmt_360 | StmtNode | call | 0x46aaa0 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 4) (ram, 0x325670, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x46aaa0 | 181 |
| expr_363 | ExprNode | (ram, 0x95df30, 8) (ram, 0x95df30, 8), (const, 0x1aa, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x46aaa0 | 182 |
| expr_365 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x1aa, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x46aaa0 | 183 |
| expr_367 | ExprNode | (ram, 0x9beb70, 4) (ram, 0x9beb70, 4), (const, 0x1aa, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x46aaa0 | 184 |
| expr_369 | ExprNode | (ram, 0x9beb98, 4) (ram, 0x9beb98, 4), (const, 0x1aa, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x46aaa0 | 185 |
| expr_371 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x1aa, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x46aaa0 | 186 |
| expr_373 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x1aa, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x46aaa8 | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x46aab8 | 188 |
| expr_377 | ExprNode | (ram, 0x9beb70, 4) (const, 0x4b, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x46aabc | 189 |
| expr_379 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x46aabc | 190 |
| expr_381 | ExprNode | (unique, 0x3b200, 4) (register, 0x4058, 4), (register, 0x4050, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x46aabc | 191 |
| expr_383 | ExprNode | (register, 0x4050, 4) (const, 0x50, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x46aabc | 192 |
| expr_385 | ExprNode | (register, 0x4058, 4) (const, 0x41, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x46aac0 | 193 |
| expr_387 | ExprNode | (ram, 0x9beb48, 4) (const, 0x1, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x46aac4 | 194 |
| expr_389 | ExprNode | (ram, 0x9bec10, 4) (const, 0x1, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x46aacc | 195 |
| expr_391 | ExprNode | (ram, 0x9bec60, 4) (const, 0x1, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x46aad0 | 196 |
| expr_393 | ExprNode | None (ram, 0x46abfc, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x46aad4 | 197 |
| expr_395 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x46aad8 | 198 |
| expr_397 | ExprNode | (register, 0x4048, 4) (const, 0x3c, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x46aae0 | 199 |
| expr_399 | ExprNode | (register, 0x4058, 4) (const, 0x1, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x46aae4 | 200 |
| expr_401 | ExprNode | None (ram, 0x46ab2c, 1) | — | — |
| stmt_402 | StmtNode | call | 0x46aae8 | 201 |
| expr_403 | ExprNode | (register, 0x4000, 4) (ram, 0x3203f0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x46aae8 | 202 |
| expr_405 | ExprNode | (ram, 0x95df30, 8) (ram, 0x95df30, 8), (const, 0x17e, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x46aae8 | 203 |
| expr_407 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x17e, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x46aae8 | 204 |
| expr_409 | ExprNode | (ram, 0x9beb70, 4) (ram, 0x9beb70, 4), (const, 0x17e, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x46aae8 | 205 |
| expr_411 | ExprNode | (ram, 0x9beb98, 4) (ram, 0x9beb98, 4), (const, 0x17e, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x46aae8 | 206 |
| expr_413 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x17e, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x46aae8 | 207 |
| expr_415 | ExprNode | (ram, 0x9bec60, 4) (ram, 0x9bec60, 4), (const, 0x17e, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x46aaec | 208 |
| expr_417 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x9, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x46ab00 | 209 |
| expr_419 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x46ab00 | 210 |
| expr_421 | ExprNode | (unique, 0x34700, 4) (const, 0x2, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x46ab00 | 211 |
| expr_423 | ExprNode | (unique, 0x34700, 4) (register, 0x4040, 4), (unique, 0x34700, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x46ab00 | 212 |
| expr_425 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x46ab04 | 213 |
| expr_427 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x46ab04 | 214 |
| expr_429 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000316, 4), (unique, 0x1000031a, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x46ab04 | 215 |
| expr_431 | ExprNode | (register, 0x4050, 4) (const, 0x4b, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x46ab04 | 216 |
| expr_433 | ExprNode | (register, 0x4048, 4) (const, 0x64, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x46ab04 | 217 |
| expr_435 | ExprNode | (unique, 0x10000316, 4) (register, 0x4050, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x46ab04 | 218 |
| expr_437 | ExprNode | (unique, 0x1000031a, 4) (register, 0x4048, 4) | — | — |
| stmt_438 | StmtNode | branch | 0x46ab08 | 219 |
| expr_439 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x46ab08 | 220 |
| expr_441 | ExprNode | (unique, 0x3b200, 4) (const, 0x64, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x46ab08 | 221 |
| expr_443 | ExprNode | (register, 0x4058, 4) (const, 0x41, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x46ab08 | 222 |
| expr_445 | ExprNode | (unique, 0x10000362, 4) (unique, 0x34700, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x46ab08 | 223 |
| expr_447 | ExprNode | (unique, 0x10000372, 4) (unique, 0x34700, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x46ab1c | 224 |
| expr_449 | ExprNode | (register, 0x4040, 4) (const, 0x3, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x46ab20 | 225 |
| expr_451 | ExprNode | (register, 0x4048, 4) (const, 0x50, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x46ab28 | 226 |
| expr_453 | ExprNode | (register, 0x4058, 4) (const, 0x2, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x46ab2c | 227 |
| expr_455 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x46ab2c | 228 |
| expr_457 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x46ab2c | 229 |
| expr_459 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x46ab34 | 230 |
| expr_461 | ExprNode | (ram, 0x9beb98, 4) (const, 0x64, 4) | — | — |
| stmt_462 | StmtNode | branch | 0x46ab40 | 231 |
| expr_463 | ExprNode | None (ram, 0x46abfc, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46a984 | (unique, 0x1000030e, 8) = copy((ram, 0x95df30, 8)) | (unique, 0x1000030e, 8) | (ram, 0x95df30, 8) | inferred |
| 1 | 0x46a9b0 | (register, 0x4058, 8) = ptrsub((const, 0x0, 8), (const, 0x95df38, 8)) | (register, 0x4058, 8) | (const, 0x0, 8), (const, 0x95df38, 8) | inferred |
| 2 | 0x46a9b4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x46a9b8 | (unique, 0x1000034e, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000034e, 8) | (register, 0x4040, 8) | inferred |
| 4 | 0x46a9bc | (register, 0x4040, 8) = phi((unique, 0x1000034e, 8), (unique, 0x10000356, 8)) | (register, 0x4040, 8) | (unique, 0x1000034e, 8), (unique, 0x10000356, 8) | inferred |
| 5 | 0x46a9bc | (ram, 0x95df30, 8) = phi((ram, 0x95df30, 8), (ram, 0x95df30, 8)) | (ram, 0x95df30, 8) | (ram, 0x95df30, 8), (ram, 0x95df30, 8) | inferred |
| 6 | 0x46a9bc | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 7 | 0x46a9bc | (ram, 0x9beb70, 4) = phi((ram, 0x9beb70, 4), (ram, 0x9beb70, 4)) | (ram, 0x9beb70, 4) | (ram, 0x9beb70, 4), (ram, 0x9beb70, 4) | inferred |
| 8 | 0x46a9bc | (ram, 0x9beb98, 4) = phi((ram, 0x9beb98, 4), (ram, 0x9beb98, 4)) | (ram, 0x9beb98, 4) | (ram, 0x9beb98, 4), (ram, 0x9beb98, 4) | inferred |
| 9 | 0x46a9bc | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 10 | 0x46a9bc | (ram, 0x9bec60, 4) = phi((ram, 0x9bec60, 4), (ram, 0x9bec60, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (ram, 0x9bec60, 4) | inferred |
| 11 | 0x46a9bc | (unique, 0x1000006e, 8) = ptrsub((const, 0x0, 8), (const, 0x95e158, 8)) | (unique, 0x1000006e, 8) | (const, 0x0, 8), (const, 0x95e158, 8) | inferred |
| 12 | 0x46a9bc | (unique, 0x1000014e, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0x1000006e, 8), (const, 0x0, 8) | inferred |
| 13 | 0x46a9bc | (unique, 0x10000382, 8) = (unique, 0x1000037a, 8) + (register, 0x4040, 8) | (unique, 0x10000382, 8) | (unique, 0x1000037a, 8), (register, 0x4040, 8) | exact |
| 14 | 0x46a9bc | (unique, 0x1000037a, 8) = cast((unique, 0x1000014e, 8)) | (unique, 0x1000037a, 8) | (unique, 0x1000014e, 8) | inferred |
| 15 | 0x46a9bc | (unique, 0x24100, 8) = cast((unique, 0x10000382, 8)) | (unique, 0x24100, 8) | (unique, 0x10000382, 8) | inferred |
| 16 | 0x46a9c0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 17 | 0x46a9c0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 18 | 0x46a9c0 | (unique, 0x10000076, 8) = ptrsub((const, 0x0, 8), (const, 0x95e158, 8)) | (unique, 0x10000076, 8) | (const, 0x0, 8), (const, 0x95e158, 8) | inferred |
| 19 | 0x46a9c0 | (unique, 0x100001de, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x4, 8)) | (unique, 0x100001de, 8) | (unique, 0x10000076, 8), (const, 0x4, 8) | inferred |
| 20 | 0x46a9c0 | (unique, 0x10000392, 8) = (unique, 0x1000038a, 8) + (register, 0x4040, 8) | (unique, 0x10000392, 8) | (unique, 0x1000038a, 8), (register, 0x4040, 8) | exact |
| 21 | 0x46a9c0 | (unique, 0x1000038a, 8) = cast((unique, 0x100001de, 8)) | (unique, 0x1000038a, 8) | (unique, 0x100001de, 8) | inferred |
| 22 | 0x46a9c0 | (unique, 0x47f00, 8) = cast((unique, 0x10000392, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000392, 8) | inferred |
| 23 | 0x46a9c4 | (unique, 0x100000c6, 8) = ptrsub((const, 0x0, 8), (const, 0x9beb38, 8)) | (unique, 0x100000c6, 8) | (const, 0x0, 8), (const, 0x9beb38, 8) | inferred |
| 24 | 0x46a9c4 | (unique, 0x10000166, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 25 | 0x46a9c4 | (unique, 0x100003a2, 8) = (unique, 0x1000039a, 8) + (register, 0x4040, 8) | (unique, 0x100003a2, 8) | (unique, 0x1000039a, 8), (register, 0x4040, 8) | exact |
| 26 | 0x46a9c4 | (unique, 0x1000039a, 8) = cast((unique, 0x10000166, 8)) | (unique, 0x1000039a, 8) | (unique, 0x10000166, 8) | inferred |
| 27 | 0x46a9c4 | (unique, 0x24100, 8) = cast((unique, 0x100003a2, 8)) | (unique, 0x24100, 8) | (unique, 0x100003a2, 8) | inferred |
| 28 | 0x46a9c8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 29 | 0x46a9cc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 30 | 0x46a9cc | (ram, 0x95df30, 8) = indirect((ram, 0x95df30, 8), (const, 0x42, 4)) | (ram, 0x95df30, 8) | (ram, 0x95df30, 8), (const, 0x42, 4) | inferred |
| 31 | 0x46a9cc | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x42, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x42, 4) | inferred |
| 32 | 0x46a9cc | (ram, 0x9beb70, 4) = indirect((ram, 0x9beb70, 4), (const, 0x42, 4)) | (ram, 0x9beb70, 4) | (ram, 0x9beb70, 4), (const, 0x42, 4) | inferred |
| 33 | 0x46a9cc | (ram, 0x9beb98, 4) = indirect((ram, 0x9beb98, 4), (const, 0x42, 4)) | (ram, 0x9beb98, 4) | (ram, 0x9beb98, 4), (const, 0x42, 4) | inferred |
| 34 | 0x46a9cc | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x42, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x42, 4) | inferred |
| 35 | 0x46a9cc | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x42, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x42, 4) | inferred |
| 36 | 0x46a9cc | (unique, 0x1000012e, 8) = ptrsub((const, 0x0, 8), (const, 0x9beb38, 8)) | (unique, 0x1000012e, 8) | (const, 0x0, 8), (const, 0x9beb38, 8) | inferred |
| 37 | 0x46a9cc | (unique, 0x100001f6, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x20, 8)) | (unique, 0x100001f6, 8) | (unique, 0x1000012e, 8), (const, 0x20, 8) | inferred |
| 38 | 0x46a9cc | (unique, 0xbc00, 8) = ptradd((unique, 0x100001f6, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f6, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 39 | 0x46a9d0 | *((unique, 0xc000, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | exact |
| 40 | 0x46a9d0 | (ram, 0x95df30, 8) = indirect((ram, 0x95df30, 8), (const, 0x44, 4)) | (ram, 0x95df30, 8) | (ram, 0x95df30, 8), (const, 0x44, 4) | inferred |
| 41 | 0x46a9d0 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x44, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x44, 4) | inferred |
| 42 | 0x46a9d0 | (ram, 0x9beb70, 4) = indirect((ram, 0x9beb70, 4), (const, 0x44, 4)) | (ram, 0x9beb70, 4) | (ram, 0x9beb70, 4), (const, 0x44, 4) | inferred |
| 43 | 0x46a9d0 | (ram, 0x9beb98, 4) = indirect((ram, 0x9beb98, 4), (const, 0x44, 4)) | (ram, 0x9beb98, 4) | (ram, 0x9beb98, 4), (const, 0x44, 4) | inferred |
| 44 | 0x46a9d0 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x44, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x44, 4) | inferred |
| 45 | 0x46a9d0 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x44, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x44, 4) | inferred |
| 46 | 0x46a9d0 | (unique, 0x100000de, 8) = ptrsub((const, 0x0, 8), (const, 0x9beb38, 8)) | (unique, 0x100000de, 8) | (const, 0x0, 8), (const, 0x9beb38, 8) | inferred |
| 47 | 0x46a9d0 | (unique, 0x1000020e, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x10, 8)) | (unique, 0x1000020e, 8) | (unique, 0x100000de, 8), (const, 0x10, 8) | inferred |
| 48 | 0x46a9d0 | (unique, 0x100003b2, 8) = (unique, 0x100003aa, 8) + (register, 0x4040, 8) | (unique, 0x100003b2, 8) | (unique, 0x100003aa, 8), (register, 0x4040, 8) | exact |
| 49 | 0x46a9d0 | (unique, 0x100003aa, 8) = cast((unique, 0x1000020e, 8)) | (unique, 0x100003aa, 8) | (unique, 0x1000020e, 8) | inferred |
| 50 | 0x46a9d0 | (unique, 0xc000, 8) = cast((unique, 0x100003b2, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b2, 8) | inferred |
| 51 | 0x46a9d4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 52 | 0x46a9d4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 53 | 0x46a9d4 | (unique, 0x10000086, 8) = ptrsub((const, 0x0, 8), (const, 0x95e158, 8)) | (unique, 0x10000086, 8) | (const, 0x0, 8), (const, 0x95e158, 8) | inferred |
| 54 | 0x46a9d4 | (unique, 0x10000096, 8) = ptrsub((const, 0x0, 8), (const, 0x95e158, 8)) | (unique, 0x10000096, 8) | (const, 0x0, 8), (const, 0x95e158, 8) | inferred |
| 55 | 0x46a9d4 | (unique, 0x10000226, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x8, 8)) | (unique, 0x10000226, 8) | (unique, 0x10000086, 8), (const, 0x8, 8) | inferred |
| 56 | 0x46a9d4 | (unique, 0x100003c2, 8) = (unique, 0x100003ba, 8) + (register, 0x4040, 8) | (unique, 0x100003c2, 8) | (unique, 0x100003ba, 8), (register, 0x4040, 8) | exact |
| 57 | 0x46a9d4 | (unique, 0x1000023e, 8) = ptrsub((unique, 0x10000096, 8), (const, 0xc, 8)) | (unique, 0x1000023e, 8) | (unique, 0x10000096, 8), (const, 0xc, 8) | inferred |
| 58 | 0x46a9d4 | (unique, 0x100003d2, 8) = (unique, 0x100003ca, 8) + (register, 0x4040, 8) | (unique, 0x100003d2, 8) | (unique, 0x100003ca, 8), (register, 0x4040, 8) | exact |
| 59 | 0x46a9d4 | (unique, 0x100003ba, 8) = cast((unique, 0x10000226, 8)) | (unique, 0x100003ba, 8) | (unique, 0x10000226, 8) | inferred |
| 60 | 0x46a9d4 | (unique, 0xef00, 8) = cast((unique, 0x100003c2, 8)) | (unique, 0xef00, 8) | (unique, 0x100003c2, 8) | inferred |
| 61 | 0x46a9d4 | (unique, 0x100003ca, 8) = cast((unique, 0x1000023e, 8)) | (unique, 0x100003ca, 8) | (unique, 0x1000023e, 8) | inferred |
| 62 | 0x46a9d4 | (unique, 0x47f00, 8) = cast((unique, 0x100003d2, 8)) | (unique, 0x47f00, 8) | (unique, 0x100003d2, 8) | inferred |
| 63 | 0x46a9d8 | *((unique, 0xef00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48000, 4) | exact |
| 64 | 0x46a9d8 | *((unique, 0x73e00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4) | exact |
| 65 | 0x46a9d8 | (ram, 0x95df30, 8) = indirect((ram, 0x95df30, 8), (const, 0x50, 4)) | (ram, 0x95df30, 8) | (ram, 0x95df30, 8), (const, 0x50, 4) | inferred |
| 66 | 0x46a9d8 | (ram, 0x95df30, 8) = indirect((ram, 0x95df30, 8), (const, 0x52, 4)) | (ram, 0x95df30, 8) | (ram, 0x95df30, 8), (const, 0x52, 4) | inferred |
| 67 | 0x46a9d8 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x50, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x50, 4) | inferred |
| 68 | 0x46a9d8 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x52, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x52, 4) | inferred |
| 69 | 0x46a9d8 | (ram, 0x9beb70, 4) = indirect((ram, 0x9beb70, 4), (const, 0x50, 4)) | (ram, 0x9beb70, 4) | (ram, 0x9beb70, 4), (const, 0x50, 4) | inferred |
| 70 | 0x46a9d8 | (ram, 0x9beb70, 4) = indirect((ram, 0x9beb70, 4), (const, 0x52, 4)) | (ram, 0x9beb70, 4) | (ram, 0x9beb70, 4), (const, 0x52, 4) | inferred |
| 71 | 0x46a9d8 | (ram, 0x9beb98, 4) = indirect((ram, 0x9beb98, 4), (const, 0x50, 4)) | (ram, 0x9beb98, 4) | (ram, 0x9beb98, 4), (const, 0x50, 4) | inferred |
| 72 | 0x46a9d8 | (ram, 0x9beb98, 4) = indirect((ram, 0x9beb98, 4), (const, 0x52, 4)) | (ram, 0x9beb98, 4) | (ram, 0x9beb98, 4), (const, 0x52, 4) | inferred |
| 73 | 0x46a9d8 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x50, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x50, 4) | inferred |
| 74 | 0x46a9d8 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x52, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x52, 4) | inferred |
| 75 | 0x46a9d8 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x50, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x50, 4) | inferred |
| 76 | 0x46a9d8 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x52, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x52, 4) | inferred |
| 77 | 0x46a9d8 | (unique, 0x1000010e, 8) = ptrsub((const, 0x0, 8), (const, 0x9beb38, 8)) | (unique, 0x1000010e, 8) | (const, 0x0, 8), (const, 0x9beb38, 8) | inferred |
| 78 | 0x46a9d8 | (unique, 0x1000011e, 8) = ptrsub((const, 0x0, 8), (const, 0x9beb38, 8)) | (unique, 0x1000011e, 8) | (const, 0x0, 8), (const, 0x9beb38, 8) | inferred |
| 79 | 0x46a9d8 | (unique, 0x10000256, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x18, 8)) | (unique, 0x10000256, 8) | (unique, 0x1000010e, 8), (const, 0x18, 8) | inferred |
| 80 | 0x46a9d8 | (unique, 0x100003e2, 8) = (unique, 0x100003da, 8) + (register, 0x4040, 8) | (unique, 0x100003e2, 8) | (unique, 0x100003da, 8), (register, 0x4040, 8) | exact |
| 81 | 0x46a9d8 | (unique, 0x1000026e, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x1c, 8)) | (unique, 0x1000026e, 8) | (unique, 0x1000011e, 8), (const, 0x1c, 8) | inferred |
| 82 | 0x46a9d8 | (unique, 0x100003f2, 8) = (unique, 0x100003ea, 8) + (register, 0x4040, 8) | (unique, 0x100003f2, 8) | (unique, 0x100003ea, 8), (register, 0x4040, 8) | exact |
| 83 | 0x46a9d8 | (unique, 0x100003da, 8) = cast((unique, 0x10000256, 8)) | (unique, 0x100003da, 8) | (unique, 0x10000256, 8) | inferred |
| 84 | 0x46a9d8 | (unique, 0xef00, 8) = cast((unique, 0x100003e2, 8)) | (unique, 0xef00, 8) | (unique, 0x100003e2, 8) | inferred |
| 85 | 0x46a9d8 | (unique, 0x100003ea, 8) = cast((unique, 0x1000026e, 8)) | (unique, 0x100003ea, 8) | (unique, 0x1000026e, 8) | inferred |
| 86 | 0x46a9d8 | (unique, 0x73e00, 8) = cast((unique, 0x100003f2, 8)) | (unique, 0x73e00, 8) | (unique, 0x100003f2, 8) | inferred |
| 87 | 0x46a9dc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 88 | 0x46a9dc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 89 | 0x46a9dc | (unique, 0x100000a6, 8) = ptrsub((const, 0x0, 8), (const, 0x95e158, 8)) | (unique, 0x100000a6, 8) | (const, 0x0, 8), (const, 0x95e158, 8) | inferred |
| 90 | 0x46a9dc | (unique, 0x100000b6, 8) = ptrsub((const, 0x0, 8), (const, 0x95e158, 8)) | (unique, 0x100000b6, 8) | (const, 0x0, 8), (const, 0x95e158, 8) | inferred |
| 91 | 0x46a9dc | (unique, 0x10000286, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x10, 8)) | (unique, 0x10000286, 8) | (unique, 0x100000a6, 8), (const, 0x10, 8) | inferred |
| 92 | 0x46a9dc | (unique, 0x10000402, 8) = (unique, 0x100003fa, 8) + (register, 0x4040, 8) | (unique, 0x10000402, 8) | (unique, 0x100003fa, 8), (register, 0x4040, 8) | exact |
| 93 | 0x46a9dc | (unique, 0x1000029e, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x18, 8)) | (unique, 0x1000029e, 8) | (unique, 0x100000b6, 8), (const, 0x18, 8) | inferred |
| 94 | 0x46a9dc | (unique, 0x10000412, 8) = (unique, 0x1000040a, 8) + (register, 0x4040, 8) | (unique, 0x10000412, 8) | (unique, 0x1000040a, 8), (register, 0x4040, 8) | exact |
| 95 | 0x46a9dc | (unique, 0x100003fa, 8) = cast((unique, 0x10000286, 8)) | (unique, 0x100003fa, 8) | (unique, 0x10000286, 8) | inferred |
| 96 | 0x46a9dc | (unique, 0xef00, 8) = cast((unique, 0x10000402, 8)) | (unique, 0xef00, 8) | (unique, 0x10000402, 8) | inferred |
| 97 | 0x46a9dc | (unique, 0x1000040a, 8) = cast((unique, 0x1000029e, 8)) | (unique, 0x1000040a, 8) | (unique, 0x1000029e, 8) | inferred |
| 98 | 0x46a9dc | (unique, 0x48500, 8) = cast((unique, 0x10000412, 8)) | (unique, 0x48500, 8) | (unique, 0x10000412, 8) | inferred |
| 99 | 0x46a9e0 | *((unique, 0xc000, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | exact |
| 100 | 0x46a9e0 | (ram, 0x95df30, 8) = indirect((ram, 0x95df30, 8), (const, 0x5a, 4)) | (ram, 0x95df30, 8) | (ram, 0x95df30, 8), (const, 0x5a, 4) | inferred |
| 101 | 0x46a9e0 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x5a, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x5a, 4) | inferred |
| 102 | 0x46a9e0 | (ram, 0x9beb70, 4) = indirect((ram, 0x9beb70, 4), (const, 0x5a, 4)) | (ram, 0x9beb70, 4) | (ram, 0x9beb70, 4), (const, 0x5a, 4) | inferred |
| 103 | 0x46a9e0 | (ram, 0x9beb98, 4) = indirect((ram, 0x9beb98, 4), (const, 0x5a, 4)) | (ram, 0x9beb98, 4) | (ram, 0x9beb98, 4), (const, 0x5a, 4) | inferred |
| 104 | 0x46a9e0 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x5a, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x5a, 4) | inferred |
| 105 | 0x46a9e0 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x5a, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x5a, 4) | inferred |
| 106 | 0x46a9e0 | (unique, 0x1000013e, 8) = ptrsub((const, 0x0, 8), (const, 0x9beb38, 8)) | (unique, 0x1000013e, 8) | (const, 0x0, 8), (const, 0x9beb38, 8) | inferred |
| 107 | 0x46a9e0 | (unique, 0x100002b6, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x24, 8)) | (unique, 0x100002b6, 8) | (unique, 0x1000013e, 8), (const, 0x24, 8) | inferred |
| 108 | 0x46a9e0 | (unique, 0x10000422, 8) = (unique, 0x1000041a, 8) + (register, 0x4040, 8) | (unique, 0x10000422, 8) | (unique, 0x1000041a, 8), (register, 0x4040, 8) | exact |
| 109 | 0x46a9e0 | (unique, 0x1000041a, 8) = cast((unique, 0x100002b6, 8)) | (unique, 0x1000041a, 8) | (unique, 0x100002b6, 8) | inferred |
| 110 | 0x46a9e0 | (unique, 0xc000, 8) = cast((unique, 0x10000422, 8)) | (unique, 0xc000, 8) | (unique, 0x10000422, 8) | inferred |
| 111 | 0x46a9e4 | (register, 0x108, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 112 | 0x46a9e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 113 | 0x46a9e8 | (unique, 0x3b500, 8) = phi((unique, 0x1000032e, 8), (unique, 0x10000336, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000032e, 8), (unique, 0x10000336, 8) | inferred |
| 114 | 0x46a9e8 | (unique, 0x1000032e, 8) = copy((unique, 0x1000030e, 8)) | (unique, 0x1000032e, 8) | (unique, 0x1000030e, 8) | inferred |
| 115 | 0x46a9e8 | (unique, 0x10000336, 8) = copy((unique, 0x48400, 8)) | (unique, 0x10000336, 8) | (unique, 0x48400, 8) | inferred |
| 116 | 0x46a9ec | (register, 0x108, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 117 | 0x46a9f0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 118 | 0x46a9f0 | (unique, 0x3b500, 8) = phi((unique, 0x1000031e, 8), (unique, 0x10000326, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000031e, 8), (unique, 0x10000326, 8) | inferred |
| 119 | 0x46a9f0 | (unique, 0x1000031e, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000031e, 8) | (register, 0x4058, 8) | inferred |
| 120 | 0x46a9f0 | (unique, 0x10000326, 8) = copy((unique, 0x48700, 8)) | (unique, 0x10000326, 8) | (unique, 0x48700, 8) | inferred |
| 121 | 0x46a9f4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x5c8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x5c8, 8) | inferred |
| 122 | 0x46a9f8 | *((unique, 0x24100, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x3b500, 8) | exact |
| 123 | 0x46a9f8 | *((unique, 0x74100, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x3b500, 8) | exact |
| 124 | 0x46a9f8 | (ram, 0x95df30, 8) = indirect((ram, 0x95df30, 8), (const, 0x84, 4)) | (ram, 0x95df30, 8) | (ram, 0x95df30, 8), (const, 0x84, 4) | inferred |
| 125 | 0x46a9f8 | (ram, 0x95df30, 8) = indirect((ram, 0x95df30, 8), (const, 0x86, 4)) | (ram, 0x95df30, 8) | (ram, 0x95df30, 8), (const, 0x86, 4) | inferred |
| 126 | 0x46a9f8 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x84, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x84, 4) | inferred |
| 127 | 0x46a9f8 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x86, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x86, 4) | inferred |
| 128 | 0x46a9f8 | (ram, 0x9beb70, 4) = indirect((ram, 0x9beb70, 4), (const, 0x84, 4)) | (ram, 0x9beb70, 4) | (ram, 0x9beb70, 4), (const, 0x84, 4) | inferred |
| 129 | 0x46a9f8 | (ram, 0x9beb70, 4) = indirect((ram, 0x9beb70, 4), (const, 0x86, 4)) | (ram, 0x9beb70, 4) | (ram, 0x9beb70, 4), (const, 0x86, 4) | inferred |
| 130 | 0x46a9f8 | (ram, 0x9beb98, 4) = indirect((ram, 0x9beb98, 4), (const, 0x84, 4)) | (ram, 0x9beb98, 4) | (ram, 0x9beb98, 4), (const, 0x84, 4) | inferred |
| 131 | 0x46a9f8 | (ram, 0x9beb98, 4) = indirect((ram, 0x9beb98, 4), (const, 0x86, 4)) | (ram, 0x9beb98, 4) | (ram, 0x9beb98, 4), (const, 0x86, 4) | inferred |
| 132 | 0x46a9f8 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x84, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x84, 4) | inferred |
| 133 | 0x46a9f8 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x86, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x86, 4) | inferred |
| 134 | 0x46a9f8 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x84, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x84, 4) | inferred |
| 135 | 0x46a9f8 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x86, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x86, 4) | inferred |
| 136 | 0x46a9f8 | (unique, 0x100000ce, 8) = ptrsub((const, 0x0, 8), (const, 0x9beb38, 8)) | (unique, 0x100000ce, 8) | (const, 0x0, 8), (const, 0x9beb38, 8) | inferred |
| 137 | 0x46a9f8 | (unique, 0x100002ce, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x8, 8)) | (unique, 0x100002ce, 8) | (unique, 0x100000ce, 8), (const, 0x8, 8) | inferred |
| 138 | 0x46a9f8 | (unique, 0x10000432, 8) = (unique, 0x1000042a, 8) + (register, 0x4040, 8) | (unique, 0x10000432, 8) | (unique, 0x1000042a, 8), (register, 0x4040, 8) | exact |
| 139 | 0x46a9f8 | (unique, 0x1000042a, 8) = cast((unique, 0x100002ce, 8)) | (unique, 0x1000042a, 8) | (unique, 0x100002ce, 8) | inferred |
| 140 | 0x46a9f8 | (unique, 0x74100, 8) = cast((unique, 0x10000432, 8)) | (unique, 0x74100, 8) | (unique, 0x10000432, 8) | inferred |
| 141 | 0x46a9fc | if ((register, 0x108, 1)) goto (ram, 0x46a9bc, 1) |  | (ram, 0x46a9bc, 1), (register, 0x108, 1) | inferred |
| 142 | 0x46a9fc | (unique, 0x10000356, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000356, 8) | (unique, 0x23700, 8) | inferred |
| 143 | 0x46aa00 | (register, 0x4000, 4) = (ram, 0x324bb0, 8)() | (register, 0x4000, 4) | (ram, 0x324bb0, 8) | inferred |
| 144 | 0x46aa00 | (ram, 0x95df30, 8) = indirect((ram, 0x95df30, 8), (const, 0x8a, 4)) | (ram, 0x95df30, 8) | (ram, 0x95df30, 8), (const, 0x8a, 4) | inferred |
| 145 | 0x46aa00 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x8a, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x8a, 4) | inferred |
| 146 | 0x46aa00 | (ram, 0x9beb70, 4) = indirect((ram, 0x9beb70, 4), (const, 0x8a, 4)) | (ram, 0x9beb70, 4) | (ram, 0x9beb70, 4), (const, 0x8a, 4) | inferred |
| 147 | 0x46aa00 | (ram, 0x9beb98, 4) = indirect((ram, 0x9beb98, 4), (const, 0x8a, 4)) | (ram, 0x9beb98, 4) | (ram, 0x9beb98, 4), (const, 0x8a, 4) | inferred |
| 148 | 0x46aa00 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x8a, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x8a, 4) | inferred |
| 149 | 0x46aa00 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x8a, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x8a, 4) | inferred |
| 150 | 0x46aa20 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 151 | 0x46aa28 | (ram, 0x9beb48, 4) = copy((const, 0x3, 4)) | (ram, 0x9beb48, 4) | (const, 0x3, 4) | inferred |
| 152 | 0x46aa2c | (register, 0x4000, 4) = (ram, 0x325670, 8)() | (register, 0x4000, 4) | (ram, 0x325670, 8) | inferred |
| 153 | 0x46aa2c | (ram, 0x95df30, 8) = indirect((ram, 0x95df30, 8), (const, 0x112, 4)) | (ram, 0x95df30, 8) | (ram, 0x95df30, 8), (const, 0x112, 4) | inferred |
| 154 | 0x46aa2c | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x112, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x112, 4) | inferred |
| 155 | 0x46aa2c | (ram, 0x9beb70, 4) = indirect((ram, 0x9beb70, 4), (const, 0x112, 4)) | (ram, 0x9beb70, 4) | (ram, 0x9beb70, 4), (const, 0x112, 4) | inferred |
| 156 | 0x46aa2c | (ram, 0x9beb98, 4) = indirect((ram, 0x9beb98, 4), (const, 0x112, 4)) | (ram, 0x9beb98, 4) | (ram, 0x9beb98, 4), (const, 0x112, 4) | inferred |
| 157 | 0x46aa2c | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x112, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x112, 4) | inferred |
| 158 | 0x46aa2c | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x112, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x112, 4) | inferred |
| 159 | 0x46aa30 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 160 | 0x46aa40 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 161 | 0x46aa40 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 162 | 0x46aa40 | (register, 0x4040, 4) = copy((const, 0x50, 4)) | (register, 0x4040, 4) | (const, 0x50, 4) | inferred |
| 163 | 0x46aa40 | (register, 0x4048, 4) = copy((const, 0x64, 4)) | (register, 0x4048, 4) | (const, 0x64, 4) | inferred |
| 164 | 0x46aa44 | (ram, 0x9beb98, 4) = copy((const, 0x64, 4)) | (ram, 0x9beb98, 4) | (const, 0x64, 4) | inferred |
| 165 | 0x46aa48 | (ram, 0x9bec10, 4) = copy((const, 0x2, 4)) | (ram, 0x9bec10, 4) | (const, 0x2, 4) | inferred |
| 166 | 0x46aa50 | (ram, 0x9bec60, 4) = copy((const, 0x3, 4)) | (ram, 0x9bec60, 4) | (const, 0x3, 4) | inferred |
| 167 | 0x46aa54 | branch((ram, 0x46abfc, 1)) |  | (ram, 0x46abfc, 1) | inferred |
| 168 | 0x46aa6c | (ram, 0x9beb70, 4) = copy((const, 0x64, 4)) | (ram, 0x9beb70, 4) | (const, 0x64, 4) | inferred |
| 169 | 0x46aa70 | (ram, 0x9beb98, 4) = copy((const, 0x3c, 4)) | (ram, 0x9beb98, 4) | (const, 0x3c, 4) | inferred |
| 170 | 0x46aa74 | (ram, 0x9bec10, 4) = copy((const, 0x2, 4)) | (ram, 0x9bec10, 4) | (const, 0x2, 4) | inferred |
| 171 | 0x46aa78 | (ram, 0x9bec60, 4) = copy((const, 0x3, 4)) | (ram, 0x9bec60, 4) | (const, 0x3, 4) | inferred |
| 172 | 0x46aa7c | (register, 0x40a0, 4) = copy((const, 0xfa00, 4)) | (register, 0x40a0, 4) | (const, 0xfa00, 4) | inferred |
| 173 | 0x46aa80 | branch((ram, 0x46abdc, 1)) |  | (ram, 0x46abdc, 1) | inferred |
| 174 | 0x46aa88 | (ram, 0x9beb48, 4) = copy((const, 0x0, 4)) | (ram, 0x9beb48, 4) | (const, 0x0, 4) | inferred |
| 175 | 0x46aa8c | (ram, 0x9beb70, 4) = copy((const, 0x0, 4)) | (ram, 0x9beb70, 4) | (const, 0x0, 4) | inferred |
| 176 | 0x46aa90 | (ram, 0x9bec10, 4) = copy((const, 0x0, 4)) | (ram, 0x9bec10, 4) | (const, 0x0, 4) | inferred |
| 177 | 0x46aa94 | (ram, 0x9beb98, 4) = copy((const, 0x14, 4)) | (ram, 0x9beb98, 4) | (const, 0x14, 4) | inferred |
| 178 | 0x46aa98 | (ram, 0x9bec60, 4) = copy((const, 0x0, 4)) | (ram, 0x9bec60, 4) | (const, 0x0, 4) | inferred |
| 179 | 0x46aa9c | branch((ram, 0x46abfc, 1)) |  | (ram, 0x46abfc, 1) | inferred |
| 180 | 0x46aaa0 | (register, 0x4000, 4) = (ram, 0x325670, 8)() | (register, 0x4000, 4) | (ram, 0x325670, 8) | inferred |
| 181 | 0x46aaa0 | (ram, 0x95df30, 8) = indirect((ram, 0x95df30, 8), (const, 0x1aa, 4)) | (ram, 0x95df30, 8) | (ram, 0x95df30, 8), (const, 0x1aa, 4) | inferred |
| 182 | 0x46aaa0 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x1aa, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x1aa, 4) | inferred |
| 183 | 0x46aaa0 | (ram, 0x9beb70, 4) = indirect((ram, 0x9beb70, 4), (const, 0x1aa, 4)) | (ram, 0x9beb70, 4) | (ram, 0x9beb70, 4), (const, 0x1aa, 4) | inferred |
| 184 | 0x46aaa0 | (ram, 0x9beb98, 4) = indirect((ram, 0x9beb98, 4), (const, 0x1aa, 4)) | (ram, 0x9beb98, 4) | (ram, 0x9beb98, 4), (const, 0x1aa, 4) | inferred |
| 185 | 0x46aaa0 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x1aa, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x1aa, 4) | inferred |
| 186 | 0x46aaa0 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x1aa, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x1aa, 4) | inferred |
| 187 | 0x46aaa8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 188 | 0x46aab8 | (ram, 0x9beb70, 4) = copy((const, 0x4b, 4)) | (ram, 0x9beb70, 4) | (const, 0x4b, 4) | inferred |
| 189 | 0x46aabc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 190 | 0x46aabc | (unique, 0x3b200, 4) = phi((register, 0x4058, 4), (register, 0x4050, 4)) | (unique, 0x3b200, 4) | (register, 0x4058, 4), (register, 0x4050, 4) | inferred |
| 191 | 0x46aabc | (register, 0x4050, 4) = copy((const, 0x50, 4)) | (register, 0x4050, 4) | (const, 0x50, 4) | inferred |
| 192 | 0x46aabc | (register, 0x4058, 4) = copy((const, 0x41, 4)) | (register, 0x4058, 4) | (const, 0x41, 4) | inferred |
| 193 | 0x46aac0 | (ram, 0x9beb48, 4) = copy((const, 0x1, 4)) | (ram, 0x9beb48, 4) | (const, 0x1, 4) | inferred |
| 194 | 0x46aac4 | (ram, 0x9bec10, 4) = copy((const, 0x1, 4)) | (ram, 0x9bec10, 4) | (const, 0x1, 4) | inferred |
| 195 | 0x46aacc | (ram, 0x9bec60, 4) = copy((const, 0x1, 4)) | (ram, 0x9bec60, 4) | (const, 0x1, 4) | inferred |
| 196 | 0x46aad0 | branch((ram, 0x46abfc, 1)) |  | (ram, 0x46abfc, 1) | inferred |
| 197 | 0x46aad4 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 198 | 0x46aad8 | (register, 0x4048, 4) = copy((const, 0x3c, 4)) | (register, 0x4048, 4) | (const, 0x3c, 4) | inferred |
| 199 | 0x46aae0 | (register, 0x4058, 4) = copy((const, 0x1, 4)) | (register, 0x4058, 4) | (const, 0x1, 4) | inferred |
| 200 | 0x46aae4 | branch((ram, 0x46ab2c, 1)) |  | (ram, 0x46ab2c, 1) | inferred |
| 201 | 0x46aae8 | (register, 0x4000, 4) = (ram, 0x3203f0, 8)() | (register, 0x4000, 4) | (ram, 0x3203f0, 8) | inferred |
| 202 | 0x46aae8 | (ram, 0x95df30, 8) = indirect((ram, 0x95df30, 8), (const, 0x17e, 4)) | (ram, 0x95df30, 8) | (ram, 0x95df30, 8), (const, 0x17e, 4) | inferred |
| 203 | 0x46aae8 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x17e, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x17e, 4) | inferred |
| 204 | 0x46aae8 | (ram, 0x9beb70, 4) = indirect((ram, 0x9beb70, 4), (const, 0x17e, 4)) | (ram, 0x9beb70, 4) | (ram, 0x9beb70, 4), (const, 0x17e, 4) | inferred |
| 205 | 0x46aae8 | (ram, 0x9beb98, 4) = indirect((ram, 0x9beb98, 4), (const, 0x17e, 4)) | (ram, 0x9beb98, 4) | (ram, 0x9beb98, 4), (const, 0x17e, 4) | inferred |
| 206 | 0x46aae8 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x17e, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x17e, 4) | inferred |
| 207 | 0x46aae8 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0x17e, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0x17e, 4) | inferred |
| 208 | 0x46aaec | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x9, 4) | inferred |
| 209 | 0x46ab00 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 210 | 0x46ab00 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 211 | 0x46ab00 | (unique, 0x34700, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 212 | 0x46ab00 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 213 | 0x46ab04 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 214 | 0x46ab04 | (unique, 0x3b200, 4) = phi((unique, 0x10000316, 4), (unique, 0x1000031a, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000316, 4), (unique, 0x1000031a, 4) | inferred |
| 215 | 0x46ab04 | (register, 0x4050, 4) = copy((const, 0x4b, 4)) | (register, 0x4050, 4) | (const, 0x4b, 4) | inferred |
| 216 | 0x46ab04 | (register, 0x4048, 4) = copy((const, 0x64, 4)) | (register, 0x4048, 4) | (const, 0x64, 4) | inferred |
| 217 | 0x46ab04 | (unique, 0x10000316, 4) = copy((register, 0x4050, 4)) | (unique, 0x10000316, 4) | (register, 0x4050, 4) | inferred |
| 218 | 0x46ab04 | (unique, 0x1000031a, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000031a, 4) | (register, 0x4048, 4) | inferred |
| 219 | 0x46ab08 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 220 | 0x46ab08 | (unique, 0x3b200, 4) = copy((const, 0x64, 4)) | (unique, 0x3b200, 4) | (const, 0x64, 4) | inferred |
| 221 | 0x46ab08 | (register, 0x4058, 4) = copy((const, 0x41, 4)) | (register, 0x4058, 4) | (const, 0x41, 4) | inferred |
| 222 | 0x46ab08 | (unique, 0x10000362, 4) = copy((unique, 0x34700, 4)) | (unique, 0x10000362, 4) | (unique, 0x34700, 4) | inferred |
| 223 | 0x46ab08 | (unique, 0x10000372, 4) = copy((unique, 0x34700, 4)) | (unique, 0x10000372, 4) | (unique, 0x34700, 4) | inferred |
| 224 | 0x46ab1c | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 225 | 0x46ab20 | (register, 0x4048, 4) = copy((const, 0x50, 4)) | (register, 0x4048, 4) | (const, 0x50, 4) | inferred |
| 226 | 0x46ab28 | (register, 0x4058, 4) = copy((const, 0x2, 4)) | (register, 0x4058, 4) | (const, 0x2, 4) | inferred |
| 227 | 0x46ab2c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 228 | 0x46ab2c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 229 | 0x46ab2c | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 230 | 0x46ab34 | (ram, 0x9beb98, 4) = copy((const, 0x64, 4)) | (ram, 0x9beb98, 4) | (const, 0x64, 4) | inferred |
| 231 | 0x46ab40 | branch((ram, 0x46abfc, 1)) |  | (ram, 0x46abfc, 1) | inferred |
| 232 | 0x46ab40 | (unique, 0x1000036a, 4) = copy((register, 0x4058, 4)) | (unique, 0x1000036a, 4) | (register, 0x4058, 4) | inferred |
| 233 | 0x46ab54 | (register, 0x40a0, 4) = copy((const, 0x3e80, 4)) | (register, 0x40a0, 4) | (const, 0x3e80, 4) | inferred |
| 234 | 0x46ab5c | (ram, 0x9beb70, 4) = copy((const, 0x46, 4)) | (ram, 0x9beb70, 4) | (const, 0x46, 4) | inferred |
| 235 | 0x46ab60 | (ram, 0x9beb98, 4) = copy((const, 0x37, 4)) | (ram, 0x9beb98, 4) | (const, 0x37, 4) | inferred |
| 236 | 0x46ab64 | (ram, 0x9bec10, 4) = copy((const, 0x1, 4)) | (ram, 0x9bec10, 4) | (const, 0x1, 4) | inferred |
| 237 | 0x46ab68 | branch((ram, 0x46abdc, 1)) |  | (ram, 0x46abdc, 1) | inferred |
| 238 | 0x46ab7c | (ram, 0x9beb70, 4) = copy((const, 0x50, 4)) | (ram, 0x9beb70, 4) | (const, 0x50, 4) | inferred |
| 239 | 0x46ab80 | (ram, 0x9beb98, 4) = copy((const, 0x50, 4)) | (ram, 0x9beb98, 4) | (const, 0x50, 4) | inferred |
| 240 | 0x46ab84 | (ram, 0x9bec10, 4) = copy((const, 0x1, 4)) | (ram, 0x9bec10, 4) | (const, 0x1, 4) | inferred |
| 241 | 0x46ab88 | (ram, 0x9bec60, 4) = copy((const, 0x2, 4)) | (ram, 0x9bec60, 4) | (const, 0x2, 4) | inferred |
| 242 | 0x46ab8c | (register, 0x40a0, 4) = copy((const, 0xbb80, 4)) | (register, 0x40a0, 4) | (const, 0xbb80, 4) | inferred |
| 243 | 0x46ab90 | branch((ram, 0x46abdc, 1)) |  | (ram, 0x46abdc, 1) | inferred |
| 244 | 0x46aba0 | (ram, 0x9beb48, 4) = copy((const, 0x1, 4)) | (ram, 0x9beb48, 4) | (const, 0x1, 4) | inferred |
| 245 | 0x46aba4 | (ram, 0x9beb70, 4) = copy((const, 0x32, 4)) | (ram, 0x9beb70, 4) | (const, 0x32, 4) | inferred |
| 246 | 0x46aba8 | (ram, 0x9beb98, 4) = copy((const, 0x37, 4)) | (ram, 0x9beb98, 4) | (const, 0x37, 4) | inferred |
| 247 | 0x46aba8 | (unique, 0x1000035e, 4) = copy((ram, 0x9beb48, 4)) | (unique, 0x1000035e, 4) | (ram, 0x9beb48, 4) | inferred |
| 248 | 0x46aba8 | (unique, 0x1000036e, 4) = copy((ram, 0x9beb48, 4)) | (unique, 0x1000036e, 4) | (ram, 0x9beb48, 4) | inferred |
| 249 | 0x46abcc | (ram, 0x9beb70, 4) = copy((const, 0x46, 4)) | (ram, 0x9beb70, 4) | (const, 0x46, 4) | inferred |
| 250 | 0x46abd0 | (ram, 0x9beb98, 4) = copy((const, 0x37, 4)) | (ram, 0x9beb98, 4) | (const, 0x37, 4) | inferred |
| 251 | 0x46abd4 | (ram, 0x9bec10, 4) = copy((const, 0x1, 4)) | (ram, 0x9bec10, 4) | (const, 0x1, 4) | inferred |
| 252 | 0x46abd8 | (register, 0x40a0, 4) = copy((const, 0x7d00, 4)) | (register, 0x40a0, 4) | (const, 0x7d00, 4) | inferred |
| 253 | 0x46abdc | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 254 | 0x46abdc | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)... | inferred |
| 255 | 0x46abdc | (ram, 0x95df30, 8) = indirect((ram, 0x95df30, 8), (const, 0xed, 4)) | (ram, 0x95df30, 8) | (ram, 0x95df30, 8), (const, 0xed, 4) | inferred |
| 256 | 0x46abdc | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xed, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xed, 4) | inferred |
| 257 | 0x46abdc | (ram, 0x9beb48, 4) = copy((const, 0x2, 4)) | (ram, 0x9beb48, 4) | (const, 0x2, 4) | inferred |
| 258 | 0x46abdc | (ram, 0x9beb70, 4) = indirect((ram, 0x9beb70, 4), (const, 0xed, 4)) | (ram, 0x9beb70, 4) | (ram, 0x9beb70, 4), (const, 0xed, 4) | inferred |
| 259 | 0x46abdc | (ram, 0x9beb70, 4) = phi((ram, 0x9beb70, 4), (ram, 0x9beb70, 4), (ram, 0x9beb70, 4), (ram, 0x9beb70, 4)) | (ram, 0x9beb70, 4) | (ram, 0x9beb70, 4), (ram, 0x9beb70, 4), (ram, 0x9beb70, 4), (ram, 0... | inferred |
| 260 | 0x46abdc | (ram, 0x9beb98, 4) = indirect((ram, 0x9beb98, 4), (const, 0xed, 4)) | (ram, 0x9beb98, 4) | (ram, 0x9beb98, 4), (const, 0xed, 4) | inferred |
| 261 | 0x46abdc | (ram, 0x9beb98, 4) = phi((ram, 0x9beb98, 4), (ram, 0x9beb98, 4), (ram, 0x9beb98, 4), (ram, 0x9beb98, 4)) | (ram, 0x9beb98, 4) | (ram, 0x9beb98, 4), (ram, 0x9beb98, 4), (ram, 0x9beb98, 4), (ram, 0... | inferred |
| 262 | 0x46abdc | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0xed, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0xed, 4) | inferred |
| 263 | 0x46abdc | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0... | inferred |
| 264 | 0x46abdc | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0xed, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0xed, 4) | inferred |
| 265 | 0x46abdc | (ram, 0x9bec60, 4) = phi((ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0... | inferred |
| 266 | 0x46abe0 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x280, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x280, 4) | exact |
| 267 | 0x46abe4 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 268 | 0x46abe4 | (unique, 0x6c000, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 269 | 0x46abe4 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 270 | 0x46abe4 | (unique, 0x6bf00, 4) = int_sdiv((register, 0x40a0, 4), (unique, 0x1000043a, 4)) | (unique, 0x6bf00, 4) | (register, 0x40a0, 4), (unique, 0x1000043a, 4) | inferred |
| 271 | 0x46abe4 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 272 | 0x46abe4 | (unique, 0x1000043a, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000043a, 4) | (unique, 0x78c00, 4) | inferred |
| 273 | 0x46abe8 | (unique, 0x8100, 4) = int_sright((unique, 0x1000043e, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x1000043e, 4), (const, 0x1f, 4) | inferred |
| 274 | 0x46abe8 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 275 | 0x46abe8 | (unique, 0x2b900, 4) = int_and((unique, 0x6bf00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x6bf00, 4), (unique, 0x2b700, 4) | inferred |
| 276 | 0x46abe8 | (unique, 0x1000043e, 4) = cast((unique, 0x6bf00, 4)) | (unique, 0x1000043e, 4) | (unique, 0x6bf00, 4) | inferred |
| 277 | 0x46abf4 | (unique, 0x3d00, 1) = int_sless((const, 0x63, 4), (unique, 0x2b900, 4)) | (unique, 0x3d00, 1) | (const, 0x63, 4), (unique, 0x2b900, 4) | inferred |
| 278 | 0x46abf4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 279 | 0x46abf4 | (unique, 0x3b200, 4) = copy((const, 0x64, 4)) | (unique, 0x3b200, 4) | (const, 0x64, 4) | inferred |
| 280 | 0x46abfc | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 281 | 0x46abfc | (ram, 0x95df30, 8) = phi((ram, 0x95df30, 8), (ram, 0x95df30, 8), (ram, 0x95df30, 8), (ram, 0x95df30, 8), (ram, 0x95df30, 8), (ram, 0x95df30, 8), (ram, 0x95df30, 8), (ram, 0x95df30, 8), (ram, 0x95df30, 8), (ram, 0x95df30, 8)) | (ram, 0x95df30, 8) | (ram, 0x95df30, 8), (ram, 0x95df30, 8), (ram, 0x95df30, 8), (ram, 0... | inferred |
| 282 | 0x46abfc | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (register, 0x4040, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (unique, 0x34700, 4), (unique, 0x34700, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (register, 0x4040, 4), (ram... | inferred |
| 283 | 0x46abfc | (ram, 0x9beb70, 4) = phi((ram, 0x9beb70, 4), (unique, 0x3b200, 4), (register, 0x4048, 4), (ram, 0x9beb70, 4), (ram, 0x9beb70, 4), (unique, 0x2b900, 4), (unique, 0x3b200, 4), (ram, 0x9beb70, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (ram, 0x9beb70, 4) | (ram, 0x9beb70, 4), (unique, 0x3b200, 4), (register, 0x4048, 4), (r... | inferred |
| 284 | 0x46abfc | (ram, 0x9beb98, 4) = phi((ram, 0x9beb98, 4), (ram, 0x9beb98, 4), (ram, 0x9beb98, 4), (unique, 0x3b200, 4), (ram, 0x9beb98, 4), (ram, 0x9beb98, 4), (ram, 0x9beb98, 4), (ram, 0x9beb98, 4), (register, 0x4058, 4), (unique, 0x3b200, 4)) | (ram, 0x9beb98, 4) | (ram, 0x9beb98, 4), (ram, 0x9beb98, 4), (ram, 0x9beb98, 4), (unique... | inferred |
| 285 | 0x46abfc | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (register, 0x4058, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (unique, 0x1000035e, 4), (unique, 0x10000362, 4), (unique, 0x10000362, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (register, 0x4058, 4), (ram... | inferred |
| 286 | 0x46abfc | (ram, 0x9bec60, 4) = phi((ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (unique, 0x1000036a, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (unique, 0x1000036e, 4), (unique, 0x10000372, 4), (unique, 0x10000372, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (ram, 0x9bec60, 4), (unique, 0x1000036a, 4), (r... | inferred |
| 287 | 0x46abfc | (unique, 0x1000033e, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000033e, 8) | (register, 0x4040, 8) | inferred |
| 288 | 0x46ac00 | (register, 0x4040, 8) = phi((unique, 0x1000033e, 8), (unique, 0x10000346, 8)) | (register, 0x4040, 8) | (unique, 0x1000033e, 8), (unique, 0x10000346, 8) | inferred |
| 289 | 0x46ac00 | (ram, 0x95df30, 8) = phi((ram, 0x95df30, 8), (ram, 0x95df30, 8)) | (ram, 0x95df30, 8) | (ram, 0x95df30, 8), (ram, 0x95df30, 8) | inferred |
| 290 | 0x46ac00 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 291 | 0x46ac00 | (ram, 0x9beb70, 4) = phi((ram, 0x9beb70, 4), (ram, 0x9beb70, 4)) | (ram, 0x9beb70, 4) | (ram, 0x9beb70, 4), (ram, 0x9beb70, 4) | inferred |
| 292 | 0x46ac00 | (ram, 0x9beb98, 4) = phi((ram, 0x9beb98, 4), (ram, 0x9beb98, 4)) | (ram, 0x9beb98, 4) | (ram, 0x9beb98, 4), (ram, 0x9beb98, 4) | inferred |
| 293 | 0x46ac00 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 294 | 0x46ac00 | (ram, 0x9bec60, 4) = phi((ram, 0x9bec60, 4), (ram, 0x9bec60, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (ram, 0x9bec60, 4) | inferred |
| 295 | 0x46ac04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 296 | 0x46ac04 | (unique, 0x100000ee, 8) = ptrsub((const, 0x0, 8), (const, 0x9beb38, 8)) | (unique, 0x100000ee, 8) | (const, 0x0, 8), (const, 0x9beb38, 8) | inferred |
| 297 | 0x46ac04 | (unique, 0x100002e6, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x10, 8)) | (unique, 0x100002e6, 8) | (unique, 0x100000ee, 8), (const, 0x10, 8) | inferred |
| 298 | 0x46ac04 | (unique, 0x1000044a, 8) = (unique, 0x10000442, 8) + (register, 0x4040, 8) | (unique, 0x1000044a, 8) | (unique, 0x10000442, 8), (register, 0x4040, 8) | exact |
| 299 | 0x46ac04 | (unique, 0x10000442, 8) = cast((unique, 0x100002e6, 8)) | (unique, 0x10000442, 8) | (unique, 0x100002e6, 8) | inferred |
| 300 | 0x46ac04 | (unique, 0xc000, 8) = cast((unique, 0x1000044a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000044a, 8) | inferred |
| 301 | 0x46ac08 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 302 | 0x46ac0c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x5c8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x5c8, 8) | inferred |
| 303 | 0x46ac10 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 304 | 0x46ac10 | (ram, 0x95df30, 8) = indirect((ram, 0x95df30, 8), (const, 0xcd, 4)) | (ram, 0x95df30, 8) | (ram, 0x95df30, 8), (const, 0xcd, 4) | inferred |
| 305 | 0x46ac10 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xcd, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xcd, 4) | inferred |
| 306 | 0x46ac10 | (ram, 0x9beb70, 4) = indirect((ram, 0x9beb70, 4), (const, 0xcd, 4)) | (ram, 0x9beb70, 4) | (ram, 0x9beb70, 4), (const, 0xcd, 4) | inferred |
| 307 | 0x46ac10 | (ram, 0x9beb98, 4) = indirect((ram, 0x9beb98, 4), (const, 0xcd, 4)) | (ram, 0x9beb98, 4) | (ram, 0x9beb98, 4), (const, 0xcd, 4) | inferred |
| 308 | 0x46ac10 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0xcd, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0xcd, 4) | inferred |
| 309 | 0x46ac10 | (ram, 0x9bec60, 4) = indirect((ram, 0x9bec60, 4), (const, 0xcd, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4), (const, 0xcd, 4) | inferred |
| 310 | 0x46ac10 | (unique, 0x100000fe, 8) = ptrsub((const, 0x0, 8), (const, 0x9beb38, 8)) | (unique, 0x100000fe, 8) | (const, 0x0, 8), (const, 0x9beb38, 8) | inferred |
| 311 | 0x46ac10 | (unique, 0x100002fe, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x14, 8)) | (unique, 0x100002fe, 8) | (unique, 0x100000fe, 8), (const, 0x14, 8) | inferred |
| 312 | 0x46ac10 | (unique, 0x1000045a, 8) = (unique, 0x10000452, 8) + (register, 0x4040, 8) | (unique, 0x1000045a, 8) | (unique, 0x10000452, 8), (register, 0x4040, 8) | exact |
| 313 | 0x46ac10 | (unique, 0x10000452, 8) = cast((unique, 0x100002fe, 8)) | (unique, 0x10000452, 8) | (unique, 0x100002fe, 8) | inferred |
| 314 | 0x46ac10 | (unique, 0xc000, 8) = cast((unique, 0x1000045a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000045a, 8) | inferred |
| 315 | 0x46ac14 | if ((register, 0x108, 1)) goto (ram, 0x46ac00, 1) |  | (ram, 0x46ac00, 1), (register, 0x108, 1) | inferred |
| 316 | 0x46ac14 | (unique, 0x10000346, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000346, 8) | (unique, 0x23700, 8) | inferred |
| 317 | 0x46ac20 | return  |  | (const, 0x0, 8) | inferred |
| 318 | 0x46ac20 | (ram, 0x95df30, 8) = copy((ram, 0x95df30, 8)) | (ram, 0x95df30, 8) | (ram, 0x95df30, 8) | inferred |
| 319 | 0x46ac20 | (ram, 0x9beb48, 4) = copy((ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4) | inferred |
| 320 | 0x46ac20 | (ram, 0x9beb70, 4) = copy((ram, 0x9beb70, 4)) | (ram, 0x9beb70, 4) | (ram, 0x9beb70, 4) | inferred |
| 321 | 0x46ac20 | (ram, 0x9beb98, 4) = copy((ram, 0x9beb98, 4)) | (ram, 0x9beb98, 4) | (ram, 0x9beb98, 4) | inferred |
| 322 | 0x46ac20 | (ram, 0x9bec10, 4) = copy((ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4) | inferred |
| 323 | 0x46ac20 | (ram, 0x9bec60, 4) = copy((ram, 0x9bec60, 4)) | (ram, 0x9bec60, 4) | (ram, 0x9bec60, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x46a984\n0x46a9b8"]
    BB1["Block 1\n0x46a9bc\n0x46a9e8"]
    BB2["Block 2\n0x46a9e8\n0x46a9e8"]
    BB3["Block 3\n0x46a9e8\n0x46a9f0"]
    BB4["Block 4\n0x46a9f0\n0x46a9f0"]
    BB5["Block 5\n0x46a9f0\n0x46a9fc"]
    BB6["Block 6\n0x46aa00\n0x46aa20"]
    BB7["Block 7\n0x46abb8\n0x46abd8"]
    BB8["Block 8\n0x46ab94\n0x46aba8"]
    BB9["Block 9\n0x46aa58\n0x46aa80"]
    BB10["Block 10\n0x46ab6c\n0x46ab90"]
    BB11["Block 11\n0x46ab44\n0x46ab68"]
    BB12["Block 12\n0x46abdc\n0x46abe4"]
    BB13["Block 13\n0x46abe4\n0x46abe4"]
    BB14["Block 14\n0x46abe4\n0x46abf4"]
    BB15["Block 15\n0x46abf4\n0x46abf4"]
    BB16["Block 16\n0x46aa24\n0x46aa40"]
    BB17["Block 17\n0x46aa40\n0x46aa40"]
    BB18["Block 18\n0x46aa40\n0x46aa54"]
    BB19["Block 19\n0x46ab1c\n0x46ab28"]
    BB20["Block 20\n0x46aae8\n0x46ab00"]
    BB21["Block 21\n0x46ab00\n0x46ab00"]
    BB22["Block 22\n0x46ab00\n0x46ab04"]
    BB23["Block 23\n0x46ab04\n0x46ab04"]
    BB24["Block 24\n0x46ab04\n0x46ab08"]
    BB25["Block 25\n0x46ab08\n0x46ab08"]
    BB26["Block 26\n0x46aad4\n0x46aae4"]
    BB27["Block 27\n0x46ab2c\n0x46ab40"]
    BB28["Block 28\n0x46aaa0\n0x46aabc"]
    BB29["Block 29\n0x46aabc\n0x46aabc"]
    BB30["Block 30\n0x46aabc\n0x46aad0"]
    BB31["Block 31\n0x46aa84\n0x46aa9c"]
    BB32["Block 32\n0x46abfc\n0x46abfc"]
    BB33["Block 33\n0x46ac00\n0x46ac14"]
    BB34["Block 34\n0x46ac18\n0x46ac20"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"switch case"| BB31
    BB6 -->|"switch case"| BB28
    BB6 -->|"switch case"| BB26
    BB6 -->|"switch case"| BB20
    BB6 -->|"switch case"| BB19
    BB6 -->|"switch case"| BB16
    BB6 -->|"switch case"| BB11
    BB6 -->|"switch case"| BB10
    BB6 -->|"switch case"| BB9
    BB6 -->|"switch case"| BB8
    BB6 -->|"switch case"| BB7
    BB6 -->|"switch case"| BB32
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"fallthrough"| BB32
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB32
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB32
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB32
    BB19 -->|"fallthrough"| BB27
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB32
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB32
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB32
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46a984 | 0x46a9b8 | 0 | 1 |
| 1 | 0x46a9bc | 0x46a9e8 | 2 | 2 |
| 2 | 0x46a9e8 | 0x46a9e8 | 1 | 1 |
| 3 | 0x46a9e8 | 0x46a9f0 | 2 | 2 |
| 4 | 0x46a9f0 | 0x46a9f0 | 1 | 1 |
| 5 | 0x46a9f0 | 0x46a9fc | 2 | 2 |
| 6 | 0x46aa00 | 0x46aa20 | 1 | 12 |
| 7 | 0x46abb8 | 0x46abd8 | 1 | 1 |
| 8 | 0x46ab94 | 0x46aba8 | 1 | 1 |
| 9 | 0x46aa58 | 0x46aa80 | 1 | 1 |
| 10 | 0x46ab6c | 0x46ab90 | 1 | 1 |
| 11 | 0x46ab44 | 0x46ab68 | 1 | 1 |
| 12 | 0x46abdc | 0x46abe4 | 4 | 2 |
| 13 | 0x46abe4 | 0x46abe4 | 1 | 1 |
| 14 | 0x46abe4 | 0x46abf4 | 2 | 2 |
| 15 | 0x46abf4 | 0x46abf4 | 1 | 1 |
| 16 | 0x46aa24 | 0x46aa40 | 1 | 2 |
| 17 | 0x46aa40 | 0x46aa40 | 1 | 1 |
| 18 | 0x46aa40 | 0x46aa54 | 2 | 1 |
| 19 | 0x46ab1c | 0x46ab28 | 1 | 1 |
| 20 | 0x46aae8 | 0x46ab00 | 1 | 2 |
| 21 | 0x46ab00 | 0x46ab00 | 1 | 1 |
| 22 | 0x46ab00 | 0x46ab04 | 2 | 2 |
| 23 | 0x46ab04 | 0x46ab04 | 1 | 1 |
| 24 | 0x46ab04 | 0x46ab08 | 2 | 2 |
| 25 | 0x46ab08 | 0x46ab08 | 1 | 1 |
| 26 | 0x46aad4 | 0x46aae4 | 1 | 1 |
| 27 | 0x46ab2c | 0x46ab40 | 2 | 1 |
| 28 | 0x46aaa0 | 0x46aabc | 1 | 2 |
| 29 | 0x46aabc | 0x46aabc | 1 | 1 |
| 30 | 0x46aabc | 0x46aad0 | 2 | 1 |
| 31 | 0x46aa84 | 0x46aa9c | 1 | 1 |
| 32 | 0x46abfc | 0x46abfc | 10 | 1 |
| 33 | 0x46ac00 | 0x46ac14 | 2 | 2 |
| 34 | 0x46ac18 | 0x46ac20 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x46a984\n0x46a9bb"]
    BB1["Block 1\n0x46a9bc\n0x46a9ff"]
    BB2["Block 2\n0x46aa00\n0x46aa0b"]
    BB3["Block 3\n0x46aa0c\n0x46aa1f"]
    BB4["Block 4\n0x46aa20\n0x46aa23"]
    BB5["Block 5\n0x46aa24\n0x46aa57"]
    BB6["Block 6\n0x46aa58\n0x46aa83"]
    BB7["Block 7\n0x46aa84\n0x46aa9f"]
    BB8["Block 8\n0x46aaa0\n0x46aad3"]
    BB9["Block 9\n0x46aad4\n0x46aae7"]
    BB10["Block 10\n0x46aae8\n0x46ab1b"]
    BB11["Block 11\n0x46ab1c\n0x46ab2b"]
    BB12["Block 12\n0x46ab2c\n0x46ab43"]
    BB13["Block 13\n0x46ab44\n0x46ab6b"]
    BB14["Block 14\n0x46ab6c\n0x46ab93"]
    BB15["Block 15\n0x46ab94\n0x46abab"]
    BB16["Block 16\n0x46abac\n0x46abb7"]
    BB17["Block 17\n0x46abb8\n0x46abdb"]
    BB18["Block 18\n0x46abdc\n0x46abfb"]
    BB19["Block 19\n0x46abfc\n0x46abff"]
    BB20["Block 20\n0x46ac00\n0x46ac17"]
    BB21["Block 21\n0x46ac18\n0x46ac23"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB7
    BB4 -->|"COMPUTED JUMP"| BB8
    BB4 -->|"COMPUTED JUMP"| BB9
    BB4 -->|"COMPUTED JUMP"| BB10
    BB4 -->|"COMPUTED JUMP"| BB11
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB13
    BB4 -->|"COMPUTED JUMP"| BB14
    BB4 -->|"COMPUTED JUMP"| BB6
    BB4 -->|"COMPUTED JUMP"| BB15
    BB4 -->|"COMPUTED JUMP"| BB17
    BB5 -->|"UNCONDITIONAL JUMP"| BB19
    BB6 -->|"UNCONDITIONAL JUMP"| BB18
    BB7 -->|"UNCONDITIONAL JUMP"| BB19
    BB8 -->|"UNCONDITIONAL JUMP"| BB19
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"UNCONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB19
    BB13 -->|"UNCONDITIONAL JUMP"| BB18
    BB14 -->|"UNCONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46a984 | 0x46a9bb | 14 |
| 1 | 0x46a9bc | 0x46a9ff | 17 |
| 2 | 0x46aa00 | 0x46aa0b | 3 |
| 3 | 0x46aa0c | 0x46aa1f | 5 |
| 4 | 0x46aa20 | 0x46aa23 | 1 |
| 5 | 0x46aa24 | 0x46aa57 | 13 |
| 6 | 0x46aa58 | 0x46aa83 | 11 |
| 7 | 0x46aa84 | 0x46aa9f | 7 |
| 8 | 0x46aaa0 | 0x46aad3 | 13 |
| 9 | 0x46aad4 | 0x46aae7 | 5 |
| 10 | 0x46aae8 | 0x46ab1b | 13 |
| 11 | 0x46ab1c | 0x46ab2b | 4 |
| 12 | 0x46ab2c | 0x46ab43 | 6 |
| 13 | 0x46ab44 | 0x46ab6b | 10 |
| 14 | 0x46ab6c | 0x46ab93 | 10 |
| 15 | 0x46ab94 | 0x46abab | 6 |
| 16 | 0x46abac | 0x46abb7 | 3 |
| 17 | 0x46abb8 | 0x46abdb | 9 |
| 18 | 0x46abdc | 0x46abfb | 8 |
| 19 | 0x46abfc | 0x46abff | 1 |
| 20 | 0x46ac00 | 0x46ac17 | 6 |
| 21 | 0x46ac18 | 0x46ac23 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 6 | 10 |
| 6 | 11 |
| 6 | 12 |
| 14 | 15 |
| 6 | 16 |
| 6 | 19 |
| 6 | 20 |
| 24 | 25 |
| 6 | 26 |
| 6 | 27 |
| 6 | 28 |
| 6 | 31 |
| 32 | 33 |
| 33 | 34 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 6 | — | 12 | 0..11 | 31, 28, 26, 20, 19, 16, 11, 10, 9, 8, 7, 32 | out_edges=12 |
| indirect_branch | 6 | 0x46aa20 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x324bb0, 8) |
| call_arg | callee: (ram, 0x325670, 8) |
| call_arg | callee: (ram, 0x325670, 8) |
| call_arg | callee: (ram, 0x3203f0, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialize["Initialize"]
    Initialize_caller["Initialize"]
    Initialize_caller --> Initialize
    OS_SystemChip_callee["OS_SystemChip"]
    Initialize -->|"call"| OS_SystemChip_callee
    OS_SystemForm_callee["OS_SystemForm"]
    Initialize -->|"call"| OS_SystemForm_callee
    OS_SystemForm_callee["OS_SystemForm"]
    Initialize -->|"call"| OS_SystemForm_callee
    OS_SystemDevice_callee["OS_SystemDevice"]
    Initialize -->|"call"| OS_SystemDevice_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Initialize -->|"call"| OS_ScreenGetWidth_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialize` | `MobileSettings` | `0x32b9d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_SystemChip` | `—` | `0x324bb0` | `0x46aa00` | No | Yes | OS_SystemChip |
| `OS_SystemForm` | `—` | `0x325670` | `0x46aa2c` | No | Yes | OS_SystemForm |
| `OS_SystemForm` | `—` | `0x325670` | `0x46aaa0` | No | Yes | OS_SystemForm |
| `OS_SystemDevice` | `—` | `0x3203f0` | `0x46aae8` | No | Yes | OS_SystemDevice |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x46abdc` | No | Yes | OS_ScreenGetWidth |

## String Literals Used

| Address | Value | Encoding | P-code Seq |
| --- | --- | --- | --- |
| `0x95df30` | 0083b72c | utf-8 | 0 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946d98` | — | — | DATA | No | Yes |
| `0x32b9dc` | MobileSettings::Initialize | MobileSettings | COMPUTED_CALL | Yes | Yes |
| `0x86f068` | — | — | INDIRECTION | No | Yes |
| `0x8a9668` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | MobileSettings::Initialize | MobileSettings | WRITE | Yes | Yes |

## Class Context: `MobileSettings`

```mermaid
classDiagram
    class MobileSettings {
        undefined ?
        IsFreeAimMode()
        IsLockOnMode()
        GetMaxResWidth()
        LoadFromFile()
        SaveToFile()
    }
    note "No inheritance relations found"
```

