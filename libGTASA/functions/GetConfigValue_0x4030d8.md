# Function: `GetConfigValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4030d8` |
| **Signature** | `char * GetConfigValue(char * blockName, char * keyName, char * def)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 100 |
| **Body Range** | `0x4030d8` .. `0x403267` |

## Function Metadata

**Comment:**

alcConfig.c:280
DWARF DIE: 216b83
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4030d8
 * Signature: char * GetConfigValue(char * blockName, char * keyName, char * def)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: al_print @ 0x3f9044 | (global)
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: ConfigBlock * | ConfigBlock
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: ConfigEntry * | ConfigEntry
 * TYPE: ulong | ulong
 */

/* alcConfig.c:280
   DWARF DIE: 216b83
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

char * GetConfigValue(char *blockName,char *keyName,char *def)

{
  uint uVar1;
  ConfigBlock *pCVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ConfigEntry *pCVar9;
  
                    /* Unresolved local var: uint i@[???]
                       Unresolved local var: uint j@[???] */
  pCVar2 = cfgBlocks;
  if (keyName != (char *)0x0) {
    uVar7 = (ulong)cfgCount;
    pcVar4 = "general";
    if (blockName != (char *)0x0) {
      pcVar4 = blockName;
    }
    if (cfgCount != 0) {
      uVar6 = 0;
      do {
        iVar3 = strcasecmp(pCVar2[uVar6].name,pcVar4);
        if ((iVar3 == 0) && (uVar1 = pCVar2[uVar6].entryCount, uVar1 != 0)) {
          pCVar9 = pCVar2[uVar6].entries;
          lVar8 = 0;
          uVar5 = 0;
          do {
            iVar3 = strcasecmp(*(char **)((long)&pCVar9->key + lVar8),keyName);
            if (iVar3 == 0) {
              if (LogWarning < LogLevel) {
                al_print("(II)","GetConfigValue","Found %s:%s = \"%s\"\n",pcVar4,keyName,
                         *(undefined8 *)((long)&pCVar9->value + lVar8));
                pCVar9 = cfgBlocks[uVar6].entries;
              }
              pcVar4 = *(char **)((long)&pCVar9->value + lVar8);
              if (*pcVar4 == '\0') {
                return def;
              }
              return pcVar4;
            }
            uVar5 = uVar5 + 1;
            lVar8 = lVar8 + 0x10;
          } while (uVar5 < uVar1);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar7);
    }
    if (LogWarning < LogLevel) {
      al_print("(II)","GetConfigValue","Key %s:%s not found\n",pcVar4,keyName);
    }
  }
  return def;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4030d8` | **COPY** | `(unique, 0x10000118, 8)` | `(ram, 0x9b41f0, 8)` | Direct copy/assignment of a value |
| 1 | `0x403100` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x403100` | **CBRANCH** | `` | `(ram, 0x403244, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x403108` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(ram, 0x9b41f8, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x403110` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x833e2b, 8)` | Direct copy/assignment of a value |
| 5 | `0x403114` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x403118` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x403118` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000120, 8), (unique, 0x10000128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x403118` | **COPY** | `(unique, 0x10000120, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 9 | `0x403118` | **COPY** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 10 | `0x403120` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b41f8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x403120` | **CBRANCH** | `` | `(ram, 0x403198, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x40312c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x403134` | **BRANCH** | `` | `(ram, 0x403178, 1)` | Unconditional jump to target address |
| 14 | `0x40313c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x40313c` | **PTRADD** | `(unique, 0x10000077, 8)` | `(unique, 0x10000118, 8), (register, 0x40b0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x40313c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000077, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x403140` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x403140` | **CBRANCH** | `` | `(ram, 0x40318c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x403148` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x403148` | **PTRADD** | `(unique, 0x1000008f, 8)` | `(unique, 0x10000118, 8), (register, 0x40b0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x403148` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x40314c` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x403150` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x403154` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 25 | `0x403154` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x403154` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x403154` | **MULTIEQUAL** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x403154` | **MULTIEQUAL** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x403154` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x403154` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x403154` | **INT_ADD** | `(unique, 0x10000138, 8)` | `(unique, 0x10000130, 8), (register, 0x40d0, 8)` | Integer addition |
| 32 | `0x403154` | **CAST** | `(unique, 0x10000130, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 33 | `0x403154` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000138, 8)` | Type cast without changing bit representation |
| 34 | `0x40315c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 35 | `0x40315c` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x40315c` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x40315c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x403160` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 39 | `0x403160` | **CBRANCH** | `` | `(ram, 0x4031d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x403164` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 41 | `0x403168` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 42 | `0x40316c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x10, 8)` | Integer addition |
| 43 | `0x403170` | **CBRANCH** | `` | `(ram, 0x403154, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 44 | `0x403178` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x403178` | **MULTIEQUAL** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x403178` | **MULTIEQUAL** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x403178` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x40317c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b7, 8)` | Load value from memory address |
| 49 | `0x40317c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000118, 8), (register, 0x40b0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x40317c` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x403184` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x3b500, 8)` | Direct function call |
| 52 | `0x403184` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x403184` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x403184` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x403188` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 56 | `0x403188` | **CBRANCH** | `` | `(ram, 0x403138, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 57 | `0x40318c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 58 | `0x40318c` | **MULTIEQUAL** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x40318c` | **MULTIEQUAL** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x40318c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x403190` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x40c0, 8)` | Unsigned integer less-than (<) |
| 62 | `0x403194` | **CBRANCH** | `` | `(ram, 0x403178, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 63 | `0x403198` | **MULTIEQUAL** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x403198` | **MULTIEQUAL** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x403198` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4031a8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 67 | `0x4031ac` | **CBRANCH** | `` | `(ram, 0x403244, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 68 | `0x4031d0` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x1000003f, 8), (unique, 0x1000004f, 8),...` | Direct function call |
| 69 | `0x4031d0` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4031d0` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4031d0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4031d0` | **COPY** | `(unique, 0x1000003f, 8)` | `(const, 0x833ab1, 8)` | Direct copy/assignment of a value |
| 73 | `0x4031d0` | **COPY** | `(unique, 0x1000004f, 8)` | `(const, 0x833e64, 8)` | Direct copy/assignment of a value |
| 74 | `0x4031d0` | **COPY** | `(unique, 0x10000067, 8)` | `(const, 0x833e87, 8)` | Direct copy/assignment of a value |
| 75 | `0x4031d4` | **BRANCH** | `` | `(ram, 0x403244, 1)` | Unconditional jump to target address |
| 76 | `0x4031e4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 77 | `0x4031e8` | **CBRANCH** | `` | `(ram, 0x40322c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 78 | `0x4031f0` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x4031f0` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x40e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4031f0` | **INT_ADD** | `(unique, 0x10000148, 8)` | `(unique, 0x10000140, 8), (register, 0x40d0, 8)` | Integer addition |
| 81 | `0x4031f0` | **CAST** | `(unique, 0x10000140, 8)` | `(unique, 0x100000cf, 8)` | Type cast without changing bit representation |
| 82 | `0x4031f0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000148, 8)` | Type cast without changing bit representation |
| 83 | `0x403214` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000047, 8), (unique, 0x10000057, 8),...` | Direct function call |
| 84 | `0x403214` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x403214` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x403214` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x403214` | **COPY** | `(unique, 0x10000047, 8)` | `(const, 0x833ab1, 8)` | Direct copy/assignment of a value |
| 88 | `0x403214` | **COPY** | `(unique, 0x10000057, 8)` | `(const, 0x833e64, 8)` | Direct copy/assignment of a value |
| 89 | `0x403214` | **COPY** | `(unique, 0x1000005f, 8)` | `(const, 0x833e73, 8)` | Direct copy/assignment of a value |
| 90 | `0x403228` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x403228` | **PTRADD** | `(unique, 0x100000e7, 8)` | `(ram, 0x9b41f0, 8), (register, 0x40b0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x403228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x40322c` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x40322c` | **MULTIEQUAL** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x40322c` | **MULTIEQUAL** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x40322c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x403230` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x403230` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x40e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x403230` | **INT_ADD** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (register, 0x40d0, 8)` | Integer addition |
| 100 | `0x403230` | **CAST** | `(unique, 0x10000150, 8)` | `(unique, 0x10000107, 8)` | Type cast without changing bit representation |
| 101 | `0x403230` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000158, 8)` | Type cast without changing bit representation |
| 102 | `0x403238` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 103 | `0x40323c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 104 | `0x403240` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x403244` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 106 | `0x403244` | **MULTIEQUAL** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x403244` | **MULTIEQUAL** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x403244` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x403244` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 110 | `0x403244` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 111 | `0x403264` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 112 | `0x403264` | **COPY** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8)` | Direct copy/assignment of a value |
| 113 | `0x403264` | **COPY** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4)` | Direct copy/assignment of a value |
| 114 | `0x403264` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 115 | `0x403264` | **COPY** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8)` | Direct copy/assignment of a value |
| 116 | `0x403264` | **COPY** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4)` | Direct copy/assignment of a value |
| 117 | `0x403264` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 118 | `0x403264` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 119 | `0x403264` | **COPY** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8)` | Direct copy/assignment of a value |
| 120 | `0x403264` | **COPY** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4)` | Direct copy/assignment of a value |
| 121 | `0x403264` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 122 | `0x403264` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar4 | (unique, 0x3b500, 8) | ? | — | 94 | 446 | 352 |
| pcVar4 | (unique, 0x10000120, 8) | ? | — | 446 | 921 | 475 |
| pcVar4 | (unique, 0x10000128, 8) | ? | — | 446 | 922 | 476 |
| pcVar4 | (register, 0x4040, 8) | ? | — | 333 | 905 | 572 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 237 | 696 | 459 |
| uVar5 | (register, 0x4098, 4) | ? | — | 237 | 696 | 459 |
| uVar5 | (register, 0x4098, 4) | ? | — | 695 | 696 | 1 |
| pCVar2 | (unique, 0x10000118, 8) | ? | — | 881 | 920 | 39 |
| iVar3 | (register, 0x4000, 4) | ? | — | 94 | 95 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 231 | 232 | 1 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 253 | 674 | 421 |
| lVar8 | (register, 0x40d0, 8) | ? | — | 253 | 900 | 647 |
| lVar8 | (register, 0x40d0, 8) | ? | — | 221 | 674 | 453 |
| pCVar9 | (register, 0x40e0, 8) | ? | — | 681 | 899 | 218 |
| pCVar9 | (register, 0x40e0, 8) | ? | — | 220 | 892 | 672 |
| pCVar9 | (register, 0x40e0, 8) | ? | — | 324 | 681 | 357 |
| uVar6 | (unique, 0x23700, 8) | ? | — | 100 | 660 | 560 |
| uVar6 | (register, 0x40b0, 8) | ? | — | 100 | 895 | 795 |
| uVar6 | (register, 0x40b0, 8) | ? | — | 81 | 660 | 579 |
| uVar7 | (register, 0x40c0, 8) | ? | — | 51 | 104 | 53 |
| blockName | (register, 0x4000, 8) | ? | — | 65 | 922 | 857 |
| keyName | (register, 0x4008, 8) | ? | — | 46 | 314 | 268 |
| def | (register, 0x4010, 8) | ? | — | 164 | 914 | 750 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 213 | 241 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| blockName | char * | 1 |
| keyName | char * | 1 |
| def | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| blockName | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar4 | (unique, 0x3b500, 8) | 0x403118 | CALL@0x403184, CALL@0x403214, CALL@0x4031d0 |
| uVar5 | (register, 0x4098, 4) | 0x403154 | INT_ADD@0x403164 |
| lVar8 | (register, 0x40d0, 8) | 0x403154 | INT_ADD@0x403154, INT_ADD@0x4031f0, INT_ADD@0x403230, INT_ADD@0x40316c |
| pCVar9 | (register, 0x40e0, 8) | 0x40322c | PTRSUB@0x403230 |
| uVar6 | (register, 0x40b0, 8) | 0x403178 | PTRADD@0x40317c, PTRADD@0x40313c, PTRADD@0x403148, PTRADD@0x403228, INT_ADD@0x40318c |

### SSA Def-Use Graph

Nodes: 24 | Edges: 67

## Decompiler AST

Nodes: 266 | Edges: 265

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4030d8 | — |
| block_1 | BlockNode | B1 | 0x403104 | — |
| block_2 | BlockNode | B2 | 0x403118 | — |
| block_3 | BlockNode | B3 | 0x403118 | — |
| block_4 | BlockNode | B4 | 0x403124 | — |
| block_5 | BlockNode | B5 | 0x403178 | — |
| block_6 | BlockNode | B6 | 0x403138 | — |
| block_7 | BlockNode | B7 | 0x403144 | — |
| block_8 | BlockNode | B8 | 0x403154 | — |
| block_9 | BlockNode | B9 | 0x4031d8 | — |
| block_10 | BlockNode | B10 | 0x4031ec | — |
| block_11 | BlockNode | B11 | 0x40322c | — |
| block_12 | BlockNode | B12 | 0x403240 | — |
| block_13 | BlockNode | B13 | 0x403244 | — |
| block_14 | BlockNode | B14 | 0x403164 | — |
| block_15 | BlockNode | B15 | 0x40318c | — |
| block_16 | BlockNode | B16 | 0x403198 | — |
| block_17 | BlockNode | B17 | 0x4031b0 | — |
| block_18 | BlockNode | B18 | 0x403244 | — |
| stmt_0 | StmtNode | assignment | 0x4030d8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000118, 8) (ram, 0x9b41f0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x403100 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x403100 | 2 |
| expr_5 | ExprNode | None (ram, 0x403244, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x403108 | 3 |
| expr_7 | ExprNode | (register, 0x40c0, 8) (ram, 0x9b41f8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x403110 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (const, 0x833e2b, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x403114 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x403118 | 6 |
| expr_13 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x403118 | 7 |
| expr_15 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000120, 8), (unique, 0x10000128, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x403118 | 8 |
| expr_17 | ExprNode | (unique, 0x10000120, 8) (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x403118 | 9 |
| expr_19 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x403120 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b41f8, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x403120 | 11 |
| expr_23 | ExprNode | None (ram, 0x403198, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x40312c | 12 |
| expr_25 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x403134 | 13 |
| expr_27 | ExprNode | None (ram, 0x403178, 1) | — | — |
| stmt_28 | StmtNode | load | 0x40313c | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x40313c | 15 |
| expr_31 | ExprNode | (unique, 0x10000077, 8) (unique, 0x10000118, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_32 | StmtNode | assignment | 0x40313c | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000077, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x403140 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x403140 | 18 |
| expr_37 | ExprNode | None (ram, 0x40318c, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | load | 0x403148 | 19 |
| expr_39 | ExprNode | (register, 0x40e0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x403148 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x10000118, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_42 | StmtNode | assignment | 0x403148 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008f, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x40314c | 22 |
| expr_45 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x403150 | 23 |
| expr_47 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | load | 0x403154 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x403154 | 25 |
| expr_51 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x403154 | 26 |
| expr_53 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x22f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x403154 | 27 |
| expr_55 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x403154 | 28 |
| expr_57 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x403154 | 29 |
| expr_59 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x403154 | 30 |
| expr_61 | ExprNode | (unique, 0x1000009f, 8) (register, 0x40e0, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x403154 | 31 |
| expr_63 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000130, 8), (register, 0x40d0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x403154 | 32 |
| expr_65 | ExprNode | (unique, 0x10000130, 8) (unique, 0x1000009f, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x403154 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000138, 8) | — | — |
| stmt_68 | StmtNode | call | 0x40315c | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_70 | StmtNode | assignment | 0x40315c | 35 |
| expr_71 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (const, 0xe7, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x40315c | 36 |
| expr_73 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (const, 0xe7, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x40315c | 37 |
| expr_75 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xe7, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x403160 | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x403160 | 39 |
| expr_79 | ExprNode | None (ram, 0x4031d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x403164 | 40 |
| expr_81 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x403168 | 41 |
| expr_83 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x40316c | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x403170 | 43 |
| expr_87 | ExprNode | None (ram, 0x403154, 1), (register, 0x105, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x403178 | 44 |
| expr_89 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x403178 | 45 |
| expr_91 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x403178 | 46 |
| expr_93 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x403178 | 47 |
| expr_95 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_96 | StmtNode | load | 0x40317c | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000b7, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x40317c | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000118, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_100 | StmtNode | assignment | 0x40317c | 50 |
| expr_101 | ExprNode | (unique, 0x100000b7, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | call | 0x403184 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_104 | StmtNode | assignment | 0x403184 | 52 |
| expr_105 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (const, 0x5e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x403184 | 53 |
| expr_107 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (const, 0x5e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x403184 | 54 |
| expr_109 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x5e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x403188 | 55 |
| expr_111 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x403188 | 56 |
| expr_113 | ExprNode | None (ram, 0x403138, 1), (unique, 0x31500, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x40318c | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x40318c | 58 |
| expr_117 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x40318c | 59 |
| expr_119 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x40318c | 60 |
| expr_121 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x403190 | 61 |
| expr_123 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x40c0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x403194 | 62 |
| expr_125 | ExprNode | None (ram, 0x403178, 1), (register, 0x105, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x403198 | 63 |
| expr_127 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x403198 | 64 |
| expr_129 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x403198 | 65 |
| expr_131 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4031a8 | 66 |
| expr_133 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (ram, 0x95d958, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x4031ac | 67 |
| expr_135 | ExprNode | None (ram, 0x403244, 1), (register, 0x105, 1) | — | — |
| stmt_136 | StmtNode | call | 0x4031d0 | 68 |
| expr_137 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x1000003f, 8), (unique, 0x1000004f, 8), (u... | — | — |
| stmt_138 | StmtNode | assignment | 0x4031d0 | 69 |
| expr_139 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (const, 0xa2, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4031d0 | 70 |
| expr_141 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (const, 0xa2, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4031d0 | 71 |
| expr_143 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xa2, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4031d0 | 72 |
| expr_145 | ExprNode | (unique, 0x1000003f, 8) (const, 0x833ab1, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4031d0 | 73 |
| expr_147 | ExprNode | (unique, 0x1000004f, 8) (const, 0x833e64, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4031d0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000067, 8) (const, 0x833e87, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x4031d4 | 75 |
| expr_151 | ExprNode | None (ram, 0x403244, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4031e4 | 76 |
| expr_153 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (ram, 0x95d958, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x4031e8 | 77 |
| expr_155 | ExprNode | None (ram, 0x40322c, 1), (register, 0x105, 1) | — | — |
| stmt_156 | StmtNode | load | 0x4031f0 | 78 |
| expr_157 | ExprNode | (register, 0x4028, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4031f0 | 79 |
| expr_159 | ExprNode | (unique, 0x100000cf, 8) (register, 0x40e0, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4031f0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000140, 8), (register, 0x40d0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4031f0 | 81 |
| expr_163 | ExprNode | (unique, 0x10000140, 8) (unique, 0x100000cf, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4031f0 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000148, 8) | — | — |
| stmt_166 | StmtNode | call | 0x403214 | 83 |
| expr_167 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x10000047, 8), (unique, 0x10000057, 8), (u... | — | — |
| stmt_168 | StmtNode | assignment | 0x403214 | 84 |
| expr_169 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (const, 0x13a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x403214 | 85 |
| expr_171 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (const, 0x13a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x403214 | 86 |
| expr_173 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x13a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x403214 | 87 |
| expr_175 | ExprNode | (unique, 0x10000047, 8) (const, 0x833ab1, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x403214 | 88 |
| expr_177 | ExprNode | (unique, 0x10000057, 8) (const, 0x833e64, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x403214 | 89 |
| expr_179 | ExprNode | (unique, 0x1000005f, 8) (const, 0x833e73, 8) | — | — |
| stmt_180 | StmtNode | load | 0x403228 | 90 |
| expr_181 | ExprNode | (register, 0x40e0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x403228 | 91 |
| expr_183 | ExprNode | (unique, 0x100000e7, 8) (ram, 0x9b41f0, 8), (register, 0x40b0, 8), (const, 0x... | — | — |
| stmt_184 | StmtNode | assignment | 0x403228 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e7, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x40322c | 93 |
| expr_187 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (register, 0x40e0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x40322c | 94 |
| expr_189 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x40322c | 95 |
| expr_191 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x40322c | 96 |
| expr_193 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_194 | StmtNode | load | 0x403230 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x403230 | 98 |
| expr_197 | ExprNode | (unique, 0x10000107, 8) (register, 0x40e0, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x403230 | 99 |
| expr_199 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (register, 0x40d0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x403230 | 100 |
| expr_201 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000107, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x403230 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000158, 8) | — | — |
| stmt_204 | StmtNode | load | 0x403238 | 102 |
| expr_205 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x40323c | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x403240 | 104 |
| expr_209 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x403244 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (register, 0x4010, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x403244 | 106 |
| expr_213 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x403244 | 107 |
| expr_215 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x403244 | 108 |
| expr_217 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x403244 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x403244 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (register, 0x4010, 8) | — | — |
| stmt_222 | StmtNode | return | 0x403264 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x403264 | 112 |
| expr_225 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x403264 | 113 |
| expr_227 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x403264 | 114 |
| expr_229 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x403264 | 115 |
| expr_231 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x403264 | 116 |
| expr_233 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x403264 | 117 |
| expr_235 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_236 | StmtNode | return | 0x403264 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x403264 | 119 |
| expr_239 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x403264 | 120 |
| expr_241 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x403264 | 121 |
| expr_243 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_244 | StmtNode | return | 0x403264 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4030d8 | (unique, 0x10000118, 8) = copy((ram, 0x9b41f0, 8)) | (unique, 0x10000118, 8) | (ram, 0x9b41f0, 8) | inferred |
| 1 | 0x403100 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x403100 | if ((unique, 0x31600, 1)) goto (ram, 0x403244, 1) |  | (ram, 0x403244, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x403108 | (register, 0x40c0, 8) = int_zext((ram, 0x9b41f8, 4)) | (register, 0x40c0, 8) | (ram, 0x9b41f8, 4) | inferred |
| 4 | 0x403110 | (unique, 0x23700, 8) = copy((const, 0x833e2b, 8)) | (unique, 0x23700, 8) | (const, 0x833e2b, 8) | inferred |
| 5 | 0x403114 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x403118 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 7 | 0x403118 | (unique, 0x3b500, 8) = phi((unique, 0x10000120, 8), (unique, 0x10000128, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000120, 8), (unique, 0x10000128, 8) | inferred |
| 8 | 0x403118 | (unique, 0x10000120, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000120, 8) | (unique, 0x23700, 8) | inferred |
| 9 | 0x403118 | (unique, 0x10000128, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x403120 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b41f8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9b41f8, 4), (const, 0x0, 4) | inferred |
| 11 | 0x403120 | if ((unique, 0x31500, 1)) goto (ram, 0x403198, 1) |  | (ram, 0x403198, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x40312c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x403134 | branch((ram, 0x403178, 1)) |  | (ram, 0x403178, 1) | inferred |
| 14 | 0x40313c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x40313c | (unique, 0x10000077, 8) = ptradd((unique, 0x10000118, 8), (register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0x10000077, 8) | (unique, 0x10000118, 8), (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 16 | 0x40313c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000077, 8), (const, 0x10, 8) | inferred |
| 17 | 0x403140 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 18 | 0x403140 | if ((unique, 0x31500, 1)) goto (ram, 0x40318c, 1) |  | (ram, 0x40318c, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x403148 | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x403148 | (unique, 0x1000008f, 8) = ptradd((unique, 0x10000118, 8), (register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0x1000008f, 8) | (unique, 0x10000118, 8), (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 21 | 0x403148 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008f, 8), (const, 0x8, 8) | inferred |
| 22 | 0x40314c | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x403150 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x403154 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 25 | 0x403154 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x403154 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 27 | 0x403154 | (ram, 0x9b41f0, 8) = phi((ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | inferred |
| 28 | 0x403154 | (ram, 0x9b41f8, 4) = phi((ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | inferred |
| 29 | 0x403154 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 30 | 0x403154 | (unique, 0x1000009f, 8) = ptrsub((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 31 | 0x403154 | (unique, 0x10000138, 8) = (unique, 0x10000130, 8) + (register, 0x40d0, 8) | (unique, 0x10000138, 8) | (unique, 0x10000130, 8), (register, 0x40d0, 8) | exact |
| 32 | 0x403154 | (unique, 0x10000130, 8) = cast((unique, 0x1000009f, 8)) | (unique, 0x10000130, 8) | (unique, 0x1000009f, 8) | inferred |
| 33 | 0x403154 | (unique, 0xe300, 8) = cast((unique, 0x10000138, 8)) | (unique, 0xe300, 8) | (unique, 0x10000138, 8) | inferred |
| 34 | 0x40315c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 35 | 0x40315c | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0xe7, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0xe7, 4) | inferred |
| 36 | 0x40315c | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0xe7, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0xe7, 4) | inferred |
| 37 | 0x40315c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xe7, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xe7, 4) | inferred |
| 38 | 0x403160 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 39 | 0x403160 | if ((unique, 0x31500, 1)) goto (ram, 0x4031d8, 1) |  | (ram, 0x4031d8, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x403164 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 41 | 0x403168 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 42 | 0x40316c | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x10, 8) | exact |
| 43 | 0x403170 | if ((register, 0x105, 1)) goto (ram, 0x403154, 1) |  | (ram, 0x403154, 1), (register, 0x105, 1) | inferred |
| 44 | 0x403178 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x403178 | (ram, 0x9b41f0, 8) = phi((ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | inferred |
| 46 | 0x403178 | (ram, 0x9b41f8, 4) = phi((ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | inferred |
| 47 | 0x403178 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 48 | 0x40317c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000b7, 8) | exact |
| 49 | 0x40317c | (unique, 0xe300, 8) = ptradd((unique, 0x10000118, 8), (register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x10000118, 8), (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 50 | 0x40317c | (unique, 0x100000b7, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 51 | 0x403184 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x3b500, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x3b500, 8) | inferred |
| 52 | 0x403184 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x5e, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x5e, 4) | inferred |
| 53 | 0x403184 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x5e, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x5e, 4) | inferred |
| 54 | 0x403184 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x5e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x5e, 4) | inferred |
| 55 | 0x403188 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 56 | 0x403188 | if ((unique, 0x31500, 1)) goto (ram, 0x403138, 1) |  | (ram, 0x403138, 1), (unique, 0x31500, 1) | inferred |
| 57 | 0x40318c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 58 | 0x40318c | (ram, 0x9b41f0, 8) = phi((ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | inferred |
| 59 | 0x40318c | (ram, 0x9b41f8, 4) = phi((ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | inferred |
| 60 | 0x40318c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 61 | 0x403190 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x40c0, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x40c0, 8) | inferred |
| 62 | 0x403194 | if ((register, 0x105, 1)) goto (ram, 0x403178, 1) |  | (ram, 0x403178, 1), (register, 0x105, 1) | inferred |
| 63 | 0x403198 | (ram, 0x9b41f0, 8) = phi((ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | inferred |
| 64 | 0x403198 | (ram, 0x9b41f8, 4) = phi((ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | inferred |
| 65 | 0x403198 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 66 | 0x4031a8 | (register, 0x105, 1) = int_less((const, 0x2, 4), (ram, 0x95d958, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (ram, 0x95d958, 4) | inferred |
| 67 | 0x4031ac | if ((register, 0x105, 1)) goto (ram, 0x403244, 1) |  | (ram, 0x403244, 1), (register, 0x105, 1) | inferred |
| 68 | 0x4031d0 | (ram, 0x3f9044, 8)((unique, 0x1000003f, 8), (unique, 0x1000004f, 8), (unique, 0x10000067, 8), (unique, 0x3b500, 8), (register, 0x4008, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x1000003f, 8), (unique, 0x1000004f, 8... | inferred |
| 69 | 0x4031d0 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0xa2, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0xa2, 4) | inferred |
| 70 | 0x4031d0 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0xa2, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0xa2, 4) | inferred |
| 71 | 0x4031d0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xa2, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xa2, 4) | inferred |
| 72 | 0x4031d0 | (unique, 0x1000003f, 8) = copy((const, 0x833ab1, 8)) | (unique, 0x1000003f, 8) | (const, 0x833ab1, 8) | inferred |
| 73 | 0x4031d0 | (unique, 0x1000004f, 8) = copy((const, 0x833e64, 8)) | (unique, 0x1000004f, 8) | (const, 0x833e64, 8) | inferred |
| 74 | 0x4031d0 | (unique, 0x10000067, 8) = copy((const, 0x833e87, 8)) | (unique, 0x10000067, 8) | (const, 0x833e87, 8) | inferred |
| 75 | 0x4031d4 | branch((ram, 0x403244, 1)) |  | (ram, 0x403244, 1) | inferred |
| 76 | 0x4031e4 | (register, 0x105, 1) = int_less((const, 0x2, 4), (ram, 0x95d958, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (ram, 0x95d958, 4) | inferred |
| 77 | 0x4031e8 | if ((register, 0x105, 1)) goto (ram, 0x40322c, 1) |  | (ram, 0x40322c, 1), (register, 0x105, 1) | inferred |
| 78 | 0x4031f0 | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x4031f0 | (unique, 0x100000cf, 8) = ptrsub((register, 0x40e0, 8), (const, 0x8, 8)) | (unique, 0x100000cf, 8) | (register, 0x40e0, 8), (const, 0x8, 8) | inferred |
| 80 | 0x4031f0 | (unique, 0x10000148, 8) = (unique, 0x10000140, 8) + (register, 0x40d0, 8) | (unique, 0x10000148, 8) | (unique, 0x10000140, 8), (register, 0x40d0, 8) | exact |
| 81 | 0x4031f0 | (unique, 0x10000140, 8) = cast((unique, 0x100000cf, 8)) | (unique, 0x10000140, 8) | (unique, 0x100000cf, 8) | inferred |
| 82 | 0x4031f0 | (unique, 0xc200, 8) = cast((unique, 0x10000148, 8)) | (unique, 0xc200, 8) | (unique, 0x10000148, 8) | inferred |
| 83 | 0x403214 | (ram, 0x3f9044, 8)((unique, 0x10000047, 8), (unique, 0x10000057, 8), (unique, 0x1000005f, 8), (unique, 0x3b500, 8), (register, 0x4008, 8), (register, 0x4028, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x10000047, 8), (unique, 0x10000057, 8... | inferred |
| 84 | 0x403214 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x13a, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x13a, 4) | inferred |
| 85 | 0x403214 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x13a, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x13a, 4) | inferred |
| 86 | 0x403214 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x13a, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x13a, 4) | inferred |
| 87 | 0x403214 | (unique, 0x10000047, 8) = copy((const, 0x833ab1, 8)) | (unique, 0x10000047, 8) | (const, 0x833ab1, 8) | inferred |
| 88 | 0x403214 | (unique, 0x10000057, 8) = copy((const, 0x833e64, 8)) | (unique, 0x10000057, 8) | (const, 0x833e64, 8) | inferred |
| 89 | 0x403214 | (unique, 0x1000005f, 8) = copy((const, 0x833e73, 8)) | (unique, 0x1000005f, 8) | (const, 0x833e73, 8) | inferred |
| 90 | 0x403228 | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x403228 | (unique, 0x100000e7, 8) = ptradd((ram, 0x9b41f0, 8), (register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0x100000e7, 8) | (ram, 0x9b41f0, 8), (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 92 | 0x403228 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e7, 8), (const, 0x8, 8) | inferred |
| 93 | 0x40322c | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (register, 0x40e0, 8) | inferred |
| 94 | 0x40322c | (ram, 0x9b41f0, 8) = phi((ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | inferred |
| 95 | 0x40322c | (ram, 0x9b41f8, 4) = phi((ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | inferred |
| 96 | 0x40322c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 97 | 0x403230 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x403230 | (unique, 0x10000107, 8) = ptrsub((register, 0x40e0, 8), (const, 0x8, 8)) | (unique, 0x10000107, 8) | (register, 0x40e0, 8), (const, 0x8, 8) | inferred |
| 99 | 0x403230 | (unique, 0x10000158, 8) = (unique, 0x10000150, 8) + (register, 0x40d0, 8) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (register, 0x40d0, 8) | exact |
| 100 | 0x403230 | (unique, 0x10000150, 8) = cast((unique, 0x10000107, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000107, 8) | inferred |
| 101 | 0x403230 | (unique, 0xc200, 8) = cast((unique, 0x10000158, 8)) | (unique, 0xc200, 8) | (unique, 0x10000158, 8) | inferred |
| 102 | 0x403238 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 103 | 0x40323c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 104 | 0x403240 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 105 | 0x403244 | (register, 0x4000, 8) = copy((register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4010, 8) | inferred |
| 106 | 0x403244 | (ram, 0x9b41f0, 8) = phi((ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | inferred |
| 107 | 0x403244 | (ram, 0x9b41f8, 4) = phi((ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | inferred |
| 108 | 0x403244 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 109 | 0x403244 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 110 | 0x403244 | (register, 0x4000, 8) = copy((register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4010, 8) | inferred |
| 111 | 0x403264 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 112 | 0x403264 | (ram, 0x9b41f0, 8) = copy((ram, 0x9b41f0, 8)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8) | inferred |
| 113 | 0x403264 | (ram, 0x9b41f8, 4) = copy((ram, 0x9b41f8, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4) | inferred |
| 114 | 0x403264 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 115 | 0x403264 | (ram, 0x9b41f0, 8) = copy((ram, 0x9b41f0, 8)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8) | inferred |
| 116 | 0x403264 | (ram, 0x9b41f8, 4) = copy((ram, 0x9b41f8, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4) | inferred |
| 117 | 0x403264 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 118 | 0x403264 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 119 | 0x403264 | (ram, 0x9b41f0, 8) = copy((ram, 0x9b41f0, 8)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8) | inferred |
| 120 | 0x403264 | (ram, 0x9b41f8, 4) = copy((ram, 0x9b41f8, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4) | inferred |
| 121 | 0x403264 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 122 | 0x403264 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4030d8\n0x403100"]
    BB1["Block 1\n0x403104\n0x403118"]
    BB2["Block 2\n0x403118\n0x403118"]
    BB3["Block 3\n0x403118\n0x403120"]
    BB4["Block 4\n0x403124\n0x403134"]
    BB5["Block 5\n0x403178\n0x403188"]
    BB6["Block 6\n0x403138\n0x403140"]
    BB7["Block 7\n0x403144\n0x403150"]
    BB8["Block 8\n0x403154\n0x403160"]
    BB9["Block 9\n0x4031d8\n0x4031e8"]
    BB10["Block 10\n0x4031ec\n0x403228"]
    BB11["Block 11\n0x40322c\n0x403240"]
    BB12["Block 12\n0x403240\n0x403264"]
    BB13["Block 13\n0x403244\n0x403264"]
    BB14["Block 14\n0x403164\n0x403170"]
    BB15["Block 15\n0x40318c\n0x403194"]
    BB16["Block 16\n0x403198\n0x4031ac"]
    BB17["Block 17\n0x4031b0\n0x4031d4"]
    BB18["Block 18\n0x403244\n0x403264"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB8
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB5
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4030d8 | 0x403100 | 0 | 2 |
| 1 | 0x403104 | 0x403118 | 1 | 2 |
| 2 | 0x403118 | 0x403118 | 1 | 1 |
| 3 | 0x403118 | 0x403120 | 2 | 2 |
| 4 | 0x403124 | 0x403134 | 1 | 1 |
| 5 | 0x403178 | 0x403188 | 2 | 2 |
| 6 | 0x403138 | 0x403140 | 1 | 2 |
| 7 | 0x403144 | 0x403150 | 1 | 1 |
| 8 | 0x403154 | 0x403160 | 2 | 2 |
| 9 | 0x4031d8 | 0x4031e8 | 1 | 2 |
| 10 | 0x4031ec | 0x403228 | 1 | 1 |
| 11 | 0x40322c | 0x403240 | 2 | 2 |
| 12 | 0x403240 | 0x403264 | 1 | 0 |
| 13 | 0x403244 | 0x403264 | 1 | 0 |
| 14 | 0x403164 | 0x403170 | 1 | 2 |
| 15 | 0x40318c | 0x403194 | 3 | 2 |
| 16 | 0x403198 | 0x4031ac | 2 | 2 |
| 17 | 0x4031b0 | 0x4031d4 | 1 | 1 |
| 18 | 0x403244 | 0x403264 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4030d8\n0x403103"]
    BB1["Block 1\n0x403104\n0x403123"]
    BB2["Block 2\n0x403124\n0x403137"]
    BB3["Block 3\n0x403138\n0x403143"]
    BB4["Block 4\n0x403144\n0x403153"]
    BB5["Block 5\n0x403154\n0x403163"]
    BB6["Block 6\n0x403164\n0x403173"]
    BB7["Block 7\n0x403174\n0x403177"]
    BB8["Block 8\n0x403178\n0x40318b"]
    BB9["Block 9\n0x40318c\n0x403197"]
    BB10["Block 10\n0x403198\n0x4031af"]
    BB11["Block 11\n0x4031b0\n0x4031d7"]
    BB12["Block 12\n0x4031d8\n0x4031eb"]
    BB13["Block 13\n0x4031ec\n0x40322b"]
    BB14["Block 14\n0x40322c\n0x403243"]
    BB15["Block 15\n0x403244\n0x403267"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB8
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"CONDITIONAL JUMP"| BB3
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4030d8 | 0x403103 | 11 |
| 1 | 0x403104 | 0x403123 | 8 |
| 2 | 0x403124 | 0x403137 | 5 |
| 3 | 0x403138 | 0x403143 | 3 |
| 4 | 0x403144 | 0x403153 | 4 |
| 5 | 0x403154 | 0x403163 | 4 |
| 6 | 0x403164 | 0x403173 | 4 |
| 7 | 0x403174 | 0x403177 | 1 |
| 8 | 0x403178 | 0x40318b | 5 |
| 9 | 0x40318c | 0x403197 | 3 |
| 10 | 0x403198 | 0x4031af | 6 |
| 11 | 0x4031b0 | 0x4031d7 | 10 |
| 12 | 0x4031d8 | 0x4031eb | 5 |
| 13 | 0x4031ec | 0x40322b | 16 |
| 14 | 0x40322c | 0x403243 | 6 |
| 15 | 0x403244 | 0x403267 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 8 | 14 |
| 5 | 15 |
| 3 | 16 |
| 16 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | blockName | char * |
| parameter | keyName | char * |
| parameter | def | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetConfigValue["GetConfigValue"]
    alcOpenDevice_caller["alcOpenDevice"]
    alcOpenDevice_caller --> GetConfigValue
    GetConfigValueBool_caller["GetConfigValueBool"]
    GetConfigValueBool_caller --> GetConfigValue
    ConfigValueExists_caller["ConfigValueExists"]
    ConfigValueExists_caller --> GetConfigValue
    ConfigValueFloat_caller["ConfigValueFloat"]
    ConfigValueFloat_caller --> GetConfigValue
    alc_initconfig_caller["alc_initconfig"]
    alc_initconfig_caller --> GetConfigValue
    ConfigValueStr_caller["ConfigValueStr"]
    ConfigValueStr_caller --> GetConfigValue
    ConfigValueInt_caller["ConfigValueInt"]
    ConfigValueInt_caller --> GetConfigValue
    ConfigValueUInt_caller["ConfigValueUInt"]
    ConfigValueUInt_caller --> GetConfigValue
    strcasecmp_callee["strcasecmp"]
    GetConfigValue -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    GetConfigValue -->|"call"| strcasecmp_callee
    al_print_callee["al_print"]
    GetConfigValue -->|"call"| al_print_callee
    al_print_callee["al_print"]
    GetConfigValue -->|"call"| al_print_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alcOpenDevice` | `—` | `0x3fcff0` |
| `GetConfigValueBool` | `—` | `0x403370` |
| `ConfigValueExists` | `—` | `0x403268` |
| `ConfigValueFloat` | `—` | `0x403328` |
| `alc_initconfig` | `—` | `0x3fdb94` |
| `ConfigValueStr` | `—` | `0x3fe850` |
| `ConfigValueInt` | `—` | `0x403290` |
| `ConfigValueUInt` | `—` | `0x4032dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x40315c` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x403184` | No | Yes | strcasecmp |
| `al_print` | `—` | `0x3f9044` | `0x4031d0` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x403214` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c528` | — | — | INDIRECTION | No | Yes |
| `0x89e188` | — | — | DATA | No | Yes |
| `0x3fd430` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fe538` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fe868` | ConfigValueStr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x403278` | ConfigValueExists | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4032a8` | ConfigValueInt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4032f4` | ConfigValueUInt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x403340` | ConfigValueFloat | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x403388` | GetConfigValueBool | — | UNCONDITIONAL_CALL | Yes | Yes |
